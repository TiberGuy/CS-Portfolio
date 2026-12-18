#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <memory>
#include <cctype>
#include <utility>

using namespace std;

struct Course {
    string number;
    string title;
    vector<string> prerequisites;
};

// Remove extra spaces from the input.
string trim(const string& value) {
    size_t first = value.find_first_not_of(" \t\r\n");
    if (first == string::npos) return "";
    return value.substr(first, value.find_last_not_of(" \t\r\n") - first + 1);
}

string uppercase(string value) {
    for (char& ch : value) {
        ch = static_cast<char>(toupper(static_cast<unsigned char>(ch)));
    }
    return value;
}

class BinarySearchTree {
private:
    struct Node {
        Course course;
        unique_ptr<Node> left;
        unique_ptr<Node> right;
        explicit Node(const Course& value) : course(value) {}
    };

    unique_ptr<Node> root;

    // In-order traversal prints courses from lowest to highest.
    void printInOrder(const Node* node) const {
        if (!node) return;
        printInOrder(node->left.get());
        cout << node->course.number << ", " << node->course.title << endl;
        printInOrder(node->right.get());
    }

    // Find an open spot in the tree for the new course.
    bool addCourse(unique_ptr<Node>& node, const Course& course) {
        if (node == nullptr) {
            node.reset(new Node(course));
            return true;
        }
        if (course.number < node->course.number) {
            return addCourse(node->left, course);
        }
        if (course.number > node->course.number) {
            return addCourse(node->right, course);
        }
        return false;
    }

public:
    bool insert(const Course& course) {
        return addCourse(root, course);
    }

    const Course* search(const string& number) const {
        const Node* current = root.get();
        while (current) {
            if (number == current->course.number) return &current->course;
            if (number < current->course.number) {
                current = current->left.get();
            } else {
                current = current->right.get();
            }
        }
        return nullptr;
    }

    void printCourses() const {
        printInOrder(root.get());
    }
};

// Read the file before replacing any courses already loaded.
bool loadCourses(const string& filename, BinarySearchTree& tree) {
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Unable to open file: " << filename << endl;
        return false;
    }

    BinarySearchTree newTree;
    vector<Course> courses;
    string line;
    size_t lineNumber = 0;

    while (getline(file, line)) {
        ++lineNumber;
        if (trim(line).empty()) continue;

        stringstream row(line);
        Course course;
        string field;
        getline(row, course.number, ',');
        getline(row, course.title, ',');
        course.number = uppercase(trim(course.number));
        course.title = trim(course.title);

        if (course.number.empty() || course.title.empty()) {
            cout << "Invalid course data on line " << lineNumber << endl;
            return false;
        }

        // Empty prerequisite fields are allowed in the provided CSV.
        while (getline(row, field, ',')) {
            field = uppercase(trim(field));
            if (!field.empty()) course.prerequisites.push_back(field);
        }

        if (!newTree.insert(course)) {
            cout << "Duplicate course number: " << course.number << endl;
            return false;
        }
        courses.push_back(course);
    }

    if (file.bad() || courses.empty()) {
        cout << "Unable to read course data or file is empty." << endl;
        return false;
    }

    // All courses must be loaded before checking prerequisites.
    for (const Course& course : courses) {
        for (const string& prerequisite : course.prerequisites) {
            if (!newTree.search(prerequisite)) {
                cout << "Invalid prerequisite " << prerequisite
                     << " for " << course.number << endl;
                return false;
            }
        }
    }

    tree = move(newTree);
    cout << "Course data loaded successfully." << endl;
    return true;
}

void printCourse(const BinarySearchTree& tree, const string& number) {
    const Course* course = tree.search(uppercase(trim(number)));
    if (!course) {
        cout << "Course not found." << endl;
        return;
    }

    cout << course->number << ", " << course->title << endl;
    if (course->prerequisites.empty()) {
        cout << "Prerequisites: None" << endl;
    } else {
        cout << "Prerequisites:" << endl;
        for (const string& number : course->prerequisites) {
            const Course* prerequisite = tree.search(number);
            cout << prerequisite->number << ", " << prerequisite->title << endl;
        }
    }
}

int main() {
    BinarySearchTree tree;
    bool loaded = false;
    string choice;

    cout << "Welcome to the course planner." << endl;
    while (true) {
        cout << "\n1. Load Data Structure.\n"
             << "2. Print Course List.\n"
             << "3. Print Course.\n"
             << "9. Exit\n\n"
             << "What would you like to do? ";
        if (!getline(cin, choice)) break;
        choice = trim(choice);

        if (choice == "1") {
            string filename;
            cout << "Enter the course data filename: ";
            if (!getline(cin, filename)) break;
            if (loadCourses(trim(filename), tree)) loaded = true;
        } else if (choice == "2") {
            if (loaded) {
                cout << "Here is a sample schedule:\n\n";
                tree.printCourses();
            } else {
                cout << "Please load the course data first." << endl;
            }
        } else if (choice == "3") {
            if (loaded) {
                string number;
                cout << "What course do you want to know about? ";
                if (!getline(cin, number)) break;
                printCourse(tree, number);
            } else {
                cout << "Please load the course data first." << endl;
            }
        } else if (choice == "9") {
            break;
        } else {
            cout << choice << " is not a valid option." << endl;
        }
    }

    cout << "Thank you for using the course planner!" << endl;
    return 0;
}

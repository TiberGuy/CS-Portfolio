## CS 300
### Module Eight Journal Reflection

### Project Requirements and Goals

For these projects, I was tasked with developing a program that would allow an academic advisor to view Computer Science courses and their prerequisites. The program needed to load course information from a file, display courses in alphanumeric order, and allow the user to search for individual courses.

### Development Approach

I approached this problem by comparing vectors, hash tables, and binary search trees to determine which data structure would best suit the program. I ultimately chose a binary search tree because it allowed me to print the courses in order without needing a separate sorting algorithm.

### Challenges and Solutions

One challenge was validating prerequisites for courses that had not yet been loaded. I addressed this by loading all courses before validating their prerequisites.

### Software Design and Development

These projects have taught me to consider the efficiency of a program before beginning development, particularly when choosing a data structure. I now have a better understanding of how different data structures affect runtime and memory usage.

### Maintainability, Readability, and Adaptability

I have become more comfortable separating different tasks into their own functions. This makes my code easier to read, troubleshoot, maintain, and modify without having to rewrite unrelated portions of the program.

## CS 360
### Module Eight Journal Reflection

### App Requirements and Goals

For this course, I developed an inventory management app using Android Studio. The goal was to create an app that allows users to keep track of inventory by adding, updating, and deleting items. The app also needed a login system, a database to store information, and optional SMS notifications when inventory levels became low. These features were intended to make managing inventory easier and more organized.

### UI Design and Features

I designed the interface to be simple and easy to navigate. The app includes screens for logging in, creating an account, and managing inventory. I tried to keep the layout organized so users could find what they needed without having to navigate through unnecessary screens. I also made sure the inventory information was easy to read and the controls were straightforward to use.

### Development Approach

I approached development by working on one feature at a time and testing it before moving on to the next. This helped me identify problems without having to troubleshoot the entire app at once. I also used the UI designs from Project Two as a starting point, which made it easier to stay organized during development. I plan to continue using this approach in future programming projects.

### Testing

I tested the app using both the Android Studio emulator and my phone. I checked that users could create accounts, log in, and manage inventory items. I also tested the SMS notifications to make sure they worked when permission was granted. Testing helped me find issues that weren't always obvious while writing the code, and it showed me why it's important to check each feature rather than assuming it works.

### Challenges and Solutions

One of the challenges I ran into was getting the SMS notifications to work correctly. I had to make sure the app requested the necessary permissions and could send notifications when inventory was low. After making adjustments and testing the feature on my phone, I was able to get it working. This experience helped me become more comfortable troubleshooting problems and figuring out what needed to be changed.

### Areas of Success

I think I was particularly successful in getting the different parts of the app to work together. The login system, database, inventory management features, and SMS notifications all needed to function as part of the same application. Getting everything working took some troubleshooting, but I was able to complete a functional app based on the designs I created earlier in the course. This project gave me more experience with Android Studio and helped me better understand the process of developing a mobile app from start to finish.

## CS 340
### Module Eight Journal Reflection

### How do you write programs that are maintainable, readable, and adaptable?

I ensure programs are maintainable by using modular design. Creating a dedicated CRUD Python module in Project One completely separated the database operations from the frontend dashboard in Project Two. This approach makes the code highly adaptable because if the MongoDB database structure changes, only the CRUD module needs updating. In the future, I can reuse this same module in any Python application that requires similar database access.

### How do you approach a problem as a computer scientist?

I approach problems by first understanding the client's core needs and designing an architecture to support them. For Grazioso Salvare, the priority was filtering and interacting with animal rescue data seamlessly. Unlike previous assignments that focused on isolated tasks, this project required a full-stack approach connecting a NoSQL backend directly to a frontend visualization tool. In the future, I will continue establishing clear data requirements before building the user interface to meet client requests.

### What do computer scientists do, and why does it matter?

Computer scientists solve complex problems by designing systems that make processes faster and more efficient. For a company like Grazioso Salvare, having an interactive dashboard transforms raw, unorganized data into a highly visual and actionable tool. Instead of manually parsing through database records, staff can instantly filter and identify the right rescue dogs, allowing them to do their work much more efficiently.

## CS 330
### Computational Graphics and Visualization Reflection

For this course, I created a 3D scene based on a tabletop image. The scene includes a table, mug, notebook, rubber band ball, and loose rubber bands. I used basic shapes like planes, boxes, cylinders, spheres, and torus shapes to build the objects while keeping the scene simple and low-poly.

### How do I approach designing software?

This project helped me think more about breaking a visual scene into smaller parts before coding it. Instead of trying to create the whole image at once, I looked at each object and figured out what basic shapes could represent it.

I followed an iterative design process by starting with the main objects, then adjusting their size, position, textures, and lighting as the scene came together. This approach can be useful in future projects because it makes larger tasks easier to manage.

### How do I approach developing programs?

I used a lot of trial and adjustment while developing the scene. Small changes to scale, rotation, and position made a big difference in how the objects looked. I also reused functions like `SetTransformations` to keep the code more organized.

Throughout the milestones, I became more comfortable working with 3D coordinates, camera movement, textures, and lighting. My approach changed from just trying to get something on the screen to thinking more carefully about how each part fit into the full scene.

### How can computer science help me in reaching my goals?

Computational graphics helped me better understand how code and visual design work together. These skills could help me in future classes because they gave me more practice with C++, problem solving, and working through complex code step by step.

Professionally, this could be useful if I work with software development, game development, visualization tools, or any project that involves interactive graphics. Even if I do not work directly with graphics, the process of planning, testing, and refining code will still be useful.

## CS 305 Module Eight Journal
### Artemis Financial Security Project Reflection

### Client Summary
Artemis Financial is a financial services company that manages sensitive data, including investment accounts, retirement plans, and insurance records. The client needed a vulnerability assessment of their web application to identify security risks and improve protection of customer data. The main issue was weak security practices, including insecure communication, lack of input validation, and outdated dependencies, which increased exposure to attacks :contentReference[oaicite:0]{index=0}.

### What I Did Well
I identified key vulnerabilities across the application, including hardcoded credentials, missing authentication, insecure HTTP usage, and weak cryptographic practices. I combined manual review with automated dependency scanning, which provided broader coverage. Secure coding is important because it protects data integrity, prevents unauthorized access, and reduces risk to the organization.

### Challenging or Helpful Areas
Manual code review was the most challenging part, especially identifying how input handling and API exposure could be exploited. Static analysis was the most helpful, since it clearly identified known vulnerabilities and provided direct remediation guidance.

### Layers of Security
I recommended enforcing HTTPS with TLS, replacing weak hashing algorithms with SHA-256 or bcrypt, adding authentication and authorization, validating all inputs, updating dependencies, and implementing logging and monitoring. In the future, I would continue using OWASP Dependency-Check and OWASP Top Ten as a baseline for assessing vulnerabilities and selecting mitigation strategies.

### Ensuring Security and Functionality
I maintained functionality by focusing on targeted security fixes without changing core application behavior. After refactoring, I verified results by re-running dependency checks and reviewing the code for new issues. This ensures that security improvements do not introduce additional vulnerabilities.

### Tools and Practices
I used manual code review, OWASP Dependency-Check, and standard secure coding practices such as input validation, proper error handling, and strong encryption. These are repeatable and applicable to future projects.

### What I Would Show Employers
I would include the completed vulnerability assessment report and mitigation plan. This work demonstrates the ability to identify security risks, analyze code, and apply practical solutions in a structured way.

## CS 320
### Reflection

I ensure my code is functional and secure by combining careful design with thorough automated testing. In these projects, I focused on writing unit tests that validate both expected behavior and edge cases. Running tests continuously helps catch regressions early. I also enforce input validation, clear constraints, and defensive programming practices to reduce the risk of invalid data or unintended behavior.

I interpret user needs by starting with the stated requirements and translating them into concrete, testable behaviors. I break features into smaller rules that can be verified through unit tests. This helps confirm that the implementation actually matches what the user or stakeholder expects. When requirements are unclear, I focus on boundary conditions and realistic usage scenarios to guide design decisions.

My approach to designing software is incremental and test focused. I begin by identifying core responsibilities for each class and keeping components small and focused. I prefer simple, readable designs that are easy to test and maintain. Writing tests alongside development helps guide the structure of the code and ensures that quality is built into the process rather than added at the end.


## CS 255 Module Eight Journal
### DriverPass Project Summary
The DriverPass project involved designing a web-based system for a driver training company. The client needed a system that allowed students to schedule lessons and access training materials, while giving staff the ability to manage users, instructors, vehicles, and appointments in a centralized platform.

### What I Did Well
I successfully gathered and documented clear business requirements and carried them through into the system design. The UML diagrams and design artifacts closely matched the client’s needs and provided a logical, well-structured representation of the system.

### What I Would Revise
If revising this work, I would expand on nonfunctional requirements such as security, performance, and scalability. Adding more detail about how these concerns influence system architecture would strengthen the overall design.

### User Needs and Design
I interpreted user needs by examining different user roles and their workflows within the system. These needs were implemented using use cases and UML diagrams to ensure the system supported real-world interactions. Considering user needs is critical to creating a system that is both functional and user-friendly.

### My Design Approach
My approach to software design begins with understanding stakeholder goals and system requirements. I then use modeling techniques such as UML diagrams and iterative refinement to develop a clear and adaptable system design. In future projects, I plan to continue improving my designs through feedback and validation.


## CS 230 Software Design Document – The Gaming Room

### Client Summary
The client, The Gaming Room, wanted to expand their Android game *Draw It or Lose It* to multiple platforms. The software requirements included supporting multi-user gameplay, scaling across different operating systems, and maintaining strong performance, memory, and storage management.

### Strengths
I did particularly well in evaluating the pros and cons of each operating platform and clearly documenting how the client’s needs map to technical solutions. The table and recommendations provide a concise summary that could be useful to both technical and non-technical stakeholders.

### Helpful Process
Working through the design document helped me think about the software architecture before coding. Identifying memory and storage strategies, distributed systems considerations, and security needs gave me a better roadmap for how code should be structured later.

### Possible Revisions
If I could revise one part, I would expand the security section with more detail on specific threats and mitigations. This would improve the completeness of the recommendations and show a stronger focus on protecting user data.

### User Needs
I interpreted the user’s needs by focusing on cross-platform compatibility, scalability, and a smooth gameplay experience. Considering user needs is essential because software succeeds only if it solves real problems and provides a positive experience.

### Design Approach
My approach was to evaluate each platform carefully, consider trade-offs, and recommend a solution that balances cost, scalability, and security. In the future, I would continue to use structured design documents and include diagrams to visualize architecture, since this helps communicate ideas more effectively.

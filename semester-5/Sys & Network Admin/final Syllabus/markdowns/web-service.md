<!-- Slide number: 1 -->
# Web Service

<!-- Slide number: 2 -->
# Basics
Key aspects of successful web service management include:
Acquiring appropriate server hardware.
Installing necessary services (e.g., Apache, IIS).
Deploying on a fast and reliable network.
Designing namespaces in data centers thoughtfully.
Thorough documentation of configurations and processes.
Establishing robust disaster recovery plans.
Addressing security concerns proactively.
Debugging issues as they arise.
Implementing strict change management controls.
Regularly upgrading systems with a well-planned maintenance window strategy.
Monitoring for problems and capacity planning.
Providing ample data storage.
Maintaining reliable data backup and restore systems.

<!-- Slide number: 3 -->
# Basics
Web systems utilize a client/server model, with browsers being the primary client program accessing web content via HTTP.
Web content includes HTML-formatted pages, embedded graphics, audio files, and potentially executable programs like JavaScript.
Web standards are established by international bodies like the World Wide Web Consortium (W3C) and Internet protocols by the Internet Engineering Task Force (IETF).
The universality of web browsers allows them to access multiple web applications.
Web applications and servers are not limited to traditional computers but are also integrated into firmware of various devices like routers, switches, and smart drive arrays.

<!-- Slide number: 4 -->
# Error and Status Code
200 (OK); request completed
• 301 (Moved permanently); Implication: We wish you’d remember the new URL and go there directly next time
• 302 (Redirect to specified URL)
• 307 (Redirect to specified URL as a temporary measure)
• 401 (Please try again with authentication)
• 403 (Unauthorized, wrong password, or other issue)
• 404 (No such page found)

<!-- Slide number: 5 -->
# Web Service Building Blocks
Uniform Resource locator (URL)
Web servers like Apache HTTP, and Microsoft IIS receive HTTP requests and respond with data.
Replies can be static files or dynamically generated using the Common Gateway Interface (CGI), often for database queries.
CGI scripts have two variations: GET, which is read-only, and POST, which allows for updates and mutations.
Mistakes in handling GET and POST requests can lead to unintended consequences, like data deletion by web crawlers.
Other technologies for dynamic web pages include PHP and Active Server Pages (ASP), which embed special instructions for server-side interpretation.
Web browsers serve as universal clients, interpreting HTML, JavaScript, and other formats to display web content.
AJAX enables interactive web pages by asynchronously contacting the server for updates, improving responsiveness.
Web clients extend beyond computers to mobile phones, televisions, and even home appliances, accessing HTTP for configuration and service requests.
Various data formats are used on the web, including HTML, XHTML, DHTML, XML, multimedia files (pictures, audio, video), and streaming formats for real-time content consumption.
Special-purpose formats, like micro formats built on XML, facilitate tasks such as creating RSS feeds for content aggregation and syndication.

<!-- Slide number: 6 -->
# Webmaster
A webmaster manages the content of a website, like an editor managing a newspaper's content, and sets website policies.
The web system administrator, on the other hand, handles the technical infrastructure—both physical and virtual—that powers the website.
While small websites may have one person performing both roles, it's crucial to distinguish between them, especially in larger organizations where management might not be technically inclined.
To reinforce this difference, it's advisable to explain it clearly to managers using terms they understand and consider organizing the roles into separate departments or budget allocations.
System administrators who find themselves handling webmaster duties should prioritize enabling self-service updates, creating a structure for users to manage their own content using appropriate software.
For administrators required to perform web updates, establishing clear policies and agreements is essential to prevent surprises and ensure efficient workflow.
Implementing Service Level Agreements (SLAs) specifying advance notice requirements for changes, setting schedules for updates, and defining processes for emergency requests can help manage expectations and workload effectively.
It's beneficial for system administrators to be involved in processes leading to website changes to minimize surprises and facilitate smoother operations.

<!-- Slide number: 7 -->
# Web Service (as a service) SLA
Web services require SLAs and monitoring for compliance, despite varying customer perceptions of web availability.
Internal web services often have SLAs similar to other office services like printing or storage.
When unsure about the appropriate SLA for a web service, consult the customer group utilizing it and collaborate with them to set service levels.
It's recommended to resist setting SLAs that don't allow for periodic maintenance, unless the service is built on redundant infrastructure.
If a web service is hosted on a single or shared host and requires 24/7 availability, discussions about increasing redundancy are necessary.
Metrics in a web SLA should include latency for a specific level of queries per second (QPS), measuring the time from receiving the first byte of a request to sending the last byte of the response.

### Notes:

<!-- Slide number: 8 -->
# Web Service Architecture11- Static Pages
A static web server serves documents that seldom or never change directly from disk without altering them in the delivery process.
These documents can be of various types, including web pages, images, word-processing files, spreadsheets, etc.
Documents are typically served from a document root directory, with subdirectories created for different customer groups if it's a shared volume.
Users can publish and update information by creating and editing files within their respective directories using normal office applications or specialized web editing packages.
To handle high query per second (QPS) rates efficiently, it's crucial for a static web server to have sufficient RAM to cache frequently requested files.

<!-- Slide number: 9 -->
# 2- Data Driven Websites
Database-driven web applications involve accessing and modifying information stored in a database.
Examples include social networking sites for updating preferences, online shopping catalogs, and course selection portals for universities.
These applications replace traditional paper forms and enable direct interaction with databases.
Instead of creating individual web pages for each item, database-driven websites use templates that retrieve information from the database to display content dynamically.
Templates facilitate global format changes by updating a single template rather than editing every page individually.
Encouraging websites still using manual page updates to transition to a database-driven model is essential to manageability and scalability.
As the system administrator, it's crucial to advocate for and support the migration of such websites to database-driven systems early on.
Scaling a database-driven server involves similar considerations as scaling a database, including performance tuning tools to handle high query per second (QPS) rates effectively.

<!-- Slide number: 10 -->
# 3- Multimedia Server
A multimedia server primarily serves media files like video or audio, often requiring special clients or browsers for digital rights management compliance.
Storage and network bandwidth capabilities become crucial when serving large media files.
Media servers support streaming media by delivering data streams in real-time via protocols other than HTTP.
Streaming media servers provide functions like copy protection, rights management, and controlled delivery rates to ensure proper playback.
Storage and network capabilities must match the playback speed and demand of the media being served, considering characteristics of storage arrays optimized for handling large, infrequently updated files.
Streaming media servers employ strategies to optimize disk usage, such as caching data in memory and reading fixed amounts of media files for each connection.
CPU speed is significant for streaming-media servers, especially for real-time re-encoding operations to adjust resolution based on user needs.
Special-purpose hardware cards may be used to offload processing tasks from the CPU, enhancing overall performance.

<!-- Slide number: 11 -->
# Monitoring
Monitoring web services is essential for
assessing scalability,
identifying areas for improvement
ensuring SLA compliance
Web server errors often relate to content issues and can provide valuable insights for the web development team, helping to identify script problems or intrusion attempts.
Web servers typically allow logging of browser client types and referring URLs, while some may offer server-specific information like active threads and memory usage per thread.

<!-- Slide number: 12 -->
# Scaling of Websites
Scaling is considered the primary challenge on the internet, with everything else being sub-problems
Successful web servers are prone to being overloaded by requests, a phenomenon known as "the Slashdot effect" or being "slash dotted"
Various methods of scaling exist, with upgrades to CPU, disks, memory, and network connections being feasible for small organizations with basic needs.
Scaling methods include horizontal and vertical scaling:
Horizontal scaling involves adding more machines in the same row or level in a web service cluster, increasing capacity by distributing workload across multiple servers.
Vertical scaling involves adding more resources to individual machines, such as increasing CPU, memory, or disk capacity, to enhance performance and capacity within a single server.

### Notes:

<!-- Slide number: 13 -->
# Horizontal Scaling
Horizontal scaling involves replicating web server or web service resources and distributing the load among these replicas.
Round-robin DNS name server records can be used to direct incoming requests to different servers by returning multiple IP addresses in random order.
Drawbacks of round-robin DNS include caching of IP addresses by operating systems or browsers, which can result in uneven distribution of load and issues with server failures.
Using a hardware load balancer is a more effective solution than round-robin DNS, as it sits between the web browser and servers, transparently forwarding requests to replicas while tracking server availability.
Load balancers can implement features like stopping traffic to unavailable servers and routing requests to the least busy server, enhancing performance and reliability.
Load balancers are often versatile, capable of routing various protocol requests beyond HTTP, offering flexibility in creating web service architectures and improving overall performance and reliability.

<!-- Slide number: 14 -->
# Vertical Scaling
Vertical scaling allows for a finer-grained architecture, allocating more resources to the most intensively used stages of page creation and preventing different types of requests from competing for resources.
For example, a site with large video files and a survey application might benefit from vertical scaling by separating the video files onto a dedicated server with specialized storage for large files, while keeping the rest of the website on the original server.
This separation optimizes resource allocation, as reading large video files and processing small database updates simultaneously on the same server can be inefficient.
Combining horizontal and vertical scaling is common, as it allows for further optimization of resource allocation based on specific workload demands.
In the example of the video survey website, adding another video clip server would be prioritized before scaling the survey form application, demonstrating the complementary nature of horizontal and vertical scaling approaches.

<!-- Slide number: 15 -->
# Scaling Challenges
Scaling subsystems relying on a common resource, such as maintaining state in web applications, can be challenging.
Early load-balancing systems faced issues with maintaining state across multiple servers, leading to complex network topology architectures.
Modern load balancers can track virtual sessions between clients and servers, routing subsequent traffic from the same client to the correct server.
Challenges arise when CGI programs or scripts manipulate information and use local lock files for access control, especially when multiple servers are involved. Using a database for information storage and locking routines can be more efficient.
Scaling database usage often involves purchasing faster servers, but this approach has limitations and high costs. Separating data into read-only and read-write views, replicating read-only views into additional databases, and structuring databases for efficient write access can help scale database-driven sites.
Pages may need to pull data from multiple sources and present unified views, which can be facilitated by database replication products like Relational Junction, allowing replication of tables from different database types and combining them into views.

### Notes:
Perfo

<!-- Slide number: 16 -->
# Website Security
Implementing security measures is crucial for providing web services due to the potential threat of unauthorized access.
Intruders may exploit servers for various purposes, such as distributing pirated software, generating spam emails, launching attacks on other systems, or creating bot farms.
Even internal web services should be secured to prevent viruses from spreading, protect privileged information, manage access for visitors, prevent network compromises, and minimize potential damage from denial-of-service attacks.
Security patches and configuration fixes not only protect against intrusion attempts but also enhance the reliability of web servers.
Web-based intrusion techniques can also affect customers through their desktop browsers, which will be discussed separately after addressing web server security.

<!-- Slide number: 17 -->
# Secure Connections and Certificates
HTTPS (Hypertext Transfer Protocol Secure) is the secure version of HTTP, utilizing SSL/TLS protocols to encrypt data.
HTTPS protects sensitive information from tampering during transmission over the internet.
Certificates are digital documents that verify the identity of a website and enable secure connections.
SSL/TLS certificates are issued by Certificate Authorities (CAs) and contain information about the website's identity, public key, and the CA's digital signature.
There are different types of certificates, including:
Domain Validated (DV) certificates: Verify domain ownership.
Organization Validated (OV) certificates: Verify domain ownership and organization details.
Extended Validation (EV) certificates: Provide the highest level of validation, verifying domain ownership and extensive organization validation.
Certificate authorities validate the identity of the certificate requester before issuing a certificate.
Certificate Revocation Lists (CRLs) and Online Certificate Status Protocol (OCSP) are used to check the validity of certificates.
Benefits of Secure Connections and Certificates:
Secure connections encrypt data, preventing unauthorized access.
Certificates verify the identity of the website, enhancing user trust and confidence.
Secure connections and certificates help comply with industry regulations and standards (e.g., GDPR, PCI DSS).
HTTPS and valid certificates reduce the risk of phishing attacks by verifying the authenticity of the website.
Search engines prioritize websites with HTTPS, improving search engine rankings.

### Notes:

<!-- Slide number: 18 -->
# Secure Connections and Certificates
Implementation Best Practices:
Use strong encryption algorithms and secure protocols (e.g., TLS 1.2 or higher).
Regularly update certificates to prevent expiration and ensure security.
Implement proper server configurations to support secure connections.
Perform security audits and vulnerability assessments regularly to identify and address security risks.

<!-- Slide number: 19 -->
# Protecting the Content
Directory traversal occurs when an attacker manipulates input that references files or directories to access files or directories they are not supposed to access.
Attackers exploit insufficient input validation or sanitization mechanisms in web applications to navigate through directory structures and access sensitive files or execute arbitrary code.
directory traversal can lead to the unauthorized access of sensitive files, including configuration files, user credentials, source code, or system files.
Attackers may also exploit directory traversal to execute arbitrary code on the server, leading to server compromise, data breaches, or denial-of-service (DoS) attacks.
The impact of directory traversal vulnerabilities depends on the level of access granted to the compromised files and the functionality of the affected web application.

<!-- Slide number: 20 -->
# Directory traversal
Implement input validation: Validate and sanitize user-supplied input to prevent malicious input from being processed.
Use secure file handling functions: Use secure file handling functions provided by the programming language or framework to access files safely.
Apply proper access controls: Limit access permissions to files and directories based on the principle of least privilege.
Utilize web application firewalls (WAFs): WAFs can help detect and block directory traversal attacks by analyzing incoming requests for malicious patterns.
Conduct security testing: Perform regular security assessments, including code reviews, penetration testing, and vulnerability scanning, to identify and remediate directory traversal vulnerabilities.

### Notes:

<!-- Slide number: 21 -->
# 2-Form-field corruption
Form-field corruption occurs when attackers manipulate input fields within web forms to inject malicious data or trigger unexpected behavior in web applications.
Attackers exploit vulnerabilities in input validation, data handling, or server-side processing to manipulate form fields and compromise the integrity or functionality of web applications.
Attackers typically exploit form-field corruption vulnerabilities by submitting specially crafted input data via web forms, HTTP requests, or client-side scripting.
Manipulated form fields may include text inputs, dropdown menus, checkboxes, radio buttons, hidden fields, or file upload fields.

### Notes:

<!-- Slide number: 22 -->
# ..Cont
Implement input validation: Validate and sanitize user input to prevent malicious input from being processed or executed.
Use parameterized queries: Utilize parameterized queries or prepared statements to prevent SQL injection attacks and protect against form-field manipulation. logic is defined at database and not at the application code.
Apply strict data validation rules: Enforce strict data validation rules for form fields to reject invalid or unexpected input values.

### Notes:

<!-- Slide number: 23 -->
# 3- SQL Injections
Attackers exploit SQL injection vulnerabilities to execute arbitrary SQL commands, manipulate databases, steal data, or gain unauthorized access to sensitive information.
Attackers typically exploit SQL injection vulnerabilities by injecting malicious SQL statements into input fields, such as login forms, search fields, or URL parameters.
Common injection techniques include appending SQL commands to input strings, using special characters to manipulate SQL syntax, or bypassing input validation filters.
Attackers may leverage automated tools or manual techniques to identify and exploit SQL injection vulnerabilities in web applications.

<!-- Slide number: 24 -->
# ..Cont
Use parameterized queries: Utilize parameterized queries, prepared statements, or ORM frameworks to separate SQL code from user input and prevent injection attacks.
Input validation and sanitization: Validate and sanitize user input to reject or neutralize malicious characters, ensuring that only expected data formats are accepted.
Principle of least privilege: Restrict database user privileges and limit access to sensitive data to minimize the impact of successful SQL injection attacks.
Secure coding practices: Follow secure coding guidelines and best practices, such as input validation, output encoding, and proper error handling, to mitigate the risk of SQL injection vulnerabilities.
Web application firewalls (WAFs): Deploy WAFs to detect and block malicious SQL injection attempts by analyzing incoming requests for suspicious patterns or SQL syntax.

<!-- Slide number: 25 -->
# Application Security
Limit potential damage:
Keep content and programs stored on an internal golden master environment.
Copy changes from the internal system to the web server to limit damage from intruders.
Isolate the web server on its network to prevent intruders from using it to access other machines.
Set up necessary connections (e.g., backups, log collection) to be initiated from within the internal network.
Validate input:
Check input for length to prevent buffer overflows.
Validate input by inclusion rather than exclusion.
Avoid reinterpreting or re-parsing data. Use binary.
Automate data access:
Develop specific programs to access the database.
Use read-only access when possible.
Utilize stored procedures to prevent SQL injection.
Use permissions and privileges:
Utilize authentication methods available on the operating system.
Assign minimal privileges to web programs to prevent misuse.
Adhere to the principle of least privilege to avoid unauthorized access.
Use logging:
Implement logging for diagnostic and recovery purposes.
Store logs on other machines or in nonstandard locations to prevent tampering.
Consider using network logging to route logs to a centralized host for enhanced security.

<!-- Slide number: 26 -->
# Content Management
It's not advisable for System Administrators (SAs) to directly handle content updates due to the potential for creating bottlenecks and overburdening the SA.
Organizations should establish a clear content management process to delegate content updates effectively.
Many organizations combine the roles of system administrator and webmaster, leading to inefficient resource allocation and persistent problems.
Users may resist learning web tools for content production, leading to continued reliance on SAs for content updates.
The absence of dedicated roles like webmaster or content manager perpetuates the problem, as there's no incentive to address it.

### Notes:

<!-- Slide number: 27 -->
# The Icing:1-Third-Party Web Hosting
Advantages of Web Outsourcing:
Integration of services without the need for local software installation.
Hosting providers offer a web dashboard for easy control and configuration.
Hosted services typically offer better reliability and security due to economies of scale.
Allows organizations to leverage systems staff effectively and minimize spending on hardware and connectivity resources.
Can be part of disaster recovery plans and provide flexibility for scaling.
Disadvantages of Web Outsourcing:
Concerns about data security and control.
Difficulty in relinquishing control and relying on external hosting.
Fear of outsourcing system administration responsibilities.
Unified Login Management:
Unified login across applications within an organization is desirable for ease of use and security.
Managing profiles across multiple web servers can be challenging.
Well-designed systems can integrate with the organization's authentication system for seamless user management.

<!-- Slide number: 28 -->
# 2- Mashup Applications
Mashups are web applications that combine data and APIs from multiple sources to create new applications.
Mashups consist of the author-written glue code and the external services they depend on.
Usually lightweight and scalable using standard techniques.
Mashups streamline access to information by consolidating data from different sources into one interface, saving users time and effort in searching for relevant data across multiple platforms.
Leveraging existing APIs and data sources in mashup development can reduce development costs and time-to-market for new applications, making it a cost-effective approach for building innovative solutions.
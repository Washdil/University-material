<!-- Slide number: 1 -->
# Chapter# 41Email Service

<!-- Slide number: 2 -->
# Email Service
Criticality:
 Email is essential for business communication.
It is a primary method for interacting with clients, employees, and partners.
Reliability:
 Email systems must be reliable, available, and fast to meet business demands.
Key Features and Design Principles
 Foundations First: Focus on basics such as namespaces, service monitoring, and backups before scaling or adding features.
 Simple, Documented Architecture: Clear architecture helps with reliability and scalability.
 Interoperability: Use open protocols and standards for maximum compatibility.
 Security: Design email systems with security in mind due to potential external attacks.
 Email Privacy & Retention: Ensure compliance with company policies and legal requirements for privacy, storage, and retention.
Migrating to a New Email System
Avoid Quick Transitions: Move users gradually to new email systems. Plan carefully to avoid disruptions.

### Notes:

<!-- Slide number: 3 -->
# Protocols
SMTP (Simple Mail Transfer Protocol)
Handle the sending of outgoing emails. SMTP is used for email transmission from a client to a server or between servers.
POP3 (Post Office Protocol version 3)
 Designed for downloading emails from the server to the client's local machine, usually deleting the mail from the server afterward.
IMAP (Internet Message Access Protocol)
 Allow for more flexible management of emails by letting users view and manage their emails directly on the servers, supporting multiple clients simultaneously.
SSL
TLS

<!-- Slide number: 4 -->
Privacy Policy

Email Privacy: Define and communicate the privacy policy to employees, explaining circumstances under which email can be read by others, including administrative staff.
Monitoring & Confidentiality: Specify when email may be monitored for keywords or confidential information, and outline expectations regarding privacy.

The policy must clarify under what circumstances an individual's email may be accessed and by whom.
Administrative staff may inadvertently view emails during diagnostics.
Emails transmitted over external networks, like the Internet, are not considered private.
Confidential information should not be emailed without encryption over other entities' networks.
Some companies consider emails on corporate servers as non-private or prohibit personal communication on corporate machines.
Certain organizations monitor emails for keywords or examine attachments for confidential information.
SA management should ensure all users are aware of and acknowledge the policy to ensure compliance and foster a culture of privacy and security.

<!-- Slide number: 5 -->

Email Address Standardization: Use the same email address for both internal and external communication to avoid confusion.
Avoid Ambiguity: Use unique usernames for email addresses (e.g., "chogan" instead of "John.Smith") to prevent conflicts.
Directory Service: Provide a directory service for people to look up email addresses.

Customers should be able to select their own token, but an initial default should be preselected based on an algorithm combining initials and names.
Once set, tokens should be relatively difficult to change to discourage unnecessary alterations.
Tokens should not be reused for a certain period to prevent hijacking by former employees seeking access to residual emails.

Namespaces

<!-- Slide number: 6 -->
Reliability

Email as a Utility: Like power or telephone services, email must always be available for users.
Impact of Failures: Email failures lead to stress and disruption, causing business delays and missed contractual obligations.
System Testing: Avoid experimenting with email systems. New systems should be rigorously tested before deployment.
Designing for Reliability: Use simple designs, reliable hardware and software, and RAID systems to reduce outages.
Backup Plans: Have a plan for quick restoration of service if a failure occurs.

<!-- Slide number: 7 -->
Disaster in Migration: A major company attempted a global server farm for email and suffered overloads, causing a month-long communication breakdown.
Lessons Learned: Critical applications like email should not be used for beta testing or experimental purposes.
Final Recommendations
Focus on Reliability: Just as national power grids are designed for reliability, email systems should be built with the same level of redundancy.
Planning for Failures: Have a backup and restoration plan in place, especially when hot spares are not available.

Case Study: The Email Service Beta Test

<!-- Slide number: 8 -->
Simplicity in Email System

Simplify System Architecture: Limit the number of machines involved to reduce complexity and increase reliability. Avoid using desktops for mail delivery.
Main Components of an Email System:
Mail Transport (MTA): Transfers emails between servers.
Mail Delivery (MDA): Stores email at the destination server.
Access: Provides email access protocols (POP3, IMAP4).
List Processing: Handles delivery to groups.
Filtering: Includes antispam and antivirus filtering.
Small Sites: Combine all functions on one server with an Internet-facing mail relay.
Large Sites: Separate transport, delivery, and list processing onto different systems. Use multiple dedicated relays for scalability.
Unix Systems: Typically configured to relay locally generated email to main servers.
Sender Address Labels: Use server-specific labels for service account-generated emails to avoid confusion.

<!-- Slide number: 9 -->
Problem: Machines with user accounts sent emails with machine-specific addresses, causing replies to be directed to the wrong server.
Solution: Implement hostname masquerading to rewrite the sender’s address and centralize the delivery process to ensure replies are directed to the correct inbox.
Avoid Gateways
Gateways Add Complexity: Avoid email translation between nonstandard formats and standard protocols to minimize issues.
Standardization: Use a single mechanism for list management and avoid multiple email procedures.
Load Balancing
DNS Aliases: Use DNS aliases for users' email servers (e.g., username.pobox.example.com) to simplify mailbox migration without reconfiguring email clients.

Bad Mail-Delivery Scheme (Case Study)

<!-- Slide number: 10 -->
Centralized Blocking: Block spam and viruses at the server rather than the client.
Arms Race: Constant improvements from attackers and defense vendors make it challenging to block all threats.
Outsourcing: Consider using third-party spam filtering services, though privacy concerns should be considered.

Spam and Virus Blocking

<!-- Slide number: 11 -->
Open Protocols: Use widely accepted and supported protocols like SMTP for mail transport.
Avoid Proprietary Protocols: Proprietary email systems limit client choices and increase costs.
Client Flexibility: Support a range of email clients by using common, Internet-standard protocols.
Nonstandard Protocols Are Expensive (Anecdote)
Problem: A company’s adoption of proprietary email standards caused high costs and forced employees to switch to new hardware just to communicate with the parent company.

Generality in Email System

<!-- Slide number: 12 -->
Monitoring

Basic Monitoring
Ensure all machines in the service are up and responding to requests on relevant TCP ports:
SMTP (Port 25)
POP3 (Port 110)
IMAP4 (Port 143)
System Resource Monitoring
Monitor disk space, disk activity, and CPU utilization.
Helps in planning for increased demand and alerts on low disk space.
Crucial for detecting service-level variability, email loops, or large influxes of emails.
Postmaster Email Monitoring
Monitor the postmaster address for mail delivery errors or bounces.
Contains vital error messages and headers for troubleshooting and debugging email issues.
Log Monitoring
Track message-flow rates to:
Identify capacity planning needs.
Detect mail delivery stoppages.
Debug problems caused by unexpected message flow increases.
End-to-End Monitoring
Implement tests emulating real email transactions (customer or revenue-generating).
Detect problems that may not be visible through individual component monitoring.
Ensures thorough monitoring from inside and outside the network.

<!-- Slide number: 13 -->
Automation in Email Administration

Account Setup: Automate email account creation and placement on relevant mailing lists.
Account Removal: Automate account deletion, including removal from internal mailing lists.
Email Account Migration: Automate email account migration for load balancing.
Redirect Messages for Departed Employees: Implement automatic replies with new contact information for those who leave the company.
Mailing List Administration: Allow users to manage mailing lists without SA intervention.
Periodic Account Audits: Implement checks for active accounts, forwarded emails, and unauthorized members in internal mailing lists.

### Notes:

<!-- Slide number: 14 -->
Redundancy

Importance of Redundancy: Email is critical for operations, so redundancy should be introduced as early as possible.
Hardware Redundancy:
For mail relay and list-processing hosts: Use DNS MX (Mail Exchange) records and multiple servers with identical configurations.
For mail delivery hosts: Implement RAID and storage technologies like NAS or SAN, ensuring proper locking and access control.
Client Access Redundancy:
Clients cache DNS query results, making DNS tricks ineffective. Redundancy must occur at the IP level using load balancers or VRRP.
Consideration of Redundancy:
Evaluate how redundancy mechanisms will interact with the environment and other machines.

### Notes:

<!-- Slide number: 15 -->
Scaling

Scaling for Mail Transport Systems:
Scale for higher traffic: Increase traffic volume, number of messages, and size of messages.
Prepare for bursts of traffic due to events or issues.
Ensure ample storage for accumulated email during traffic spikes.
Scaling Mail Delivery Systems:
Scale for increased users and message sizes.
Ensure spare mail spool capacity, typically double the regular use for peak periods.
Scaling Issues:
The Wrong Way to Scale: Blaming users without addressing server issues leads to repeated problems.
Handling Large Message Sizes: New technologies lead to larger message sizes. Set appropriate size limits and provide permanent solutions.
POP3 to IMAP4 Migration: IMAP4 requires more resources and larger disk space for maintaining mail on the server.
List-Processing Systems Scaling:
Handle large and diverse membership, ensuring graceful delivery even when some machines are unavailable.
Scale disk space, CPU, and memory based on demand.

<!-- Slide number: 16 -->
Security Issues

Targets for Attacks: Mail relay hosts are high-value targets due to their access to both external networks and internal resources.
Mail System Security Risks:
Vulnerabilities in the mail process can be exploited by attackers.
Implement security from the beginning of the design.
Content Scanning for Viruses:
Scan email for viruses before delivery, ensuring that all file formats are covered.
Implement virus scanning on client machines as well.
Consider the bottleneck introduced by virus scanning when processing large volumes of email.
Firewall Protection and Security Architecture:
Ensure that email systems are protected by the firewall.
Prevent unauthorized relaying of email via external mail relay systems.
Address security risks related to remote access and email transmission over public networks.

### Notes:

<!-- Slide number: 17 -->
Encryption

Encryption of Server-to-Server Communication: Use STARTTLS protocol for encrypting SMTP communications.
Encrypting Individual Messages:
Implementing encryption is difficult, with many competing standards and poor user interfaces.
Consider encryption systems with robust user interfaces and key management solutions.
Ensure that encryption keys are stored securely, and provide recovery mechanisms for key disasters.
Key Management:
Establish a secure repository for encryption keys and procedures for revoking compromised keys.
Implement key-recovery mechanisms with strict controls to prevent unauthorized access.
Research on Encryption Systems: Thoroughly research encryption systems before implementation, and avoid systems that provide more hype than value.

### Notes:

<!-- Slide number: 18 -->
Email Retention Policy

Challenges with Email Backups
Many companies discard email backups after a short period.
Legal battles may require retrieval of email-related documents from backups, which can be expensive and time-consuming.
Document Retention Policy
Medium to large companies typically have a document retention policy to manage document storage and ease retrieval.
Policies often extend to email, especially in compliance with regulations like Sarbanes-Oxley.
Difficulty arises when email is stored across many machines or on employees' laptops/desktops with POP3, requiring separate handling of backups.

### Notes:

<!-- Slide number: 19 -->
High-Volume List Processing

Mailing List Management
Mailing lists serve various purposes (e.g., product updates, beta testing, nonprofit events, customer outages).
Managed centrally on mail servers, with options for restricted access, approval processes, and open lists.
Software should allow delegation of list control to business managers, who can add/remove members, approve posts, and create/delete lists.
Policy and monitoring mechanisms are necessary to manage appropriate list creation and membership.
High-Volume List Services
Few companies have high-volume lists, but those that do may require special scaling beyond basic software.
Consider commercial software or consultants for handling large volumes, or use open-source software with expertise.
High-volume list services should be redundant to avoid cascading outages.
Monitor the time it takes to send messages to all list members to avoid significant delays in communication.
Regularly update technology to keep up with evolving demands in list processing.
Many enterprises outsource high-volume list processing to specialists rather than building in-house infrastructure.

### Notes:
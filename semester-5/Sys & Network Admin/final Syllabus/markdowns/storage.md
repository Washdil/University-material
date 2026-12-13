<!-- Slide number: 1 -->
# Data Storage

### Notes:

<!-- Slide number: 2 -->
# Basics
Data storage capacity has been doubling approximately every year or two, from 120 kilobytes in early home computers to petabytes.
The price per megabyte of storage has dramatically decreased, leading to discussions now centred on price per gigabyte.
The costs associated with connecting, managing, and maintaining these storage systems have increased. This includes expenses for cables, storage controllers, redundancy protocols, and disaster recovery systems.
The focus in storage is now not just on the cost to purchase gigabytes but on the cost to manage them per month (price per gigabyte-month), reflecting the ongoing management expenses.
Storage hardware continues to get cheaper, yet the overall cost of storage management is rising, illustrating a fundamental paradox in the field of data storage.

<!-- Slide number: 3 -->
# Key Individual Disk Components
Spindle, platters, and heads/ HDD:
A disk is made up of several platters on which data is stored.
The platters are all mounted on a single spindle and rotate as a unit.
Data is stored on the platters in tracks. Each track is a circle with the spindle as its centre, and each track is at a different radius from the centre.
 A cylinder is all the tracks at a given radius on all the platters. Data is stored in sectors, or blocks, within the track, and tracks have different numbers of blocks based on how far from the centre they are.
 Tracks farther from the centre are longer and therefore have more blocks.
 The heads read and write the data on the disk by hovering over the appropriate track.
There is one head per platter, but they are all mounted on the same robotic arm and move as a unit.
 Generally, an entire track or an entire cylinder will be read at once, and the data cached, as the time it takes to move the heads to the right place (seek time) is longer than it takes for the disk to rotate 360 degrees

### Notes:

<!-- Slide number: 4 -->
# SSDs
The primary storage medium in SSDs is NAND flash memory, which is made from silicon-based transistors arranged in a grid.
Data is stored by trapping electrons inside these transistors to represent the binary data (0s and 1s).
The brain of an SSD, the controller manages the data stored on the flash memory and communicates with the computer. It executes firmware-level software that is crucial for operations such as wear levelling, error correction, and bad block mapping.
Many SSDs include a cache made up of DRAM or faster NAND (such as SLC) to store frequently accessed data temporarily for rapid access.
SSDs connect to the rest of the system via interfaces such as SATA (Serial ATA), PCIe (Peripheral Component Interconnect Express), NVMe (Non-Volatile Memory Express), etc., with PCIe/NVMe being significantly faster than SATA.
SSDs store data in the NAND flash memory, which is organized into pages and blocks.
Pages are the smallest unit of data that can be written, and blocks are the smallest unit that can be erased. Typically, a page might be 4KB, and a block might contain hundreds of pages.
When data is written to an SSD, it is initially stored in the cache for quick writing. The controller then writes the data from the cache to the NAND flash memory.
Reading from SSDs is faster than writing because it involves directly accessing the data in NAND cells without the need for prior erasure.

### Notes:

<!-- Slide number: 5 -->
# Drive Controllers
Manage and control hard disk drives (HDDs), solid-state drives (SSDs), or flash drives.
Handle data transfer between the CPU and storage devices (RAID).
Provide features like disk caching, error correction, and bad sector management.
Typically integrated into the motherboard or installed as a separate card.

<!-- Slide number: 6 -->
# HBAs (Host Bus Adapters):
Connect the host system (CPU and memory) to a storage network or devices.
Manage data transfer between the host and storage devices, such as SAN (Storage Area Network) or NAS (Network-Attached Storage).
Provide features like multipathing, load balancing, and failover.
Usually installed as a separate card (e.g., Fibre Channel HBA or iSCSI HBA).
Drive controllers focus on individual storage devices, while HBAs connect to a storage network or multiple devices.
Drive controllers use standard interfaces like SATA, PCIe, or SCSI, while HBAs use specialized interfaces like Fibre Channel, iSCSI, or SAS.
Drive controllers emphasize disk management, while HBAs prioritize data transfer and network connectivity.

<!-- Slide number: 7 -->
# RAID: Redundant Array of Independent Disks
Combine multiple physical disk drives into a single logical unit for the purposes of data redundancy, performance improvement.
RAID is an umbrella category for techniques that use multiple independent hard drives to provide storage that is larger, more reliable, or faster than a single drive can provide.
Each RAID technique is called a level.

<!-- Slide number: 8 -->

![Content Placeholder 4](ContentPlaceholder4.jpg)

<!-- Slide number: 9 -->
# RAID
RAID 0 (Striping):
Data is divided evenly across multiple disks without redundancy.
Offers increased performance as data can be read and written to multiple disks simultaneously.
No data redundancy; if one disk fails, all data is lost.
Used for high-performance applications where data redundancy is not critical, such as video editing or gaming.

<!-- Slide number: 10 -->
# RAID
RAID 1 (Mirroring):
Data is duplicated across multiple disks.
Provides complete redundancy, as all data is duplicated on each disk.
Read performance can be slightly improved, but write performance is typically similar to that of a single disk.
Ideal for applications where data integrity and fault tolerance are critical, such as database servers or financial systems.
RAID 5:
Data is striped across multiple disks with parity information distributed across all disks.
Provides fault tolerance by allowing for the reconstruction of data if one disk fails. Requires a minimum of three disks.
Offers good read performance and moderate write performance.
Suitable for general-purpose storage environments where a balance of performance and redundancy is required.
XOR Function – Data Verification and Recovery – Reconstruction of Lost Data
RAID 6:
Similar to RAID 5, but with an additional level of parity distributed across all disks.
Provides fault tolerance even if two disks fail simultaneously. Requires a minimum of four disks.
Slightly lower write performance compared to RAID 5 due to the additional parity calculations.
Used in environments where high data availability and fault tolerance are crucial, such as enterprise storage systems.

### Notes:

<!-- Slide number: 11 -->
# RAID
RAID 10 (RAID 1+0):
A combination of RAID 1 and RAID 0, where data is mirrored across pairs of disks and then striped across those mirrored pairs.
Provides both redundancy and performance benefits, offering fault tolerance and improved read/write performance.
Offers high read and write performance, particularly for random I/O workloads.
Ideal for applications requiring high performance and data redundancy, such as database servers or virtualization environments.
RAID 50:
Combines RAID 5 and RAID 0, striping data across multiple RAID 5 arrays.
Provides fault tolerance through RAID 5's distributed parity.
Offers improved performance over RAID 5, particularly for large sequential read and write operations.
Suitable for environments requiring both high performance and fault tolerance, such as file servers or data warehouses.

<!-- Slide number: 12 -->
# RAID
RAID systems often allow for a hot spare, an extra unused disk in the chassis.
When a disk fails, the system automatically rebuilds the data onto a hot spare. (This is not applicable to RAID 0, where the lost data cannot be rebuilt.)
 Some RAID systems can have multiple RAID sets but a single hot spare. The first RAID set to require a new disk takes the spare, which saves the cost of multiple spares.

<!-- Slide number: 13 -->
# Volumes and File System
A volume is a chunk of storage as seen by the server.
Originally, a volume was a disk, and every disk was one volume.
However, with partitioning, RAID systems, and other techniques, a volume can be any kind of storage provided to the server as a whole.
The server sees a volume as one logical disk; even if behind the scenes, it is made up of more complicated parts.
Each volume is formatted with a filesystem. Each of the many file system types was invented for a different purpose or to solve a different performance problem.
Some common Windows filesystems are FAT, DOS FAT32, and NTFS.
UNIX/Linux systems have UFS, UFS2, EXT2/EXT3, ReiserFS, and many experimental ones.
Some filesystems do journaling, or simply keeping a list of changes requested to the filesystem and applying them in batch. This improves write speed and makes recovery faster after a system crash.

### Notes:

<!-- Slide number: 14 -->
# DAS
Directly Attached Storage DAS
Conventional hard disk connected to the server.
DAS describes any storage solution whereby the storage is connected to the server with cabling rather than with a network.
 This includes a RAID array that is directly attached to a serve
Direct Connections
Low Cast
Limited Scalability
Simple Configuration

<!-- Slide number: 15 -->
# NAS
Clients accessing the storage attached to a server.
For example, UNIX clients that use NFS to access files on a server, or Microsoft Windows systems that use CIFS to access files on a Windows server.
Many vendors package turn key network file servers that work out of the box with several file-sharing protocols.
 Network Appliance and EMC make such systems for large storage needs;
Linksys and other companies make smaller systems for consumers and small business

<!-- Slide number: 16 -->
# SAN
A Storage Area Network (SAN) is a dedicated, high-speed network specifically designed for connecting disk subsystems and servers.
SANs are optimized for low latency and high-speed connections, ideal for storage protocols that demand quick data access and transfer.
SAN networks are optimized to handle storage protocols efficiently, allowing seamless communication between storage systems and servers.
Logical Unit Number
A SAN uses Logical Unit Numbers to define and manage storage volumes.
Logical Unit Number can represent various storage resources, such as individual disks, slices of a RAID group, or entire storage chassis.
Servers in a SAN access storage at the block level, not at the file system level, which allows for more flexible and direct control over the stored data.
Access to Logical Unit Number is typically restricted to one server at a time to prevent data conflicts and ensure data integrity.
Some SANs implement cluster file systems that allow multiple servers to access the same Logical Unit Number simultaneously through a controlled access system.
SANs can integrate tape backup units, enabling multiple servers to share a single tape drive for cost-effective and efficient backup solutions.
SANs address the issue of isolated storage common in Direct Attached Storage (DAS) systems where some servers may run out of storage while others have excess.
They allow flexible allocation of storage volumes to servers as needed, ensuring optimal use of available disk space and eliminating isolated free space issues.

<!-- Slide number: 17 -->
# Managing Storage
Management techniques for storage rely on a combination of process and technology.
The most successful solutions enlist the customer as an ally, instead of making the SA into the “storage police.”
 It is not uncommon for customers to come to an SA with an urgent request for more storage for a particular application.
 There is no magic answer, but applying these principles can greatly reduce the number of so-called emergency storage requests that you receive.
 It is always best to be proactive rather than reactive, and that is certainly the case for storage

<!-- Slide number: 18 -->
# Reframe Storage as a Community Resource
Allocating storage servers by group and charging the associated costs to each group's budget can lead to more responsible and self-managed storage usage within an organization.
Ensures that groups are more accountable for their storage needs, as they directly feel the financial impact of their storage decisions.
This can lead to better resource allocation, either by redistributing existing storage or planning for new acquisitions.
Such practices not only optimize storage management but also shift the perception of system administrators (SAs) from being seen as obstacles to becoming valued partners in achieving business objectives.
This change reduces common complaints and enhances customer satisfaction.
When a single server must serve multiple groups, starting with a comprehensive storage-needs assessment helps understand current and future requirements

### Notes:

<!-- Slide number: 19 -->
# Conduct a Storage-Needs Assessment
Start storage assessment by talking directly to departments and groups to understand their needs.
Avoid starting with a discovery of current usage, as it may cause concerns about resource redistribution.
Build trust by asking about what works and doesn't work in their current storage environment.
Use graphs to illustrate individual storage growth over time, educating rather than scolding customers.
Be prepared for surprises, such as groups misrepresenting needs or assuming everyone faces similar resource constraints.
Ask about total disk usage, current and projected, using familiar units and considering growth in percentages.
Inquire about upcoming events or projects that may impact storage needs, such as hosting visiting scholars or adding new products.
Maintain good communication and explicitly ask about customers' plans to ensure awareness of potential storage requirements.

### Notes:

<!-- Slide number: 20 -->
# Map Groups onto Storage Infrastructure
Based on customer needs and usage.
Prefer grouping customers by department or work group rather than by usage to simplify management and escalation of resource disputes.
Use group-write permissions to restrict access to storage volumes to members of the corresponding work group.
For customers with similar but unusual requirements scattered across multiple groups, consider a shared storage solution with partitioned volumes for each work group.
Consider implementing individual quotas within groups to manage storage usage, but be aware of potential productivity impacts and resistance from users.
Listen to customer concerns about quotas and seek common ground, such as emergency increase requests with guaranteed turnaround times.
Understand individual needs while considering the overall impact of quota implementation to avoid hindering productivity.

### Notes:

<!-- Slide number: 21 -->
# Develop an Inventory and Spares Policy
Storage systems and desktop systems used different types of drives, making it easier for SAs to allocate spares.
With off-the-shelf parts now common in storage arrays and workgroup servers, spares might be interchangeable between desktops and storage systems.
Balance reserving enough drives for vital shared storage with not hoarding drives needed for new desktop systems or individual customer needs.
Establishing a clear policy for spares distribution is crucial due to limited availability of spares.
Separate general storage spares from infrastructure storage spares and make projections based on past failure rates.
Estimate drive failure rates
Include spares for planned expansions, such as acquiring new systems, through the end of the fiscal year when they'll be acquired.

### Notes:

<!-- Slide number: 22 -->
# Plan for Future Storage
SAs should aim to be enablers rather than gatekeepers, providing necessary resources without a restrictive mentality.
Issuing a drive typically implies additional underlying needs or future problems that may arise, which require preemptive or follow-up solutions.
Backup software can be configured to automatically back up new local partitions unless otherwise specified.
Implement a planned quarterly maintenance window to upgrade shared storage proactively, anticipating and addressing space needs before they impact users.
Continuously evaluate and improve storage services to enhance customer support and satisfaction.

<!-- Slide number: 23 -->
# Establish Storage Standards
Establishing storage standards (from simple notes specifying preferred vendors to detailed documents outlining requirements) helps prevent the installation of random equipment and ensures consistency in purchases.
Implementing standards may involve learning existing processes within the organization or initiating a standards process for the department.
Collaborate with purchasing and finance departments to establish hardware standards and route purchase orders through IT for approval.
Unused storage equipment from server upgrades should be fully erased before reuse to prevent data security risks.

### Notes:

<!-- Slide number: 24 -->
# Cont.
• Use the equipment as spares for the new storage array or for building new servers.
• Configure the old disks as local scratch disks for write-intensive applications, such as software compilation.
• Increase reliability of key servers by installing a duplicate OS to reboot from if the system drive fails.
• Convert some portion to swap space, if your OS uses swap space.
• Create a build-it-yourself RAID for nonessential applications or temporary data storage.
• Create a global temp space, accessible to everyone, called /home/ not backed up. People will find many productivity-enhancing uses for such a service. The name is important: People need a constant reminder if they are using disk space that has no reliability guarantee.

### Notes:

<!-- Slide number: 25 -->
# Storage as a ServiceA storage SLA
A storage SLA (Service Level Agreement) should include provisions for availability, response time, and Mean Time to Recovery (MTTR).
Response time is typically measured in terms of latency, indicating the time taken to complete a response under specific load conditions.
MTTR expectations specify the maximum acceptable downtime and the timeframe within which issues must be resolved.

SLAs can vary based on the specific needs of different groups or departments within the organization, such as engineering, finance, or QA, which may have unique requirements for storage space and response times
Ensure that storage resources are accessible and sufficient for the intended purposes.
Standard benchmarking tools should be used to measure these metrics for repeatability and comparability across platforms.
While benchmarking provides a baseline, testing within the organization's own environment with actual applications is essential to ensure that the system behaves as expected.
Amazon S3, Google Cloud, MS Azure Disk Storage

### Notes:

<!-- Slide number: 26 -->
# Reliability
The configuration of a storage service can increase its reliability.
RAID levels increase reliability, and NASs can also be configured to increase overall reliability
Monitor the RAID system for disk failures.Keep in stock some replacement disks that can be quickly swapped in to replace the failed disk.
NAS servers generally support some form of RAID to protect data, but NAS reliability also depends on network reliability. Most NAS systems have multiple network interfaces. For even better reliability, connect each interface to a different network switch.

<!-- Slide number: 27 -->
# BackUps
RAID and Backup:
RAID (Redundant Array of Independent Disks) improves reliability but is not a substitute for backups. RAID configurations may fail catastrophically in events like fires or multiple disk failures. Even snapshot capabilities within RAID systems do not replace proper backups to external media like tape or separate disks.
RAID Mirrors for Backups:
 Some systems use RAID mirrors to create static copies of data for backups. This involves breaking or disconnecting mirrored disks to perform backups, ensuring consistency with database systems and the OS. However, during the backup process, data is not protected, and the production system may run slower.
Triple-Mirror Configuration:
 In a RAID set with two mirrors, one mirror can be separated for backups while maintaining system performance. This allows backups to be conducted without slowing down the production system significantly.
NAS and Backups:
 NAS (Network-Attached Storage) simplifies backup processes by centralizing shared customer data. Since client machines typically do not store unique data, backup responsibilities are clearer, and the backup process is more straightforward. NAS also allows for interchangeable clients, enabling users to switch between machines seamlessly.
SANs and Backups: SANs (Storage Area Networks) facilitate backups by allowing tape drives to be SAN-attached, enabling multiple servers to share a single tape library. Additionally, SANs often feature snapshot capabilities that allow for offline backups without disrupting normal operations, thanks to dedicated networks for file traffic.

### Notes:

<!-- Slide number: 28 -->
# Monitoring
Monitoring is crucial for understanding the state of storage servers, including usage levels, available space, and anticipated future usage.
 Historical monitoring helps track changes in usage over time, facilitating proactive problem prevention and future planning.
Monitoring storage access traffic, such as read/write operations and network file access packets, enables performance evaluation and aids in identifying potential issues or the need for upgrades.
Monitoring data on a per-volume basis and by customer groups allows for individualized attention and self-management. Notifications can be tailored based on specific utilization thresholds or performance metrics.
Implementing notification scripts with different recipients enables the emulation of hard and soft quotas. Notifications can be sent to relevant groups or managers as storage volumes reach certain thresholds, facilitating cleanup requests or future storage allocation planning.

### Notes:

<!-- Slide number: 29 -->
# Monitoring the Storage Items
Disk failures: With redundant RAID systems, a single disk failure will not cause the service to stop working, but the failed disk must be replaced quickly, or a subsequent failure may cause loss of service.
Other outages. Monitor access to every network interface on a NAS
Space used/space free. This is the most frequently asked customer question. By providing this information to customers on demand on the internal web, you will be spared many tickets!
Rate of change. This data is particularly helpful in predicting future needs. By calculating the rate of usage change during a typical busy period, such as quarterly product releases or the first semester of a new academic year, you can gradually arrive at metrics that will allow you to predict storage needs with some confidence.
I/O local usage. Monitoring this value will let you see when a particular storage device or array is starting to become fully saturated. If failures occur, comparing the timing with low-level I/O statistics can be invaluable in tracking down the problem.
Network local interface. If a storage solution begins to be slow to respond, comparing its local I/O metrics with the network interface metrics and network bandwidth used provides a clue as to where the scaling failure may be occurring.
Networking bandwidth usage: Comparing the overall network statistics with local interface items, such as network fragmentation and reassembly, can provide valuable clues toward optimizing performance. It is usually valuable to specifically monitor storage-to-server networks and aggregate the data in such a way as to make it viewable easily outside the main network statistics area.

### Notes:

<!-- Slide number: 30 -->
# Monitoring the Storage Items
File service operations. Providing storage services via a protocol such as NFS or CIFS requires monitoring the service-level statistics as well.
Lack of usage. When a popular file system has not processed any file service operations recently, it often indicates some other problem, such as an outage between the file server and the clients.
Individual resource usage. This item can be a blessing or a slippery slope, depending on the culture of your organization. If customer groups self police their resources, it is almost mandatoryUsing root for disk-usage discovery is a common reason cited why engineers and group leads “need” root access on shared server

### Notes:

<!-- Slide number: 31 -->
# Performance
The primary rule is to measure performance before attempting optimization. This involves using operating system tools to collect data such as disk activity and read/write percentages. Optimization should be based on observed data rather than guesswork.
Opting for blind guessing, where optimization techniques are applied without proper measurement, is discouraged as it often leads to wasted time and ineffective solutions.
Monitoring disk activity during peak load times provides valuable insights into system performance. This observation helps in identifying bottlenecks and areas for improvement.

### Notes:

<!-- Slide number: 32 -->
# RAID and Performance
RAID 0 offers increased read and write performance by distributing operations over multiple disks simultaneously. However, it lacks reliability as any disk failure results in data loss for the entire RAID set.
RAID 1 provides increased read performance by spreading reads across mirrored disks. Write performance is limited by the slowest disk in the mirrored set.
RAID 3 recommended for sequential reads, making it suitable for large graphics files, streaming media, and video applications, especially those with infrequent changes.
RAID 4 and RAID 5 enhance read performance through parallel disk reads. However, write performance suffers as all disks are involved in write operations, including writing to the parity disk in RAID 4 and distributing parity information across disks in RAID 5.
RAID 10 combines features of RAID 0 and RAID 1, offering increased read and write performance without sacrificing reliability. Read performance is further improved due to mirrored disks, but write performance depends on the slowest mirror disk's write speed.

### Notes:

<!-- Slide number: 33 -->
# NASs and Performance
NAS allows system administrators (SAs) to separate file service workload from other servers, facilitating consolidation of customer data onto a smaller number of large servers. This isolation simplifies management and improves efficiency.
NAS enables the consolidation of customer data onto a few large servers rather than distributing it across the network. This consolidation streamlines management tasks such as backup, usage monitoring, and security policy enforcement.
By moving file-sharing services to NAS boxes, the workload on servers shared between departments or user groups is significantly reduced. This results in improved server performance for customers accessing file-sharing services.
While file-sharing overhead is not completely eliminated, as servers will still run client protocols to access NAS storage, the overall benefits of reduced workload and improved performance outweigh the overhead.

### Notes:

<!-- Slide number: 34 -->
# SANs and Performance
SANs facilitate moving file traffic off the main network, allowing for network tuning to meet specific file service requirements such as low latency and high speed.
Isolation of SANs from other networks provides a security advantage.
Manual server configurations were required, but the performance benefits justified the effort.
SANs have encouraged exploration into alternative storage networking methods.
Fibre Channel (FC) and iSCSI encapsulate SCSI commands over networks, extending SCSI bus functionality.
ATA over Ethernet (AoE) achieves similar goals for ATA-based disks.
Advances in high-speed networking and affordable equipment enable responsive network protocol encapsulations, leading to increased use of layered network storage protocols in the future.
SANs are not limited to single facilities or data centers; they can span multiple data centers at different sites using high-speed networking technologies like ATM or SONET.

### Notes:

<!-- Slide number: 35 -->
# Common Problems: Complexities of modern storage systems1-Physical Infrastructure
Modern storage solutions often incorporate a significant amount of equipment into a small space compared to older systems, leading to higher power and cooling demands.
Many machine rooms and data centers were designed for older systems, resulting in power and cooling capacities that may be insufficient for modern storage stacks.
Mysterious failures, such as array corruption or data scrambling, can sometimes be traced back to temperature or power issues.
Checking the stability of power infrastructure is recommended when experiencing such failures, as unstable power can affect storage reliability.
Including power readings in storage monitoring can help diagnose and prevent issues related to power instability.
Wattage monitors that record real power usage are useful for evaluating the power requirements of storage units.
Drives often consume more power during startup, and multiple drives starting simultaneously can strain power distribution units (PDUs) and cause faults in other equipment.

<!-- Slide number: 36 -->
# Timeouts
Heavily optimized systems, focused on speed rather than robustness, can be particularly sensitive to timeouts.
Changes in network configuration, even seemingly minor ones like adding an extra router hop, can lead to timeouts, especially under heavy load. These timeouts can trigger network stack issues in NAS devices.
Timeout problems may also occur at the client end.
 For instance, in a scenario where a journaling file system is served over the network from a heavily loaded shared server, timeouts in the client's network stack can lead to lost writes. This can result in mismatched files and potential application crashes.

### Notes:

<!-- Slide number: 37 -->
# Saturation
Saturation of the data transfer path can lead to mysterious delays, intermittent slow responses, and timeouts, exacerbating problems in the storage system.
It's essential to differentiate between the theoretical potential and the probable usage speeds of the storage system during capacity planning.
Confusing the speed of the fastest component with the overall device speed is a common problem, particularly with inexpensive or poorly implemented storage devices.
Examples include burst I/O speed versus sustained I/O speeds, bus speed of the chassis, shared backplane speed, controller/HBA speed, memory speed of caching/pipelining memory, and network speed.
Performance expectations should be based on benchmarking the storage unit under realistic load conditions, rather than relying solely on theoretical figures.
Running a storage system near saturation increases the likelihood of unplanned interactions between hardware and software components.
Multiple layers performing in-layer caching, buffering, and pipelining can lead to boundary conditions such as overflowing buffers and updating caches before writing contents.

### Notes:

<!-- Slide number: 38 -->
# The Icing1- Optimizing RAID Usage by Applications
Different RAID levels offer varying levels of performance and reliability, allowing for customization based on application requirements.
Striping in modern RAID systems is typically done at the block level.
Optimizing performance involves matching the stripe size to the data block size used by the application.
RAID systems can be tailored for specific applications by optimizing stripe size to match data block sizes, resulting in improved performance and reliability, especially in scenarios like database storage and web servers.
Dedicated partitions, such as those used by Oracle databases, benefit from tuning the block size to match the storage stripe block size, or vice versa.
This tuning can result in significant performance improvements, particularly when considering block-level parity operations and the size of the array.

<!-- Slide number: 39 -->
# 2-Streamlining the Write Path
Some applications face performance problems due to simultaneous heavy writes to independent data streams, such as when two processes are writing large amounts of data to the same disk.
By moving the write-intensive portion, such as log files or transaction logs, to a different disk, overall system performance improves.
Similar problems and solutions apply to databases with transaction logs, software build processes.
Depending on the application, write streams can be directed to disks of varying quality. For example, output files from compilation processes might be stored on RAM disks or fast local drives for quick access.
In databases, frequently updated table indices or views can be stored on a fast but less reliable disk array, while the table data is stored on a reliable but slower RAID array.
Subdividing the fast array and including spare drives allows for minimal downtime and quick recovery in case of drive failure, as only a portion of the dynamic data needs regeneration and rewriting.

### Notes:

<!-- Slide number: 40 -->
# 3-Storage Limits: Disk Access Density Gap
Modern disks offer astounding storage capacity, but performance improvements are not keeping pace.
Improvements in surface technology are increasing disk sizes annually by 40% to 60%, while drive performance is growing by only 10% to 20%.
The gap between storage capacity and data access speed is widening, known as disk access density (DAD), measured in I/O operations per second per gigabyte of capacity.
DAD is crucial in choosing storage for specific applications, especially those that are highly I/O intensive, particularly on writes.
Many disk buyers prioritize pure capacity over performance, ignoring DAD, which is essential for optimal performance in certain applications.
Allocating storage servers to specific applications based on performance needs is vital for achieving optimal performance.
Purchasing smaller disks can often result in better performance compared to a single large disk.
For applications with high I/O demands, structuring databases or filesystems to utilize many smaller, higher-throughput drives can enhance performance.
Supporting customers with intensive I/O and high-capacity storage needs requires close examination of file system performance and clever solutions to meet their requirements.

### Notes:

<!-- Slide number: 41 -->
# CDP
CDP enables rolling forward and backward in time by replaying or undoing changes.
In the event of data loss, the last backup can be restored, and changes can be replayed from the CDP log to the desired moment.
CDP logs may be stored on remote machines or in separate buildings for enhanced data protection.
CDP is increasingly used not only for data protection but also for service protection.
Many implementations include multiple servers running applications tied to the protected data.
CDP solutions involve both software and hardware components.
Vendor offerings often include management software and professional services to automate the process.
Some large hardware vendors offer CDP solutions bundled with their hardware and software, supporting third-party applications like database transaction processing.
CDP is utilized to minimize recovery time and reduce the likelihood of data loss.
It's typically expensive to implement reliably, so sites require compelling reasons such as regulatory compliance or preventing revenue losses/liabilities from outages.
CDP is commonly used in industries where data is extremely critical, such as finance, or where data changes occur at a high rate.
# 🚢 Cargo Management System

## 📌 Project Overview

The **Cargo Management System** is a menu-driven application developed using C programming to manage cargo containers and shipment operations.

The system provides functionalities such as container registration, searching, updating, deletion, loading management, priority cargo processing, shipment record maintenance, and shortest route calculation.

It demonstrates the practical application of fundamental data structures and algorithms in solving a real-world cargo management problem.

## 🎯 Project Objectives

- To develop a system for managing cargo container information.
- To implement different data structures for handling loading and shipment operations.
- To manage cargo loading using FIFO principles.
- To process priority cargo based on priority levels.
- To calculate the shortest routes between ports using graph algorithms.
- To understand the practical applications of data structures in real-world scenarios.

## ✨ Key Features

### 1. Container Management
- Register new cargo containers.
- Search containers using their IDs.
- Update container destination details.
- Delete registered containers.
- Display all registered containers.

### 2. Loading Queue Management
- Add registered containers to the loading queue.
- Process containers using the FIFO (First In, First Out) principle.

### 3. Priority Cargo Management
- Add cargo with different priority levels:
  - 1 – High
  - 2 – Medium
  - 3 – Low
- Process cargo according to priority order.

### 4. Shortest Route Calculation
- Represents ports using a graph.
- Calculates shortest distances from Port 0.
- Uses Dijkstra's shortest path algorithm.
- Displays the shortest distance and corresponding path to each port.

### 5. Shipment Records
- Maintains processed shipment records.
- Displays previously processed container IDs.

## 🧠 Data Structures and Algorithms Used

| Data Structure / Algorithm | Application |
|---|---|
| Singly Linked List | Container registration and management |
| Queue | FIFO cargo loading operations |
| Stack | Maintaining shipment records |
| Priority Queue (sorted linked list) | Priority cargo processing |
| Graph (Adjacency Matrix) | Representing connections between ports |
| Dijkstra's Algorithm | Finding shortest routes |

## 🛠️ Technologies Used

- **Programming Language:** C
- **Libraries:** `stdio.h`, `stdlib.h`, `string.h`
- **Concepts:** Data Structures and Algorithms
- **Memory Management:** Dynamic Memory Allocation (`malloc()` and `free()`)
- **IDE:** Dev-C++ / GCC-compatible environment

## 📂 Project Structure

```text
Cargo-Management-System/
│
├── Cargo_Management_System_Project.c
│
├── Output_screenshots/
│   ├── container_registration.png
│   ├── loading_queue.png
│   ├── priority_cargo.png
│   └── shortest_route.png
│
└── README.md
```

*Note: The screenshot filenames above are examples. Replace them with your actual filenames.*

## ⚙️ How the System Works

1. The program displays a menu containing different cargo management operations.
2. The user selects an operation.
3. Container information is registered and stored using a linked list.
4. Containers can be searched, updated, deleted, or displayed.
5. Selected containers are added to a loading queue.
6. Loading operations follow the FIFO principle.
7. Priority cargo is arranged according to priority levels.
8. Dijkstra's algorithm calculates shortest routes between ports.
9. Processed shipment records are maintained using a stack.
10. The program continues until the user selects the exit option.

## ▶️ How to Run the Project

### 1. Clone the Repository

```bash
git clone https://github.com/SochanaPudi/Cargo_Managegment_System
```

### 2. Navigate to the Project Folder

```bash
cd Cargo-Management-System
```

### 3. Compile the Program

Make sure GCC is installed on your system.

```bash
gcc Cargo_Management_System_Project.c -o cargo_management
```

### 4. Execute the Program

**Windows:**

```bash
cargo_management.exe
```

**Linux / macOS:**

```bash
./cargo_management
```

## 📸 Output Screenshots

The `Output_screenshots` folder contains sample outputs demonstrating the different operations of the Cargo Management System.

## 🚀 Future Enhancements

- Implement permanent data storage using file handling.
- Add input validation and error handling.
- Prevent duplicate container registration.
- Support dynamic port and route creation.
- Develop a graphical user interface.
- Generate detailed shipment reports.

## 📚 Learning Outcomes

Through this project, I gained practical experience in:

- Implementing linked lists, queues, stacks, and priority queues.
- Understanding graph representation using adjacency matrices.
- Applying Dijkstra's shortest path algorithm.
- Managing dynamic memory allocation in C.
- Combining multiple data structures in a single application.
- Developing menu-driven applications.
- Improving logical thinking and problem-solving skills.

## 🎓 Academic Information

- **Project Name:** Cargo Management System
- **Project Type:** Academic Project
- **Course Area:** Data Structures
- **Semester:** B.Tech First Year – Semester II
- **Programming Language:** C
- **Project Status:** Completed

## 👩‍💻 Author

**Sochana Pudi**

B.Tech – Computer Science and Information Technology

---

⭐ Thank you for visiting this repository!

*Developed as an academic project to explore the practical applications of data structures and algorithms in cargo management.*

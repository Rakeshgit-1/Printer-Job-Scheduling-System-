# Printer Job Scheduling System (Normal Queue)

## 📌 Project Overview

The Printer Job Scheduling System is a menu-driven C program that manages print jobs using the **Normal Queue (FIFO)** data structure.

It stores print job details such as Job ID, File Name, and Number of Pages. Jobs are processed in the order they are added.

## 🎯 Objectives

- To understand the working of a Queue data structure.
- To implement the FIFO (First In, First Out) principle.
- To perform basic queue operations.
- To manage printer jobs efficiently using C programming.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Data Structure:** Normal Queue
- **Memory Management:** Dynamic Memory Allocation (`malloc` and `free`)
- **IDE:** Visual Studio Code

## ✨ Features

1. Add a new print job.
2. Display all pending print jobs.
3. View the next print job.
4. Process a print job.
5. Cancel a print job.
6. Count pending print jobs.
7. Exit the program.

## 📂 Project Structure

```text
PRINTER JOB MANAGEMENT SYSTEM/
│
├── main.c
└── README.md
```

## ⚙️ Queue Operations

- **Enqueue:** Adds a new print job to the rear of the queue.
- **Dequeue:** Processes and removes the front print job.
- **Display:** Shows all pending print jobs.
- **Peek:** Displays the next job to be processed.
- **Cancel:** Removes a selected print job.
- **Count:** Displays the total number of pending jobs.

## 🚀 How to Run

1. Open the project in VS Code.
2. Open the terminal.
3. Compile the program:

```bash
gcc main.c -o main
```

4. Run the program:

```bash
./main
```

5. Enter the queue capacity and use the menu options.

## 🔄 Working Principle

The system follows the FIFO (First In, First Out) principle.

The print job added first will be processed first. The front pointer represents the first job, while the rear pointer represents the last job.

## ⚠️ Limitation

This project uses a Linear Queue. Once the rear pointer reaches the last position, new jobs cannot be added even if some earlier positions become empty.

A Circular Queue can overcome this limitation.

## 📚 Learning Outcomes

- Understanding Queue data structure.
- Implementing FIFO operations.
- Using structures in C.
- Understanding pointers.
- Using dynamic memory allocation.
- Developing a menu-driven application.

## 👨‍💻 Author

**Name:** Rakesh Bhoi  
**Course:** B.Tech (Computer Science and Engineering)  
**College:** Arya College of Engineering, Jaipur

## 📝 Conclusion

The Printer Job Scheduling System demonstrates the practical implementation of a Normal Queue in C. It helps in understanding how print jobs can be managed and processed in FIFO order.
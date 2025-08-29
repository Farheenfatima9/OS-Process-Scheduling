# OS Process Scheduling with GUI

This project implements **CPU Process Scheduling Algorithms** with a graphical interface.  
The goal is to demonstrate how **Preemptive** and **Non-Preemptive** scheduling techniques work, ensuring the CPU is efficiently utilized and does not enter an idle state.

---

## 📌 Abstract
Process Scheduling is a fundamental part of multiprogramming operating systems. It decides which process will run on the CPU when multiple processes are ready.  
This project explores various scheduling algorithms and provides a **user-friendly GUI** for better understanding and visualization.

---

## ⚡ Features
- Implements both **Preemptive** and **Non-Preemptive** scheduling algorithms.  
- Interactive **GUI-based application** (no need to run commands).  
- User can:
  - Select scheduling type (Preemptive / Non-Preemptive)  
  - Enter process details (Process Name, Arrival Time, Burst Time, Priority)  
  - Choose an algorithm  
  - View the scheduling results instantly  
- Options to **restart** or **end program** from the GUI.  

---

## 🧮 Scheduling Algorithms Implemented

### Non-Preemptive Scheduling
- **First Come First Serve (FCFS)**
- **Shortest Job First (SJF)**
- **Non-Preemptive Priority**

### Preemptive Scheduling
- **Shortest Remaining Time First (SRTF)**
- **Preemptive Priority**
- **Round Robin (RR)**

---

## 🖥️ Workflow
1. **Welcome Panel** → Start the program.  
2. **Choose Scheduling Type** → Preemptive or Non-Preemptive.  
3. **Enter Process Details** → Process Name, Priority, Burst Time, Arrival Time.  
4. **Select Algorithm** → Based on the chosen type.  
5. **Output Panel** → Displays results of scheduling.  
6. **Navigation** → Choose **Back** (restart) or **End Program**.  

---

## 🔧 Technologies Used
- **Programming Language**: C++  
- **GUI Framework**: Windows Forms (C++)
- **IDE**: Visual Studio  

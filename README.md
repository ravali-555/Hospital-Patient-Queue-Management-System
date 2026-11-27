# 🏥 Hospital Patient Queue Management System

## 📌 Project Overview

The Hospital Patient Queue Management System is a C programming project designed to manage patient records and organize the treatment queue based on medical priority.

The system automatically arranges patients according to three priority levels: Emergency, Serious, and Normal. Patients with the same priority are served in their original registration order.

## 🚨 Priority Levels

| Priority | Category |
|---|---|
| 1 | Emergency |
| 2 | Serious |
| 3 | Normal |

## ✨ Features

- Accept multiple patient records.
- Store Patient ID, Name, Age, and Priority.
- Automatically sort patients based on priority.
- Give emergency patients the highest priority.
- Maintain registration order for patients with equal priority.
- Display the final patient queue.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Concepts Used:**
  - Structures (`struct`)
  - Array of Structures
  - Loops
  - Conditional Statements
  - Bubble Sort
  - Structure Swapping

## ⚙️ How to Compile and Run

### Step 1: Compile the program

```bash
gcc patient.c -o patient
```

### Step 2: Run the program

```bash
./patient
```

## 💻 Sample Input

```text
5
101 Ravi 45 3
102 Sita 30 1
103 Kumar 55 2
104 Priya 25 1
105 Arun 60 3
```

## 📤 Expected Output

```text
----- HOSPITAL PATIENT QUEUE -----

Patient ID: 102
Name: Sita
Age: 30
Priority: 1 (Emergency)

Patient ID: 104
Name: Priya
Age: 25
Priority: 1 (Emergency)

Patient ID: 103
Name: Kumar
Age: 55
Priority: 2 (Serious)

Patient ID: 101
Name: Ravi
Age: 45
Priority: 3 (Normal)

Patient ID: 105
Name: Arun
Age: 60
Priority: 3 (Normal)
```

## 🧠 Sorting Logic

The project uses **Bubble Sort** to arrange patients in ascending order of priority.

- Priority 1 patients are displayed first.
- Priority 2 patients are displayed next.
- Priority 3 patients are displayed last.
- Patients with equal priority retain their original registration order.

**Time Complexity:** O(n²)

## 🎯 Learning Outcomes

Through this project, I practised:

- Working with structures in C.
- Managing multiple records using arrays.
- Implementing Bubble Sort.
- Swapping complete structure records.
- Solving a real-world problem using C programming.

## 👩‍💻 Author

**Ravali**

GitHub: [ravali-555](https://github.com/ravali-555)

---

⭐ If you find this project useful, feel free to explore the repository!

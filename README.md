# Library-Management-System
This is my 4th project
# 📚 Library Management System (C++)

A simple **Library Management System** developed in **C++** using **Object-Oriented Programming (OOP)** concepts and **File Handling**.

This project allows users to manage library books by adding, searching, updating, deleting, issuing, and returning books. The data is permanently stored using text files.

---

## 🚀 Features

- ➕ Add New Book
- 📖 Display All Books
- 🔍 Search Book by ID
- ✏️ Update Book Details
- ❌ Delete Book
- 📕 Issue Book
- 📗 Return Book
- 💾 Save Data to File
- 📂 Load Data from File
- ✅ Prevent Duplicate Book IDs
- 📦 Automatic Availability Management

---

## 🛠 Technologies Used

- C++
- Object-Oriented Programming (OOP)
- STL Vector
- File Handling (`fstream`)
- Visual Studio Code

---

## 📂 Project Structure

```
LibraryManagementSystem/
│
├── main.cpp
├── books.txt
└── README.md
```

---

## 📚 Concepts Used

### OOP Concepts
- Classes
- Objects
- Constructors
- Encapsulation
- Member Functions

### C++ Features
- Vectors
- Strings
- Loops
- Functions
- Conditional Statements

### File Handling
- ifstream
- ofstream
- Reading Data
- Writing Data
- Data Persistence

---

## ⚙️ How It Works

### Add Book
The user enters:

- Book ID
- Title
- Author
- Publisher
- Pages
- Price
- Quantity

The system checks if the Book ID already exists before adding the book.

---

### Display Books

Displays complete information of every stored book.

---

### Search Book

Searches a book using its unique Book ID.

---

### Update Book

Updates all details of an existing book.

---

### Delete Book

Deletes a book permanently from the library.

---

### Issue Book

- Reduces quantity.
- Automatically marks the book unavailable when quantity becomes zero.

---

### Return Book

- Increases quantity.
- Automatically marks the book available.

---

### Save to File

Stores all book records inside **books.txt**.

---

### Load from File

Loads all previously saved records when the program starts.

---

## 📸 Sample Menu

```
----------------------------
Library Management System
----------------------------

1. Add Book
2. Display Books
3. Search Book
4. Update Book
5. Delete Book
6. Issue Book
7. Return Book
8. Save to File
9. Load from File
10. Exit
```

---

## 💡 Future Improvements

- Member Management
- Fine Calculation
- Book Categories
- Login System
- Admin Panel
- Due Date Management
- Binary File Handling
- File Encryption
- Search by Title or Author
- Sorting Books

---

## ▶️ How to Run

Compile:

```bash
g++ main.cpp -o library
```

Run:

```bash
./library
```

or

```bash
library.exe
```

---

## 👨‍💻 Author

**Muhammad Duryab Bakht**

BS Software Engineering

Government College University Faisalabad (GCUF)

GitHub:
https://github.com/MuhammadDuryabBakht

LinkedIn:
https://www.linkedin.com/in/muhammad-duryab-bakht

---

⭐ If you found this project helpful, consider giving it a star on GitHub.
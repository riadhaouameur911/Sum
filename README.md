# Sum - C Programming with Docker

A simple C programming project demonstrating three different approaches to calculate the sum of integers from **1 to n**, using Docker as the development and execution environment.

## 🚀 Features

- **Recursive Method:** Calculates the sum using recursion.
- **Formula Method:** Uses the mathematical formula `n * (n + 1) / 2`.
- **Iterative Method:** Uses a `for` loop to calculate the sum.

## 🛠️ Technologies

- C Programming Language
- GCC Compiler
- Docker

## 📂 Project Structure

```text
Sum/
├── Dockerfile
├── main.c
└── README.md
```

## ⚙️ Getting Started

### 1. Clone the repository

```bash
git clone https://github.com/riadhaouameur911/Sum.git
cd Sum
```

### 2. Build the Docker image

```bash
docker build -t c-sum .
```

### 3. Run the application

```bash
docker run --rm c-sum
```

## 🧮 Algorithms

| Method | Time Complexity | Space Complexity |
|---|---|---|
| Recursive | O(n) | O(n) |
| Formula | O(1) | O(1) |
| Iterative | O(n) | O(1) |

## 👨‍💻 Author

**Riadh Aouameur**

GitHub: [@riadhaouameur911](https://github.com/riadhaouameur911)

---

⭐ If you find this project useful, consider giving it a star!

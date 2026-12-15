# ⛓️ HashTable — Separate Chaining

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:8E44AD,50:EF93C4,100:FF69B4&height=200&section=header&text=SEPARATE%20CHAINING&fontSize=38&fontColor=ffffff&animation=fadeIn&fontAlignY=38&desc=Understanding%20Collision%20Resolution%20in%20Hash%20Tables&descAlignY=60&descSize=15" width="100%"/>

<img src="https://readme-typing-svg.demolab.com?font=Fira+Code&size=22&duration=2500&pause=800&color=EF93C4&center=true&vCenter=true&width=750&lines=One+Hash+Table.;Multiple+Collisions.;Connected+Through+Linked+Lists.;Efficient+Data+Organization." />

<br/>

![C++](https://img.shields.io/badge/Language-C%2B%2B-9B59B6?style=for-the-badge&logo=cplusplus&logoColor=white)
![Data Structures](https://img.shields.io/badge/Concept-Data_Structures-EF93C4?style=for-the-badge)
![Hashing](https://img.shields.io/badge/Technique-Separate_Chaining-FF69B4?style=for-the-badge)

**A practical implementation of Hash Tables using Linked Lists to resolve collisions.**

</div>

---

## 🌸 About the Project

**HashTable — Separate Chaining** is a Data Structures implementation that explores how Hash Tables manage data and resolve collisions using the Separate Chaining technique.

A Hash Table uses a hash function to convert a key into an array index. However, different keys can sometimes produce the same index. This situation is called a **collision**.

Separate Chaining solves this problem by maintaining a linked list at each bucket of the hash table.

Instead of overwriting existing values, colliding elements are connected and stored within the same bucket.

This project focuses on understanding the internal working of hashing, linked list integration, collision resolution and efficient data retrieval through practical implementation.

## 🎬 How It Works

### Understanding Separate Chaining

Imagine a hash table with 5 buckets and the hash function:

```cpp
index = key % tableSize;
```

Consider inserting the following keys:

`10, 15, 20, 7, 12`

The resulting structure would look like this:

```text
                 HASH TABLE
              ┌──────────────┐
         0    │ 10 → 15 → 20 │ → NULL
              ├──────────────┤
         1    │              │ → NULL
              ├──────────────┤
         2    │ 7 → 12       │ → NULL
              ├──────────────┤
         3    │              │ → NULL
              ├──────────────┤
         4    │              │ → NULL
              └──────────────┘
```

**What happens here?**

- 10, 15 and 20 produce the same index (0).
- 7 and 12 produce the same index (2).
- Each bucket maintains a linked list.
- Multiple keys can exist at the same index without replacing one another.

## ⚙️ Core Operations

| Operation | How it works |
|---|---|
| Insertion | Calculates the hash index and adds a node to its linked list. |
| Searching | Calculates the index and searches the corresponding chain. |
| Deletion | Finds the required node and removes it from the chain. |
| Display | Traverses buckets and displays their linked-list contents. |

*The exact operations depend on the functionality implemented in the source code.*

## 🧮 Hash Function

The hash function determines where a key should be stored.

```cpp
index = key % tableSize;
```

Example:

```text
Key        = 25
Table Size = 5

Hash Index = 25 % 5
           = 0
```

Therefore, key 25 belongs to bucket 0.

## 📊 Time and Space Complexity

| Operation | Average Case | Worst Case |
|---|---:|---:|
| Insertion | O(1)* | O(n) |
| Searching | O(1) | O(n) |
| Deletion | O(1) | O(n) |

\*Average insertion assumes insertion at the head of the chain or another constant-time insertion strategy, with a suitable hash function and controlled load factor.

**Space Complexity:** O(n + m), where n is the number of stored elements and m is the number of buckets.

## 🌍 Real-World Applications

Separate Chaining is not just a classroom concept. It represents a practical collision-resolution strategy used in hash-based data structures.

### 1. Database Management Systems

Hash-based indexing can help locate records using keys instead of scanning every record sequentially. Hash indexes and their collision-handling strategies depend on the database implementation.

### 2. Programming Language Compilers

Compilers use symbol tables to manage identifiers such as variable names, functions and their associated information. Hash tables are one common way of implementing these tables.

### 3. Caching Systems

Hash-based lookup allows applications to locate cached information using keys, helping avoid repeatedly performing expensive operations.

### 4. Dictionaries and Sets

Programming language collections such as dictionaries, maps and sets commonly use hash-based lookup internally. Collision handling depends on the implementation.

### 5. Web Applications

Hash-based structures can help manage session identifiers, lookup tables and frequently accessed application data.

### 6. Memory and Resource Management

Hash-based lookup structures can organize and retrieve information associated with resources, objects and identifiers.

> **Important:** These are applications of hash-based data structures. Not every database, cache, compiler or programming language uses Separate Chaining specifically; some use open addressing or other collision-resolution techniques.

## 💡 Why Is Separate Chaining Useful?

- **Collision Management:** Multiple keys can share the same bucket without losing data.
- **Dynamic Storage:** Linked lists can grow as more colliding elements are inserted.
- **Deletion:** Individual nodes can be removed without shifting other elements.
- **Flexible Structure:** The chain can accommodate varying numbers of elements.
- **Conceptual Simplicity:** Combines arrays, hashing and linked lists into one structure.

## ⚖️ Advantages and Limitations

| Advantages | Limitations |
|---|---|
| Handles collisions effectively | Requires additional memory for pointers |
| Supports easy deletion | Long chains can slow down searching |
| Flexible linked-list structure | Performance depends on hash distribution |
| Average-case efficient lookup | Worst-case lookup can become O(n) |

## 🛠️ Technology Stack

- **Programming Language:** C++
- **Core Concept:** Hash Tables
- **Collision Resolution:** Separate Chaining
- **Data Structure:** Linked Lists
- **Fundamentals:** Hash Functions, Pointers and Dynamic Memory Allocation

## 📂 Project Structure

```text
HashTable-Separate-Chaining/
│
├── source files
├── header files
└── README.md
```

The actual filenames and organization should reflect the uploaded implementation.

## 🎓 What I Learned

Through this implementation, I explored:

- How hash functions map keys to array indexes.
- Why collisions occur in hash tables.
- How linked lists help resolve collisions.
- How insertion, searching and deletion work in chained buckets.
- How hashing improves data retrieval.
- How theoretical data structure concepts connect to real-world software systems.

## 🚀 Future Enhancements

- Interactive hash table visualization.
- Animated insertion and collision demonstrations.
- Dynamic resizing and rehashing.
- Load factor analysis.
- Performance comparison with Linear Probing and Quadratic Probing.

---

## 👩‍💻 Author

<div align="center">

<img src="https://readme-typing-svg.demolab.com?font=Fira+Code&size=22&duration=3000&pause=1000&color=EF93C4&center=true&vCenter=true&width=500&lines=Designed+and+Implemented+by;Hansika+B.+M" />

### Hansika B. M

**Computer Science and Engineering Student**

Interested in Data Structures, Problem Solving and Software Development.

[![GitHub](https://img.shields.io/badge/GitHub-Hansikamanikandan-181717?style=for-the-badge&logo=github)](https://github.com/Hansikamanikandan)
[![Email](https://img.shields.io/badge/Email-Contact_Me-EF93C4?style=for-the-badge&logo=gmail&logoColor=white)](mailto:YOUR_EMAIL@example.com)

📧 **Email:** YOUR_EMAIL@example.com

</div>

---

<div align="center">

### 💗 Every collision creates a connection.

**Learn • Implement • Understand • Improve**

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:8E44AD,50:EF93C4,100:FF69B4&height=120&section=footer" width="100%"/>

</div>

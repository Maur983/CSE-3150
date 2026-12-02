Certainly! Here's your README content converted to Markdown format:

---

# Programming Practices

## 1. Practicing Constructors: `ECPointerString.cpp`

Now we continue the implementation of `ECStringPtr` class. We will finish the `Duplicate()` method implementation. Our focus here is the move constructor.

## 2. `ECTime.h/cpp`

This exercise lets you practice operator overloading. You need to implement a time class, which contains hour, minute, and second. The constructor of this time class takes hour/minute/second as parameters. There is also a `GetTime` method for getting the time. The most important method is `operator+`, which returns the sum of two time objects.

> **Note:** Second and minute range from 0 to 59, while there is no limit on hours.

## 3. Class and STL Container: `ECAccounts.h/cpp`

Implement a simple bank account class that has an account number and account holder's name. Then you'll need to store accounts in some container. Assume account numbers are distinct.

## 4. Inheritance and Virtual in `ECShapes.cpp`

Open `ECShapes.cpp`. There is a simple class hierarchy: `Shape`, `Rectangle`, and `Square`. The single interface function is `CalcArea()`.

- **(i)** First, implement the simple class hierarchy.
- **(ii)** Then try to make it more generic using templates.

## 5. `ECOverrideTest.cpp`

Experiment with code for overriding. Try to change the provided code to perform overriding correctly.

- **Question:** Where to place `virtual`: base class or subclass if you just want to have ONE virtual?
- **Question:** Does parameter matter?
- **Question:** Does return value matter?

## 6. Memory Deallocation

Continue from the previous code. Experiment with memory deallocation. We will add destructors (with some print statements) to see if objects are being deallocated properly.

## 7. Rooted Binary Tree: `ECRBT.h/cpp` (Optional)

In this exercise, implement a rooted binary tree. Each node has an integer id. A node is either a leaf or has two child nodes.

There are two classes: the tree node class and the tree class. For the node class, you need to implement basic functions like the constructor and destructor. You also need to implement methods for setting up the node, and getting the number of leaf nodes below the node.
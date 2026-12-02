# Practice of Object Orientation in C++

## Table of Contents

- [Practice of Object Orientation in C++](#practice-of-object-orientation-in-c)
  - [Table of Contents](#table-of-contents)
    - [1. Inheritance-based Design for Window  `window1.cpp`](#1-inheritance-based-design-for-window--window1cpp)
    - [2. Composition-based Design for Window](#2-composition-based-design-for-window)
    - [3. Light Bulb Client and Server Design](#3-light-bulb-client-and-server-design)
    - [4. Inheritance-based Design for Light Bulb](#4-inheritance-based-design-for-light-bulb)
    - [5. Composition-based Design for Light Bulb](#5-composition-based-design-for-light-bulb)
    - [6. Modeling Motor Vehicles](#6-modeling-motor-vehicles)
      - [Classes and Methods Needed](#classes-and-methods-needed)

---

### 1. Inheritance-based Design for Window  `window1.cpp`
Suppose you need to implement a `Window` class for a graphical user interface. The Window can be rectangular. There is an existing `Shape` class. We'll use an inheritance-based design for `Window` by making it a subclass of `Shape`. For now, our primary focus is on getting the area of the window.

---

### 2. Composition-based Design for Window
Continuing from the previous section, we will now use object composition for the `Window` class. In this approach, `Window` contains a `Shape` object. This allows the `Window` to have different shapes like rectangular, circular, or any other. Different constructors will allow the creation of windows of various shapes.

---

### 3. Light Bulb Client and Server Design
Next, consider a light bulb design where the bulb can be toggled on or off. We'll start with a simple client-server approach. The `Button` class holds a reference to a `LightBulb` object to control it.

---

### 4. Inheritance-based Design for Light Bulb
Continuing from the previous section, we implement an inheritance-based design for the light bulb control. An abstract `Button` class is created, and a subclass called `LightBulbButton` is derived from it to control the light bulb.

---

### 5. Composition-based Design for Light Bulb
In this section, we use a composition-based approach for light bulb control. Here, the `Button` class contains a pointer to a `ButtonServer` object. We then create a subclass of `ButtonServer` called `LightBulbButtonServer`. This design is more flexible as a button can exist without controlling anything.

---

### 6. Modeling Motor Vehicles
In this exercise, we aim to model different types of motor vehicles like cars, trucks, and motorcycles. We consider various components and costs, as well as the types of vehicles themselves.

- **Components**
  - Engine: Three types - four-cylinder ($1000), six-cylinder ($1500), and electric ($3000).
  - Wheel: Two sizes - 17 inch ($100) and 19 inch ($150).
  - Light: One size - $50 each.

- **Types of Vehicles**
  - Car: Any engine type, four wheels, four lights. No discount and 10% sales tax.
  - Truck: Only six-cylinder engine, any number of wheels, eight lights. $1000 discount and 8% sales tax.
  - Motorcycle: Only four-cylinder engine, 17-inch wheels, two lights. $100 discount and 15% sales tax.

- **Cost Calculation**
  - The price of a vehicle is calculated as 1.5 times the cost of its components, minus any discounts, plus any applicable tax.

---

#### Classes and Methods Needed
TBD

---
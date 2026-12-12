# Array
Data structure that stores similar kind of data in contiguous block of memory.

### **Initializing an Array**

int cgpa[] = {all numerical values separated by commas inside a curly bracket};

### **Declaring an array Globally vs Locally**
- When you declare an array globally (outside of the main function), it is treated differently than a local declaration. 
- In C++ and Java, if you **define an array globally**, all of its elements are **automatically initialized to zero**.
 - Declaring an array globally allows for a larger capacity, supporting a maximum size of up to 10^7 
 compared to the 10^6 limit typically associated with local declarations

### **Indexing of an Array**

Elements has an index, which starts at 0 for the first element and goes up to N-1 for the last element, where N is the total size of the array

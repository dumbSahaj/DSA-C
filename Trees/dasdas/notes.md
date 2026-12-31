# Trees

-Based on hierarchical system  
-Collection of nodes to simulate hierarchy

-top element is called root

## Traversal
(interating thru every element once)

[View C Implementation for Traversal Function](./file.c#L3-L16)

## Insertion
(inserstion of a specific element at a position in array)

- from the index (where the new element is to be stored) move all elements to right by one

- now fill the index with the new element 

- four inputs 
    - arr elements
    - new num
    - size
    - postion (not index) 

- A function can be created where if postion not given then insert at beginning 

- In an unsorted array just swap the postion element to last and put the new element at postion that would take O(1) time complexity 
    - but this only works for unsorted array and this answer shall only be given when asked if the order didn't mattered but for array where order did mattered go for the givien approach

- worst O(n)

[View C Implementation for Insertion Function](./file.c#L17-L44)

## Deletion 

- three inputs 
    - arr elements
    - postion (not index)
    - size

- from postion - 1 start shifting till size - 1

- update size of array 


[View C Implementation for Deletion Function](./file.c#L45-L69)

# Pointers 

- pointer stores address to another variabale 

- datatype *variablethatwouldstoreaddress;
    int *p;

    this doesn't mean datatype of pointer is int p is pointing towards a vaiable with datatype int

- pointers are hexadecimal 

- \* is used for dereferencing

- & address of operator 

```
int b = 10;
int *p;
p = &b;
```

here
-    b = 10\
-    *p = 10\
-    &b = address(eg -200)\
-    p = = address(eg -200)\



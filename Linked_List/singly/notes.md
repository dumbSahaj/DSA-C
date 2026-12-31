# Linked List

### why linked list ?

for largers arrays getting space continiously is not possible or it might happend that isn't consecutive blocks in memory for array, 
for these situations we use linked list 

a linked list is a collection of pairs 
in which first element of pair can be any data type (int,string,bool..etc) amd second element has to be a pointer node to next pair

- to initialise a linked list Struct data type is used generally named node

[initialising a node with struct](./file.c#L3-L9)

                                

## Single ll linked list 

- contains a head pointer which stores first pairs add 
- last pair have null as next pointer node

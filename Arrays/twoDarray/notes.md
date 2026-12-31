# 2 Dimensional Array

### ```int arr[row][column]```

- it is mandatory to give column size but not row size
- first brackets for row, second for column

like in normal array we had formula Base + (i)*(Size of data type) 
here we use 
- ```a[i][j] = Base + (( i * n ) + j)*(Size of data type) ```   

here m*n is order of matrix and  
m no of rows  
n no of columns  
this was for row major

and for column major it is 
- ```a[i][j] = Base + (( i * m ) + j)*(Size of data type)  ```
- m here is no of rows
[View C Implementation for Insertion Function](./file.c#L4-L15)

### Row Major 
- elements are stored from left to right row by row
### Column Major 
- elements are stored up to down column by column 

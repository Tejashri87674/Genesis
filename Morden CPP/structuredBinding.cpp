/*Structured binding is a C++17 feature allows us to unpack object lie pair,tuple,arrays and classes
with public members into separate variables easily.
*/

//array
//structured binding allows us to extract elements of an array into separate variables in a single line

 #include<iostream>
// int arr[3]={10,20,30};
// int a=arr[0];
// int b=arr[1];
// int c=arr[2];

//with sturctured binding
int arr[3]={10,20,30};
auto [a,b,c]=arr;
//a gets arr[0]
//b gets arr[1]
//c gets arr[2]

/*
The array size is known at compile time

You provide exactly the same number of variables as elements
*/
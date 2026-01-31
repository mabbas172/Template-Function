#include<iostream>
using namespace std;

template <class T>
T swapping(T &a,T &b)
{
	T temp =a;
	a=b;
	b=temp;
 } 
 int main()
 {
 	int X=10;
 	int Y=12;
 	cout<<"Before swaping "<<X<<" "<<Y<<endl;
 	swapping(X,Y);
 	cout<<"After swapping "<<X <<" "<<Y<<endl;
 	cout<<"-------------------------------"<<endl;
 	
 	float E = 10.5;
 	float F=12.6;
 	cout<<"Before Swapping "<<E<<" "<<F<<endl;
 	swapping(E,F);
 	cout<<"After swapping "<<E <<" "<<F<<endl;
 	cout<<"-------------------------------"<<endl;
 	char C= 'b';
 	char D ='A';
 	cout<<"Before Swapping "<<C<<" "<<D<<endl;
 	swapping(C,D);
 	cout<<"After swapping "<<C <<" "<<D<<endl;
 	
 	cout<<"-------------------------------"<<endl;
 	
 }
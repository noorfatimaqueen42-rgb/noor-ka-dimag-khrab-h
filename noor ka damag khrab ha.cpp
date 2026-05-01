#include<iostream>
#include<fstream>
#include<cstring>
#include<iomanip>
using namespace std;
int main()
{
	 char name[29];
	 int rollno , avg ,i,r;
	 float marks[3] ,m1,m2,m3,sum;
    
    
	cout<<"enter your roll no";
	cin>>rollno;
	
	cout<<"enter your name "<<endl;
	cin>>name;
	for( i=0;i<3;i++){
	cout<<"enter your marks";
	cin>>marks[i];
}

	sum=marks[0]+marks[1]+marks[2];
	cout<<"sum is "<<sum<<endl;
	avg=sum/3;
	cout<<"avg is "<<avg;
return 0;
}


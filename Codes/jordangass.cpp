#include<iostream>
#include<iomanip> #include<math.h>
#include<stdlib.h>
#include<cmath>
#define N 3
using namespace std; int main()
{
float a[N][N+1],t,x,y,z; int i,j,k;
cout<<"Enter the elements of the augmented matrix rowwise : "<<endl;
for (i=0;i<N;i++)
for(j=0;j<N+1;j++)
cin>>a[i][j];
cout<<fixed; for(j=0;j<N;j++)
{
for(i=0;i<N;i++)
{
if(i!=j)
{
t=a[i][j]/a[j][j];
for(k=0;k<N+1;k++)
{
a[i][k]=a[i][k]-(a[j][k]*t);
}
}
}
}
cout<<"The augmented diagonal matrix is :"<<endl;
for(i=0;i<N;i++)
{
for(j=0;j<N+1;j++)
cout<<setw(9)<<setprecision(4)<<a[i][j];
cout<<endl;
}
x=a[0][3]/a[0][0];
y=a[1][3]/a[1][1];
z=a[2][3]/a[2][2];


cout<<"The solution is : "<<endl;
cout<<"x = "<<x;
cout<<"y = "<<y;
cout<<"z = "<<z;
return 0;
}


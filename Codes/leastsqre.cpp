#include <iostream>
#include<iomanip>
#include<math.h>
#include<stdlib.h>
#include<cmath>
using namespace std;
int main()
{
 int i,j,k,n;
 float   augm[3][4]={{0,0,0,0},{0,0,0,0},{0,0,0,0}};
 float t,x[5],y[5];
 float a,b,c;
 cout<<"Enter the number of data pairs :"<<endl;
 cin>>n;
 cout<<"Enter the values of x : "<<endl;
 for(i=0;i<n;i++)
 {
  cin>>x[i];
 }
 cout<<"Enter the values of y : "<<endl;
 for(i=0;i<n;i++)
 {
  cin>>y[i];
 }
 augm[0][0]=n; for(i=0;i<n;i++)
 {
 augm[0][3]+=y[i];
 augm[0][1]+=x[i];
 augm[0][2]+=pow(x[i],2);
 augm[1][2]+=x[i]*pow(x[i],2);
 augm[2][2]+=pow(x[i],2)*pow(x[i],2);
 augm[1][3]+=x[i]*y[i];
 augm[2][3]+=pow(x[i],2)*y[i];
 }
 augm[1][1]=augm[0][2];
 augm[2][1]=augm[1][2];
 augm[1][0]=augm[0][1];
 augm[2][0]=augm[0][2];
 cout<<"The augmented matrix is :"<<endl;
 for(i=0;i<3;i++)
 {
  for(j=0;j<4;j++)
 {
    cout<<setw(9)<<setprecision(4)<<augm[i][j];
 }
   cout<<endl;
 }
for(j=0;j<3;j++)
 {
   for(i=0;i<3;i++)
     {
       if(i!=j)
       {
       t=augm[i][j]/augm[j][j];
         for(k=0;k<4;k++)
         {
          augm[i][k]=augm[i][k]-(augm[j][k]*t);
         }
        }
        }
  }
  cout<<"The diagonal matrix is :"<<endl;
   for(i=0;i<3;i++)
   {
    for(j=0;j<4;j++)
      cout<<setw(9)<<setprecision(4)<<augm[i][j];
    cout<<endl;
    }
   a=augm[2][3]/augm[2][2];
   b=augm[1][3]/augm[1][1];
   c=augm[0][3]/augm[0][0];
   cout<<"a= "<<a;
   cout<<"b=  "<<b;
   cout<<"c= "<<c;
return 0;
}








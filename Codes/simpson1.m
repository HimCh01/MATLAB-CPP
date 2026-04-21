format long 
f=@(x) (sin(x) -log(x)+exp(x));
a=0.2;
b=1.4;
N=12;
h=(b-a)/N;
s3=0;
for i=3:3:N-1
    s3= s3 + f(a+i*h);
end 
sum=0;
for j=1:N-1
    sum=sum+f(a+j*h);
end 
sn3 = sum - s3;
R =((3*h)/8)*(f(a)+f(b)+ 3*sn3 +2*s3)


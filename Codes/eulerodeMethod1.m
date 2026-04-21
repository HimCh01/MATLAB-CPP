f=input('enter the function '); %right hand side 
x0=input('enter initial value of independent variable ');
y0=input('enter initial value of dependent variable ');
h=input('enter step size');
xn=input('enter the point of evaluation solution ');
n=(xn-x0)/h;
x(1)=x0;
y(1)=y0;
for i=1:n
    y(i+1)=y(i) + h*f(x(i),y(i));
    x(i+1)=x0+i*h;
    fprintf('y(%.2f)=%.4f\n',x(i+1),y(i+1))
end 

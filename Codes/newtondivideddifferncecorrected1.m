X=input('input the list of abscissa:');
Y=input('input the list of coordinates');
p0=input('enter the point of approximation');
n=length(X);
D=zeros(n,n);
D(:,1)=Y;
for j=2:n
    for i=j:n
        D(i,j)=(D(i,j-1)-D(i-1,j-1))/(X(i)-X(i-j+1));
    end 
end 
D
C=D(n,n);
for k=n-1:-1:1
    C=conv(C,poly(X(k)));
    m=length(C);
    C(m)=C(m) + D(k,k);
end 
C
A=polyval(C,p0);
fprintf('Approximate value at given data point is: %.4f\n',A);

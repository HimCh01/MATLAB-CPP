X=input('input the list of abscissa:');
Y=input('input the list of coordinates');
p0=input('enter the point of approximation');
n=length(X);
h=X(2)-X(1);
F=zeros(n,n);
F(:,1)=Y;
for j=2:n
    for i=j:n
        F(i,j)=F(i,j-1)-F(i-1,j-1);
    end 
end 
F
C=F(n,n);
for k=n-1:-1:1
    p=poly(X(1))/h;
    p(2)=p(2)-(k-1);
    C=conv(C,p)/k;
    m=length(C);
    C(m)=C(m)+F(k,k);
end 
C
A=polyval(C,p0)
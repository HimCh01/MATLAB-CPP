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
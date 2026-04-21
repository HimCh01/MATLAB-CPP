34
n=length(X);
N=F+1; %for dimenson of matrix A
A=zeros(N,N);
for i=1:N
    for j=1:N
        A(i,j)=sum(X.^(i+j-2));
    end 
end
B=zeros(N,1);
for k=1:N
    B(k)=sum((X.^(k-1)).*Y)
end 
U=A\B;
disp('desired polynomial is :')
for k=N:-1:2
    fprintf('+(%.4fx^%d)',U(k),k-1)
end 
fprintf('+(%.2f)\n',U(1)) 

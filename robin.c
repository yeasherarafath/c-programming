 #include<stdio.h>
 main()
 {
 int i,n,sum=0;
 scanf("%d",&n);
 for(i=2;i<n;i++){
 if(n%i==0){
 sum++;
 break;
 printf("prime");
 }
 }
 if(sum!=0){
 printf("not prime");}


 }

//Tower of Hanoi problem.
//Basically the output would be a road map to solve the problem in fastest way.
#include <stdio.h>
void TOH(int n,int A,int B,int C)
{
 if(n>0)
 {
     TOH(n-1,A,C,B);          // Step 1: Move n-1 disks from A → B using C
     printf("(%d,%d)\n",A,C); // Step 2: Move the nth disk from A → C
     TOH(n-1,B,A,C);          // Step 3: Move n-1 disks from B → C using A
 }
}
int main()
{
 TOH(4,1,2,3); // call for 4 disks, rods are 1=A, 2=B, 3=C
 return 0;
}

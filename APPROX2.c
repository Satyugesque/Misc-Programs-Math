#include<stdio.h>
#include<math.h>


int main()
{
float S = 0;
int n = 2;
int i = 0;
long int approximation_lim = 1000;

// for 0 < n < 5 ;
for( i = 0 ; i < approximation_lim ; i++ )
{
    //printf(" 1/%d = %f \n", i + 1 , -1.0*(pow(-1,i)) / ( i + 1));
    printf("The current value of  S = %f \n", S);
    if(S <=n && i % 2 == 0)
      S += 1.0*(pow(-1,i)) / ( i + 1);
    else if(S <= n && i%2 !=0)     
      continue;
    else if(S >=n && i % 2 != 0)
      S += 1.0*(pow(-1,i)) / ( i + 1);  
    else if(S >=n && i % 2 == 0)
      continue;
}

printf(" for n = %d , S = %f , with an approximation of %d terms \n", n , S, i);

    return 0;

}

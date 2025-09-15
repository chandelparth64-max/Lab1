// Name = parth chandel 
// roll no. = 1025060043

# include<stdio.h>
# include<math.h>


int main() {
    int r, n, t, p, result;
    printf("enter p");
    scanf("%d", &p);
    
    printf("enter r");
    scanf("%d", &r);

    printf("enter n");
    scanf("%d", &n);

    printf("enter t");
    scanf("%d", &t);

    result = pow(1 + r/n, n * t);


    printf("%d", result * p);



}


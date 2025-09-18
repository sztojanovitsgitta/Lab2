#include <stdio.h>
#include <math.h> //Why do we need this library?

int main()
{
    float a,b,c,d,x,y;
    printf("add meg az a, b, c értékét: ");
    scanf("%f,%f,%f",&a,&b,&c);
    d=(b*b)-(4*a*c);
    if (d<0){
        printf("nincs megoldás\n");
    }
    else {
        x=(-b+sqrt(d))/(2*a);
        y=(-b-sqrt(d))/(2*a);
        printf("a megoldások: %.2f,%.2f\n",x,y);
    }
    


    return 0;
}
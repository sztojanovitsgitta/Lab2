#include <stdio.h>
#include <math.h>

int main()
{
    double x,y,u,v;
    double d;
    printf("add meg az első pont koordinátáit: ");
    scanf("%lf,%lf",&x,&y);
    printf("add meg a második pont koordinátáit: ");
    scanf("%lf,%lf",&u,&v);
    d =sqrt((u-x)*(u-x)+(v-y)*(v-y));
    printf("%.2lf\n",d);

    //printf("%d,%d,%d,%d\n",x,y,u,v);
    return 0;
}
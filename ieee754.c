#include <stdio.h>
union FloatBits{
floatf;
unsigned int hex;
int main({
union FloatBits n1,n2,n3;
n1.f=5.75f;
n2.f=161.875f;
n3.f=-0.0234375f;
printf("5.75:0x%08X\n",n1.hex);
printf("161.875:0x%08X\n",n2.hex);
printf("-0.0234375:0x%08X\n",n3.hex);
return 0;
}#include <stdio.h>
union FloatBits{
float f;
unsigned int hex;
Y.
int main({
union FloatBits n1,n2,n3;
n1.f=5.75f;
n2.f=161.875f;
n3.f=-0.0234375f;
printf("5.75:0x%08X\n",n1.hex);
printf("161.875:0x%08Xin",n2.hex);
printf("-0.0234375:0x%08Xln",n3.hex);return 0;
}

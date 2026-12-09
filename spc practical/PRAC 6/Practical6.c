#include <stdio.h>
int main()
{
    short int s = -12;
    unsigned int u = 25;
    long int l = 123456L;
    long long int ll = 987654321LL;
    printf("short=%hd size=%zu\nunsigned=%u size=%zu\nlong=%ld size=%zu\nlong long=%lld size=%zu\n", s, sizeof(s), u, sizeof(u), l, sizeof(l), ll, sizeof(ll));
    return 0;
}

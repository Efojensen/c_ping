#include "ping.h"

void copy(int8 *dst, int8 * src, int16 size) {
    int16 n;
    int8 *sptr, *dptr;

    for(dptr = dst, sptr=src, n = size; n; n--)
        *dptr++ = *sptr++;

    return;
}

icmp *mkicmp(int8 type, int8 code, int8 *data, int16 size) {
    int16 n;
    icmp *p;

    if (!data || !size) {
        return (icmp *)0;
    }

    n = sizeof(icmp) + size;
    p = (icmp *)malloc($i n);

    copy($1 &p->data, data, size);
    assert(p);
    zero($1 p, n);

    p->type = type;
    p->code = code;
    p->checksum = checksum(p);
}
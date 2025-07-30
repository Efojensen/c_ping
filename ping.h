#define _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <errno.h>
#include "birchutils.h"

#define packed __attribute__((packed))

typedef unsigned char int8; //0 - 255 | 1 byte
typedef unsigned short int int16; //0 - 65,535 | 2 bytes
typedef unsigned int int32; //0 - 4 million sth | 4 bytes
typedef unsigned long long int int64;

#define $1 (int8 *)
#define $2 (int16)
#define $4 (int32)
#define $8 (int64)
#define $c (char *)
#define $i (int)

typedef enum {
    unassigned,
    echo,
    echoreply
} type;

struct s_rawicmp {
    int8 type;
    int8 code;
    int16 checksum;
    int8 data[];
} packed;

struct s_icmp{
    type kind;
    int16 size;
    int8 *data;
} packed;

typedef struct s_icmp icmp;

int main(int, char**);

void copy(int8 *, int8 *, int16);
int8 *evalicmp(icmp*);
icmp *mkicmp(type, const int8 *, int16);
void showicmp(icmp *);
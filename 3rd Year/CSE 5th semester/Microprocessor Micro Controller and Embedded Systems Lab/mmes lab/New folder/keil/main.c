#include <reg51.h>

unsigned char seg_code[10] = {
    0xC0,  // 0
    0xF9,  // 1
    0xA4,  // 2
    0xB0,  // 3
    0x99,  // 4
    0x92,  // 5
    0x82,  // 6
    0xF8,  // 7
    0x80,  // 8
    0x90   // 9
};

void delay()
{
    unsigned int i, j;

    for(i = 0; i < 500; i++)
    {
        for(j = 0; j < 100; j++);
    }
}

void main()
{
    unsigned char count;

    while(1)
    {
        for(count = 0; count < 100; count++)
        {
            P2 = seg_code[count / 10];
            P3 = seg_code[count % 10];

            delay();
        }
    }
}
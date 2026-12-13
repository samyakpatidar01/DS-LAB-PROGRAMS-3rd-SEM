// hash table
#include <stdio.h>

#define MAX 100

int hash(int key, int m)
{
    return key % m;
}

int main()
{
    int HT[MAX], m, n;
    int key, address, i;

    printf("Enter hash table size: ");
    scanf("%d", &m);


    for (i = 0; i < m; i++)
        HT[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    if (m <= 0 || m > MAX || n > m || n < 0)
    {
        printf("Invalid input!\n");
        return 0;
    }


    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        if (key < 1000 || key > 9999)
        {
            printf("Invalid key! Enter a 4-digit key.\n");
            i--;
            continue;
        }

        address = hash(key, m);


        while (HT[address] != -1)
        {
            printf("Collision at address %d\n", address);

            address = (address + 1) % m;
        }

        HT[address] = key;

        printf("Key %d inserted at address %d\n",
               key, address);
    }

    printf("\nHash Table Contents:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (HT[i] == -1)
            printf("%02d\tEMPTY\n", i);
        else
            printf("%02d\t%d\n", i, HT[i]);
    }

    return 0;
}

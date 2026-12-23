#include "func.h"

int main(void)
{
    FILE *f = fopen("numbers.txt", "r");
    int len = 0, capacity = 0;
    int *arr;
    int new_len;
    if (f == NULL)
    {
        printf("File Error");
        return -1;
    }
    arr = make_arr(f, &len, &capacity);
    new_len = work_with_arr(arr, len);
    printf("array (len = %d):\n", new_len);
    for (int i = 0; i < new_len; i++)
    {
        printf("arr[%d] = %d\n", i, arr[i]);
    }
    free(arr);
    return 0;
}

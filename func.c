#include "func.h"

int work_with_arr(int *arr, int len)
{
    int imin,imax,best_cnt, w = 0;
    int *arr1;
    int find_min = arr[0], find_ma = arr[0];
    if (len <= 0) return 0;
    for (int i = 1; i < len; i++)
    {
        if (arr[i] > find_ma) find_ma = arr[i];
        if (arr[i] < find_min) find_min = arr[i];
    }
    imin = find_min;
    imax = find_ma;
    arr1 = (int*)malloc((imax - imin + 1)*sizeof(int));
    for (int k = 0;k<imax - imin + 1;k++)
    {
        arr1[k] = 0;
    }
    for (int i = 0; i < len; i++)
    {
        arr1[arr[i] - imin]++;
    }
    best_cnt = arr1[0];
    for (int j = 1; j < imax - imin + 1; j++)
    {
        if (arr1[j] > best_cnt)
        {
            best_cnt = arr1[j];
        }
    }
    for (int i = 0; i < len; i++)
    {
        if (arr1[arr[i]-imin] != best_cnt)
        {
            arr[w] = arr[i];
            w++;
        }
    }
    free(arr1);
    return w;
}
int * make_arr(FILE *f, int *len, int *capacity)
{
    int i = 1,current, a;
    int *arr = NULL;
    *capacity = 2;
    arr = (int*)malloc((*capacity) * sizeof(int));
    if (fscanf(f, "%d", &a) != 1)
    {
        printf("type errror");
        free(arr);
        arr = NULL;
        *len = 0;
        return arr;
    }
    arr[0] = a;
    while (fscanf(f, "%d", &current) == 1)
    {
        if (i >= *capacity)
        {
            *capacity *= 2;
            arr = (int*)realloc(arr, *capacity * sizeof(int));
        }
        arr[i] = current;
        ++i;
    }
    *len = i;
    return arr;
}

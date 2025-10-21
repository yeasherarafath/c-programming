#include <stdio.h>
void combinationRec(int arr[], int data[], int start, int end,
                    int index, int r);
void Combinationprint(int arr[], int n, int r)
{

}

void combinationRec(int arr[], int data[], int start, int end,int index, int r)
{
    if (index == r)
    {
        for (int j=0; j<r; j++)
            printf("%d ", data[j]);
        printf("\n");
        return;
    }

    for (int i=start; i<=end && end-i+1 >= r-index; i++)
    {
        data[index] = arr[i];
        combinationRec(arr, data, i+1, end, index+1, r);
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int r = 3;
    int n = sizeof(arr)/sizeof(arr[0]);
    Combinationprint(arr, n, r);
    int data[r];
    combinationRec(arr, data, 0, n-1, 0, r);
}

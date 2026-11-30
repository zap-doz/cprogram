
#include <stdio.h>

struct sparse
{
    int row, col, val;
};

int main()
{
    struct sparse a[20], b[20], sum[40];
    int n1, n2, i=0, j=0, k=0;

    printf("Enter number of non-zero elements in first matrix: ");
    scanf("%d", &n1);

    printf("Enter row, column and value:\n");
    for(i=0; i<n1; i++)
        scanf("%d%d%d", &a[i].row, &a[i].col, &a[i].val);

    printf("Enter number of non-zero elements in second matrix: ");
    scanf("%d", &n2);

    printf("Enter row, column and value:\n");
    for(i=0; i<n2; i++)
        scanf("%d%d%d", &b[i].row, &b[i].col, &b[i].val);

    i=0;
    j=0;

    while(i<n1 && j<n2)
    {
        if(a[i].row == b[j].row && a[i].col == b[j].col)
        {
            sum[k].row = a[i].row;
            sum[k].col = a[i].col;
            sum[k].val = a[i].val + b[j].val;
            i++;
            j++;
            k++;
        }
        else if(a[i].row < b[j].row ||
               (a[i].row == b[j].row && a[i].col < b[j].col))
        {
            sum[k++] = a[i++];
        }
        else
        {
            sum[k++] = b[j++];
        }
    }

    while(i<n1)
        sum[k++] = a[i++];

    while(j<n2)
        sum[k++] = b[j++];

    printf("\nSum of two sparse matrices:\n");
    printf("Row\tColumn\tValue\n");

    for(i=0; i<k; i++)
        printf("%d\t%d\t%d\n", sum[i].row, sum[i].col, sum[i].val);

    return 0;
}

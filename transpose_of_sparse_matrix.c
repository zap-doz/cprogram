
#include <stdio.h>

struct sparse
{
    int row;
    int col;
    int val;
};

int main()
{
    struct sparse A[20], T[20];
    int rows, cols, terms;
    int i, j, k = 1;

    printf("Enter the no. of rows, columns and non-zero elements:\n");
    scanf("%d%d%d", &rows, &cols, &terms);

    A[0].row = rows;
    A[0].col = cols;
    A[0].val = terms;

    printf("Enter the row, column and values:\n");

    for(i = 1; i <= terms; i++)
    {
        scanf("%d%d%d", &A[i].row,
              &A[i].col, &A[i].val);
    }

    T[0].row = cols;
    T[0].col = rows;
    T[0].val = terms;

    for(i = 0; i < cols; i++)
    {
        for(j = 1; j <= terms; j++)
        {
            if(A[j].col == i)
            {
                T[k].row = A[j].col;
                T[k].col = A[j].row;
                T[k].val = A[j].val;
                k++;
            }
        }
    }

    printf("\nTranspose of sparse matrix:\n");
    printf("Row\tColumn\tValue\n");

    for(i = 0; i <= terms; i++)
    {
        printf("%d\t%d\t%d\n",
               T[i].row, T[i].col, T[i].val);
    }

    return 0;
}

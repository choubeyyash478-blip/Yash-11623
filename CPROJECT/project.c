#include <stdio.h>
int main()
{
    printf("STUDENT ATTENDANCE MANAGEMENT SYSTEM\n");
    printf("NAME-YASH CHOUBEY\n");
    printf("ERP-RU-25-11623\n");
    printf("ENTER THE NUMBER OF STUDENTS:\n");
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i <= n - 1; i++)
    {
        printf("IS THE %dst STUDENT PRESENT(1) OR ABSENT(0):\n", i + 1);
        scanf("%d", &arr[i]);
        if (arr[i] != 0 && arr[i] != 1)
        {
            printf("INVALID INPUT ,ONLY 1 AND 0 ARE APPLICABLE !\n");
            arr[i] = 0;
        }
    }
    int count_present = 0;
    int count_absent = 0;
    for (int i = 0; i <= n - 1; i++)
    {
        if (arr[i] == 1)
        {
            count_present++;
        }
        else
        {
            count_absent++;
        }
    }
    printf("STUDENT ATTENDANCE REPORT:\n");
    printf("TOTAL NUMBER OF STUDENTS ARE: %d\n", n);
    printf("TOTAL NUMBER OF PRESENT STUDENTS ARE: %d\n", count_present);
    printf("TOTAL NUMBER OF ABSENT STUDENTS ARE: %d", count_absent);
    return 0;
}
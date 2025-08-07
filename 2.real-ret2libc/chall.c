#include <stdio.h>
#include <string.h>

int input_data()
{
    puts("Please input your data");
    char buf[0x6c];
    scanf("%s", &buf);
    printf("Yout data is: %s\n", buf);
}

int main()
{
    unsigned int chose_num;

    setbuf(stdout, NULL);
    setbuf(stdin, NULL);    

    while (chose_num != 3)
    {
        puts("menu");
        puts("1 - input data");
        puts("2 - [CENSORED]");
        puts("3 - exit");
        scanf("%d", &chose_num);

        if (chose_num <= 0 || chose_num > 7)
        {
            printf("\n %d is not in menu\n", chose_num);
        }
        else if (chose_num == 1)
        {
            input_data();
        }
        else if (chose_num == 2)
        {
            puts("Too bad, it’s mine!");
        }
    }
    puts("bye");
    return 0;
}
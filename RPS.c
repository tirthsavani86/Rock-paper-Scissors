#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>
int main ()
{
    int playerchoice, computerchoice, i, rounds, mode, x, win = 0, lose = 0, draw = 0;
    float pwin = 0, cwin = 0;
    char again[10], difficulty[10];
    enum difficulty { Easy, Medium, Hard, Impossible};
    play:
    pwin = 0;
    cwin = 0;
    printf ("\n Welcome to Rock Paper Scissors ");
    printf("\n Choose your difficulty \n Easy \n Medium \n Hard \n Impossible");
    scanf("%s", difficulty);
    if (strcmp( difficulty, "Easy") == 0)
    {
        mode = Easy;
    }
    else if (strcmp( difficulty, "Medium") == 0)
    {
        mode = Medium;
    }
    else if (strcmp( difficulty, "Hard") == 0)
    {
        mode = Hard;
    }
    else if (strcmp ( difficulty, "Impossible") == 0)
    {
        mode = Impossible;
    }
    else 
    {
        printf("\n Invalid Choice");
        goto play;
    }
    printf("\n How many rounds do you want to play?");
    scanf("%d", &rounds);
    switch ( mode)
    {
    case Easy:
    for (i=1; i<=rounds; i++)
    {
        printf("\n Enter your choice \n 1 for Rock \n 2 for paper \n 3 for scissors");
        scanf("%d", &playerchoice);
        srand(time(NULL));
        computerchoice = rand() % 3 + 1;
        if ( playerchoice <1 || playerchoice >3)
        {
            printf("Invalid input");
            rounds += 1;
        }
        if ( playerchoice == computerchoice)
        {
            if ( playerchoice == 1)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Rock \n Computer's choice - Rock \n Both gets a point ");
            }
            if ( playerchoice == 2)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Paper \n Computer's choice - Paper \n Both gets a point ");
            }
            if ( playerchoice == 3)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Scissor \n Computer's choice - Scissor \n Both gets a point ");
            }
        }
        else if (playerchoice == 1 && computerchoice == 3)
        {
            pwin += 1;
            printf("\n Your choice - Rock \n Computer's choice - Scissor \n Your point");
        }
        else if ( playerchoice == 2 && computerchoice == 1)
        {
            pwin += 1;
            printf("\n Your choice - Paper \n Computer's choice - Rock \n Your point");
        }
        else if ( playerchoice == 3 && computerchoice == 2)
        {
            pwin += 1;
            printf("\n Your choice - Scissor \n Computer's choice - Paper \n Your point");
        }
        else  if (playerchoice == 1 && computerchoice == 2)
        {
            cwin += 1;
            printf("\n Your choice - Rock \n Computer's choice - Paper \n Computer's point");
        }
        else if ( playerchoice == 2 && computerchoice == 3)
        {
            cwin += 1;
            printf("\n Your choice - Paper \n Computer's choice - Scissor \n Computer's point");
        }
        else if ( playerchoice == 3 && computerchoice == 1)
        {
            cwin += 1;
            printf("\n Your choice - Scissor \n Computer's choice - Rock \n Computer's point");
        }
    }  
    break;
    case Medium:
    for (i=1; i<=rounds; i++)
    {
        printf("\n Enter your choice \n 1 for Rock \n 2 for paper \n 3 for scissors");
        scanf("%d", &playerchoice);
        srand(time(NULL));
        computerchoice = rand() % 3 + 1;
        x = rand() % 100 + 1;
        if ( playerchoice <1 || playerchoice >3)
        {
            printf("\n Invalid input");
            rounds += 1;
        }
        if ( x <= 70)
        {
            if ( playerchoice == 1)
            {
                computerchoice == 2;
                printf("\n Your choice - Rock \n Computer's choice - Paper \n Computer's point");
                cwin += 1;
            }
            if (playerchoice == 2)
            {
                computerchoice == 3;
                cwin += 1;
                printf("\n Your choice - Paper \n Computer's choice - Scissors \n Computer's point");
            }
            if ( playerchoice == 3)
            {
                computerchoice == 1;
                cwin += 1;
                printf("\n Your choice - Scissor \n Computer's choice - Rock \n Computer's point");
            }
        }
        else if ( playerchoice == computerchoice)
        {
            if ( playerchoice == 1)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Rock \n Computer's choice - Rock \n Both gets a point ");
            }
            if ( playerchoice == 2)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Paper \n Computer's choice - Paper \n Both gets a point ");
            }
            if ( playerchoice == 3)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Scissor \n Computer's choice - Scissor \n Both gets a point ");
            }
        }
        else if (playerchoice == 1 && computerchoice == 3)
        {
            pwin += 1;
            printf("\n Your choice - Rock \n Computer's choice - Scissor \n Your point");
        }
        else if ( playerchoice == 2 && computerchoice == 1)
        {
            pwin += 1;
            printf("\n Your choice - Paper \n Computer's choice - Rock \n Your point");
        }
        else if ( playerchoice == 3 && computerchoice == 2)
        {
            pwin += 1;
            printf("\n Your choice - Scissor \n Computer's choice - Paper \n Your point");
        }
    } 
    break;
    case Hard: 
    for (i=1; i<=rounds; i++)
    {
        printf("\n Enter your choice \n 1 for Rock \n 2 for paper \n 3 for scissors");
        scanf("%d", &playerchoice);
        srand(time(NULL));
        computerchoice = rand() % 3 + 1;
        x = rand() % 100 + 1;
        if ( playerchoice <1 || playerchoice >3)
        {
            printf("\n Invalid input");
            rounds += 1;
        }
        if ( x <= 90)
        {
            if ( playerchoice == 1)
            {
                computerchoice == 2;
                printf("\n Your choice - Rock \n Computer's choice - Paper \n Computer's point");
                cwin += 1;
            }
            if (playerchoice == 2)
            {
                computerchoice == 3;
                cwin += 1;
                printf("\n Your choice - Paper \n Computer's choice - Scissors \n Computer's point");
            }
            if ( playerchoice == 3)
            {
                computerchoice == 1;
                cwin += 1;
                printf("\n Your choice - Scissor \n Computer's choice - Rock \n Computer's point");
            }
        }
        else if ( playerchoice == computerchoice)
        {
            if ( playerchoice == 1)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Rock \n Computer's choice - Rock \n Both gets a point ");
            }
            if ( playerchoice == 2)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Paper \n Computer's choice - Paper \n Both gets a point ");
            }
            if ( playerchoice == 3)
            {
                pwin += 0.5;
                cwin += 0.5;
                printf (" \n Your choice - Scissor \n Computer's choice - Scissor \n Both gets a point ");
            }
        }
        else if (playerchoice == 1 && computerchoice == 3)
        {
            pwin += 1;
            printf("\n Your choice - Rock \n Computer's choice - Scissor \n Your point");
        }
        else if ( playerchoice == 2 && computerchoice == 1)
        {
            pwin += 1;
            printf("\n Your choice - Paper \n Computer's choice - Rock \n Your point");
        }
        else if ( playerchoice == 3 && computerchoice == 2)
        {
            pwin += 1;
            printf("\n Your choice - Scissor \n Computer's choice - Paper \n Your point");
        }
    }
    break; 
    case Impossible:
    for (i=1; i<=rounds; i++)
    {
        printf("\n Enter your choice \n 1 for Rock \n 2 for paper \n 3 for scissors");
        scanf("%d", &playerchoice);
        srand(time(NULL));
        if ( playerchoice <1 || playerchoice >3)
        {
            printf("Invalid input");
            rounds += 1;
        }
        if ( playerchoice == 1)
        {
            computerchoice = 2;
            printf("\n Your choice - Rock \n Computer's choice - Paper \n Computer's point");
            cwin += 1;
        }
        if ( playerchoice == 2)
        {
            computerchoice = 3;
            printf("\n Your choice - Paper \n Computer's choice - Scissors \n Computer's point");
            cwin += 1;
        }
        if ( playerchoice == 3)
        {
            computerchoice = 1;
            printf("\n Your choice - Scissors \n Computer's choice - Rock \n Computer's point");
            cwin += 1;
        }
    }
    break;
    default:
    printf("\n Invalid Choice");
    goto play;
}
    printf("\n Your points - %.2f \n Computer's points - %.2f \n ", pwin, cwin);  
    if ( pwin > cwin)
    {
        printf("\n Congratulations! You win");
        win += 1;
        printf("\n You are on a %d win streak", win);
    }
    else if ( cwin > pwin)
    {
        printf("\n Better Luck next time");
        lose += 1;
        printf("\n You are on a % losing streak", lose);
    }
    else 
    {
        printf("\n It's a draw");
        draw += 1;
        printf("\n You ae on a %d Draw streak", draw);
    }
    printf("\n Would you like to play again?");
    scanf("%s", again);
    if ( strcmp (again, "Yes") == 0)
    {
        goto play;
    }
    else 
    {
        printf("Thanks for playing!");
    }
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
    #include <windows.h>
    #define SLEEP_MS(ms) Sleep(ms)
    #define CLEAR_SCREEN() system("cls")
#else
    #include <unistd.h>
    #define SLEEP_MS(ms) usleep((ms) * 1000)
    #define CLEAR_SCREEN() printf("\033[H\033[J")
#endif


#define RESET   "\033[0m"
#define BOLD    "\033[1m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"


void printSpaces(int count) {
    for (int i = 0; i < count; i++) {
        putchar(' ');
    }
}


void printBorder(int width, char symbol, const char *color) {
    printf("%s", color);
    for (int i = 0; i < width; i++) {
        putchar(symbol);
    }
    printf("%s\n", RESET);
}


void runCountdown() {
    const char *digits[3][7] = {
        
        {
            "  .d8888b.  ",
            " d88P  Y88b ",
            "      .d88P ",
            "     8888\"  ",
            "      \"Y8b. ",
            " 888    888 ",
            "  Y888888P  "
        },
        
        {
            "  .d8888b.  ",
            " d88P  Y88b ",
            "       .d88P",
            "     .d88P\" ",
            "   .d88P\"   ",
            "  d88P\"     ",
            " d888888888 "
        },
        
        {
            "    d888    ",
            "   d8888    ",
            "     888    ",
            "     888    ",
            "     888    ",
            "     888    ",
            "   8888888  "
        }
    };

    const char *colors[3] = { RED, YELLOW, GREEN };

    
    for (int count = 0; count < 3; count++) {
       
        for (int pulse = 0; pulse < 4; pulse++) {
            CLEAR_SCREEN();
            printf("\n");
            printBorder(64, '=', CYAN);
            printf("%s%s          GET READY FOR THE NEW YEAR CELEBRATION!          %s\n", BOLD, WHITE, RESET);
            printBorder(64, '=', CYAN);
            printf("\n");

            int indent = 25 + (pulse % 2 == 0 ? 0 : 1);
            printSpaces(indent - 4);
            printf("%s*  .  *  .  *  .  *%s\n\n", MAGENTA, RESET);

            for (int row = 0; row < 7; row++) {
                printSpaces(indent);
                printf("%s%s%s%s\n", BOLD, colors[count], digits[count][row], RESET);
            }

            printf("\n");
            printSpaces(indent - 4);
            printf("%s*  .  *  .  *  .  *%s\n\n", MAGENTA, RESET);

            
            printSpaces(18);
            printf("%s[", WHITE);
            for (int bar = 0; bar < 24; bar++) {
                if (bar < (pulse + 1) * 6) {
                    printf("%s#", colors[count]);
                } else {
                    printf("%s.", WHITE);
                }
            }
            printf("%s]%s\n", WHITE, RESET);

            fflush(stdout);
            SLEEP_MS(250);
        }
    }
}


void drawFireworkBurst(int frame, int leftCol, int rightCol) {
    int phase = frame % 5;

    for (int r = 0; r < 5; r++) {
        printSpaces(leftCol);
        if (phase == 0) {
            printf("%s   |   %s", YELLOW, RESET);
        } else if (phase == 1) {
            if (r == 2) printf("%s  (*)  %s", RED, RESET);
            else        printf("       ");
        } else if (phase == 2) {
            if (r == 1 || r == 3) printf("%s  \\|/  %s", YELLOW, RESET);
            else if (r == 2)      printf("%s --*-- %s", RED, RESET);
            else                  printf("       ");
        } else if (phase == 3) {
            if (r == 0 || r == 4) printf("%s * . * %s", CYAN, RESET);
            else if (r == 1 || r == 3) printf("%s.\\ | /.%s", MAGENTA, RESET);
            else                  printf("%s- *O* -%s", YELLOW, RESET);
        } else {
            if (r == 0 || r == 4) printf("%s.  *  .%s", BLUE, RESET);
            else if (r == 2)      printf("%s*  .  *%s", GREEN, RESET);
            else                  printf("       ");
        }

        printSpaces(rightCol);

        int phase2 = (frame + 2) % 5;
        if (phase2 == 0) {
            printf("%s   |   %s", CYAN, RESET);
        } else if (phase2 == 1) {
            if (r == 2) printf("%s  (@)  %s", MAGENTA, RESET);
            else        printf("       ");
        } else if (phase2 == 2) {
            if (r == 1 || r == 3) printf("%s  \\|/  %s", GREEN, RESET);
            else if (r == 2)      printf("%s --@-- %s", CYAN, RESET);
            else                  printf("       ");
        } else if (phase2 == 3) {
            if (r == 0 || r == 4) printf("%s * . * %s", YELLOW, RESET);
            else if (r == 1 || r == 3) printf("%s.\\ | /.%s", RED, RESET);
            else                  printf("%s- *#* -%s", GREEN, RESET);
        } else {
            if (r == 0 || r == 4) printf("%s.  *  .%s", MAGENTA, RESET);
            else if (r == 2)      printf("%s*  .  *%s", YELLOW, RESET);
            else                  printf("       ");
        }
        printf("\n");
    }
}

void runFireworksAndBanners() {
    const char *bannerRight = "*** HAPPY NEW YEAR! ***";
    const char *bannerLeft  = "<<< CHEERS TO NEW BEGINNINGS! >>>";
    int width = 64;
    int lenR = (int)strlen(bannerRight);
    int lenL = (int)strlen(bannerLeft);
    int totalFrames = 36;

    for (int f = 0; f < totalFrames; f++) {
        CLEAR_SCREEN();
        printf("\n");
        printBorder(width, '*', YELLOW);

        for (int col = 0; col < width; col++) {
            if ((col + f) % 11 == 0)      printf("%s*%s", YELLOW, RESET);
            else if ((col + f * 2) % 17 == 0) printf("%s+%s", CYAN, RESET);
            else if ((col + f) % 23 == 0) printf("%s.%s", MAGENTA, RESET);
            else                          putchar(' ');
        }
        printf("\n");

        drawFireworkBurst(f, 10, 30);
        printf("\n");

        int posLR = (f * 2) % (width - lenR);
        printSpaces(posLR);
        printf("%s%s%s%s\n\n", BOLD, GREEN, bannerRight, RESET);

        int maxRL = width - lenL;
        int posRL = maxRL - ((f * 2) % maxRL);
        printSpaces(posRL);
        printf("%s%s%s%s\n\n", BOLD, CYAN, bannerLeft, RESET);

        for (int col = 0; col < width; col++) {
            if ((col + f) % 6 == 0) printf("%s^%s", RED, RESET);
            else                    printf("%s~%s", YELLOW, RESET);
        }
        printf("\n");
        printBorder(width, '*', YELLOW);

        fflush(stdout);
        SLEEP_MS(140);
    }
}

void drawAsciiFace(int visible) {
    const char *face[] = {
        "@@@@@@@@@@@@@@@@@@@@@@@@@&&##&&##B####BGBB#&&&&&&&&&&&&&&&&&&&&&&&###BBGGGGPPG#@@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@&&#&&&#BBGGBBGPGBB&&&&&&#&&##&##&&&&&&&&&#&&###BP5GGGGGB#&@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@&&#&&&&BGGBGBGGPGB#&&&&&&&&&&##&&&&&&&##&&&&###BBBGPPPGPGB#&&@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@&##&&&#BGBBGGPPGG##&####&&&&&###&&&&&&&#&#####B#BGGGPGGGBBB#&&&@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@&###&&#BB#BGGPPGBB#######&&&&&###&&&&&###&&####BGGGG5PGB#B###&&&&&@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@&&&&&##&&#BBGPGBB##BBGB#&&&&&&&&##&&######&###BBGPPPPPGB###&&&&&&&&@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@&##&&&&&&&##BGGBBBBBGPG#####&&#&###&&####B###B#BBBBBGGPB#&&&&&&&&&&&&@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@&##&&&&&&&&##BB##BGGPGGGB############&#BB#BGGBBBBGGB##BBB#&&&&&&&&&&&&&@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@#&&&&&&&&&&&##&#GGGGBBB###B#BBBGBBBB###BBBGPPGBG#BPPB#&&##&&&&@@&&&&&&#&@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@&#&&&&&&&&&&&#&#BGGBB###BBBBGGGPPGGPGGBBGGGPPPPGBB#BPG#&&&&&&&&&&@&&&&&&@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@&#&&&&&&&&&&&&&#BGGBBGGPBBBGGPP5YYP55PGGBGPPPPPGGG##&#BB#&&@&&&&@@@&&@&&&&@@@@@@@@@@@",
        "@@@@@@@@@@@@@@&#&&&&&&&&&&&&&#BGGGBGGBBBGGGP5JJJY5Y55PPPG5555GBGBBB&&###&&&@&&&@@@@@@@&&&@@@@@@@@@@@",
        "@@@@@@@@@@@@@@##&&&&&&&&&&&&#BBB##&&###PGPP5YJJJYYJYY55PGP555G##BBB#&##&#&&&&&@@@&@@@@&&&@@@@@@@@@@@",
        "@@@@@@@@@@@@@@##&&&&&&&&&&#&#B#&&&&&##BGGPPYJJJYYJJJYY55GGGPPGB#BBBB&&###&@&&&@&@@@@@@@&&&@@@@@@@@@@",
        "@@@@@@@@@@@@@&###&&&&&&&&&&###&&&&&&#BBGG5YJJJJJJJJJJY55PPBGGGBBBBGBB##&&#&@&@@&@@@&@@@&&&@@@@@@@@@@",
        "@@@@@@@@@@@@@&##&&&&&&&&&&&#&&&@&&##BBGP5?JJ?JJJJYJJJYY555GBBBGBGGPGBB####&&&&@&@&&&&&&&&&@@@@@@@@@@",
        "@@@@@@@@@@@@@&##&&&&&&&&#&#&&&&&###BBGPPYJYJ?????YJJYYY555G#BBGGBGGPGB##B##&&&@@@@&&&&&&&&@@@@@@@@@@",
        "@@@@@@@@@@@@@@&#&&&&&&&&#####&&###BBGPP55YJ???JJYJJJ5555PPGBBBBPGPPPPPGBBBB#&&&@@@@@&&&&&@@@@@@@@@@@",
        "@@@@@@@@@@@@@@&##&&&&&&&&##BB&&##BGGPPGP5J??JJYYYYYY55YYPGGBBBBP55YYY5PGBBGB&&&&@@@@&&&@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@&B###&&&&&&&#B#&&&#BGGGGP5J??JYY555YYYY5Y5PGGBBGGG5P5PPPGBBBBG#&#&@@&&&&@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@&&&####&&##B#&######&&#BGP5YY55P5YYYYY55PGBGB#BB#BB#BGGGBBB###&##@&#&&@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@&###&##BG##GBGGGBBBBGGGGGPPG5YYJYJY5PGGBB##BBBGGGPPPPPBBBB#&BB&&&@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@&###B#GG#BGGGGGBGGGPPPGGGGPYJJJJJY5PPBBBBBBBGGPGGGGGBBBBB##PB&&@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@###BBPBBGB#####&&&&#BBGGG5YJJ??JJ5PGGBB####&&&&###&&#BBGGB5G#@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@#&@&#GBP5PPPGBBBGPPPPPP55YJJ??7?JY5PPPGBBGBBGBGGGGGPPP5YYYYG&@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@@@BP5YYY5PGP55PP55YYJ????77!7??J5Y5PPPGGP555PPPY??JYJJJY#@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@@@#55J?JY55Y555YYJ??77777!!!777JYYJY5PGGGP55YYJ?777JJ?J5&@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@@@@PY??JYJ?????77!!!!7!!!~~~~!7??JJJYYYYYYJ?7777777???YG&@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@@@@BJJYJ77777!!!!!!!7!!!~~~~~~!77?J?JJ????7!!!!7777??Y5B&@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@@@@@5JJ77777!!!!!!!77!!~~~^^^~!77?JJJJ77777!!!!777??Y5GB&@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@@@@@&Y??77777!!!!!777!~~~^:::^~7??JYYJ?77777!!77??JY5GB#@@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@@@@@@#J????77!!!!77?!!~~~^::^~~777?JYJ?777!777???JYPG#&@@@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@BYYJ??777777777!77!!!!!77?7?JY????7777???JY5PB&@@@@@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@@@@&&&#####&&BP5YJJ???77!!J55P5YYY5PGPPPP?7777????JJY5PGB#&&&&@@@@@@@@@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@@@@@&##########&&@#GP55YJ?7!!!7YPGGBBBBBBGG5J!!!77??JJY5PGBB&@&&&GB##&&&&&@@@@@@@@@@@@@",
        "@@@@@@@@@@@@@&&#############&&&@&BGP55YJ??77!7777?JJ7777?77????JJY5PGGB#&@@&&&&############&&@@@@@@@",
        "@@@@@@@@@@@#############&#####&&&@&BGPPPGP5YYYJJ?777??JJYY55PPP55PPGB#P&@@&&#&&#&&###&&&&&&###&&@@@@",
        "@@@@@@@@&###############&&&####&&&@@&BBGGPPGGPPPPPPPPPPPPPGGPPGGGBB##BG@@@&&&&&&&&###&&&&&&&&&&##&@@",
        "@@@@@@&#################&&&&##&&&&@@&##BGPPPP5YJJJYYJ??JYPPPPGGB##&##G&@@&&&&&#&&#&&&&&&&&&&&&&####&",
        "@@@@@###################&&###&#&&&&@&##BBBGPPGBGGGGGGGGB#BBGGB#&&###BB@@@&&&&&&###&&&&&&&&&&&&&&&&##",
        "@@@@####################&&###&#&&&&@&##BB##BGPPPGGGGGBBBGGGB##&###BBB&@@&&&&&&###&&&&&&&&&&&&&&&&&&&",
        "@@&#####################&&###&&&&&&&@&#B######BBGGGGGGGBB##&&###BBBB&@&&&&&&&&###&&&&&&&&&&&&&&&&&&&",
        "@&###&####&###&&####&####&&##&&&&&&&&&&B##B#####&&&#&#&&&#####BBBGB&@&&&&&&&###&&&&&&&&&&&&&&&&&&&&&",
        "######&##&###&&&&###&&##&#&&&&&#&&&&&&&#PB#################BBBBGGB@@&&&&&&&&####&&&&&&&&&&&&&&&&&&&&",
        "#####&&#&&&&&&&&####&&#&&&&&&&&#&&&&&&&@BJJPB#########BBBBBBBBGPB&&&&&&&&&&&&#&&&&&&&&&&&&&&&&&&&&&&",
        "######&&&&&&&&&&&&&&&&&&&&&&&&&#&&&&&&&&&#Y!75B###BBBBBBBBGGG5YB&&&&&&&&&&#&&&&&&&&&&&&&&&&&&&&&&&&&"
    };
    int rows = sizeof(face) / sizeof(face[0]);

    for (int r = 0; r < rows; r++) {
        printSpaces(15);
        if (visible) {
            printf("%s%s%s%s\n", BOLD, YELLOW, face[r], RESET);
        } else {
            
            printf("                                  \n");
        }
    }
}

void runBlinkingFace() {
    int totalCycles = 5;

    for (int cycle = 0; cycle < totalCycles; cycle++) {
        int isFaceVisible = (cycle % 2 == 0) ? 1 : 0;

        for (int sub = 0; sub < 4; sub++) {
            CLEAR_SCREEN();
            printf("\n");
            printBorder(64, '=', MAGENTA);
            printf("%s%s            HAPPY NEW YEAR FROM YOUR DIGITAL FRIEND!          %s\n", BOLD, CYAN, RESET);
            printBorder(64, '=', MAGENTA);
            printf("\n");

            drawAsciiFace(isFaceVisible);

            printf("\n");
            printSpaces(14);
            if (isFaceVisible) {
                printf("%s%s[ *  SMILING INTO THE NEW YEAR!  * ]%s\n", BOLD, GREEN, RESET);
            } else {
                printf("%s%s[ .           * BLINK! *           . ]%s\n", BOLD, BLUE, RESET);
            }

            printf("\n");
            printBorder(64, '=', MAGENTA);

            fflush(stdout);
            SLEEP_MS(250);
        }
    }
}


int main() {

    runCountdown();

    runFireworksAndBanners();

    runBlinkingFace();

    printf("\n%s%sCelebration Complete! Wishing you a fantastic New Year!%s\n\n", BOLD, YELLOW, RESET);
    return 0;
}



#include <switch.h>
#include <stdio.h>

int main()
{
    consoleInit(NULL);

    printf("Wine Switch v0.1\n");
    printf("Hello Nintendo Switch!\n");

    while(appletMainLoop())
    {
        hidScanInput();

        if(hidKeysDown(CONTROLLER_P1_AUTO) & KEY_PLUS)
            break;

        consoleUpdate(NULL);
    }

    consoleExit(NULL);

    return 0;
}

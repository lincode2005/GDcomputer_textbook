#include <stdio.h>

char* wantHelp()
{
    return "help me\n";
}

char* wantWelcom()
{
    return "welcome Team\n";
}

int main()
{
    printf("%s", wantHelp()? wantHelp():wantWelcom());
    return 0;
}
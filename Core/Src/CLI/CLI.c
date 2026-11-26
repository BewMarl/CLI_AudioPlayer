
#include "CLI.h"

#include <windows.h>
#include <stdarg.h>
#include <stdio.h>

#include "AsciiArt.h"
/************************************************************************************* LOCALS  */
HANDLE AudioPlayerConsole;

//TODO Create StateMachine Menu  
/*
        Playlist List 
        View Now Playing 
        Settings 

*/


/**
 * @brief SerialPrint. Prints Text To CLI 
 * 
 * @param text Text To Be Printed to CLI
 * @param ...  
 * @return NULL
 */
void SerialPrint(const char *text , ...)
{
    if (text == NULL) { return;}

    va_list args;
    va_start(args, text);
    vprintf(text , args);
    va_end(args);
}



CLI_StatusTypeDef CLI_Init(void)
{
    AudioPlayerConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // SetConsoleTextAttribute(AudioPlayerConsole, 100); 


    SerialPrint("%s", AUDIO_PLAYER_STARTUP);
    
    return CLI_INIT_OK;
}
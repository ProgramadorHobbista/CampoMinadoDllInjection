// dllmain.cpp : Define o ponto de entrada para o aplicativo DLL.
#include "pch.h"

#define FUNCAO_POPULAR_ESTRUTURA 0x1002F80;
#define FUNCAO_POPULAR_ESTRUTURA_WIN 0x10034AB;
#define FUNCAO_EXIBIR_BOMBAS 0x100272E;

typedef void (*Funcao)();

void codigo_injetado() {
    MessageBox(0, L"Dentro da thread", L"Programador Hobbista", 0);
    
    Funcao popular_estrutura = (Funcao)FUNCAO_POPULAR_ESTRUTURA;
    Funcao popular_estrutura_win = (Funcao)FUNCAO_POPULAR_ESTRUTURA_WIN;
    //Funcao exibir_bombas = (Funcao)FUNCAO_EXIBIR_BOMBAS;

    while (true) {
        if (GetAsyncKeyState('P')) {
            MessageBox(0, L"Cheat Aplicado com sucesso", L"Programador Hobbista", 0);
            popular_estrutura();
        }
        else if (GetAsyncKeyState('W')) {
            MessageBox(0, L"Cheat Aplicado com sucesso", L"Programador Hobbista", 0);
            popular_estrutura_win();
        }

        Sleep(1);
    }
}

BOOL APIENTRY DllMain( HMODULE hModule,
                       DWORD  ul_reason_for_call,
                       LPVOID lpReserved
                     )
{
    switch (ul_reason_for_call)
    {
    case DLL_PROCESS_ATTACH:
        MessageBox(0, L"Dll injetada com sucesso", L"Programador Hobbista", 0);
        CreateThread(NULL, 0, (LPTHREAD_START_ROUTINE)codigo_injetado, NULL, 0, NULL);
    case DLL_THREAD_ATTACH:
    case DLL_THREAD_DETACH:
    case DLL_PROCESS_DETACH:
        break;
    }

    
    return TRUE;
}


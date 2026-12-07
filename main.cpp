#include <mod/amlmod.h>
#include <stdio.h>

MYMODCFG(net.user.smartcops, Smart Cops, 0.1, User)

extern "C" void OnModLoad()
{
    uintptr_t base = aml->GetLib("libGTASA.so");
    FILE* f = fopen("/storage/emulated/0/Android/data/com.rockstargames.gtasa/files/smartcops.log", "w");
    if (f) { fprintf(f, "SmartCops carregou. base=%p\n", (void*)base); fclose(f); }
}

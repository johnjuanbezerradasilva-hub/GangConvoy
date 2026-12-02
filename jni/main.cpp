
#include <mod/amlmod.h>
#include <stdint.h>
#include <android/log.h>

#define LOG_TAG "GangConvoy"

#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)
#define LOGE(...) __android_log_print(ANDROID_LOG_ERROR, LOG_TAG, __VA_ARGS__)

MYMOD(local.gangconvoy, Gang Convoy, 1.0, John)

NEEDGAME(com.rockstargames.gtasa)

static uintptr_t g_GTASA = 0;
static bool g_ModLoaded = false;

ON_MOD_PRELOAD()
{
    LOGI("GangConvoy: inicializando...");
}

ON_MOD_LOAD()
{
    LOGI("GangConvoy: carregando plugin.");

    g_GTASA = aml->GetLib("libGTASA.so");

    if (!g_GTASA)
    {
        LOGE("GangConvoy: libGTASA.so nao encontrada!");
        return;
    }

    g_ModLoaded = true;

    LOGI("GangConvoy: biblioteca encontrada em 0x%08X",
         (unsigned int)g_GTASA);

    LOGI("GangConvoy: plugin carregado com sucesso.");
}

ON_MOD_UNLOAD()
{
    g_ModLoaded = false;
    g_GTASA = 0;

    LOGI("GangConvoy: plugin descarregado.");
}

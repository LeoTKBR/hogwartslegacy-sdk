#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGameModsEvent : uint8
    {
        EGameModsEvent_ViewRegister,
        EGameModsEvent_FinishInstalling,
        EGameModsEvent_Uninstalling,
        EGameModsEvent_InstallingProgress,
        EGameModsEvent_InitInstalling,
        EGameModsEvent_InitUninstalling,
        EGameModsEvent_AlreadyInstalled,
        EGameModsEvent_FinishUpdating,
        EGameModsEvent_SearchMods,
        EGameModsEvent_MyMods,
        EGameModsEvent_CancelInstalling,
    };
}

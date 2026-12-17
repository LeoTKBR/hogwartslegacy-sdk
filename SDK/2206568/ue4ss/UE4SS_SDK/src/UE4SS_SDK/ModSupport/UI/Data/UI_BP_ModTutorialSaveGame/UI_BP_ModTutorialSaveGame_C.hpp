#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SaveGame.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x2B, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModTutorialSaveGame_C : public WSDK::USaveGame
    {
    public:
        // Properties.
        bool IsInstallTutorialComplete{}; // 0x28
        bool IsSavesTutorialComplete{}; // 0x29
        bool IsActivateTutorialComplete{}; // 0x2A

        // Functions.
    };


}

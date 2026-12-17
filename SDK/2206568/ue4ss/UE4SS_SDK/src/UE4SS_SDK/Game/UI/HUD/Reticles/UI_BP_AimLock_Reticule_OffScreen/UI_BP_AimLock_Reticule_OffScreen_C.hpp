#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AimLock_Reticule_OffScreen_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* TargetCircle{}; // 0x268
        UImage* TargetCircle_BG{}; // 0x270

        // Functions.
    };


}

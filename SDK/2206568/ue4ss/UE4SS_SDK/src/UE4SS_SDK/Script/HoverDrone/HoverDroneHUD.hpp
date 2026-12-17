#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HUD.hpp>

namespace WSDK
{
    // Super Size: 0x338
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API AHoverDroneHUD : public WSDK::AHUD
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x338

        // Functions.
    };


}

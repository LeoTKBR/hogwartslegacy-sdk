#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API UPerformTaskSetPlayerSpeedMode : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        TEnumAsByte<ETargetSpeedMode::Type> SpeedMode{}; // 0xD8
        TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier{}; // 0xD9
        bool bShouldRevertToDefault{}; // 0xDA
        uint8 padding_1[0x1]{}; // 0xDB
        float changePlayerSpeedRadius{}; // 0xDC
        float revertRadius{}; // 0xE0
        uint8 padding_2[0x1C]{}; // 0xE4

        // Functions.
    };


}

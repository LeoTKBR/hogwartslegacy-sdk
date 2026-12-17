#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggerDriver.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggerEffectInfo.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXAutoTriggerDriverDisease : public WSDK::USkinFXAutoTriggerDriver
    {
    public:
        // Properties.
        FSkinFXAutoTriggerEffectInfo EffectInfo{}; // 0x30
        float Priority{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}

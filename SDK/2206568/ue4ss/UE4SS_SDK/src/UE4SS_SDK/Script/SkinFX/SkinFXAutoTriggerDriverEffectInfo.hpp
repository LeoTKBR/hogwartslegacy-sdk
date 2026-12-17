#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggerEffectInfo.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXAutoTriggerDriverEffectInfo : public WSDK::FSkinFXAutoTriggerEffectInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FSkinFXAutoTriggerDriverEffectInfo& operator=(const FSkinFXAutoTriggerDriverEffectInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Priority{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44
        FMaterialSwapParameters Parameters{}; // 0x48

        // Functions.
    };


}

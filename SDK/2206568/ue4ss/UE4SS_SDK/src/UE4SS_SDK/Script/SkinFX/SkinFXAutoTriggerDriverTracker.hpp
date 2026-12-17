#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggerEffectInfo.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class USkinFXAutoTriggerDriver;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXAutoTriggerDriverTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FSkinFXAutoTriggerDriverTracker& operator=(const FSkinFXAutoTriggerDriverTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USkinFXAutoTriggerDriver* Driver{}; // 0x0
        FSkinFXAutoTriggerEffectInfo EffectInfo{}; // 0x8
        float Priority{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C
        UNiagaraComponent* NiagaraComponent{}; // 0x50
        uint8 bSignalledActive : 1{}; // 0x58 (0x1)
        uint8 bSignalledInactive : 1{}; // 0x58 (0x2)
        uint8 padding_2[0x7]{}; // 0x59

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggeNiagaraInfo.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggeSkinFXInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXAutoTriggerEffectInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSkinFXAutoTriggerEffectInfo& operator=(const FSkinFXAutoTriggerEffectInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXAutoTriggeSkinFXInfo SkinFX{}; // 0x0
        FSkinFXAutoTriggeNiagaraInfo NiagaraFX{}; // 0x8

        // Functions.
    };


}

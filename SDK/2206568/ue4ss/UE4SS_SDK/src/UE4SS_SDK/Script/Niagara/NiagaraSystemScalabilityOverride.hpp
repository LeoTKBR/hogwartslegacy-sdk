#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemScalabilitySettings.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraSystemScalabilityOverride : public WSDK::FNiagaraSystemScalabilitySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FNiagaraSystemScalabilityOverride& operator=(const FNiagaraSystemScalabilityOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverrideDistanceSettings : 1{}; // 0x48 (0x1)
        uint8 bOverrideInstanceCountSettings : 1{}; // 0x48 (0x2)
        uint8 bOverridePerSystemInstanceCountSettings : 1{}; // 0x48 (0x4)
        uint8 bOverrideTimeSinceRendererSettings : 1{}; // 0x48 (0x8)
        uint8 bOverrideGlobalBudgetCullingSettings : 1{}; // 0x48 (0x10)
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}

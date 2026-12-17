#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPlatformSet.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraSystemScalabilitySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FNiagaraSystemScalabilitySettings& operator=(const FNiagaraSystemScalabilitySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraPlatformSet Platforms{}; // 0x0
        uint8 bCullByDistance : 1{}; // 0x30 (0x1)
        uint8 bCullMaxInstanceCount : 1{}; // 0x30 (0x2)
        uint8 bCullPerSystemMaxInstanceCount : 1{}; // 0x30 (0x4)
        uint8 bCullByMaxTimeWithoutRender : 1{}; // 0x30 (0x8)
        uint8 bCullByGlobalBudget : 1{}; // 0x30 (0x10)
        uint8 padding_1 : 1{}; // 0x30 (0x20)
        uint8 padding_2 : 1{}; // 0x30 (0x40)
        uint8 padding_3 : 1{}; // 0x30 (0x80)
        uint8 padding_4[0x3]{}; // 0x31
        float MaxDistance{}; // 0x34
        int32 MaxInstances{}; // 0x38
        int32 MaxSystemInstances{}; // 0x3C
        float MaxTimeWithoutRender{}; // 0x40
        float MaxGlobalBudgetUsage{}; // 0x44

        // Functions.
    };


}

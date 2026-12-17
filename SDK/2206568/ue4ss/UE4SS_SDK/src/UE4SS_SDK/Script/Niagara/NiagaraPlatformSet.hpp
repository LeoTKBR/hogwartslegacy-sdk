#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDeviceProfileStateEntry.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPlatformSetCVarCondition.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraPlatformSet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNiagaraPlatformSet& operator=(const FNiagaraPlatformSet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 QualityLevelMask{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FNiagaraDeviceProfileStateEntry> DeviceProfileStates{}; // 0x8
        TArray<FNiagaraPlatformSetCVarCondition> CVarConditions{}; // 0x18
        uint8 padding_2[0x8]{}; // 0x28

        // Functions.
    };


}

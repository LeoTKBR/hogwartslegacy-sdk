#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnMultiInfo.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FNiagaraSystemSpawnMultiSkeletalInfo : public WSDK::FNiagaraSystemSpawnMultiInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FNiagaraSystemSpawnMultiSkeletalInfo& operator=(const FNiagaraSystemSpawnMultiSkeletalInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}

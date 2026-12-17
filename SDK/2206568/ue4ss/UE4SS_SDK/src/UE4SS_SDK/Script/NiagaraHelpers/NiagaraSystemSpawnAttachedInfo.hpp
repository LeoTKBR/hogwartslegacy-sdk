#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnBoundsSpawnRate.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnInfo.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x68, alignment: 0x10)
    #pragma pack(push, 0x1)
    struct RC_UE4SS_SDK_API alignas(0x10) FNiagaraSystemSpawnAttachedInfo : public WSDK::FNiagaraSystemSpawnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FNiagaraSystemSpawnAttachedInfo& operator=(const FNiagaraSystemSpawnAttachedInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EAttachLocation::Type> AttachLocation{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        FNiagaraSystemSpawnBoundsSpawnRate BoundsSpawnRateAdjustment{}; // 0x4C

        // Functions.
    };
    #pragma pack(pop)


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraSystemSpawnInfoOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FNiagaraSystemSpawnInfoOverride& operator=(const FNiagaraSystemSpawnInfoOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_LocationOrOffset : 1{}; // 0x0 (0x1)
        uint8 bOverride_Rotator : 1{}; // 0x0 (0x2)
        uint8 bOverride_Scale : 1{}; // 0x0 (0x4)
        uint8 bOverride_bAutoActivate : 1{}; // 0x0 (0x8)
        uint8 bOverride_bAutoDestroy : 1{}; // 0x0 (0x10)
        uint8 bOverride_bPreCullCheck : 1{}; // 0x0 (0x20)
        uint8 bOverride_bPooled : 1{}; // 0x0 (0x40)
        uint8 padding_1 : 1{}; // 0x0 (0x80)
        uint8 padding_2[0x3]{}; // 0x1
        FVector LocationOrOffset{}; // 0x4
        FRotator Rotator{}; // 0x10
        FVector Scale{}; // 0x1C
        bool bAutoActivate{}; // 0x28
        bool bAutoDestroy{}; // 0x29
        bool bPreCullCheck{}; // 0x2A
        bool bPooled{}; // 0x2B

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnInfoOverride.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x2C
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraSystemSpawnAttachedInfoOverride : public WSDK::FNiagaraSystemSpawnInfoOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNiagaraSystemSpawnAttachedInfoOverride& operator=(const FNiagaraSystemSpawnAttachedInfoOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_AttachLocation : 1{}; // 0x2C (0x1)
        uint8 padding_1 : 1{}; // 0x2C (0x2)
        uint8 padding_2 : 1{}; // 0x2C (0x4)
        uint8 padding_3 : 1{}; // 0x2C (0x8)
        uint8 padding_4 : 1{}; // 0x2C (0x10)
        uint8 padding_5 : 1{}; // 0x2C (0x20)
        uint8 padding_6 : 1{}; // 0x2C (0x40)
        uint8 padding_7 : 1{}; // 0x2C (0x80)
        TEnumAsByte<EAttachLocation::Type> AttachLocation{}; // 0x2D
        uint8 padding_8[0x2]{}; // 0x2E

        // Functions.
    };


}

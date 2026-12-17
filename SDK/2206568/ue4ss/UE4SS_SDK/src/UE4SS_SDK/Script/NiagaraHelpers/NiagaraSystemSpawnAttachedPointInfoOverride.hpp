#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedInfoOverride.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraSystemSpawnAttachedPointInfoOverride : public WSDK::FNiagaraSystemSpawnAttachedInfoOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FNiagaraSystemSpawnAttachedPointInfoOverride& operator=(const FNiagaraSystemSpawnAttachedPointInfoOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_AttachPoint : 1{}; // 0x30 (0x1)
        uint8 bOverride_FailOnAttachPointMissing : 1{}; // 0x30 (0x2)
        uint8 bOverride_DeepSearchComponents : 1{}; // 0x30 (0x4)
        uint8 padding_1 : 1{}; // 0x30 (0x8)
        uint8 padding_2 : 1{}; // 0x30 (0x10)
        uint8 padding_3 : 1{}; // 0x30 (0x20)
        uint8 padding_4 : 1{}; // 0x30 (0x40)
        uint8 padding_5 : 1{}; // 0x30 (0x80)
        uint8 padding_6[0x3]{}; // 0x31
        FName AttachPoint{}; // 0x34
        bool bFailOnAttachPointMissing{}; // 0x3C
        bool bDeepSearchComponents{}; // 0x3D
        uint8 padding_7[0x2]{}; // 0x3E

        // Functions.
    };


}

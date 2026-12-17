#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedInfo.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FNiagaraSystemSpawnAttachedPointInfo : public WSDK::FNiagaraSystemSpawnAttachedInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FNiagaraSystemSpawnAttachedPointInfo& operator=(const FNiagaraSystemSpawnAttachedPointInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AttachPoint{}; // 0x68
        bool bFailOnAttachPointMissing{}; // 0x70
        bool bDeepSearchComponents{}; // 0x71
        uint8 padding_1[0xE]{}; // 0x72

        // Functions.
    };


}

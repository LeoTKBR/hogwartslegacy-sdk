#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXAutoTriggeNiagaraInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSkinFXAutoTriggeNiagaraInfo& operator=(const FSkinFXAutoTriggeNiagaraInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraSystem* NiagaraSystem{}; // 0x0
        FName AttachPointName{}; // 0x8
        FVector Location{}; // 0x10
        FRotator Rotation{}; // 0x1C
        FVector Scale{}; // 0x28
        TEnumAsByte<EAttachLocation::Type> LocationType{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}

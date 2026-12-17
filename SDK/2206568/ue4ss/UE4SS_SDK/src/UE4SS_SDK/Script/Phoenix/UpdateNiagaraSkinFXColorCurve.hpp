#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUpdateNiagaraSkinFXColorCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x220;
        }

        FUpdateNiagaraSkinFXColorCurve& operator=(const FUpdateNiagaraSkinFXColorCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName NiagaraParameter{}; // 0x0
        FName SkinFXParameter{}; // 0x8
        FRuntimeCurveLinearColor Curve{}; // 0x10
        bool bKillWhenDone{}; // 0x218
        uint8 padding_1[0x7]{}; // 0x219

        // Functions.
    };


}

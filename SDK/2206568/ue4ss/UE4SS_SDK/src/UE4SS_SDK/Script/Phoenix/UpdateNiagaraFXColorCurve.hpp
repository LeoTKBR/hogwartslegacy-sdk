#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUpdateNiagaraFXColorCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x218;
        }

        FUpdateNiagaraFXColorCurve& operator=(const FUpdateNiagaraFXColorCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Parameter{}; // 0x0
        FRuntimeCurveLinearColor Curve{}; // 0x8
        bool bKillWhenDone{}; // 0x210
        uint8 padding_1[0x7]{}; // 0x211

        // Functions.
    };


}

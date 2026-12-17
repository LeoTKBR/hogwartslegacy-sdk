#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveExtrapolation.hpp>
#include <UE4SS_SDK/Script/Engine/IndexedCurve.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRealCurve : public WSDK::FIndexedCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FRealCurve& operator=(const FRealCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DefaultValue{}; // 0x68
        TEnumAsByte<ERichCurveExtrapolation> PreInfinityExtrap{}; // 0x6C
        TEnumAsByte<ERichCurveExtrapolation> PostInfinityExtrap{}; // 0x6D
        uint8 padding_1[0x2]{}; // 0x6E

        // Functions.
    };


}

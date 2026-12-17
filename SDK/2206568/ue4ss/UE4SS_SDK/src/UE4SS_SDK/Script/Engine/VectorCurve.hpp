#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCurveBase.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVectorCurve : public WSDK::FAnimCurveBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x198;
        }

        FVectorCurve& operator=(const FVectorCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRichCurve FloatCurves[3]{}; // 0x18

        // Functions.
    };


}

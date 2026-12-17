#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCurveBase.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFloatCurve : public WSDK::FAnimCurveBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FFloatCurve& operator=(const FFloatCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRichCurve FloatCurve{}; // 0x18

        // Functions.
    };


}

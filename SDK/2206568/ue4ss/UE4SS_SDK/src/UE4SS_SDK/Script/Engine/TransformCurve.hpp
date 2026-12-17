#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCurveBase.hpp>
#include <UE4SS_SDK/Script/Engine/VectorCurve.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransformCurve : public WSDK::FAnimCurveBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4E0;
        }

        FTransformCurve& operator=(const FTransformCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVectorCurve TranslationCurve{}; // 0x18
        FVectorCurve RotationCurve{}; // 0x1B0
        FVectorCurve ScaleCurve{}; // 0x348

        // Functions.
    };


}

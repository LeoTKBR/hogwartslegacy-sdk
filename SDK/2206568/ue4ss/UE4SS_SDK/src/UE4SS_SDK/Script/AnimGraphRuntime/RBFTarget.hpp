#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERBFDistanceMethod.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERBFFunctionType.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/RBFEntry.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRBFTarget : public WSDK::FRBFEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRBFTarget& operator=(const FRBFTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ScaleFactor{}; // 0x10
        bool bApplyCustomCurve{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FRichCurve CustomCurve{}; // 0x18
        ERBFDistanceMethod DistanceMethod{}; // 0x98
        ERBFFunctionType FunctionType{}; // 0x99
        uint8 padding_2[0x6]{}; // 0x9A

        // Functions.
    };


}

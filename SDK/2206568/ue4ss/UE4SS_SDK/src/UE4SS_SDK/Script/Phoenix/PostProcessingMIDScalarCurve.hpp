#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessingMIDScalarCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FPostProcessingMIDScalarCurve& operator=(const FPostProcessingMIDScalarCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Parameter{}; // 0x0
        int32 Blendable{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FRuntimeFloatCurve Curve{}; // 0x10
        bool bKillWhenDone{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}

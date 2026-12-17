#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherSequenceScalarParameterCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FWeatherSequenceScalarParameterCurve& operator=(const FWeatherSequenceScalarParameterCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Parameter{}; // 0x0
        FRuntimeFloatCurve Value{}; // 0x8
        bool bStretchToDuration{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91

        // Functions.
    };


}

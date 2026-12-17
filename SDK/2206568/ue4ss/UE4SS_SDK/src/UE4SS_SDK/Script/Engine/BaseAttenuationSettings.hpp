#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAttenuationDistanceModel.hpp>
#include <UE4SS_SDK/Script/Engine/EAttenuationShape.hpp>
#include <UE4SS_SDK/Script/Engine/ENaturalSoundFalloffMode.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBaseAttenuationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FBaseAttenuationSettings& operator=(const FBaseAttenuationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        EAttenuationDistanceModel DistanceAlgorithm{}; // 0x8
        TEnumAsByte<EAttenuationShape::Type> AttenuationShape{}; // 0x9
        uint8 padding_2[0x2]{}; // 0xA
        float dBAttenuationAtMax{}; // 0xC
        ENaturalSoundFalloffMode FalloffMode{}; // 0x10
        uint8 padding_3[0x3]{}; // 0x11
        FVector AttenuationShapeExtents{}; // 0x14
        float ConeOffset{}; // 0x20
        float FalloffDistance{}; // 0x24
        FRuntimeFloatCurve CustomAttenuationCurve{}; // 0x28

        // Functions.
    };


}

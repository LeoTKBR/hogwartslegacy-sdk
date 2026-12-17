#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RawAnimSequenceTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FParticleTransformTrack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FParticleTransformTrack& operator=(const FParticleTransformTrack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRawAnimSequenceTrack RawTransformTrack{}; // 0x0
        float BeginOffset{}; // 0x30
        bool bDeactivateOnEnd{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        TArray<float> KeyTimestamps{}; // 0x38

        // Functions.
    };


}

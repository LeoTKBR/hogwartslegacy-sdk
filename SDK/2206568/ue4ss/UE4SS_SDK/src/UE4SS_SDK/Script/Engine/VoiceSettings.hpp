#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class USceneComponent;
    class USoundAttenuation;
    class USoundEffectSourcePresetChain;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVoiceSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FVoiceSettings& operator=(const FVoiceSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USceneComponent* ComponentToAttachTo{}; // 0x0
        USoundAttenuation* AttenuationSettings{}; // 0x8
        USoundEffectSourcePresetChain* SourceEffectChain{}; // 0x10

        // Functions.
    };


}

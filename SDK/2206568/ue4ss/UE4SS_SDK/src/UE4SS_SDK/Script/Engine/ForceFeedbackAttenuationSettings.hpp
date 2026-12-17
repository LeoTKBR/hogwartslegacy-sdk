#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BaseAttenuationSettings.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FForceFeedbackAttenuationSettings : public WSDK::FBaseAttenuationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FForceFeedbackAttenuationSettings& operator=(const FForceFeedbackAttenuationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}

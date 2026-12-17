#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightSwitchFX.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightOnOffFX
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FLightOnOffFX& operator=(const FLightOnOffFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FLightSwitchFX TurnOnFX{}; // 0x8
        FLightSwitchFX TurnOffFX{}; // 0x20

        // Functions.
    };


}

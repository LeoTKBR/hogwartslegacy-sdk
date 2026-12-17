#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/ELightOnOffFXTargetMode.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/ELightOnOffFXTargetType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightGroupBoundComponentSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FLightGroupBoundComponentSettings& operator=(const FLightGroupBoundComponentSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName FXName{}; // 0x0
        ELightOnOffFXTargetType FXType{}; // 0x8
        ELightOnOffFXTargetMode FXMode{}; // 0x9
        uint8 bInvertOnOff : 1{}; // 0xA (0x1)
        uint8 bPropagateToChildren : 1{}; // 0xA (0x2)
        uint8 padding_1[0x1]{}; // 0xB

        // Functions.
    };


}

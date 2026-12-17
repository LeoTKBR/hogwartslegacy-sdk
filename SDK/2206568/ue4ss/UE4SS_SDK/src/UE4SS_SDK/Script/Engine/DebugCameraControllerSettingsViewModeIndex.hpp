#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EViewModeIndex.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FDebugCameraControllerSettingsViewModeIndex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDebugCameraControllerSettingsViewModeIndex& operator=(const FDebugCameraControllerSettingsViewModeIndex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TEnumAsByte<EViewModeIndex> ViewModeIndex{}; // 0x8
        uint8 padding_2[0x7]{}; // 0x9

        // Functions.
    };


}

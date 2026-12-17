#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EVanishmentEventType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FVanishmentEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FVanishmentEvent& operator=(const FVanishmentEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SurfaceTag{}; // 0x0
        EVanishmentEventType EventType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float DesiredDurationSeconds{}; // 0xC
        uint8 padding_2[0x10]{}; // 0x10

        // Functions.
    };


}

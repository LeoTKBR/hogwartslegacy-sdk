#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimpleMonitorInformation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSimpleMonitorInformation& operator=(const FSimpleMonitorInformation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString MonitorName{}; // 0x0
        int32 MonitorIndex{}; // 0x10
        bool bIsPrimary{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        int32 NativeWidth{}; // 0x18
        int32 NativeHeight{}; // 0x1C
        FVector2D VirtualPosition{}; // 0x20

        // Functions.
    };


}

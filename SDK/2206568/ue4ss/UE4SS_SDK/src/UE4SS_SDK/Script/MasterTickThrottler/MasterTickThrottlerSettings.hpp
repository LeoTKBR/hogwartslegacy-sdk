#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MasterTickThrottler/MasterTickThrottlerSettingsAdvanced.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMasterTickThrottlerSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMasterTickThrottlerSettings& operator=(const FMasterTickThrottlerSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FullTickRadiusMeters{}; // 0x0
        float FullTickInterval{}; // 0x4
        float NoTickRadiusMeters{}; // 0x8
        float NoTickInterval{}; // 0xC
        float KeepAliveInterval{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        USceneComponent* ComparisonComponent{}; // 0x18
        FMasterTickThrottlerSettingsAdvanced Advanced{}; // 0x20
        uint8 padding_2[0x7]{}; // 0x21

        // Functions.
    };


}

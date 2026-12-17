#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionEnabled.hpp>
#include <UE4SS_SDK/Script/MasterOverlapThrottler/MasterOverlapThrottlerSettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMasterOverlapThrottlerTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FMasterOverlapThrottlerTracker& operator=(const FMasterOverlapThrottlerTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMasterOverlapThrottlerSettings Settings{}; // 0x0
        FVector LastLocationComparisonActor{}; // 0x10
        FVector LastLocationPrimitveComponent{}; // 0x1C
        uint8 bDisableThrottling : 1{}; // 0x28 (0x1)
        uint8 padding_1 : 1{}; // 0x28 (0x2)
        uint8 padding_2 : 1{}; // 0x28 (0x4)
        uint8 padding_3 : 1{}; // 0x28 (0x8)
        uint8 padding_4 : 1{}; // 0x28 (0x10)
        uint8 padding_5 : 1{}; // 0x28 (0x20)
        uint8 padding_6 : 1{}; // 0x28 (0x40)
        uint8 padding_7 : 1{}; // 0x28 (0x80)
        TEnumAsByte<ECollisionEnabled::Type> OriginalCollisionType{}; // 0x29
        uint8 padding_8[0x2]{}; // 0x2A

        // Functions.
    };


}

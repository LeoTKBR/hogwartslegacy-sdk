#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FCPMovementType.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FCPSupportType.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_FloorContactProfileSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FIKDriver_FloorContactProfile
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FIKDriver_FloorContactProfile& operator=(const FIKDriver_FloorContactProfile& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FVector2D SlopeRange{}; // 0x8
        FVector2D SpeedRange{}; // 0x10
        FCPSupportType SupportType{}; // 0x18
        FCPMovementType MovementType{}; // 0x1C
        float BlendInTime{}; // 0x20
        FIKDriver_FloorContactProfileSettings OverrideSettings{}; // 0x24

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/ETrackingStatus.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FXRHMDData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FXRHMDData& operator=(const FXRHMDData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bValid{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName DeviceName{}; // 0x4
        FGuid ApplicationInstanceID{}; // 0xC
        ETrackingStatus TrackingStatus{}; // 0x1C
        uint8 padding_2[0x3]{}; // 0x1D
        FVector Position{}; // 0x20
        uint8 padding_3[0x4]{}; // 0x2C
        FQuat Rotation{}; // 0x30

        // Functions.
    };


}

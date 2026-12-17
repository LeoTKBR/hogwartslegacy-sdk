#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/ETrackingStatus.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/EXRVisualType.hpp>
#include <UE4SS_SDK/Script/InputCore/EControllerHand.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FXRMotionControllerData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FXRMotionControllerData& operator=(const FXRMotionControllerData& Other)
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
        EXRVisualType DeviceVisualType{}; // 0x1C
        EControllerHand HandIndex{}; // 0x1D
        ETrackingStatus TrackingStatus{}; // 0x1E
        uint8 padding_2[0x1]{}; // 0x1F
        FVector GripPosition{}; // 0x20
        uint8 padding_3[0x4]{}; // 0x2C
        FQuat GripRotation{}; // 0x30
        FVector AimPosition{}; // 0x40
        uint8 padding_4[0x4]{}; // 0x4C
        FQuat AimRotation{}; // 0x50
        TArray<FVector> HandKeyPositions{}; // 0x60
        TArray<FQuat> HandKeyRotations{}; // 0x70
        TArray<float> HandKeyRadii{}; // 0x80
        bool bIsGrasped{}; // 0x90
        uint8 padding_5[0xF]{}; // 0x91

        // Functions.
    };


}

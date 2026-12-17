#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/BTT_Camera_Base.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackResetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_ResetCut : public WSDK::UBTT_Camera_Base
    {
    public:
        // Properties.
        ECameraStackResetType ResetType{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FRotator FixedArmRotationValue{}; // 0x74
        FVector2D RotationOffset{}; // 0x80

        // Functions.
    };


}

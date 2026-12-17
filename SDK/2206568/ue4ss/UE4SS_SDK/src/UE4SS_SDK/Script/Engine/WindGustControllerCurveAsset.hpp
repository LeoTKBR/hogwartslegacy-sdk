#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EWindGustCurveRemap.hpp>
#include <UE4SS_SDK/Script/Engine/EWindGustSpeedOp.hpp>
#include <UE4SS_SDK/Script/Engine/WindGustController.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UWindGustControllerCurveAsset : public WSDK::UWindGustController
    {
    public:
        // Properties.
        UCurveFloat* Curve{}; // 0x28
        float TimeScale{}; // 0x30
        FVector2D RemapRangeIn{}; // 0x34
        FVector2D RemapRangeOut{}; // 0x3C
        EWindGustCurveRemap CurveRemap{}; // 0x44
        EWindGustSpeedOp SpeedOp{}; // 0x45
        uint8 padding_1[0x2]{}; // 0x46

        // Functions.
    };


}

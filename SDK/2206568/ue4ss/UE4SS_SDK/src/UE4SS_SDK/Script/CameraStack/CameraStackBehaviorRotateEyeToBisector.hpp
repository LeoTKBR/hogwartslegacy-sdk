#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorRotateEyeToBisector : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x1B8
        float AngleRatio{}; // 0x1C0
        FVector2D BlendOutAngleRange{}; // 0x1C4
        FVector2D BlendOutDistanceRange{}; // 0x1CC
        bool bDebugDraw{}; // 0x1D4
        uint8 padding_1[0x33]{}; // 0x1D5

        // Functions.
    };


}

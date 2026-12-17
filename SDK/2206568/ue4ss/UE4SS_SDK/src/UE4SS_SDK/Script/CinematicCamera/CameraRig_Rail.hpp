#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraRig_Rail : public WSDK::AActor
    {
    public:
        // Properties.
        float CurrentPositionOnRail{}; // 0x248
        bool bLockOrientationToRail{}; // 0x24C
        uint8 padding_1[0x3]{}; // 0x24D
        USceneComponent* TransformComponent{}; // 0x250
        USplineComponent* RailSplineComponent{}; // 0x258
        USceneComponent* RailCameraMount{}; // 0x260

        // Functions.
        USplineComponent* GetRailSplineComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CameraRig_Rail:GetRailSplineComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USplineComponent*, 0x0)
        }
    };


}

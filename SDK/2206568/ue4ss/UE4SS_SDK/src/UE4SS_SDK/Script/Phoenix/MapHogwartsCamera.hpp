#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/CameraActor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class ATargetPoint;

    // Super Size: 0x870
    // Size: 0x930 (unaligned: 0x930, alignment: 0x10)
    class RC_UE4SS_SDK_API AMapHogwartsCamera : public WSDK::ACameraActor
    {
    public:
        // Properties.
        ATargetPoint* RotateCenterTarget{}; // 0x870
        bool AllowRotation{}; // 0x878
        bool AllowZoom{}; // 0x879
        uint8 padding_1[0x2]{}; // 0x87A
        float YawSpeed{}; // 0x87C
        float MouseSensitivity{}; // 0x880
        float MaxMouseDragYawSpeed{}; // 0x884
        float YawAcceleration{}; // 0x888
        float YawDeceleration{}; // 0x88C
        float MouseDragYawAcceleration{}; // 0x890
        float MouseFlickYawDeceleration{}; // 0x894
        float ZoomAmount{}; // 0x898
        float Zoom{}; // 0x89C
        float ZoomSpeed{}; // 0x8A0
        float MinZoomAppliedWithInput{}; // 0x8A4
        float ZoomAcceleration{}; // 0x8A8
        float ZoomDeceleration{}; // 0x8AC
        TArray<AActor*> ActorsToHide{}; // 0x8B0
        bool AllowInitialCircleMove{}; // 0x8C0
        uint8 padding_2[0x3]{}; // 0x8C1
        FVector FocusLocation{}; // 0x8C4
        uint8 padding_3[0x60]{}; // 0x8D0

        // Functions.
        void UpdateCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogwartsCamera:UpdateCamera", 0)
            UE_CALL_FUNCTION()
        }
    };


}

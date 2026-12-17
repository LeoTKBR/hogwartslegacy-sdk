#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    class RC_UE4SS_SDK_API USpringArmComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float TargetArmLength{}; // 0x218
        FVector SocketOffset{}; // 0x21C
        FVector TargetOffset{}; // 0x228
        float ProbeSize{}; // 0x234
        TEnumAsByte<ECollisionChannel> ProbeChannel{}; // 0x238
        uint8 padding_1[0x3]{}; // 0x239
        uint8 bDoCollisionTest : 1{}; // 0x23C (0x1)
        uint8 bUsePawnControlRotation : 1{}; // 0x23C (0x2)
        uint8 bInheritPitch : 1{}; // 0x23C (0x4)
        uint8 bInheritYaw : 1{}; // 0x23C (0x8)
        uint8 bInheritRoll : 1{}; // 0x23C (0x10)
        uint8 bEnableCameraLag : 1{}; // 0x23C (0x20)
        uint8 bEnableCameraRotationLag : 1{}; // 0x23C (0x40)
        uint8 bUseCameraLagSubstepping : 1{}; // 0x23C (0x80)
        uint8 bDrawDebugLagMarkers : 1{}; // 0x23D (0x1)
        uint8 padding_2 : 1{}; // 0x23D (0x2)
        uint8 padding_3 : 1{}; // 0x23D (0x4)
        uint8 padding_4 : 1{}; // 0x23D (0x8)
        uint8 padding_5 : 1{}; // 0x23D (0x10)
        uint8 padding_6 : 1{}; // 0x23D (0x20)
        uint8 padding_7 : 1{}; // 0x23D (0x40)
        uint8 padding_8 : 1{}; // 0x23D (0x80)
        uint8 padding_9[0x2]{}; // 0x23E
        float CameraLagSpeed{}; // 0x240
        float CameraRotationLagSpeed{}; // 0x244
        float CameraLagMaxTimeStep{}; // 0x248
        float CameraLagMaxDistance{}; // 0x24C
        uint8 padding_10[0x50]{}; // 0x250

        // Functions.
        bool IsCollisionFixApplied()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpringArmComponent:IsCollisionFixApplied", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetUnfixedCameraPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpringArmComponent:GetUnfixedCameraPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FRotator GetTargetRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpringArmComponent:GetTargetRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class AActor;
    class USceneComponent;

    // Super Size: 0x1B8
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCamera : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bMaintainArmRotation{}; // 0x1B8
        bool bMaintainArmOrigin{}; // 0x1B9
        uint8 padding_1[0x196]{}; // 0x1BA

        // Functions.
        void SetSourceCameraComponent(USceneComponent* InSourceCamera, bool bInIsValidOverDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorCamera:SetSourceCameraComponent", 9)
            UE_COPY_PROPERTY_CUSTOM(InSourceCamera, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInIsValidOverDuration, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetSourceCamera(AActor* InSourceCamera, bool bInIsValidOverDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorCamera:SetSourceCamera", 9)
            UE_COPY_PROPERTY_CUSTOM(InSourceCamera, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInIsValidOverDuration, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}

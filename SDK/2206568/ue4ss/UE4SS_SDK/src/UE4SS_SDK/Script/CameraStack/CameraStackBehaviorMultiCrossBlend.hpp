#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraCrossBlendBehaviorGroup.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraStack;
    class UCameraStackBehaviorMultiCrossBlend;

    // Super Size: 0x1B8
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMultiCrossBlend : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float MaxCrossBlendSpeed{}; // 0x1B8
        uint8 padding_1[0x4]{}; // 0x1BC
        TArray<FCameraCrossBlendBehaviorGroup> CrossBlendBehaviorGroups{}; // 0x1C0
        uint8 padding_2[0x180]{}; // 0x1D0

        // Functions.
        TArray<FCameraCrossBlendBehaviorGroup> GetCrossBlendBehaviorGroups()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorMultiCrossBlend:GetCrossBlendBehaviorGroups", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FCameraCrossBlendBehaviorGroup>, 0x0)
        }
        static UCameraStackBehaviorMultiCrossBlend* CreateMultiCrossBlendBehavior(UCameraStack* InCameraStack, float InMaxCrossBlendSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorMultiCrossBlend:CreateMultiCrossBlendBehavior", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackBehaviorMultiCrossBlend")
            UE_COPY_PROPERTY_CUSTOM(InCameraStack, UCameraStack*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMaxCrossBlendSpeed, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehaviorMultiCrossBlend*, 0x10)
        }
    };


}

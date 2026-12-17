#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/FXUtil/EAttachCameraBillBoardType.hpp>
#include <UE4SS_SDK/Script/FXUtil/EAttachCameraType.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UAttachCameraComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        EAttachCameraType AttachType{}; // 0x218
        EAttachCameraBillBoardType BillBoardType{}; // 0x219
        uint8 padding_1[0x2]{}; // 0x21A
        FVector LocalOffset{}; // 0x21C
        FRotator LocalRotator{}; // 0x228
        bool bCopyToRootComponent{}; // 0x234
        bool bEnable{}; // 0x235
        bool bEnableInEditor{}; // 0x236
        uint8 padding_2[0x19]{}; // 0x237

        // Functions.
        void SetupCopyToRootComponent(bool copyToRootComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.AttachCameraComponent:SetupCopyToRootComponent", 1)
            UE_COPY_PROPERTY_CUSTOM(copyToRootComponent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetChildRotations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.AttachCameraComponent:ResetChildRotations", 0)
            UE_CALL_FUNCTION()
        }
        void ResetChildLocations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.AttachCameraComponent:ResetChildLocations", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAllChildren()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.AttachCameraComponent:ResetAllChildren", 0)
            UE_CALL_FUNCTION()
        }
        bool GetCameraRotation(FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.AttachCameraComponent:GetCameraRotation", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool GetCameraLocation(FVector& Eye)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.AttachCameraComponent:GetCameraLocation", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Eye, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool GetCamera(FVector& Eye, FRotator& Orientation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.AttachCameraComponent:GetCamera", 25)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Eye, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Orientation, FRotator, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}

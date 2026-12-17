#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraProjectionMode.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class IBlendableInterface;

    // Super Size: 0x220
    // Size: 0x880 (unaligned: 0x880, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float FieldOfView{}; // 0x218
        float OrthoWidth{}; // 0x21C
        float OrthoNearClipPlane{}; // 0x220
        float OrthoFarClipPlane{}; // 0x224
        float AspectRatio{}; // 0x228
        uint8 bConstrainAspectRatio : 1{}; // 0x22C (0x1)
        uint8 bUseFieldOfViewForLOD : 1{}; // 0x22C (0x2)
        uint8 bLockToHmd : 1{}; // 0x22C (0x4)
        uint8 bUsePawnControlRotation : 1{}; // 0x22C (0x8)
        uint8 padding_1 : 1{}; // 0x22C (0x10)
        uint8 padding_2 : 1{}; // 0x22C (0x20)
        uint8 padding_3 : 1{}; // 0x22C (0x40)
        uint8 padding_4 : 1{}; // 0x22C (0x80)
        TEnumAsByte<ECameraProjectionMode::Type> ProjectionMode{}; // 0x22D
        uint8 padding_5[0x32]{}; // 0x22E
        float PostProcessBlendWeight{}; // 0x260
        uint8 padding_6[0x2C]{}; // 0x264
        FPostProcessSettings PostProcessSettings{}; // 0x290

        // Functions.
        void SetUseFieldOfViewForLOD(bool bInUseFieldOfViewForLOD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetUseFieldOfViewForLOD", 1)
            UE_COPY_PROPERTY_CUSTOM(bInUseFieldOfViewForLOD, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProjectionMode(TEnumAsByte<ECameraProjectionMode::Type> InProjectionMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetProjectionMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InProjectionMode, TEnumAsByte<ECameraProjectionMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPostProcessBlendWeight(float InPostProcessBlendWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetPostProcessBlendWeight", 4)
            UE_COPY_PROPERTY_CUSTOM(InPostProcessBlendWeight, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOrthoWidth(float InOrthoWidth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetOrthoWidth", 4)
            UE_COPY_PROPERTY_CUSTOM(InOrthoWidth, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOrthoNearClipPlane(float InOrthoNearClipPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetOrthoNearClipPlane", 4)
            UE_COPY_PROPERTY_CUSTOM(InOrthoNearClipPlane, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOrthoFarClipPlane(float InOrthoFarClipPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetOrthoFarClipPlane", 4)
            UE_COPY_PROPERTY_CUSTOM(InOrthoFarClipPlane, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFieldOfView(float InFieldOfView)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetFieldOfView", 4)
            UE_COPY_PROPERTY_CUSTOM(InFieldOfView, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetConstraintAspectRatio(bool bInConstrainAspectRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetConstraintAspectRatio", 1)
            UE_COPY_PROPERTY_CUSTOM(bInConstrainAspectRatio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAspectRatio(float InAspectRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:SetAspectRatio", 4)
            UE_COPY_PROPERTY_CUSTOM(InAspectRatio, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveBlendable(TScriptInterface<IBlendableInterface> InBlendableObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:RemoveBlendable", 16)
            UE_COPY_PROPERTY_CUSTOM(InBlendableObject, TScriptInterface<IBlendableInterface>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCameraMeshHiddenChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:OnCameraMeshHiddenChanged", 0)
            UE_CALL_FUNCTION()
        }
        // Function 'GetCameraView' omitted: a parameter or return type is not representable in this SDK.
        void AddOrUpdateBlendable(TScriptInterface<IBlendableInterface> InBlendableObject, float InWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraComponent:AddOrUpdateBlendable", 20)
            UE_COPY_PROPERTY_CUSTOM(InBlendableObject, TScriptInterface<IBlendableInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWeight, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}

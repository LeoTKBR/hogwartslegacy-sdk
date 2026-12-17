#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/ETrackingStatus.hpp>
#include <UE4SS_SDK/Script/InputCore/EControllerHand.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPrimitiveComponent;
    class UStaticMesh;

    // Super Size: 0x480
    // Size: 0x540 (unaligned: 0x540, alignment: 0x10)
    class RC_UE4SS_SDK_API UMotionControllerComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        int32 PlayerIndex{}; // 0x480
        EControllerHand Hand{}; // 0x484
        uint8 padding_1[0x3]{}; // 0x485
        FName MotionSource{}; // 0x488
        uint8 bDisableLowLatencyUpdate : 1{}; // 0x490 (0x1)
        uint8 padding_2 : 1{}; // 0x490 (0x2)
        uint8 padding_3 : 1{}; // 0x490 (0x4)
        uint8 padding_4 : 1{}; // 0x490 (0x8)
        uint8 padding_5 : 1{}; // 0x490 (0x10)
        uint8 padding_6 : 1{}; // 0x490 (0x20)
        uint8 padding_7 : 1{}; // 0x490 (0x40)
        uint8 padding_8 : 1{}; // 0x490 (0x80)
        uint8 padding_9[0x3]{}; // 0x491
        ETrackingStatus CurrentTrackingStatus{}; // 0x494
        bool bDisplayDeviceModel{}; // 0x495
        uint8 padding_10[0x2]{}; // 0x496
        FName DisplayModelSource{}; // 0x498
        UStaticMesh* CustomDisplayMesh{}; // 0x4A0
        TArray<UMaterialInterface*> DisplayMeshMaterialOverrides{}; // 0x4A8
        uint8 padding_11[0x68]{}; // 0x4B8
        UPrimitiveComponent* DisplayComponent{}; // 0x520
        uint8 padding_12[0x18]{}; // 0x528

        // Functions.
        void SetTrackingSource(EControllerHand NewSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:SetTrackingSource", 1)
            UE_COPY_PROPERTY_CUSTOM(NewSource, EControllerHand, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTrackingMotionSource(FName NewSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:SetTrackingMotionSource", 8)
            UE_COPY_PROPERTY_CUSTOM(NewSource, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowDeviceModel(bool bShowControllerModel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:SetShowDeviceModel", 1)
            UE_COPY_PROPERTY_CUSTOM(bShowControllerModel, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDisplayModelSource(FName NewDisplayModelSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:SetDisplayModelSource", 8)
            UE_COPY_PROPERTY_CUSTOM(NewDisplayModelSource, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCustomDisplayMesh(UStaticMesh* NewDisplayMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:SetCustomDisplayMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(NewDisplayMesh, UStaticMesh*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAssociatedPlayerIndex(int32 NewPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:SetAssociatedPlayerIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPlayer, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMotionControllerUpdated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:OnMotionControllerUpdated", 0)
            UE_CALL_FUNCTION()
        }
        bool IsTracked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:IsTracked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EControllerHand GetTrackingSource()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:GetTrackingSource", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EControllerHand, 0x0)
        }
        float GetParameterValue(FName InName, bool& bValueFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:GetParameterValue", 16)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValueFound, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        FVector GetHandJointPosition(int32 jointIndex, bool& bValueFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionControllerComponent:GetHandJointPosition", 20)
            UE_COPY_PROPERTY_CUSTOM(jointIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValueFound, bool, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
    };


}

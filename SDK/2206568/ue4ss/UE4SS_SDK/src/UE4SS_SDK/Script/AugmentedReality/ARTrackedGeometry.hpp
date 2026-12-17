#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARObjectClassification.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARSpatialMeshUsageFlags.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARTrackingState.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMRMeshComponent;

    // Super Size: 0x28
    // Size: 0x100 (unaligned: 0xF8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UARTrackedGeometry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FGuid UniqueId{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x38
        FTransform LocalToTrackingTransform{}; // 0x40
        FTransform LocalToAlignedTrackingTransform{}; // 0x70
        EARTrackingState TrackingState{}; // 0xA0
        uint8 padding_2[0xF]{}; // 0xA1
        UMRMeshComponent* UnderlyingMesh{}; // 0xB0
        EARObjectClassification ObjectClassification{}; // 0xB8
        EARSpatialMeshUsageFlags SpatialMeshUsageFlags{}; // 0xB9
        uint8 padding_3[0x16]{}; // 0xBA
        int32 LastUpdateFrameNumber{}; // 0xD0
        uint8 padding_4[0xC]{}; // 0xD4
        FName DebugName{}; // 0xE0
        uint8 padding_5[0x10]{}; // 0xE8

        // Functions.
        bool IsTracked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:IsTracked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasSpatialMeshUsageFlag(EARSpatialMeshUsageFlags InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:HasSpatialMeshUsageFlag", 2)
            UE_COPY_PROPERTY_CUSTOM(InFlag, EARSpatialMeshUsageFlags, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        UMRMeshComponent* GetUnderlyingMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetUnderlyingMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMRMeshComponent*, 0x0)
        }
        EARTrackingState GetTrackingState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetTrackingState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARTrackingState, 0x0)
        }
        EARObjectClassification GetObjectClassification()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetObjectClassification", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARObjectClassification, 0x0)
        }
        FString GetName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FTransform GetLocalToWorldTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetLocalToWorldTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        FTransform GetLocalToTrackingTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetLocalToTrackingTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        float GetLastUpdateTimestamp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetLastUpdateTimestamp", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetLastUpdateFrameNumber()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetLastUpdateFrameNumber", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FName GetDebugName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedGeometry:GetDebugName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };
    #pragma pack(pop)


}

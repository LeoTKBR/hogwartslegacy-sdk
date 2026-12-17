#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARTrackingState.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UARTrackedGeometry;
    class USceneComponent;
    class UWorld;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UARPin : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UARTrackedGeometry* TrackedGeometry{}; // 0x28
        USceneComponent* PinnedComponent{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x38
        FTransform LocalToTrackingTransform{}; // 0x40
        FTransform LocalToAlignedTrackingTransform{}; // 0x70
        EARTrackingState TrackingState{}; // 0xA0
        uint8 padding_2[0x1F]{}; // 0xA1
        FMulticastScriptDelegate OnARTrackingStateChanged{}; // 0xC0
        FMulticastScriptDelegate OnARTransformUpdated{}; // 0xD0
        uint8 padding_3[0x10]{}; // 0xE0

        // Functions.
        EARTrackingState GetTrackingState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPin:GetTrackingState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARTrackingState, 0x0)
        }
        UARTrackedGeometry* GetTrackedGeometry()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPin:GetTrackedGeometry", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARTrackedGeometry*, 0x0)
        }
        USceneComponent* GetPinnedComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPin:GetPinnedComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x0)
        }
        FTransform GetLocalToWorldTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPin:GetLocalToWorldTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        FTransform GetLocalToTrackingTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPin:GetLocalToTrackingTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        FName GetDebugName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPin:GetDebugName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        void DebugDraw(UWorld* World, FLinearColor& Color, float Scale, float PersistForSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPin:DebugDraw", 32)
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PersistForSeconds, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FLinearColor, 0x8)
        }
    };


}

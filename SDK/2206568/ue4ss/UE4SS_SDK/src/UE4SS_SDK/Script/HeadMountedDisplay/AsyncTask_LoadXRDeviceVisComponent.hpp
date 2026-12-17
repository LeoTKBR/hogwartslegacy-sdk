#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/XRDeviceId.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UAsyncTask_LoadXRDeviceVisComponent;
    class UPrimitiveComponent;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAsyncTask_LoadXRDeviceVisComponent : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnModelLoaded{}; // 0x30
        FMulticastScriptDelegate OnLoadFailure{}; // 0x40
        uint8 padding_1[0x8]{}; // 0x50
        UPrimitiveComponent* SpawnedComponent{}; // 0x58

        // Functions.
        static UAsyncTask_LoadXRDeviceVisComponent* AddNamedDeviceVisualizationComponentAsync(AActor* Target, FName SystemName, FName DeviceName, bool bManualAttachment, FTransform& RelativeTransform, FXRDeviceId& XRDeviceId, UPrimitiveComponent*& NewComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.AsyncTask_LoadXRDeviceVisComponent:AddNamedDeviceVisualizationComponentAsync", 112)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__AsyncTask_LoadXRDeviceVisComponent")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SystemName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeviceName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bManualAttachment, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RelativeTransform, FTransform, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(XRDeviceId, FXRDeviceId, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewComponent, UPrimitiveComponent*, 0x60)
            UE_RETURN_PROPERTY_CUSTOM(UAsyncTask_LoadXRDeviceVisComponent*, 0x68)
        }
        static UAsyncTask_LoadXRDeviceVisComponent* AddDeviceVisualizationComponentAsync(AActor* Target, FXRDeviceId& XRDeviceId, bool bManualAttachment, FTransform& RelativeTransform, UPrimitiveComponent*& NewComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.AsyncTask_LoadXRDeviceVisComponent:AddDeviceVisualizationComponentAsync", 96)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__AsyncTask_LoadXRDeviceVisComponent")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bManualAttachment, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(XRDeviceId, FXRDeviceId, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RelativeTransform, FTransform, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewComponent, UPrimitiveComponent*, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(UAsyncTask_LoadXRDeviceVisComponent*, 0x58)
        }
    };


}

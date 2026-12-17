#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/XRDeviceId.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UXRAssetFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UPrimitiveComponent* AddNamedDeviceVisualizationComponentBlocking(AActor* Target, FName SystemName, FName DeviceName, bool bManualAttachment, FTransform& RelativeTransform, FXRDeviceId& XRDeviceId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.XRAssetFunctionLibrary:AddNamedDeviceVisualizationComponentBlocking", 104)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__XRAssetFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SystemName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeviceName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bManualAttachment, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RelativeTransform, FTransform, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(XRDeviceId, FXRDeviceId, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x60)
        }
        static UPrimitiveComponent* AddDeviceVisualizationComponentBlocking(AActor* Target, FXRDeviceId& XRDeviceId, bool bManualAttachment, FTransform& RelativeTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.XRAssetFunctionLibrary:AddDeviceVisualizationComponentBlocking", 88)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__XRAssetFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bManualAttachment, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(XRDeviceId, FXRDeviceId, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RelativeTransform, FTransform, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x50)
        }
    };


}

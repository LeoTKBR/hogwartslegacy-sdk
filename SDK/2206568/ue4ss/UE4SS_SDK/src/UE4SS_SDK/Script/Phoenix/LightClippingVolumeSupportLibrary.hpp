#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/ELightClippingProviderVolumeMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELightClippingVolumeFilterType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ALightClippingVolume;
    class ULocalLightComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightClippingVolumeSupportLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetLightClippingVolumeSource(ULocalLightComponent* LightComponent, ALightClippingVolume*& LightClippingVolumeActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingVolumeSupportLibrary:GetLightClippingVolumeSource", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingVolumeSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULocalLightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightClippingVolumeActor, ALightClippingVolume*, 0x8)
        }
        static void GetAllWithLightClippingVolumeActor(ALightClippingVolume* LightClippingVolumeActor, TArray<ULocalLightComponent*>& Lights, ELightClippingVolumeFilterType FilterType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingVolumeSupportLibrary:GetAllWithLightClippingVolumeActor", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingVolumeSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightClippingVolumeActor, ALightClippingVolume*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FilterType, ELightClippingVolumeFilterType, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lights, TArray<ULocalLightComponent*>, 0x8)
        }
        static void FindAndAssignLightClippingVolumeSource(FName LightTag, ALightClippingVolume* LightClippingVolumeActor, int32& AssignedLights, bool bForceEvenIfAlreadySet, ELightClippingProviderVolumeMode VolumeMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingVolumeSupportLibrary:FindAndAssignLightClippingVolumeSource", 22)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingVolumeSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightTag, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightClippingVolumeActor, ALightClippingVolume*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bForceEvenIfAlreadySet, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(VolumeMode, ELightClippingProviderVolumeMode, 0x15)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AssignedLights, int32, 0x10)
        }
        static void ClearLightClippingSource(ULocalLightComponent* LightComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingVolumeSupportLibrary:ClearLightClippingSource", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingVolumeSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULocalLightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearAllLightClippingVolumeSource(ALightClippingVolume* LightClippingVolumeActor, int32& UnassignedLights)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingVolumeSupportLibrary:ClearAllLightClippingVolumeSource", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingVolumeSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightClippingVolumeActor, ALightClippingVolume*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UnassignedLights, int32, 0x8)
        }
        static void AssignLightClippingVolumeSource(ULocalLightComponent* LightComponent, ALightClippingVolume* LightClippingVolumeActor, bool& bSuccess, ELightClippingProviderVolumeMode VolumeMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingVolumeSupportLibrary:AssignLightClippingVolumeSource", 18)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingVolumeSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULocalLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightClippingVolumeActor, ALightClippingVolume*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMode, ELightClippingProviderVolumeMode, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
    };


}

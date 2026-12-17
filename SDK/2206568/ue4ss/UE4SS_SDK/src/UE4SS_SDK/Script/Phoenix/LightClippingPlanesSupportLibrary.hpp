#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELightClippingPlanesFilterType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ALightClippingPlanes;
    class ULevel;
    class ULocalLightComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightClippingPlanesSupportLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetLightClippingPlanesSource(ULocalLightComponent* LightComponent, ALightClippingPlanes*& LightClippingPlanesActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingPlanesSupportLibrary:GetLightClippingPlanesSource", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingPlanesSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULocalLightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightClippingPlanesActor, ALightClippingPlanes*, 0x8)
        }
        static void GetAllWorldLightsWithTag(UObject* WorldContextObject, FName LightTag, TArray<ULocalLightComponent*>& Lights)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingPlanesSupportLibrary:GetAllWorldLightsWithTag", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingPlanesSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightTag, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lights, TArray<ULocalLightComponent*>, 0x10)
        }
        static void GetAllWithLightClippingPlanesActor(ALightClippingPlanes* LightClippingPlanesActor, TArray<ULocalLightComponent*>& Lights, ELightClippingPlanesFilterType FilterType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingPlanesSupportLibrary:GetAllWithLightClippingPlanesActor", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingPlanesSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightClippingPlanesActor, ALightClippingPlanes*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FilterType, ELightClippingPlanesFilterType, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lights, TArray<ULocalLightComponent*>, 0x8)
        }
        static void GetAllLevelLightsWithTag(ULevel* Level, FName LightTag, TArray<ULocalLightComponent*>& Lights)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingPlanesSupportLibrary:GetAllLevelLightsWithTag", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingPlanesSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(Level, ULevel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightTag, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lights, TArray<ULocalLightComponent*>, 0x10)
        }
        static void FindAndAssignLightClippingPlanesSource(FName LightTag, ALightClippingPlanes* LightClippingPlanesActor, int32& AssignedLights, bool bForceEvenIfAlreadySet, bool bInvertClippingPlanes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingPlanesSupportLibrary:FindAndAssignLightClippingPlanesSource", 22)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingPlanesSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightTag, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightClippingPlanesActor, ALightClippingPlanes*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bForceEvenIfAlreadySet, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bInvertClippingPlanes, bool, 0x15)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AssignedLights, int32, 0x10)
        }
        static void ClearLightClippingSource(ULocalLightComponent* LightComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingPlanesSupportLibrary:ClearLightClippingSource", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingPlanesSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULocalLightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearAllLightClippingPlanesSource(ALightClippingPlanes* LightClippingPlanesActor, int32& UnassignedLights)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingPlanesSupportLibrary:ClearAllLightClippingPlanesSource", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingPlanesSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightClippingPlanesActor, ALightClippingPlanes*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UnassignedLights, int32, 0x8)
        }
        static void AssignLightClippingPlanesSource(ULocalLightComponent* LightComponent, ALightClippingPlanes* LightClippingPlanesActor, bool& bSuccess, bool bInvertClippingPlanes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightClippingPlanesSupportLibrary:AssignLightClippingPlanesSource", 18)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightClippingPlanesSupportLibrary")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULocalLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightClippingPlanesActor, ALightClippingPlanes*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInvertClippingPlanes, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
    };


}

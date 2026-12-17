#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXAutoTriggerDriverTracker.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class USkinFXAutoTriggerDriver;

    // Super Size: 0xD0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXAutoTriggerComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<USkinFXAutoTriggerDriver*> Drivers{}; // 0xD0
        FMulticastScriptDelegate DynamicEventDelegate{}; // 0xE0
        FSkinFXAutoTriggerDriverTracker Tracker{}; // 0xF0
        bool bDisabled{}; // 0x150
        uint8 padding_1[0x7]{}; // 0x151

        // Functions.
        void SetEnabled(bool Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveDriverByName(FName TriggerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:RemoveDriverByName", 8)
            UE_COPY_PROPERTY_CUSTOM(TriggerName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveDriver(USkinFXAutoTriggerDriver* Driver)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:RemoveDriver", 8)
            UE_COPY_PROPERTY_CUSTOM(Driver, USkinFXAutoTriggerDriver*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void RefreshAll(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:RefreshAll", 8)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFXAutoTriggerComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void Refresh(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:Refresh", 8)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFXAutoTriggerComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        bool IsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasDriverByName(FName TriggerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:HasDriverByName", 9)
            UE_COPY_PROPERTY_CUSTOM(TriggerName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasDriver(USkinFXAutoTriggerDriver* Driver)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:HasDriver", 9)
            UE_COPY_PROPERTY_CUSTOM(Driver, USkinFXAutoTriggerDriver*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void AddDriver(USkinFXAutoTriggerDriver* Driver)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXAutoTriggerComponent:AddDriver", 8)
            UE_COPY_PROPERTY_CUSTOM(Driver, USkinFXAutoTriggerDriver*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/EGlobalLightGroupsMaskLockState.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsGroupName.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsMask.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsRegionName.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeHMSOnOff.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeOnOff.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeSunOnOff.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightComponentMessage.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightComponentScheduleName.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightGroupBoundComponentSettings.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightGroupMessage.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AGlobalLightGroupsMaster;
    class UObject;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightGroupsLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void ValidLightGroup(UObject* WorldContextObject, FName Region, FName Group, bool& bValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:ValidLightGroup", 25)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x18)
        }
        static void ValidateMyRegion(UObject* WorldContextObject, FName Region, FName& ValidRegion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:ValidateMyRegion", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ValidRegion, FName, 0x10)
        }
        static void UnbindComponentVisibility(UObject* WorldContextObject, FName Region, FName Group, USceneComponent* SceneComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:UnbindComponentVisibility", 32)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SceneComponent, USceneComponent*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnbindComponentsVisibility(UObject* WorldContextObject, FName Region, FName Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:UnbindComponentsVisibility", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TurnOnLightGroups(UObject* WorldContextObject, FName Region, FGlobalLightGroupsMask GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:TurnOnLightGroups", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, GroupMask.Mask, 0x10, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TurnOnLightGroup(UObject* WorldContextObject, FName Region, FName Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:TurnOnLightGroup", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TurnOffLightGroups(UObject* WorldContextObject, FName Region, FGlobalLightGroupsMask GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:TurnOffLightGroups", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, GroupMask.Mask, 0x10, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TurnOffLightGroup(UObject* WorldContextObject, FName Region, FName Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:TurnOffLightGroup", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TestLightRegionAndGroup(FName RegionA, FName GroupA, FName RegionB, FName GroupB, bool& bMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:TestLightRegionAndGroup", 33)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(RegionA, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GroupA, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RegionB, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(GroupB, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bMatch, bool, 0x20)
        }
        static void SetLightGroupLocks(UObject* WorldContextObject, FName Region, FGlobalLightGroupsMask GroupMask, EGlobalLightGroupsMaskLockState State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:SetLightGroupLocks", 25)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, GroupMask.Mask, 0x10, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EGlobalLightGroupsMaskLockState, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLightGroupLock(UObject* WorldContextObject, FName Region, FName Group, EGlobalLightGroupsMaskLockState State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:SetLightGroupLock", 25)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(State, EGlobalLightGroupsMaskLockState, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveLightComponentSchedule(UObject* WorldContextObject, USceneComponent* light)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:RemoveLightComponentSchedule", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static FGlobalLightGroupsMask NamesLightGroupsMask(UObject* WorldContextObject, FName Region, TArray<FName>& Groups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:NamesLightGroupsMask", 40)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Groups, TArray<FName>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FGlobalLightGroupsMask, 0x20)
        }
        static FGlobalLightGroupsMask NameLightGroupsMask(UObject* WorldContextObject, FName Region, FName& Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:NameLightGroupsMask", 32)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FGlobalLightGroupsMask, 0x18)
        }
        static FGlobalLightGroupsTimeOnOff MakeTimeOnOffSun(FGlobalLightGroupsTimeSunOnOff& SunOnOff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:MakeTimeOnOffSun", 112)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SunOnOff, FGlobalLightGroupsTimeSunOnOff, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FGlobalLightGroupsTimeOnOff, 0x20)
        }
        static FGlobalLightGroupsTimeOnOff MakeTimeOnOffHMS(FGlobalLightGroupsTimeHMSOnOff& TimeOnOff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:MakeTimeOnOffHMS", 124)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeOnOff, FGlobalLightGroupsTimeHMSOnOff, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FGlobalLightGroupsTimeOnOff, 0x2C)
        }
        static void LockAllLightGroups(UObject* WorldContextObject, FName Region)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LockAllLightGroups", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void LightGroupMessageDelegate__DelegateSignature(UObject* Caller, FLightGroupMessage& Message)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightGroupMessageDelegate__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Message, FLightGroupMessage, 0x8)
        }
        static void LightGroupGetHermesEvent(UObject* WorldContextObject, FName Region, FName Group, FName& HermesEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightGroupGetHermesEvent", 32)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HermesEvent, FName, 0x18)
        }
        static void LightGroupEnableHermesEvent(UObject* WorldContextObject, FName Region, FName Group, FName HermesEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightGroupEnableHermesEvent", 32)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(HermesEvent, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LightGroupDisableHermesEvent(UObject* WorldContextObject, FName Region, FName Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightGroupDisableHermesEvent", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LightComponentSetSchedule(UObject* WorldContextObject, USceneComponent* light, FName ScheduleName, bool& bSuccess, bool bToggleChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightComponentSetSchedule", 26)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ScheduleName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bToggleChildren, bool, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x18)
        }
        static void LightComponentScheduleToggleChildren(UObject* WorldContextObject, USceneComponent* light, bool bToggleChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightComponentScheduleToggleChildren", 17)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bToggleChildren, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void LightComponentMessageDelegate__DelegateSignature(UObject* Caller, FLightComponentMessage& Message)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightComponentMessageDelegate__DelegateSignature", 32)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Message, FLightComponentMessage, 0x8)
        }
        static void LightComponentIsScheduled(UObject* WorldContextObject, USceneComponent* light, bool& bIsScheduled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightComponentIsScheduled", 17)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsScheduled, bool, 0x10)
        }
        static void LightComponentGetScheduleName(UObject* WorldContextObject, USceneComponent* light, FName& ScheduleName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightComponentGetScheduleName", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScheduleName, FName, 0x10)
        }
        static void LightComponentGetHermesEvent(UObject* WorldContextObject, USceneComponent* light, FName& HermesEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightComponentGetHermesEvent", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HermesEvent, FName, 0x10)
        }
        static void LightComponentEnableHermesEvent(UObject* WorldContextObject, USceneComponent* light, FName HermesEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightComponentEnableHermesEvent", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HermesEvent, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LightComponentDisableHermesEvent(UObject* WorldContextObject, USceneComponent* light)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:LightComponentDisableHermesEvent", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IsLightComponentScheduleEnabled(UObject* WorldContextObject, USceneComponent* light, bool& bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:IsLightComponentScheduleEnabled", 17)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnabled, bool, 0x10)
        }
        static void HermesGetLightGroupMessageDelegateName(FScriptDelegate Event, FName& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:HermesGetLightGroupMessageDelegateName", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(Event, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x10)
        }
        static void HermesGetLightComponentMessageDelegateName(FScriptDelegate Event, FName& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:HermesGetLightComponentMessageDelegateName", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(Event, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x10)
        }
        static void HermesBindLightGroupMessage(FScriptDelegate Event, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:HermesBindLightGroupMessage", 40)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(Event, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindLightComponentMessage(FScriptDelegate Event, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:HermesBindLightComponentMessage", 40)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(Event, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void GetRegionFromLocation(UObject* WorldContextObject, FVector Location, FName& Region)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:GetRegionFromLocation", 28)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Region, FName, 0x14)
        }
        static void GetRegionFromActor(UObject* WorldContextObject, AActor* Actor, FName& Region)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:GetRegionFromActor", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Region, FName, 0x10)
        }
        static void GetMyRegion(UObject* WorldContextObject, FName& Region)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:GetMyRegion", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Region, FName, 0x8)
        }
        static void GetLightGroupLock(UObject* WorldContextObject, FName Region, FName Group, EGlobalLightGroupsMaskLockState& State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:GetLightGroupLock", 25)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(State, EGlobalLightGroupsMaskLockState, 0x18)
        }
        static void GetGlobalLightGroupsMaster(UObject* WorldContextObject, AGlobalLightGroupsMaster*& GlobalLightGroupsMaster)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:GetGlobalLightGroupsMaster", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GlobalLightGroupsMaster, AGlobalLightGroupsMaster*, 0x8)
        }
        static void EnableLightGroupSchedule(UObject* WorldContextObject, FName Region, FName Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:EnableLightGroupSchedule", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void EnableLightComponentSchedule(UObject* WorldContextObject, USceneComponent* light)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:EnableLightComponentSchedule", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableLightGroupSchedule(UObject* WorldContextObject, FName Region, FName Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:DisableLightGroupSchedule", 24)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableLightComponentSchedule(UObject* WorldContextObject, USceneComponent* light)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:DisableLightComponentSchedule", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(light, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static FName Conv_RegionDropDownToRegionName(FGlobalLightGroupsRegionName RegionDropdown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:Conv_RegionDropDownToRegionName", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, RegionDropdown.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName Conv_GroupDropDownToLightComponentScheduleName(FLightComponentScheduleName LightComponentScheduleDropdown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:Conv_GroupDropDownToLightComponentScheduleName", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LightComponentScheduleDropdown.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName Conv_GroupDropDownToGroupName(FGlobalLightGroupsGroupName GroupDropdown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:Conv_GroupDropDownToGroupName", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GroupDropdown.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static void ClearAllLightGroupLocks(UObject* WorldContextObject, FName Region)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:ClearAllLightGroupLocks", 16)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckLightGroups(UObject* WorldContextObject, FName Region, FGlobalLightGroupsMask GroupMask, bool& bIsOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:CheckLightGroups", 25)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, GroupMask.Mask, 0x10, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsOn, bool, 0x18)
        }
        static void CheckLightGroup(UObject* WorldContextObject, FName Region, FName Group, bool& bIsOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:CheckLightGroup", 25)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsOn, bool, 0x18)
        }
        static void BindComponentVisibility(UObject* WorldContextObject, FName Region, FName Group, USceneComponent* SceneComponent, FLightGroupBoundComponentSettings Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:BindComponentVisibility", 44)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SceneComponent, USceneComponent*, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Settings.FXName, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELightOnOffFXTargetType, Settings.FXType, 0x20, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELightOnOffFXTargetMode, Settings.FXMode, 0x20, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bInvertOnOff, 0x20, 0xA)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bPropagateToChildren, 0x20, 0xA)
            UE_CALL_STATIC_FUNCTION()
        }
        static void BindComponentsVisibility(UObject* WorldContextObject, FName Region, FName Group, TArray<USceneComponent*>& SceneComponents, FLightGroupBoundComponentSettings Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsLibrary:BindComponentsVisibility", 52)
            UE_SET_STATIC_SELF("/Script/GlobalLightGroups.Default__GlobalLightGroupsLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Settings.FXName, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELightOnOffFXTargetType, Settings.FXType, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELightOnOffFXTargetMode, Settings.FXMode, 0x28, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bInvertOnOff, 0x28, 0xA)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Settings.bPropagateToChildren, 0x28, 0xA)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SceneComponents, TArray<USceneComponent*>, 0x18)
        }
    };


}

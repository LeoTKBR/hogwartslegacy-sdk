#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilValueRenderCustomDepth.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AStencilManagerSingleton;
    class UObject;
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManager : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UnlockForStencil(UObject* WorldContextObject, UObject* LockOwner, UPrimitiveComponent* Component, bool& bSuccess, bool bRestore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:UnlockForStencil", 26)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LockOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bRestore, bool, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x18)
        }
        static void UnlockAllForStencil(UObject* WorldContextObject, UObject* LockOwner, bool& bSuccess, bool bRestore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:UnlockAllForStencil", 18)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LockOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bRestore, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        static bool StencilGroupEnabled(UObject* WorldContextObject, FName Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:StencilGroupEnabled", 17)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool StencilEnabled(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:StencilEnabled", 9)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void SetStencilValueRenderCustomDepth(UPrimitiveComponent* PrimitiveComponent, FStencilValueRenderCustomDepth StencilValueRenderCustomDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetStencilValueRenderCustomDepth", 16)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, StencilValueRenderCustomDepth.StencilValue, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, StencilValueRenderCustomDepth.bRenderCustomDepth, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, StencilValueRenderCustomDepth.bOverridestencilValue, 0x8, 0x5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, StencilValueRenderCustomDepth.bOverrideRenderCustomDepth, 0x8, 0x6)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStencilValueAndRenderCustomDepth(UPrimitiveComponent* PrimitiveComponent, int32 StencilValue, bool bRenderCustomDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetStencilValueAndRenderCustomDepth", 13)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StencilValue, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bRenderCustomDepth, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStencilValue(UPrimitiveComponent* PrimitiveComponent, int32 StencilValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetStencilValue", 12)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StencilValue, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStencilEffect(AActor* InTarget, FName StencilEffect, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetStencilEffect", 17)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StencilEffect, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStencil(AActor* InTarget, uint8 StencilValue, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetStencil", 10)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StencilValue, uint8, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetRenderCustomDepth(UPrimitiveComponent* PrimitiveComponent, bool bRenderCustomDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetRenderCustomDepth", 9)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRenderCustomDepth, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetActorStencilValueRenderCustomDepth(AActor* Actor, FStencilValueRenderCustomDepth StencilValueRenderCustomDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetActorStencilValueRenderCustomDepth", 16)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, StencilValueRenderCustomDepth.StencilValue, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, StencilValueRenderCustomDepth.bRenderCustomDepth, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, StencilValueRenderCustomDepth.bOverridestencilValue, 0x8, 0x5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, StencilValueRenderCustomDepth.bOverrideRenderCustomDepth, 0x8, 0x6)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetActorStencilValueAndRenderCustomDepth(AActor* Actor, int32 StencilValue, bool bRenderCustomDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetActorStencilValueAndRenderCustomDepth", 13)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StencilValue, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bRenderCustomDepth, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetActorStencilValue(AActor* Actor, int32 StencilValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetActorStencilValue", 12)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StencilValue, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetActorRenderCustomDepth(AActor* Actor, bool bRenderCustomDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:SetActorRenderCustomDepth", 9)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRenderCustomDepth, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LockOwnerForStencil(UObject* WorldContextObject, UPrimitiveComponent* Component, UObject*& Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:LockOwnerForStencil", 24)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
        }
        static void LockForStencil(UObject* WorldContextObject, UObject* LockOwner, UPrimitiveComponent* Component, int32 StencilValue, bool& bSuccess, bool bRenderCustomDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:LockForStencil", 30)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LockOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StencilValue, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bRenderCustomDepth, bool, 0x1D)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1C)
        }
        static void LockAllForStencil(UObject* WorldContextObject, UObject* LockOwner, AActor* Actor, int32 StencilValue, bool& bSuccess, bool bRenderCustomDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:LockAllForStencil", 30)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LockOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StencilValue, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bRenderCustomDepth, bool, 0x1D)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1C)
        }
        static void IsLockedForStencil(UObject* WorldContextObject, UPrimitiveComponent* Component, bool& bLocked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:IsLockedForStencil", 17)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bLocked, bool, 0x10)
        }
        static AStencilManagerSingleton* GetStencilManager(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:GetStencilManager", 16)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AStencilManagerSingleton*, 0x8)
        }
        static void GetCurrentStencilEffect(AActor* InTarget, FName& StencilEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:GetCurrentStencilEffect", 16)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StencilEffect, FName, 0x8)
        }
        static void EnableStencilGroups(UObject* WorldContextObject, TArray<FName> Groups, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:EnableStencilGroups", 25)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Groups, TArray<FName>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void EnableStencilGroup(UObject* WorldContextObject, FName Group, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:EnableStencilGroup", 17)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void EnableStencil(UObject* WorldContextObject, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:EnableStencil", 9)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableStencilGroups(UObject* WorldContextObject, TArray<FName> Groups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:DisableStencilGroups", 24)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Groups, TArray<FName>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableStencilGroup(UObject* WorldContextObject, FName Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManager:DisableStencilGroup", 16)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__StencilManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}

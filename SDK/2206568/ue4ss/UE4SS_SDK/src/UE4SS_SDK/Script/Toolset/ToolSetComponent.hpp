#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ATool;
    class UObject;
    class USceneComponent;
    class UToolRecord;

    // Super Size: 0xD0
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UToolSetComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<UToolRecord*> ToolRecords{}; // 0xD0
        FMulticastScriptDelegate OnActiveToolChanged{}; // 0xE0
        uint8 padding_1[0x10]{}; // 0xF0
        TMap<UToolRecord*, ATool*> SpawnedToolsMap{}; // 0x100
        uint8 padding_2[0x260]{}; // 0x150

        // Functions.
        void StartSettingWhitelistedTools(TArray<UToolRecord*>& InTools, EStandardManagedPriority InPriority, UObject* InProvider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:StartSettingWhitelistedTools", 32)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InProvider, UObject*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTools, TArray<UToolRecord*>, 0x0)
        }
        void StartSettingBlacklistedTools(TArray<UToolRecord*>& InTools, EStandardManagedPriority InPriority, UObject* InProvider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:StartSettingBlacklistedTools", 32)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InProvider, UObject*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTools, TArray<UToolRecord*>, 0x0)
        }
        void SetAttachmentParent(USceneComponent* InOwnerMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:SetAttachmentParent", 8)
            UE_COPY_PROPERTY_CUSTOM(InOwnerMesh, USceneComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActiveToolChanged__DelegateSignature(ATool* Activated, ATool* Deactivated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:OnActiveToolChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Activated, ATool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Deactivated, ATool*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsToolUsageAllowed(UToolRecord* ToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:IsToolUsageAllowed", 9)
            UE_COPY_PROPERTY_CUSTOM(ToolRecord, UToolRecord*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        TArray<UToolRecord*> GetToolRecords()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:GetToolRecords", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UToolRecord*>, 0x0)
        }
        int32 GetToolRecordIndex(UToolRecord* ToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:GetToolRecordIndex", 12)
            UE_COPY_PROPERTY_CUSTOM(ToolRecord, UToolRecord*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        UToolRecord* GetToolRecordByName(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:GetToolRecordByName", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UToolRecord*, 0x8)
        }
        USceneComponent* GetAttachmentParent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:GetAttachmentParent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x0)
        }
        int32 GetActiveToolRecordIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:GetActiveToolRecordIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        ATool* GetActiveTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:GetActiveTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ATool*, 0x0)
        }
        void FinishSettingWhitelistedTools(EStandardManagedPriority InPriority, UObject* InProvider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:FinishSettingWhitelistedTools", 16)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InProvider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingBlacklistedTools(EStandardManagedPriority InPriority, UObject* InProvider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:FinishSettingBlacklistedTools", 16)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InProvider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        ATool* ClearActiveTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:ClearActiveTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ATool*, 0x0)
        }
        void AsyncLoadToolByName(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:AsyncLoadToolByName", 8)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddToolToRecords(UToolRecord* NewRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:AddToolToRecords", 8)
            UE_COPY_PROPERTY_CUSTOM(NewRecord, UToolRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        ATool* ActivateToolByName(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:ActivateToolByName", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ATool*, 0x8)
        }
        ATool* ActivateTool(UToolRecord* ToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:ActivateTool", 16)
            UE_COPY_PROPERTY_CUSTOM(ToolRecord, UToolRecord*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ATool*, 0x8)
        }
        ATool* ActivateExistingTool(ATool* Tool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.ToolSetComponent:ActivateExistingTool", 16)
            UE_COPY_PROPERTY_CUSTOM(Tool, ATool*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ATool*, 0x8)
        }
    };


}

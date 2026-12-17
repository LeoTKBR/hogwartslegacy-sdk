#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBP_ServerModsWidget_C;
    class UMediaSoundComponent;
    class USceneComponent;
    class UTermsAndConditions_C;
    class UUI_ModPage_C;
    class UUI_NotificationManager_C;
    class UUI_StoreMenu_C;

    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_StartupExample_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        USceneComponent* DefaultSceneRoot{}; // 0x250
        UUI_StoreMenu_C* UI_OverwolfStoreMenu{}; // 0x258
        UUI_ModPage_C* UI_ModPage{}; // 0x260
        UBP_ServerModsWidget_C* UI_ServerModsWidget{}; // 0x268
        UTermsAndConditions_C* TermsAndConditions{}; // 0x270
        bool Initialized{}; // 0x278
        bool RequireTermsOnStartup{}; // 0x279
        uint8 padding_1[0x6]{}; // 0x27A
        UUI_NotificationManager_C* UINotifManager{}; // 0x280
        UMediaSoundComponent* MediaSoundComponent{}; // 0x288
        UMediaSoundComponent* SoundMediaComponent{}; // 0x290

        // Functions.
        void DestroyAllUIs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:DestroyAllUIs", 0)
            UE_CALL_FUNCTION()
        }
        void CreateNotifManager()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:CreateNotifManager", 0)
            UE_CALL_FUNCTION()
        }
        void ApplySomePCDefaults()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:ApplySomePCDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeUISubmodule()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InitializeUISubmodule", 0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_One_K2Node_InputKeyEvent_7(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InpActEvt_One_K2Node_InputKeyEvent_7", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Two_K2Node_InputKeyEvent_6(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InpActEvt_Two_K2Node_InputKeyEvent_6", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Three_K2Node_InputKeyEvent_5(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InpActEvt_Three_K2Node_InputKeyEvent_5", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Four_K2Node_InputKeyEvent_4(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InpActEvt_Four_K2Node_InputKeyEvent_4", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Seven_K2Node_InputKeyEvent_3(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InpActEvt_Seven_K2Node_InputKeyEvent_3", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Eight_K2Node_InputKeyEvent_2(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InpActEvt_Eight_K2Node_InputKeyEvent_2", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Nine_K2Node_InputKeyEvent_1(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InpActEvt_Nine_K2Node_InputKeyEvent_1", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Five_K2Node_InputKeyEvent_0(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:InpActEvt_Five_K2Node_InputKeyEvent_0", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void AttemptCreateOverwolfUI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:AttemptCreateOverwolfUI", 0)
            UE_CALL_FUNCTION()
        }
        void GetTermAnswer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:GetTermAnswer", 0)
            UE_CALL_FUNCTION()
        }
        void BackToFreedom_YouThenAddWhateverYouWantHere()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:BackToFreedom_YouThenAddWhateverYouWantHere", 0)
            UE_CALL_FUNCTION()
        }
        void OnJoin(int64 ServerId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:OnJoin", 8)
            UE_COPY_PROPERTY_CUSTOM(ServerId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnError()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:OnError", 0)
            UE_CALL_FUNCTION()
        }
        void OnReportFavorite(int64 ServerId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:OnReportFavorite", 8)
            UE_COPY_PROPERTY_CUSTOM(ServerId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBack()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:OnBack", 0)
            UE_CALL_FUNCTION()
        }
        void CreateTermsAndConditions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:CreateTermsAndConditions", 0)
            UE_CALL_FUNCTION()
        }
        void CreateAModPageFromID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:Create A Mod Page From ID", 0)
            UE_CALL_FUNCTION()
        }
        void CreateServerModsPageStandalone()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:CreateServerModsPageStandalone", 0)
            UE_CALL_FUNCTION()
        }
        void PurcherseMod(int64& modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:PurcherseMod", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modId, int64, 0x0)
        }
        void PurcherseMods(TArray<int64>& ModsId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:PurcherseMods", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsId, TArray<int64>, 0x0)
        }
        void ExecuteUbergraph_BP_StartupExample(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/BP_StartupExample.BP_StartupExample_C:ExecuteUbergraph_BP_StartupExample", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

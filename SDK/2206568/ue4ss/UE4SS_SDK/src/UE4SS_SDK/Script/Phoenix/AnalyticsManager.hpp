#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveState.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UAnalyticsManager;

    // Super Size: 0x28
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnalyticsManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x218]{}; // 0x28

        // Functions.
        static void SetUsingFloo(bool UsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:SetUsingFloo", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(UsingFloo, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSaveSlot(int32 SaveSlot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:SetSaveSlot", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(SaveSlot, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetNaturalPlaythrough(bool bNatural)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:SetNaturalPlaythrough", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(bNatural, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        static void HeartbeatUpdateMountState(FString& MountType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HeartbeatUpdateMountState", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(MountType, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleSphinxPuzzle(FString& Name, FString& Type, EInteractiveState InteractiveState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleSphinxPuzzle", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InteractiveState, EInteractiveState, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleSpellFunnel(bool Conjuration, int32 StepNumber, FString& FunnelAction, FString& Selection, FString& Transformation, FString& Color, FString& SelectionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleSpellFunnel", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(Conjuration, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StepNumber, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FunnelAction, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Selection, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Transformation, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Color, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(SelectionID, FString, 0x48)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleResourceFlow(FString& Resource, float ChangeAmount, float FinalAmount, FString& Source, FString& SourceDetail, FString& ResourceFlowID, FString& ResourceCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleResourceFlow", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(Resource, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChangeAmount, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FinalAmount, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Source, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SourceDetail, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ResourceFlowID, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ResourceCategory, FString, 0x48)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandlePuzzle(FString& PuzzleName, bool Start, FString& PuzzleType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandlePuzzle", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(PuzzleName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Start, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PuzzleType, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandlePlayerAvatarUpdate(FString& PresetType, FString& PresetValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandlePlayerAvatarUpdate", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(PresetType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetValue, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleOptionSet(FString& OptionName, FString& OptionType, FString& StringValue, bool BoolValue, float FloatValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleOptionSet", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(OptionName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OptionType, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StringValue, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(BoolValue, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(FloatValue, float, 0x34)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleNPCAction(FString& NPCID, FString& Action, FString& ActionDetail, FString& ConversationID, FString& DialogueText, int32 ChoiceNum, int32 NumChoices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleNPCAction", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(NPCID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Action, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ActionDetail, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ConversationID, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(DialogueText, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ChoiceNum, int32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(NumChoices, int32, 0x54)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleMenuItemSelect(FName menuItemName, FString& selectAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleMenuItemSelect", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(menuItemName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(selectAction, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleMenuAction(FString& MenuName, FString& Action, FString& Selection, FString& SelectionDetail, bool LockedToPage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleMenuAction", 65)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(MenuName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Action, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Selection, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SelectionDetail, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(LockedToPage, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleInteraction(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleInteraction", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleFirstTimeLaunch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleFirstTimeLaunch", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static void HandleConversationChoice(FString& DialogueID, int32 ChoiceNum, int32 NumChoices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:HandleConversationChoice", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(DialogueID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChoiceNum, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NumChoices, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        FString GetCharacterID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:GetCharacterID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static UAnalyticsManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnalyticsManager*, 0x0)
        }
        static void AnalyticsEventAction(FString& ActionName, FString& SubactionName, bool ActionResult, FString& ResultExplained, FString& ActionDetail)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AnalyticsManager:AnalyticsEventAction", 72)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AnalyticsManager")
            UE_COPY_PROPERTY_CUSTOM(ActionName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubactionName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ActionResult, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ResultExplained, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ActionDetail, FString, 0x38)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}

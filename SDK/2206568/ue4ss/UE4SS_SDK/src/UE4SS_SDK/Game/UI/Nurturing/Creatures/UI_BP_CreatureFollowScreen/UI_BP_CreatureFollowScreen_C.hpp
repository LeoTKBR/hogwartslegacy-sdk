#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UCreatureState;
    class UHorizontalBox;
    class ULegendItem;
    class UObject;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UScreen;
    class UUI_BP_CreatureAbandonWidget_C;
    class UUI_BP_CreatureManagementScreen_C;
    class UUI_BP_CreatureStatusWidget_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x418 (unaligned: 0x418, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureFollowScreen_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Legend_OUT{}; // 0x330
        UWidgetAnimation* ShowErrorMessage{}; // 0x338
        UPhoenixTextBlock* CreatureNameText{}; // 0x340
        UUI_BP_CreatureStatusWidget_C* creatureStatusWidget{}; // 0x348
        UPhoenixRichTextBlock* DPad_Left{}; // 0x350
        UPhoenixRichTextBlock* Dpad_Right{}; // 0x358
        UHorizontalBox* dpadSwitcher{}; // 0x360
        UPhoenixTextBlock* ErrorMessageText{}; // 0x368
        UUI_BP_Legend_Horizontal_Screen_C* ScreenLegend{}; // 0x370
        AActor* Creature{}; // 0x378
        UCreatureState* CreatureState{}; // 0x380
        FMulticastScriptDelegate OnCreatureChanged{}; // 0x388
        float SpecialHoldRequiredDuration{}; // 0x398
        bool RenamePopupIsOpen{}; // 0x39C
        bool IsScreenExitingToRenamePopup{}; // 0x39D
        uint8 padding_1[0x2]{}; // 0x39E
        UUI_BP_CreatureAbandonWidget_C* AbandonWidget{}; // 0x3A0
        ULegendItem* LegendItemHarvestReturn{}; // 0x3A8
        ULegendItem* LegendItemRename{}; // 0x3B0
        ULegendItem* LegendItemRelease{}; // 0x3B8
        ULegendItem* LegendItemShowHide{}; // 0x3C0
        ULegendItem* LegendItemBack{}; // 0x3C8
        ULegendItem* LegendSummonCreature{}; // 0x3D0
        bool UIVisible{}; // 0x3D8
        bool IsScreenExitingFromCreatureReleased{}; // 0x3D9
        bool HidNurturingHUDSocket{}; // 0x3DA
        bool RenamePopupLoading{}; // 0x3DB
        uint8 padding_2[0x4]{}; // 0x3DC
        TArray<FLegendItemData> LegendData{}; // 0x3E0
        int32 LegendIdx{}; // 0x3F0
        uint8 padding_3[0x4]{}; // 0x3F4
        FMulticastScriptDelegate OnCreatureSummoned{}; // 0x3F8
        bool CreatureIsSummoned{}; // 0x408
        uint8 padding_4[0x7]{}; // 0x409
        UUI_BP_CreatureManagementScreen_C* ParentCreatureManagementScreen{}; // 0x410

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool IsInAbandonConfirmation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:IsInAbandonConfirmation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UpdateDPadVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:UpdateDPadVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToPreviousCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:SwitchToPreviousCreature", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToNextCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:SwitchToNextCreature", 0)
            UE_CALL_FUNCTION()
        }
        void RenamePopupLoaded(UScreen* LoadedScreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:RenamePopupLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(LoadedScreen, UScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void ToggleUIVisible()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:ToggleUIVisible", 0)
            UE_CALL_FUNCTION()
        }
        void StartorHarvestByproduct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:Start or Harvest Byproduct", 0)
            UE_CALL_FUNCTION()
        }
        void RenameCreature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:RenameCreature", 0)
            UE_CALL_FUNCTION()
        }
        void ShowAbandonPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:ShowAbandonPopup", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerExitScreen(bool ToRenameScreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:TriggerExitScreen", 1)
            UE_COPY_PROPERTY_CUSTOM(ToRenameScreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GiveFocusToStatusWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:GiveFocusToStatusWidget", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:UpdateLegend", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayErrorMessage(FString& Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:DisplayErrorMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(Message, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnRenameConfirmed(FText InputText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnRenameConfirmed", 24)
            UE_COPY_PROPERTY_CUSTOM(InputText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRenameCancelled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnRenameCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureDestroyed(AActor* DestroyedActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnCreatureDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCamera(bool RotateToFaceCreature)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:SetCamera", 1)
            UE_COPY_PROPERTY_CUSTOM(RotateToFaceCreature, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnNeedsChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnNeedsChanged", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureAbandon_OnClosed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:CreatureAbandon_OnClosed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatureAbandon_OnConfirm(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:CreatureAbandon_OnConfirm", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnByproductCooldownEnded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnByproductCooldownEnded", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureActorSpawned()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnCreatureActorSpawned", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureFollowScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:ExecuteUbergraph_UI_BP_CreatureFollowScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureSummoned__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnCreatureSummoned__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureChanged__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureFollowScreen.UI_BP_CreatureFollowScreen_C:OnCreatureChanged__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}

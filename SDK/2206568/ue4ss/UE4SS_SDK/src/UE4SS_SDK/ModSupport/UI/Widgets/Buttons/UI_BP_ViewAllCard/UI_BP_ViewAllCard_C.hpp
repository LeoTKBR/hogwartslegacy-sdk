#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ContentCardMode/E_ContentCardMode.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UMaterialInstanceDynamic;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class USizeBox;
    class UTexture;
    class UUI_BP_ModCardSection_C;
    class UUI_BP_ModSearchParentPage_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x968 (unaligned: 0x968, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ViewAllCard_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnTransitionIn{}; // 0x330
        UWidgetAnimation* OnButtonHovered{}; // 0x338
        UButton* Button_GoToModPage{}; // 0x340
        UPhoenixImage* cardBacking{}; // 0x348
        UImage* cardImageVignette{}; // 0x350
        USizeBox* contentSize{}; // 0x358
        UPhoenixImage* goldleafBorder{}; // 0x360
        UPhoenixImage* goldLeafBorderhighlight{}; // 0x368
        UPhoenixImage* goldLeafStatusIcon{}; // 0x370
        UPhoenixImage* goldLeafStatusIcon_NotHover{}; // 0x378
        UPhoenixTextBlock* modTitle{}; // 0x380
        UImage* outlineHighlightBorder{}; // 0x388
        UImage* SortIcon{}; // 0x390
        UPhoenixTextBlock* sortTitle{}; // 0x398
        bool ImageFinishedLoading{}; // 0x3A0
        uint8 padding_1[0x7]{}; // 0x3A1
        FInstallProgressMod InstallProgressMod{}; // 0x3A8
        UUI_BP_ModSearchParentPage_C* ParentPage{}; // 0x8C0
        TArray<EGameModsEvent> evts{}; // 0x8C8
        bool IsInitialized{}; // 0x8D8
        uint8 padding_2[0x7]{}; // 0x8D9
        UMaterialInstanceDynamic* cardNoImageMaterial{}; // 0x8E0
        UMaterialInstanceDynamic* cardNoImageDesatMaterial{}; // 0x8E8
        UMaterialInstanceDynamic* cardImageMaterial{}; // 0x8F0
        UMaterialInstanceDynamic* cardImageMaterialAdditive{}; // 0x8F8
        UMaterialInstanceDynamic* cardImageDesatMaterial{}; // 0x900
        bool isFavorited{}; // 0x908
        bool IsHovering{}; // 0x909
        bool isActiveMod{}; // 0x90A
        bool isShowingStats{}; // 0x90B
        bool IsInstalled{}; // 0x90C
        bool EnableDownloading{}; // 0x90D
        bool IsButtonSelected{}; // 0x90E
        uint8 padding_3[0x1]{}; // 0x90F
        float CardHeight{}; // 0x910
        TEnumAsByte<E_ContentCardMode::Type> CardMode{}; // 0x914
        uint8 padding_4[0x3]{}; // 0x915
        FString ExtraData{}; // 0x918
        int32 progress{}; // 0x928
        bool isInstalling{}; // 0x92C
        bool isNotifying{}; // 0x92D
        bool IsMyMod{}; // 0x92E
        bool isErrorNotification{}; // 0x92F
        TArray<int64> QueuedModImageRequests{}; // 0x930
        UUI_BP_ModCardSection_C* NewVar_0{}; // 0x940
        FString SortName{}; // 0x948
        FMulticastScriptDelegate OnButtonClicked{}; // 0x958

        // Functions.
        void IsEmptyCard(bool& IsEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:IsEmptyCard", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
        }
        void GoToBrowseTabWithSort(FString& ShelfName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:GoToBrowseTabWithSort", 16)
            UE_COPY_PROPERTY_CUSTOM(ShelfName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTitleText(FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:SetTitleText", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitForNoneModContent(bool showStats, FString& TitleText, FString& SubtitleText, UTexture* Texture, TEnumAsByte<E_ContentCardMode::Type> NewCardMode, FString& extraData, UUI_BP_ModSearchParentPage_C* NewParentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:InitForNoneModContent", 80)
            UE_COPY_PROPERTY_CUSTOM(showStats, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubtitleText, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(NewCardMode, TEnumAsByte<E_ContentCardMode::Type>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(extraData, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x48)
            UE_CALL_FUNCTION()
        }
        void SetCardHeight(float Height)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:SetCardHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void UpdateHover()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:UpdateHover", 0)
            UE_CALL_FUNCTION()
        }
        void InitCardImageMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:InitCardImageMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void Init(UUI_BP_ModSearchParentPage_C* NewParentPage, bool Force)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:Init", 9)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Force, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__GameSlot_Button_53_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:BndEvt__GameSlot_Button_53_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventViewBrowsePage(FString& ShelfName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:Event View Browse Page", 16)
            UE_COPY_PROPERTY_CUSTOM(ShelfName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void TransitionIn(float Delay)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:TransitionIn", 4)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ViewAllCard(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:ExecuteUbergraph_UI_BP_ViewAllCard", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ViewAllCard.UI_BP_ViewAllCard_C:OnButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}

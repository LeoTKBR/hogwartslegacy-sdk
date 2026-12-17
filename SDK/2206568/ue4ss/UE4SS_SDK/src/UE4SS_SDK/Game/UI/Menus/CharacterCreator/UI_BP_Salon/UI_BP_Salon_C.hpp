#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarPresetDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ACharacter;
    class UAsyncLoadWrapper;
    class UAsyncWidgetSwitcher;
    class UAvatarPresetDefinition;
    class UCustomizableCharacterComponent;
    class UIconButtonWidget;
    class ULegendItem;
    class UObject;
    class UPhoenixTextBlock;
    class UScaleBox;
    class UUI_BP_AsyncLoadWrapper_C;
    class UUI_BP_BackgroundSmoke_C;
    class UUI_BP_FG_CategoryNavBarHorizontal_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_MoneyBar_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x370
    // Size: 0x540 (unaligned: 0x539, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Salon_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* hideSalon{}; // 0x378
        UWidgetAnimation* showSalon{}; // 0x380
        UUI_BP_AsyncLoadWrapper_C* AsyncComplexion{}; // 0x388
        UUI_BP_AsyncLoadWrapper_C* AsyncEyebrows{}; // 0x390
        UUI_BP_AsyncLoadWrapper_C* AsyncHair{}; // 0x398
        UUI_BP_BackgroundSmoke_C* backgroundSmoke{}; // 0x3A0
        UAsyncWidgetSwitcher* creatorSwitcher{}; // 0x3A8
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x3B0
        UUI_BP_MoneyBar_C* moneyBar{}; // 0x3B8
        UUI_BP_FG_CategoryNavBarHorizontal_C* NavBarHorizontal{}; // 0x3C0
        UScaleBox* SalonScaleBox{}; // 0x3C8
        UPhoenixTextBlock* sectionText{}; // 0x3D0
        int32 PageIndex{}; // 0x3D8
        EGenderEnum GenderRig{}; // 0x3DC
        uint8 padding_1[0x3]{}; // 0x3DD
        TArray<UUI_BP_AsyncLoadWrapper_C*> CustomizationPages{}; // 0x3E0
        ULegendItem* LegendItemConfirm{}; // 0x3F0
        UCustomizableCharacterComponent* PlayerCustomizationComponent{}; // 0x3F8
        ACharacter* CachedPlayer{}; // 0x400
        TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>> CurrentActivePresets{}; // 0x408
        FMulticastScriptDelegate PresetSelected{}; // 0x458
        FMulticastScriptDelegate ChangesConfirmed{}; // 0x468
        FMulticastScriptDelegate ChangesDiscarded{}; // 0x478
        TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>> NewPresets{}; // 0x488
        bool InitialLoadComplete{}; // 0x4D8
        uint8 padding_2[0x7]{}; // 0x4D9
        TArray<FString> CustomizationPagesTitleKey{}; // 0x4E0
        int32 CurrentMoney{}; // 0x4F0
        int32 SalonCost{}; // 0x4F4
        FString CachedHeadAppearance{}; // 0x4F8
        FString CachedFaceAppearance{}; // 0x508
        int32 HoveredNavBarIndex{}; // 0x518
        uint8 padding_3[0x4]{}; // 0x51C
        ULegendItem* LegendItemSelect{}; // 0x520
        ULegendItem* LegendItemNotEnoughFunds{}; // 0x528
        ULegendItem* LegendItemBack{}; // 0x530
        bool ShouldDiscardChanges{}; // 0x538

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_Salon_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:SequenceEvent__ENTRYPOINTUI_BP_Salon_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Salon_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:SequenceEvent__ENTRYPOINTUI_BP_Salon_0", 0)
            UE_CALL_FUNCTION()
        }
        void ScrollSelectedItemIntoView(int32 PageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:ScrollSelectedItemIntoView", 4)
            UE_COPY_PROPERTY_CUSTOM(PageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void RestoreInitialGearAppearances()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:RestoreInitialGearAppearances", 0)
            UE_CALL_FUNCTION()
        }
        void EquipInvisibleGearAppearances()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:EquipInvisibleGearAppearances", 0)
            UE_CALL_FUNCTION()
        }
        void ConfirmButtonHoldReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:ConfirmButtonHoldReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void InitLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:InitLegend", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshTitleKey()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:RefreshTitleKey", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void VO_OnExitMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:VO_OnExitMenu", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnItemPurchasedFailedNoMoney()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:VO_OnItemPurchasedFailedNoMoney", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnLeavePreview()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:VO_OnLeavePreview", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnGearPreview()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:VO_OnGearPreview", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnItemPurchased()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:VO_OnItemPurchased", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnEnterVendor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:VO_OnEnterVendor", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void DiscardChanges()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:DiscardChanges", 0)
            UE_CALL_FUNCTION()
        }
        void ConfirmChanges()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:ConfirmChanges", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCurrentPreset(EAvatarPresetType PresetType, FName PresetId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:UpdateCurrentPreset", 12)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetId, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdatePreviewActor(EAvatarPresetType PresetType, FName PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:UpdatePreviewActor", 12)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnPresetSelected(EAvatarPresetType PresetType, FString& PrestName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:On Preset Selected", 24)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrestName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void AvatarPresetDefinitionsMapToStringMaps(TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>> AvatarPresetDefinitionsMap, TMap<FString, FString>& OutMap)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:AvatarPresetDefinitionsMapToStringMaps", 160)
            UE_COPY_PROPERTY_CUSTOM(AvatarPresetDefinitionsMap, TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMap, UE_WITH_OUTER(TMap, FString, FString), 0x50)
        }
        void ChildPageLoaded(UAsyncLoadWrapper* Child)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:ChildPageLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Child, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CategorySwitch(int32 NewIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:Category Switch", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GoToPage(int32 PageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:GoToPage", 4)
            UE_COPY_PROPERTY_CUSTOM(PageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartBackgroundSmokeOutro()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:StartBackgroundSmokeOutro", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PresetButtonClicked(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:PresetButtonClicked", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void StartBackgroundSmokeIntro()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:StartBackgroundSmokeIntro", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Salon_AsyncHair_K2Node_ComponentBoundEvent_0_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:BndEvt__UI_BP_Salon_AsyncHair_K2Node_ComponentBoundEvent_0_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Salon_AsyncEyebrows_K2Node_ComponentBoundEvent_2_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:BndEvt__UI_BP_Salon_AsyncEyebrows_K2Node_ComponentBoundEvent_2_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Salon_AsyncComplexion_K2Node_ComponentBoundEvent_3_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:BndEvt__UI_BP_Salon_AsyncComplexion_K2Node_ComponentBoundEvent_3_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Salon_creatorSwitcher_K2Node_ComponentBoundEvent_4_WidgetActiveEvent__DelegateSignature(UUserWidget* ActiveWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:BndEvt__UI_BP_Salon_creatorSwitcher_K2Node_ComponentBoundEvent_4_WidgetActiveEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ActiveWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Salon_NavBarHorizontal_K2Node_ComponentBoundEvent_5_ChangedCategory__DelegateSignature(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:BndEvt__UI_BP_Salon_NavBarHorizontal_K2Node_ComponentBoundEvent_5_ChangedCategory__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Salon_NavBarHorizontal_K2Node_ComponentBoundEvent_1_HoveredCategory__DelegateSignature(int32 ButtonIndex, UIconButtonWidget* CategoryButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:BndEvt__UI_BP_Salon_NavBarHorizontal_K2Node_ComponentBoundEvent_1_HoveredCategory__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CategoryButton, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Salon(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:ExecuteUbergraph_UI_BP_Salon", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PresetSelected__DelegateSignature(EAvatarPresetType PresetType, FString& PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:PresetSelected__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void ChangesDiscarded__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:ChangesDiscarded__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ChangesConfirmed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_Salon.UI_BP_Salon_C:ChangesConfirmed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}

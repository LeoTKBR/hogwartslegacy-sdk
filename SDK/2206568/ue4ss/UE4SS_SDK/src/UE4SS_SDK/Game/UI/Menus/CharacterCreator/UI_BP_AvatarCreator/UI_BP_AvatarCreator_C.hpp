#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarPresetDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDifficulty.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGenderPronoun.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGenderVoice.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialHeritageStatusIDs.hpp>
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
    class AActor;
    class AUI_BP_DummyActor_C;
    class UAsyncLoadWrapper;
    class UAsyncWidgetSwitcher;
    class UAvatarPresetDefinition;
    class UIconButtonWidget;
    class ULegendItem;
    class UObject;
    class UOverlay;
    class UPhoenixTextBlock;
    class UScaleBox;
    class UUI_BP_AsyncLoadWrapper_C;
    class UUI_BP_CharCreator_Finalize_C;
    class UUI_BP_FG_CategoryNavBarHorizontal_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_MenuFinalized_C;
    class UUI_BP_RotateActorPanel_C;
    class UUI_BP_SparkleBurst_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x370
    // Size: 0x680 (unaligned: 0x680, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AvatarCreator_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* ShowAcceptanceLetter{}; // 0x378
        UWidgetAnimation* HideAcceptanceLetter{}; // 0x380
        UWidgetAnimation* ShowFinalizeButton{}; // 0x388
        UWidgetAnimation* SwitchAnimRB{}; // 0x390
        UWidgetAnimation* fadeToIntro{}; // 0x398
        UWidgetAnimation* avatarCreated{}; // 0x3A0
        UWidgetAnimation* showAvatarCreator{}; // 0x3A8
        UUI_BP_AsyncLoadWrapper_C* AsyncBody{}; // 0x3B0
        UUI_BP_AsyncLoadWrapper_C* AsyncComplexion{}; // 0x3B8
        UUI_BP_AsyncLoadWrapper_C* AsyncEyebrows{}; // 0x3C0
        UUI_BP_AsyncLoadWrapper_C* AsyncFace{}; // 0x3C8
        UUI_BP_AsyncLoadWrapper_C* AsyncFinalize{}; // 0x3D0
        UUI_BP_AsyncLoadWrapper_C* AsyncHair{}; // 0x3D8
        UOverlay* avatarCreatorOverlay{}; // 0x3E0
        UUI_BP_SparkleBurst_C* burst1{}; // 0x3E8
        UUI_BP_SparkleBurst_C* burst2{}; // 0x3F0
        UAsyncWidgetSwitcher* creatorSwitcher{}; // 0x3F8
        UUI_BP_MenuFinalized_C* FinalizedButton{}; // 0x400
        UPhoenixTextBlock* footerText{}; // 0x408
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x410
        UPhoenixTextBlock* letterBody{}; // 0x418
        UUI_BP_SparkleBurst_C* letterBurst1{}; // 0x420
        UUI_BP_SparkleBurst_C* letterBurst2{}; // 0x428
        UUI_BP_FG_CategoryNavBarHorizontal_C* NavBarHorizontal{}; // 0x430
        UUI_BP_RotateActorPanel_C* RotateActorPanel{}; // 0x438
        UScaleBox* ScaleBox_3{}; // 0x440
        UPhoenixTextBlock* sectionText{}; // 0x448
        int32 PageIndex{}; // 0x450
        uint8 padding_1[0x4]{}; // 0x454
        AUI_BP_DummyActor_C* CharacterModel{}; // 0x458
        EGenderEnum GenderRig{}; // 0x460
        uint8 padding_2[0x3]{}; // 0x461
        FName CurrentMaleFullbody{}; // 0x464
        FName CurrentFemaleFullbody{}; // 0x46C
        uint8 padding_3[0x4]{}; // 0x474
        TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>> CurrentMalePresets{}; // 0x478
        TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>> CurrentFemalePresets{}; // 0x4C8
        TArray<UUI_BP_AsyncLoadWrapper_C*> CustomizationPages{}; // 0x518
        FMulticastScriptDelegate FinalizeButtonPressed{}; // 0x528
        FString CurrentGlasses{}; // 0x538
        TArray<FName> TEMP_SpellLocks{}; // 0x548
        TEnumAsByte<SocialHeritageStatusIDs> CurrentHeritage{}; // 0x558
        EGenderPronoun GenderPronoun{}; // 0x559
        EGenderVoice GenderVoice{}; // 0x55A
        uint8 padding_4[0x5]{}; // 0x55B
        FString FirstName{}; // 0x560
        FString LastName{}; // 0x570
        bool CanBackOut{}; // 0x580
        EDifficulty CurrentDifficulty{}; // 0x581
        uint8 padding_5[0x6]{}; // 0x582
        TMap<EGenderEnum, FVector> GenderToLocationMap{}; // 0x588
        float FemaleZOffset{}; // 0x5D8
        uint8 padding_6[0x4]{}; // 0x5DC
        TArray<FString> CustomizationPagesTitleKey{}; // 0x5E0
        bool InitialLoadComplete{}; // 0x5F0
        uint8 padding_7[0x7]{}; // 0x5F1
        FMulticastScriptDelegate CreatorReady{}; // 0x5F8
        FString PlayerFullName{}; // 0x608
        int32 NewPageIndex{}; // 0x618
        FVector2D position1{}; // 0x61C
        float MatRef_GlitterSwirls{}; // 0x624
        float MatRef_Erode{}; // 0x628
        float MatRef_Contrast{}; // 0x62C
        float MatRef_Curtain{}; // 0x630
        float MatRef_GlitterSize{}; // 0x634
        UUI_BP_CharCreator_Finalize_C* FinalizePage{}; // 0x638
        bool IsFinalizeButtonShowing{}; // 0x640
        uint8 padding_8[0x3]{}; // 0x641
        int32 HoveredNavBarIndex{}; // 0x644
        bool FirstTabIconsLoaded{}; // 0x648
        bool isLetterShowing{}; // 0x649
        uint8 padding_9[0x6]{}; // 0x64A
        ULegendItem* LegendSelect{}; // 0x650
        ULegendItem* LegendBack{}; // 0x658
        ULegendItem* LegendStartGame{}; // 0x660
        ULegendItem* LegendSliderAdjust{}; // 0x668
        bool InTransition{}; // 0x670
        bool WaitingOnPresetLoad{}; // 0x671
        uint8 padding_10[0x2]{}; // 0x672
        int32 CurrentVoicePitch{}; // 0x674
        ULegendItem* LegendResetPlayerLooks{}; // 0x678

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_9()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_9", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_8()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_8", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_7()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_7", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_6()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_6", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_5()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_5", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_4", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_3", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_2", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_0", 0)
            UE_CALL_FUNCTION()
        }
        void ShowAvatarCreatorIfReady()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:Show Avatar Creator If Ready", 0)
            UE_CALL_FUNCTION()
        }
        void InitialCharacterLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:Initial Character Loaded", 0)
            UE_CALL_FUNCTION()
        }
        void SetScreenLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SetScreenLegend", 0)
            UE_CALL_FUNCTION()
        }
        void OnTabIconsLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:OnTabIconsLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void ValidatePlayerName(bool CheckProfanity, FString& FirstName, FString& LastName, bool& IsValidName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:ValidatePlayerName", 41)
            UE_COPY_PROPERTY_CUSTOM(CheckProfanity, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FirstName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LastName, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValidName, bool, 0x28)
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void CreatorSliderHovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:CreatorSliderHovered", 0)
            UE_CALL_FUNCTION()
        }
        void CreatorItemUnhovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:CreatorItemUnhovered", 0)
            UE_CALL_FUNCTION()
        }
        void CreatorItemHovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:CreatorItemHovered", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void RefreshTitleKey()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:RefreshTitleKey", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePreviewActorGear(FString& GearID, EGearSlotIDEnum Slot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:UpdatePreviewActorGear", 17)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Slot, EGearSlotIDEnum, 0x10)
            UE_CALL_FUNCTION()
        }
        void AvatarPresetDefinitionsMapToStringMaps(TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>> AvatarPresetDefinitionsMap, TMap<FString, FString>& OutMap)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:AvatarPresetDefinitionsMapToStringMaps", 160)
            UE_COPY_PROPERTY_CUSTOM(AvatarPresetDefinitionsMap, TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMap, UE_WITH_OUTER(TMap, FString, FString), 0x50)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void SelectDefaultUniform()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:SelectDefaultUniform", 0)
            UE_CALL_FUNCTION()
        }
        void SetCharacterModel(bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:Set Character Model", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x0)
        }
        void GetActiveFullbody(EGenderEnum Gender, FName& CurrentFullbody)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:GetActiveFullbody", 12)
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentFullbody, FName, 0x4)
        }
        void GetActivePresets(EGenderEnum Gender, TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>>& CurrentPresets)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:GetActivePresets", 88)
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentPresets, UE_WITH_OUTER(TMap, EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>), 0x8)
        }
        void GoToPage(int32 PageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:GoToPage", 4)
            UE_COPY_PROPERTY_CUSTOM(PageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPresetSelected(EAvatarPresetType PresetType, FString& PrestName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:OnPresetSelected", 24)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrestName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateChildPages(bool ShouldRefreshIcons)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:UpdateChildPages", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldRefreshIcons, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBodyTypeSelected(FString& FullBodyPreset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:On Body Type Selected", 16)
            UE_COPY_PROPERTY_CUSTOM(FullBodyPreset, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCurrentFullBodyPreset(FName FullBodyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:UpdateCurrentFullBodyPreset", 8)
            UE_COPY_PROPERTY_CUSTOM(FullBodyID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdatePreviewActorFullBody(FName FullBodyPreset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:UpdatePreviewActorFullBody", 8)
            UE_COPY_PROPERTY_CUSTOM(FullBodyPreset, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdatePreviewActor(EAvatarPresetType PresetType, FName PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:UpdatePreviewActor", 12)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdatePreviewActorGender(EGenderEnum Gender)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:UpdatePreviewActorGender", 1)
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCurrentPreset(EAvatarPresetType PresetType, FName PresetId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:UpdateCurrentPreset", 12)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetId, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void ChildPageLoaded(UAsyncLoadWrapper* Child)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:ChildPageLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Child, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitializePresetMaps()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:InitializePresetMaps", 0)
            UE_CALL_FUNCTION()
        }
        void CategorySwitch(int32 NewIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:CategorySwitch", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FinalizeCharacter(FString& PlayerFirstName, FString& PlayerLastName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:FinalizeCharacter", 32)
            UE_COPY_PROPERTY_CUSTOM(PlayerFirstName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerLastName, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void RequestCameraPositionChange(int32 CameraIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:RequestCameraPositionChange", 4)
            UE_COPY_PROPERTY_CUSTOM(CameraIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BodyButtonClicked(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BodyButtonClicked", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void GenderButtonClicked(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:GenderButtonClicked", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void PresetButtonClicked(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:PresetButtonClicked", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void VoiceToneSelected(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:VoiceToneSelected", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void GlassesButtonClicked(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:GlassesButtonClicked", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinalizeClicked(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:FinalizeClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FirstNameChanged(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:FirstNameChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void LastNameChanged(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:LastNameChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_avatarCreated_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:WidgetAnimationEvt_avatarCreated_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void DifficultyButtonClicked(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:DifficultyButtonClicked", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_fadeToIntro_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:WidgetAnimationEvt_fadeToIntro_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoaded(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:OnCharacterLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_0_ChangedCategory__DelegateSignature(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_0_ChangedCategory__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void LetterHideComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:LetterHideComplete", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_creatorSwitcher_K2Node_ComponentBoundEvent_1_WidgetActiveEvent__DelegateSignature(UUserWidget* ActiveWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_creatorSwitcher_K2Node_ComponentBoundEvent_1_WidgetActiveEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ActiveWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_AsyncBody_K2Node_ComponentBoundEvent_2_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_AsyncBody_K2Node_ComponentBoundEvent_2_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_AsyncComplexion_K2Node_ComponentBoundEvent_3_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_AsyncComplexion_K2Node_ComponentBoundEvent_3_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_AsyncEyebrows_K2Node_ComponentBoundEvent_4_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_AsyncEyebrows_K2Node_ComponentBoundEvent_4_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_AsyncFace_K2Node_ComponentBoundEvent_5_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_AsyncFace_K2Node_ComponentBoundEvent_5_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_AsyncHair_K2Node_ComponentBoundEvent_6_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_AsyncHair_K2Node_ComponentBoundEvent_6_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_AsyncVoice_K2Node_ComponentBoundEvent_7_AsyncWrapperClassLoadEvent__DelegateSignature(UAsyncLoadWrapper* SelfReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_AsyncVoice_K2Node_ComponentBoundEvent_7_AsyncWrapperClassLoadEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelfReference, UAsyncLoadWrapper*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_8_HoveredCategory__DelegateSignature(int32 ButtonIndex, UIconButtonWidget* CategoryButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_8_HoveredCategory__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CategoryButton, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_9_UnhoveredCategory__DelegateSignature(int32 Index, UIconButtonWidget* CategoryButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_9_UnhoveredCategory__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CategoryButton, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuFinalized_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuFinalized_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_FinalizePage_K2Node_ComponentBoundEvent_12_ActivateFinalizeButton__DelegateSignature(bool Activate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_FinalizePage_K2Node_ComponentBoundEvent_12_ActivateFinalizeButton__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuFinalized_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuFinalized_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_14_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuFinalized_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_14_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuFinalized_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LetterRevealComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:LetterRevealComplete", 0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoadComplete(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFullBodyPresetLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:OnFullBodyPresetLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void ShowLetter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:ShowLetter", 0)
            UE_CALL_FUNCTION()
        }
        void VoicePitchChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:VoicePitchChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowCharacterCreator()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:ShowCharacterCreator", 0)
            UE_CALL_FUNCTION()
        }
        void PlayLetterBurst2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:PlayLetterBurst2", 0)
            UE_CALL_FUNCTION()
        }
        void PlayLetterBurst1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:PlayLetterBurst1", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBurst2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:PlayBurst2", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBurst1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:PlayBurst1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetSwitch()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:WidgetSwitch", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_AvatarCreator(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:ExecuteUbergraph_UI_BP_AvatarCreator", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatorReady__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:CreatorReady__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void FinalizeButtonPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CharacterCreator/UI_BP_AvatarCreator.UI_BP_AvatarCreator_C:FinalizeButtonPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}

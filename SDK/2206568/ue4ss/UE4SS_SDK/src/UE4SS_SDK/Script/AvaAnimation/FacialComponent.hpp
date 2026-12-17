#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EManagedEyeStatePriority.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/GazeStatesEnum.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequence.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFacialEmotion.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAimEyesData;
    class UAnimRequest_AmbientEyes;
    class UAnimRequest_Dialogue;
    class UAnimRequest_FacialAnimation;
    class UAnimRequest_FacialEmotion;
    class UAnimSequence;
    class UDataTable;

    // Super Size: 0xD0
    // Size: 0x7C0 (unaligned: 0x7C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFacialComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UAnimRequest_Dialogue* DialogueAnimRequest{}; // 0xD0
        FMulticastScriptDelegate OnDialogueLineAnimTablesFinishedLoading{}; // 0xD8
        FMulticastScriptDelegate OnDialogueLineAnimStartedDelegate{}; // 0xE8
        FMulticastScriptDelegate OnDialogueLineAnimFinishedDelegate{}; // 0xF8
        uint8 padding_1[0x3D0]{}; // 0x108
        UAimEyesData* IdleAimEyes{}; // 0x4D8
        UAimEyesData* ListeningAimEyes{}; // 0x4E0
        UAimEyesData* SpeakingAimEyes{}; // 0x4E8
        uint8 padding_2[0x40]{}; // 0x4F0
        FMulticastScriptDelegate DialogueLineEmotionChangedDelegate{}; // 0x530
        UAnimRequest_FacialEmotion* FacialEmotionAnimRequest{}; // 0x540
        uint8 padding_3[0x140]{}; // 0x548
        UAnimRequest_FacialAnimation* FacialAnimationAnimRequest{}; // 0x688
        uint8 padding_4[0x70]{}; // 0x690
        UAnimRequest_AmbientEyes* AmbientEyesAnimRequest{}; // 0x700
        TArray<UDataTable*> DialogueLineDataTables{}; // 0x708
        uint8 padding_5[0x8]{}; // 0x718
        UAnimSequence* CurrentDialogueLineAnim{}; // 0x720
        uint8 padding_6[0x98]{}; // 0x728

        // Functions.
        void StartSettingGazeState(GazeStatesEnum InGazeState, EManagedEyeStatePriority InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:StartSettingGazeState", 2)
            UE_COPY_PROPERTY_CUSTOM(InGazeState, GazeStatesEnum, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EManagedEyeStatePriority, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetAmbientEyesDefaultValue(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:SetAmbientEyesDefaultValue", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAdditiveEyeTargetDefaultValue(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:SetAdditiveEyeTargetDefaultValue", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReloadAnimDataTables()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:ReloadAnimDataTables", 0)
            UE_CALL_FUNCTION()
        }
        void OnHealthChanged(AActor* Actor, float Delta, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:OnHealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoadComplete(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsPlayingDialogueLine()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:IsPlayingDialogueLine", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLoadingDialogueLineAnimDataTables()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:IsLoadingDialogueLineAnimDataTables", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UAnimSequence* GetFacialEmotionAnim(FName Emotion, FGameplayTagContainer AnimTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:GetFacialEmotionAnim", 48)
            UE_COPY_PROPERTY_CUSTOM(Emotion, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, AnimTags.GameplayTags, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, AnimTags.ParentTags, 0x8, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimSequence*, 0x28)
        }
        UAnimSequence* GetFacialAnimByTags(FGameplayTagContainer AnimTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:GetFacialAnimByTags", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, AnimTags.GameplayTags, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, AnimTags.ParentTags, 0x0, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimSequence*, 0x20)
        }
        TSoftObjectPtr<UAnimSequence> GetDialogueLineAnim(FName DialogueLine)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:GetDialogueLineAnim", 48)
            UE_COPY_PROPERTY_CUSTOM(DialogueLine, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UAnimSequence>, 0x8)
        }
        EFacialEmotion GetActiveFacialEmotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:GetActiveFacialEmotion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EFacialEmotion, 0x0)
        }
        void FinishSettingGazeState(EManagedEyeStatePriority InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:FinishSettingGazeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EManagedEyeStatePriority, 0x0)
            UE_CALL_FUNCTION()
        }
        bool EditorPlayDialogueLine(FName DialogueLine, FName OverrideDialogueLineEmotion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:EditorPlayDialogueLine", 17)
            UE_COPY_PROPERTY_CUSTOM(DialogueLine, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideDialogueLineEmotion, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool EditorLoadLanguage(FString& Lang)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:EditorLoadLanguage", 17)
            UE_COPY_PROPERTY_CUSTOM(Lang, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        TArray<FName> EditorGetDialogueLineIds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:EditorGetDialogueLineIds", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        bool EditorCancelPlayingCurrentDialogueLine()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:EditorCancelPlayingCurrentDialogueLine", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DoubleBlinkNow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:DoubleBlinkNow", 0)
            UE_CALL_FUNCTION()
        }
        void BlinkNow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.FacialComponent:BlinkNow", 0)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIAsyncLoadPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/MenuReaderVoice.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AController;
    class ANPC_Character;
    class APlayerController;
    class UImage;
    class UObject;
    class UPanelWidget;
    class UTexture2D;
    class UUserWidget;
    class UWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UUIBlueprintFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool WorldToViewport(FVector WorldPos, FVector2D& o_Point, bool LockToViewableSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:WorldToViewport", 22)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_VECTOR(WorldPos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LockToViewableSpace, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_Point, FVector2D, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        static FString UnicodeFilter(FString& InputStr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:UnicodeFilter", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InputStr, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static void SwitchToGamePadControlScheme(FName ControlSchemeName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:SwitchToGamePadControlScheme", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(ControlSchemeName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ShowOutlines(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:ShowOutlines", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ShowInspectableWithCallback(FString& InspectableID, FScriptDelegate& Callback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:ShowInspectableWithCallback", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InspectableID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0x10)
        }
        static void ShowInspectable(FString& InspectableID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:ShowInspectable", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InspectableID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetInventoryIconOverride(FString& ItemId, FName Variation, FString& OutDisplayName, FString& OutIconName, bool& OutIsNameTranslatable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:SetInventoryIconOverride", 58)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDisplayName, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIconName, FString, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIsNameTranslatable, bool, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x39)
        }
        static bool RunningWithEpicGamesStore()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:RunningWithEpicGamesStore", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void RotateMenuActors(float AxisValue, float rotateSpeedMultiplier, TArray<AActor*> Actors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:RotateMenuActors", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(AxisValue, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(rotateSpeedMultiplier, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RevertToDefaultInputMappings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:RevertToDefaultInputMappings", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void RestartApplication()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:RestartApplication", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 PlayOwlMailDialog(UObject* WorldContextObj, FString& MailID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:PlayOwlMailDialog", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObj, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MailID, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        static bool NotEqual_MenuReaderVoiceMenuReaderVoice(FMenuReaderVoice& arg1, FMenuReaderVoice& arg2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:NotEqual_MenuReaderVoiceMenuReaderVoice", 97)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(arg1, FMenuReaderVoice, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(arg2, FMenuReaderVoice, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        FVector2D MeasureStringLength(FString& TextString, FSlateFontInfo FontInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:MeasureStringLength", 112)
            UE_COPY_PROPERTY_CUSTOM(TextString, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, FontInfo.FontObject, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, FontInfo.FontMaterial, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFontOutlineSettings, FontInfo.OutlineSettings, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FontInfo.TypefaceFontName, 0x10, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FontInfo.size, 0x10, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FontInfo.LetterSpacing, 0x10, 0x4C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x68)
        }
        static void LogIntroMessage(UObject* WorldContextObject, FText Message)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:LogIntroMessage", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Message, FText, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static FString KeyToString(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:KeyToString", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static bool IsSteamRunningOnSteamDeck()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:IsSteamRunningOnSteamDeck", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsSteamInBigPictureMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:IsSteamInBigPictureMode", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsSpellOrToolBlacklisted(FString& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:IsSpellOrToolBlacklisted", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsPS5Platform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:IsPS5Platform", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsPCPlatform(bool bIsSteamDeckAlsoPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:IsPCPlatform", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bIsSteamDeckAlsoPC, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool IsGameInForeground()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:IsGameInForeground", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsBeastMeshReady(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:IsBeastMeshReady", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IconExistsInTable(FString& IconTextureName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:IconExistsInTable", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(IconTextureName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void HideOutlines(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:HideOutlines", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GotoScreenFromCode(UObject* WorldContextObject, UUserWidget* OldScreenReference, TSubclassOf<UUserWidget> NewScreenClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GotoScreenFromCode", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OldScreenReference, UUserWidget*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(NewScreenClass, TSubclassOf<UUserWidget>, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static UUserWidget* GetWidgetParentOfClass(UWidget* ChildWidget, TSubclassOf<UUserWidget> WidgetClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetWidgetParentOfClass", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(ChildWidget, UWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WidgetClass, TSubclassOf<UUserWidget>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x10)
        }
        static FText GetTimespanTextWithMilliseconds(FTimespan Timespan)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetTimespanTextWithMilliseconds", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static bool GetTimeSinceLastSave(FTimespan& OutTimespan)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetTimeSinceLastSave", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTimespan, FTimespan, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static int32 GetSalonChangeCost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetSalonChangeCost", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static float GetPotionDuration(FName& PotionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetPotionDuration", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PotionName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FTransform GetPlayerSpawnLocation(AController* PlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetPlayerSpawnLocation", 64)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, AController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        static FVector GetNPCCharacterDamageNumberOffset(ANPC_Character* NPCCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetNPCCharacterDamageNumberOffset", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NPCCharacter, ANPC_Character*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        static FText GetLocalizedDateTimeText(FDateTime& InDateTime, bool ShowOnlyDate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetLocalizedDateTimeText", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(ShowOnlyDate, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDateTime, FDateTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        static int32 GetHousePoints(FString& HouseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetHousePoints", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(HouseName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static float GetGamma()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetGamma", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetDisplayedPlayTime(FString& TotalPlayTimeString, FText& OutText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetDisplayedPlayTime", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(TotalPlayTimeString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutText, FText, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static FString GetDisplayedMissionIcon(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetDisplayedMissionIcon", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString GetCurrentLanguage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetCurrentLanguage", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FName GetCurrentGamePadControlScheme()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetCurrentGamePadControlScheme", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static TArray<FIntPoint> GetAvailableResolutions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetAvailableResolutions", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FIntPoint>, 0x0)
        }
        static void GetAllPanelChildrenOfWidgetClass(UPanelWidget* PanelWidgetParent, TSubclassOf<UWidget> WidgetClass, TArray<UWidget*>& FoundWidgets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetAllPanelChildrenOfWidgetClass", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PanelWidgetParent, UPanelWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WidgetClass, TSubclassOf<UWidget>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FoundWidgets, TArray<UWidget*>, 0x10)
        }
        static FVector GetActorCalloutComponentOffset(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetActorCalloutComponentOffset", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        static float GetAbilityDurationRemaining(AActor* AbilityOwner, FName& AbilityName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetAbilityDurationRemaining", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(AbilityOwner, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AbilityName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static bool GetAbilityActive(AActor* AbilityOwner, FName& AbilityName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:GetAbilityActive", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(AbilityOwner, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AbilityName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FText FloatToFractionalText(float Value, int32 Precision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:FloatToFractionalText", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Precision, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static UTexture2D* FindIconTexture2D(FString& IconTextureName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:FindIconTexture2D", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(IconTextureName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x10)
        }
        static bool EqualEqual_MenuReaderVoiceMenuReaderVoice(FMenuReaderVoice& arg1, FMenuReaderVoice& arg2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:EqualEqual_MenuReaderVoiceMenuReaderVoice", 97)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(arg1, FMenuReaderVoice, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(arg2, FMenuReaderVoice, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static bool CopyToClipboard(FString& StringToCopy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:CopyToClipboard", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(StringToCopy, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool CanUseHippogriff()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:CanUseHippogriff", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool CanUseGraphorn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:CanUseGraphorn", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool CanUseBroom(bool bIncludeAvatarState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:CanUseBroom", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bIncludeAvatarState, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool AsyncLoadUITexture(TSoftObjectPtr<UTexture2D> TextureRef, FScriptDelegate& Callback, UObject* CallbackParam, EUIAsyncLoadPriority Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:AsyncLoadUITexture", 66)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(TextureRef, TSoftObjectPtr<UTexture2D>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Priority, EUIAsyncLoadPriority, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x41)
        }
        static bool AsyncLoadFont(FSoftObjectPath FontPath, FScriptDelegate& AsyncLoadCallback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:AsyncLoadFont", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FontPath.AssetPathName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, FontPath.SubPathString, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsyncLoadCallback, FScriptDelegate, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static void AsyncLoadActionSelectionUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:AsyncLoadActionSelectionUI", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool AsyncFindIconTexWithCallback(FString& IconTextureName, FScriptDelegate& AsyncLoadCallback, UObject* CallbackParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:AsyncFindIconTexWithCallback", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(IconTextureName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsyncLoadCallback, FScriptDelegate, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool AsyncFindIconTexture2D(FString& IconTextureName, UImage* InImage, bool MatchSize, EUIAsyncLoadPriority Priority, bool bIsLoadingScreen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:AsyncFindIconTexture2D", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(IconTextureName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InImage, UImage*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MatchSize, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Priority, EUIAsyncLoadPriority, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bIsLoadingScreen, bool, 0x1A)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1B)
        }
        static bool AsyncCreateSpellMiniGame(FName GameName, bool UseDefaultCamera, FScriptDelegate& AsyncLoadCallback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:AsyncCreateSpellMiniGame", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(GameName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UseDefaultCamera, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsyncLoadCallback, FScriptDelegate, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static void AddPlayerHousePoints(int32 Points)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:AddPlayerHousePoints", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Points, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddHousePoints(FString& HouseName, int32 Points)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIBlueprintFunctionLibrary:AddHousePoints", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(HouseName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Points, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}

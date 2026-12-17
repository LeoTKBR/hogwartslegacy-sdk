#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationInteraction.hpp>
#include <UE4SS_SDK/Script/Phoenix/FactInformation.hpp>
#include <UE4SS_SDK/Script/Phoenix/FactSheetResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/PeopleInformation.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UStationComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_DB_Library : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool UnlockStationBP(UStationComponent* StationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:UnlockStationBP", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(StationComponent, UStationComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool TargetHasConversationEntries(FName TargetActor, AActor* InTargetActor, bool& MissionInteraction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:TargetHasConversationEntries", 18)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionInteraction, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static void SetSystemSubtitles(bool SubtitlesEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:SetSystemSubtitles", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(SubtitlesEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool LockStation(UStationComponent* StationComponent, UObject* PlayerActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:LockStation", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(StationComponent, UStationComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerActor, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static TArray<FString> GetUsabilityMissionList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetUsabilityMissionList", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static bool GetSystemSubtitles()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetSystemSubtitles", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FName GetSubtypeFromSubjectName(FName Subject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetSubtypeFromSubjectName", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Subject, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FString GetSubjectCategoryFromSubject(FName Subject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetSubjectCategoryFromSubject", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Subject, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static bool GetSocialActionChoicesBP(TArray<FStationQueryData>& StationQueryData, UStationComponent* StationComponent, UObject* RequestingObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetSocialActionChoicesBP", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(StationComponent, UStationComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RequestingObject, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StationQueryData, TArray<FStationQueryData>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetRichPaperData(FString& RichPaperID, FString& sender, FString& o_richPaperType, FString& o_imageName, FString& o_headerTextKey, FString& o_bodyTextKey, FString& o_footerTextKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetRichPaperData", 113)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(RichPaperID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(sender, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_richPaperType, FString, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_imageName, FString, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_headerTextKey, FString, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_bodyTextKey, FString, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_footerTextKey, FString, 0x60)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
        static int32 GetMaxHealthForLevel(int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetMaxHealthForLevel", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static void GetLevelRequiermentsForItem(FString& Item, int32& outLevel, bool& outUsable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetLevelRequiermentsForItem", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Item, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outLevel, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(outUsable, bool, 0x14)
        }
        static bool GetIsCustomizable(FString& SubtypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetIsCustomizable", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(SubtypeID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FName GetHouseIDFromSubjectName(FName Subject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetHouseIDFromSubjectName", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Subject, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static float GetHealthCooldown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetHealthCooldown", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static TArray<FName> GetFrontendLevelList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetFrontendLevelList", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static TArray<FName> GetDeveloperLevelList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetDeveloperLevelList", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static void GetDefaultInventoryHolderID(FString& Item, FString& HolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetDefaultInventoryHolderID", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Item, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HolderID, FString, 0x10)
        }
        static void GetCompendiumSubjectFacts(FName Category, FName Subject, FFactSheetResult& FactSheet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetCompendiumSubjectFacts", 72)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Category, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Subject, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FactSheet, FFactSheetResult, 0x10)
        }
        static void GetCompendiumPeopleSubjects(TArray<FPeopleInformation>& People, TArray<FName>& PeopleNames, int32& TotalPeople)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetCompendiumPeopleSubjects", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(People, TArray<FPeopleInformation>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PeopleNames, TArray<FName>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalPeople, int32, 0x20)
        }
        static void GetCompendiumCategorySubjects(FName Category, TArray<FName>& KnownSubjects, TArray<FName>& UnknownSubjects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetCompendiumCategorySubjects", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Category, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KnownSubjects, TArray<FName>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(UnknownSubjects, TArray<FName>, 0x18)
        }
        static void GetCompendiumCategories(TArray<FName>& Categories)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetCompendiumCategories", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Categories, TArray<FName>, 0x0)
        }
        static void GetActorsKnownSubjects(FName Actor, TArray<FFactInformation>& Subjects, TArray<FFactInformation>& SubjectsAlreadyKnown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:GetActorsKnownSubjects", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(Actor, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Subjects, TArray<FFactInformation>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubjectsAlreadyKnown, TArray<FFactInformation>, 0x18)
        }
        static bool ChooseStationQueryDataBP(AActor* InActor, UObject* ObjectComponent, EStationInteraction InStationInteractionType, FName InActionName, int32 InConnectionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UI_DB_Library:ChooseStationQueryDataBP", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UI_DB_Library")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObjectComponent, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InStationInteractionType, EStationInteraction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InActionName, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
    };


}

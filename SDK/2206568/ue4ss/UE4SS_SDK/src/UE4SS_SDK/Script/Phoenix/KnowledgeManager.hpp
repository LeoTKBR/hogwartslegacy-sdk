#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/CollectionCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/KnowledgeAuthority.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UKnowledgeManager;

    // Super Size: 0x28
    // Size: 0x400 (unaligned: 0x400, alignment: 0x8)
    class RC_UE4SS_SDK_API UKnowledgeManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x3D8]{}; // 0x28

        // Functions.
        void UpdateGoldChestChallenge(AActor* Chest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:UpdateGoldChestChallenge", 8)
            UE_COPY_PROPERTY_CUSTOM(Chest, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:OnPreGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void KnowledgeLevelSet(FString& KnowledgeCard, FString& Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:KnowledgeLevelSet", 32)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeCard, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        bool IsSubjectCompletelyKnown(FName ObjectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:IsSubjectCompletelyKnown", 9)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FName IsKnowledgeSubject(FName ObjectID, bool IsRecursion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:IsKnowledgeSubject", 20)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsRecursion, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0xC)
        }
        FName IsGroupMember(FName ObjectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:IsGroupMember", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        bool IsFactKnown(FName ObjectID, FName FactColumnID, EKnowledgeLevel& KnowledgeLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:IsFactKnown", 18)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FactColumnID, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KnowledgeLevel, EKnowledgeLevel, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        bool IsCollectionItemObtained(FName CollectionItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:IsCollectionItemObtained", 9)
            UE_COPY_PROPERTY_CUSTOM(CollectionItem, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsCollectionActionItemObtained(FName KnowledgeSubject, TEnumAsByte<EKnowledgeAction> KnowledgeAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:IsCollectionActionItemObtained", 10)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeSubject, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeAction, TEnumAsByte<EKnowledgeAction>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        float GetSubjectKnowledgePoints(FName ObjectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetSubjectKnowledgePoints", 12)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        FName GetSubjectKnowledgeCategory(FName ObjectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetSubjectKnowledgeCategory", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        FName GetRegionKnowledgeCardFromLocation(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetRegionKnowledgeCardFromLocation", 20)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0xC)
        }
        EKnowledgeLevel GetPlayerKnowledgeLevel(FName ObjectID, FName FactColumnID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetPlayerKnowledgeLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FactColumnID, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EKnowledgeLevel, 0x10)
        }
        FName GetNameFromKnowledgeLevel(EKnowledgeLevel KnowledgeLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetNameFromKnowledgeLevel", 12)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeLevel, EKnowledgeLevel, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        TArray<FKnowledgeAuthority> GetKnowledgeAuthority(FName KnowledgeSubjectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetKnowledgeAuthority", 24)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeSubjectID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FKnowledgeAuthority>, 0x8)
        }
        TArray<FName> GetGroupMembers(FName ObjectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetGroupMembers", 24)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        float GetFieldGuideCompletionPercentage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetFieldGuideCompletionPercentage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetCompanionLevel(FString& CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetCompanionLevel", 20)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        TMap<FName, FCollectionCategory> GetCollections()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetCollections", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, FCollectionCategory), 0x0)
        }
        TArray<FName> GetAllKnowledgeCardsByCategory(FString& Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetAllKnowledgeCardsByCategory", 32)
            UE_COPY_PROPERTY_CUSTOM(Category, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x10)
        }
        TArray<FName> GetAllKnowledgeCards()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GetAllKnowledgeCards", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static UKnowledgeManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__KnowledgeManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UKnowledgeManager*, 0x0)
        }
        void GainKnowledgeFromNPC(FName ObjectID, FName NPCID, bool InDisplayTicker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GainKnowledgeFromNPC", 17)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NPCID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDisplayTicker, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void GainKnowledgeFromAction(FName ObjectID, TEnumAsByte<EKnowledgeAction> KnowledgeAction, bool InDisplayTicker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GainKnowledgeFromAction", 10)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeAction, TEnumAsByte<EKnowledgeAction>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDisplayTicker, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void GainKnowledgeFact(FName ObjectID, FName FactColumnID, TEnumAsByte<EKnowledgeAction> KnowledgeAction, bool InDisplayTicker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:GainKnowledgeFact", 18)
            UE_COPY_PROPERTY_CUSTOM(ObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FactColumnID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeAction, TEnumAsByte<EKnowledgeAction>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InDisplayTicker, bool, 0x11)
            UE_CALL_FUNCTION()
        }
        void CorruptWandCollection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:CorruptWandCollection", 0)
            UE_CALL_FUNCTION()
        }
        void CorruptTraitCollection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:CorruptTraitCollection", 0)
            UE_CALL_FUNCTION()
        }
        void CorruptConjurationCollection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:CorruptConjurationCollection", 0)
            UE_CALL_FUNCTION()
        }
        void CompleteAllKnowledgeCards()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:CompleteAllKnowledgeCards", 0)
            UE_CALL_FUNCTION()
        }
        void CompleteAllCollections()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:CompleteAllCollections", 0)
            UE_CALL_FUNCTION()
        }
        void AddKnowledgePointsToCard(FString& KnowledgeCard, float PointsToAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:AddKnowledgePointsToCard", 20)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeCard, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PointsToAdd, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddKnowledgeFromInventory(FString& Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.KnowledgeManager:AddKnowledgeFromInventory", 16)
            UE_COPY_PROPERTY_CUSTOM(Level, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

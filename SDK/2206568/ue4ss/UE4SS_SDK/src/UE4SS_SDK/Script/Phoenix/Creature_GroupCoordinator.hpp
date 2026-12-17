#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/Creature_GroupCoordination_LocationTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_GroupCoordinator : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x128]{}; // 0x28

        // Functions.
        static void SetTagLimitOnActor(AActor* Subject, FName Identifier, int32 Limit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:SetTagLimitOnActor", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Limit, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool RemoveTagsWithIDFromActor(AActor* Subject, FName Identifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:RemoveTagsWithIDFromActor", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void RemoveTagLimitOnActor(AActor* Subject, FName Identifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:RemoveTagLimitOnActor", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveAllLocationTagsWithIDAndOwner(FName Identifier, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:RemoveAllLocationTagsWithIDAndOwner", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveAllActorTagsWithIDAndOwner(FName Identifier, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:RemoveAllActorTagsWithIDAndOwner", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool RemoveActorTag(AActor* Subject, FName Identifier, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:RemoveActorTag", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static void RegisterLocationTag(FVector Location, FName Identifier, float Radius, float LifeTime, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:RegisterLocationTag", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(LifeTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool RegisterActorTag(AActor* Subject, FName Identifier, float LifeTime, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:RegisterActorTag", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LifeTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static int32 GetTagLimitOnActor(AActor* Subject, FName Identifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetTagLimitOnActor", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static bool GetDoesLocationTagExistIgnoreOwner(FVector Location, FName Identifier, float SearchRadius, AActor* OwnerToIgnore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetDoesLocationTagExistIgnoreOwner", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SearchRadius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(OwnerToIgnore, AActor*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetDoesLocationTagExistFromOwner(FVector Location, FName Identifier, float SearchRadius, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetDoesLocationTagExistFromOwner", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SearchRadius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetDoesLocationTagExist(FVector Location, FName Identifier, float SearchRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetDoesLocationTagExist", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SearchRadius, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool GetDoesActorTagExistIgnoreOwner(AActor* Subject, FName Identifier, AActor* OwnerToIgnore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetDoesActorTagExistIgnoreOwner", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OwnerToIgnore, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool GetDoesActorTagExistFromOwner(AActor* Subject, FName Identifier, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetDoesActorTagExistFromOwner", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool GetDoesActorTagExist(AActor* Subject, FName Identifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetDoesActorTagExist", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static TArray<FCreature_GroupCoordination_LocationTag> GetAllOverlappingLocationTags(FVector Location, FName Identifier, float SearchRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetAllOverlappingLocationTags", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SearchRadius, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FCreature_GroupCoordination_LocationTag>, 0x18)
        }
        static bool GetActorTagLifetimeLeftFromOwner(AActor* Subject, FName Identifier, AActor* Owner, float& OutTagAge)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetActorTagLifetimeLeftFromOwner", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTagAge, float, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool GetActorTagAgeFromOwner(AActor* Subject, FName Identifier, AActor* Owner, float& OutTagAge)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_GroupCoordinator:GetActorTagAgeFromOwner", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Creature_GroupCoordinator")
            UE_COPY_PROPERTY_CUSTOM(Subject, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Identifier, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTagAge, float, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
    };


}

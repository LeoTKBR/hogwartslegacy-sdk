#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbDoubleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialCapitalStatusIDs.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UScheduledEntity;

    // Super Size: 0xD0
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UOwnershipComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FDbDoubleColumnInfo m_DbIdInfo[3]{}; // 0xD0

        // Functions.
        static bool IsTakingObjectStealing(AActor* ObjectToTake, AActor* WhoIsTaking)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OwnershipComponent:IsTakingObjectStealing", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__OwnershipComponent")
            UE_COPY_PROPERTY_CUSTOM(ObjectToTake, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WhoIsTaking, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsEntityAnOwner(AActor* Owned, UScheduledEntity* ScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OwnershipComponent:IsEntityAnOwner", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__OwnershipComponent")
            UE_COPY_PROPERTY_CUSTOM(Owned, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool HasOwnership(AActor* Owned)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OwnershipComponent:HasOwnership", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__OwnershipComponent")
            UE_COPY_PROPERTY_CUSTOM(Owned, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool GetOwnership(AActor* Owned, FString& o_OwnerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OwnershipComponent:GetOwnership", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__OwnershipComponent")
            UE_COPY_PROPERTY_CUSTOM(Owned, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_OwnerName, FString, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static TEnumAsByte<SocialCapitalStatusIDs> GetMinimumPlayerStatusWithOwners(AActor* OwnedObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OwnershipComponent:GetMinimumPlayerStatusWithOwners", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__OwnershipComponent")
            UE_COPY_PROPERTY_CUSTOM(OwnedObject, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialCapitalStatusIDs>, 0x8)
        }
        static void CopyOwnership(AActor* From, AActor* To)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OwnershipComponent:CopyOwnership", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__OwnershipComponent")
            UE_COPY_PROPERTY_CUSTOM(From, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(To, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}

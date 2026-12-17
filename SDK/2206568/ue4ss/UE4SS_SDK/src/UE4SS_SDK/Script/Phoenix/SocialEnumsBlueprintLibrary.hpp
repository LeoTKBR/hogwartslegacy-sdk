#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActivityTypeIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/AmbientChatterTopicIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/CollisionTypeIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/PropClassIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/PropTypeIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SkeletonTypeIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialActionObserverTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialActionTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialCapitalStatusIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialConnectionIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialHeritageStatusIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialInteractionDisplayStatusIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialInteractionTypeIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticTypeIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/UIActionModes.hpp>
#include <UE4SS_SDK/Script/Phoenix/UIHUDGroups.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialEnumsBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FName GetUIHUDGroupNameFromID(TEnumAsByte<UIHUDGroups> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetUIHUDGroupNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<UIHUDGroups>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<UIHUDGroups> GetUIHUDGroupFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetUIHUDGroupFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<UIHUDGroups>, 0x8)
        }
        static FName GetUIActionModeNameFromID(TEnumAsByte<UIActionModes> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetUIActionModeNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<UIActionModes>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<UIActionModes> GetUIActionModeFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetUIActionModeFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<UIActionModes>, 0x8)
        }
        static FName GetSocialSemanticTypeIDNameFromID(TEnumAsByte<SocialSemanticTypeIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialSemanticTypeIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialSemanticTypeIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialSemanticTypeIDs> GetSocialSemanticTypeIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialSemanticTypeIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialSemanticTypeIDs>, 0x8)
        }
        static FName GetSocialSemanticIDNameFromID(TEnumAsByte<SocialSemanticIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialSemanticIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialSemanticIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialSemanticIDs> GetSocialSemanticIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialSemanticIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialSemanticIDs>, 0x8)
        }
        static FName GetSocialInteractionTypeIDNameFromID(TEnumAsByte<SocialInteractionTypeIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialInteractionTypeIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialInteractionTypeIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialInteractionTypeIDs> GetSocialInteractionTypeIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialInteractionTypeIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialInteractionTypeIDs>, 0x8)
        }
        static FName GetSocialInteractionDisplayStatusIDNameFromID(TEnumAsByte<SocialInteractionDisplayStatusIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialInteractionDisplayStatusIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialInteractionDisplayStatusIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialInteractionDisplayStatusIDs> GetSocialInteractionDisplayStatusIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialInteractionDisplayStatusIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialInteractionDisplayStatusIDs>, 0x8)
        }
        static FName GetSocialHeritageStatusIDNameFromID(TEnumAsByte<SocialHeritageStatusIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialHeritageStatusIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialHeritageStatusIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialHeritageStatusIDs> GetSocialHeritageStatusIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialHeritageStatusIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialHeritageStatusIDs>, 0x8)
        }
        static FName GetSocialConnectionIDNameFromID(TEnumAsByte<SocialConnectionIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialConnectionIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialConnectionIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialConnectionIDs> GetSocialConnectionIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialConnectionIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialConnectionIDs>, 0x8)
        }
        static FName GetSocialCapitalStatusIDNameFromID(TEnumAsByte<SocialCapitalStatusIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialCapitalStatusIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialCapitalStatusIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialCapitalStatusIDs> GetSocialCapitalStatusIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialCapitalStatusIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialCapitalStatusIDs>, 0x8)
        }
        static FName GetSocialActionTypeNameFromID(TEnumAsByte<SocialActionTypes> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialActionTypeNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialActionTypes>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialActionTypes> GetSocialActionTypeFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialActionTypeFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialActionTypes>, 0x8)
        }
        static FName GetSocialActionObserverTypeNameFromID(TEnumAsByte<SocialActionObserverTypes> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialActionObserverTypeNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SocialActionObserverTypes>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SocialActionObserverTypes> GetSocialActionObserverTypeFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSocialActionObserverTypeFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialActionObserverTypes>, 0x8)
        }
        static FName GetSkeletonTypeIDNameFromID(TEnumAsByte<SkeletonTypeIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSkeletonTypeIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<SkeletonTypeIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<SkeletonTypeIDs> GetSkeletonTypeIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetSkeletonTypeIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SkeletonTypeIDs>, 0x8)
        }
        static FName GetPropTypeIDNameFromID(TEnumAsByte<PropTypeIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetPropTypeIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<PropTypeIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<PropTypeIDs> GetPropTypeIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetPropTypeIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<PropTypeIDs>, 0x8)
        }
        static FName GetPropClassIDNameFromID(TEnumAsByte<PropClassIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetPropClassIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<PropClassIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<PropClassIDs> GetPropClassIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetPropClassIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<PropClassIDs>, 0x8)
        }
        static FName GetHouseNameFromRegistryID(FString& InRegistryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetHouseNameFromRegistryID", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static FName GetHouseIDNameFromID(TEnumAsByte<HouseIds> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetHouseIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<HouseIds>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<HouseIds> GetHouseIDFromRegistryID(FString& InRegistryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetHouseIDFromRegistryID", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<HouseIds>, 0x10)
        }
        static TEnumAsByte<HouseIds> GetHouseIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetHouseIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<HouseIds>, 0x8)
        }
        static FName GetCollisionTypeIDNameFromID(TEnumAsByte<CollisionTypeIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetCollisionTypeIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<CollisionTypeIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<CollisionTypeIDs> GetCollisionTypeIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetCollisionTypeIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<CollisionTypeIDs>, 0x8)
        }
        static FName GetAmbientChatterTopicIDNameFromID(TEnumAsByte<AmbientChatterTopicIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetAmbientChatterTopicIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<AmbientChatterTopicIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<AmbientChatterTopicIDs> GetAmbientChatterTopicIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetAmbientChatterTopicIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<AmbientChatterTopicIDs>, 0x8)
        }
        static FName GetActivityTypeIDNameFromID(TEnumAsByte<ActivityTypeIDs> inID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetActivityTypeIDNameFromID", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(inID, TEnumAsByte<ActivityTypeIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static TEnumAsByte<ActivityTypeIDs> GetActivityTypeIDFromName(FName& strName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialEnumsBlueprintLibrary:GetActivityTypeIDFromName", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialEnumsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(strName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ActivityTypeIDs>, 0x8)
        }
    };


}

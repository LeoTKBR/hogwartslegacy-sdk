#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class APlayerController;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAchievementBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetCachedAchievementProgress(UObject* WorldContextObject, APlayerController* PlayerController, FName AchievementID, bool& bFoundID, float& progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.AchievementBlueprintLibrary:GetCachedAchievementProgress", 32)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__AchievementBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFoundID, bool, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(progress, float, 0x1C)
        }
        static void GetCachedAchievementDescription(UObject* WorldContextObject, APlayerController* PlayerController, FName AchievementID, bool& bFoundID, FText& Title, FText& LockedDescription, FText& UnlockedDescription, bool& bHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.AchievementBlueprintLibrary:GetCachedAchievementDescription", 105)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__AchievementBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFoundID, bool, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Title, FText, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(LockedDescription, FText, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(UnlockedDescription, FText, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(bHidden, bool, 0x68)
        }
    };


}

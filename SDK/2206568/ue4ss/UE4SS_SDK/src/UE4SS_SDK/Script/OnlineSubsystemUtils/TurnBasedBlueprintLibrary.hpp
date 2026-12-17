#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APlayerController;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UTurnBasedBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RegisterTurnBasedMatchInterfaceObject(UObject* WorldContextObject, APlayerController* PlayerController, UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.TurnBasedBlueprintLibrary:RegisterTurnBasedMatchInterfaceObject", 24)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__TurnBasedBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetPlayerDisplayName(UObject* WorldContextObject, APlayerController* PlayerController, FString& MatchID, int32 PlayerIndex, FString& PlayerDisplayName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.TurnBasedBlueprintLibrary:GetPlayerDisplayName", 56)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__TurnBasedBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerDisplayName, FString, 0x28)
        }
        static void GetMyPlayerIndex(UObject* WorldContextObject, APlayerController* PlayerController, FString& MatchID, int32& PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.TurnBasedBlueprintLibrary:GetMyPlayerIndex", 36)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__TurnBasedBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchID, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerIndex, int32, 0x20)
        }
        static void GetIsMyTurn(UObject* WorldContextObject, APlayerController* PlayerController, FString& MatchID, bool& bIsMyTurn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.TurnBasedBlueprintLibrary:GetIsMyTurn", 33)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__TurnBasedBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchID, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsMyTurn, bool, 0x20)
        }
    };


}

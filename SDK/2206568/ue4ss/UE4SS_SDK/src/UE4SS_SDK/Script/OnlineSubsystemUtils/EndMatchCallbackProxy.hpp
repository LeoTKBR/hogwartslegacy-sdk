#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/OnlineBlueprintCallProxyBase.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystem/EMPMatchOutcome.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APlayerController;
    class ITurnBasedMatchInterface;
    class UEndMatchCallbackProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UEndMatchCallbackProxy : public WSDK::UOnlineBlueprintCallProxyBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x30]{}; // 0x50

        // Functions.
        static UEndMatchCallbackProxy* EndMatch(UObject* WorldContextObject, APlayerController* PlayerController, TScriptInterface<ITurnBasedMatchInterface> MatchActor, FString& MatchID, TEnumAsByte<EMPMatchOutcome::Type> LocalPlayerOutcome, TEnumAsByte<EMPMatchOutcome::Type> OtherPlayersOutcome)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.EndMatchCallbackProxy:EndMatch", 64)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__EndMatchCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchActor, TScriptInterface<ITurnBasedMatchInterface>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MatchID, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(LocalPlayerOutcome, TEnumAsByte<EMPMatchOutcome::Type>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(OtherPlayersOutcome, TEnumAsByte<EMPMatchOutcome::Type>, 0x31)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEndMatchCallbackProxy*, 0x38)
        }
    };


}

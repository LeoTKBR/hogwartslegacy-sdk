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
    class UObject;
    class UQuitMatchCallbackProxy;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UQuitMatchCallbackProxy : public WSDK::UOnlineBlueprintCallProxyBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x28]{}; // 0x50

        // Functions.
        static UQuitMatchCallbackProxy* QuitMatch(UObject* WorldContextObject, APlayerController* PlayerController, FString& MatchID, TEnumAsByte<EMPMatchOutcome::Type> Outcome, int32 TurnTimeoutInSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.QuitMatchCallbackProxy:QuitMatch", 48)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__QuitMatchCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Outcome, TEnumAsByte<EMPMatchOutcome::Type>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TurnTimeoutInSeconds, int32, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UQuitMatchCallbackProxy*, 0x28)
        }
    };


}

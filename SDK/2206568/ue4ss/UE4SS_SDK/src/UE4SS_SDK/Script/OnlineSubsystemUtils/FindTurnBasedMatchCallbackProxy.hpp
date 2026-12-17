#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/OnlineBlueprintCallProxyBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class APlayerController;
    class ITurnBasedMatchInterface;
    class UFindTurnBasedMatchCallbackProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UFindTurnBasedMatchCallbackProxy : public WSDK::UOnlineBlueprintCallProxyBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x38]{}; // 0x50

        // Functions.
        static UFindTurnBasedMatchCallbackProxy* FindTurnBasedMatch(UObject* WorldContextObject, APlayerController* PlayerController, TScriptInterface<ITurnBasedMatchInterface> MatchActor, int32 MinPlayers, int32 MaxPlayers, int32 PlayerGroup, bool ShowExistingMatches)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.FindTurnBasedMatchCallbackProxy:FindTurnBasedMatch", 56)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__FindTurnBasedMatchCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchActor, TScriptInterface<ITurnBasedMatchInterface>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MinPlayers, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaxPlayers, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(PlayerGroup, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ShowExistingMatches, bool, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFindTurnBasedMatchCallbackProxy*, 0x30)
        }
    };


}

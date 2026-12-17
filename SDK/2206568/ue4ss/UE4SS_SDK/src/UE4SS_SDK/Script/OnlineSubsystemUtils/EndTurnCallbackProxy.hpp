#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/OnlineBlueprintCallProxyBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APlayerController;
    class ITurnBasedMatchInterface;
    class UEndTurnCallbackProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UEndTurnCallbackProxy : public WSDK::UOnlineBlueprintCallProxyBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x28]{}; // 0x50

        // Functions.
        static UEndTurnCallbackProxy* EndTurn(UObject* WorldContextObject, APlayerController* PlayerController, FString& MatchID, TScriptInterface<ITurnBasedMatchInterface> TurnBasedMatchInterface)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.EndTurnCallbackProxy:EndTurn", 56)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__EndTurnCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TurnBasedMatchInterface, TScriptInterface<ITurnBasedMatchInterface>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEndTurnCallbackProxy*, 0x30)
        }
    };


}

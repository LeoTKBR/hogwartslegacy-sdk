#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ITurnBasedMatchInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnMatchReceivedTurn(FString& Match, bool bDidBecomeActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystem.TurnBasedMatchInterface:OnMatchReceivedTurn", 17)
            UE_COPY_PROPERTY_CUSTOM(Match, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDidBecomeActive, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnMatchEnded(FString& Match)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystem.TurnBasedMatchInterface:OnMatchEnded", 16)
            UE_COPY_PROPERTY_CUSTOM(Match, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

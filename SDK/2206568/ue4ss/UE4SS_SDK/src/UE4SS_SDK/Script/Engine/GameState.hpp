#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameStateBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x298
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameState : public WSDK::AGameStateBase
    {
    public:
        // Properties.
        FName MatchState{}; // 0x298
        FName PreviousMatchState{}; // 0x2A0
        int32 ElapsedTime{}; // 0x2A8
        uint8 padding_1[0xC]{}; // 0x2AC

        // Functions.
        void OnRep_MatchState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameState:OnRep_MatchState", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ElapsedTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameState:OnRep_ElapsedTime", 0)
            UE_CALL_FUNCTION()
        }
    };


}

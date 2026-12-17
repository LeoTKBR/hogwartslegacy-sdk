#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombatChallengeResultsBase : public WSDK::UScreen
    {
    public:
        // Properties.
        FString TitleText{}; // 0x370
        bool ResultIsAVictory{}; // 0x380
        uint8 padding_1[0x7]{}; // 0x381

        // Functions.
        void ShowResultsScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatChallengeResultsBase:ShowResultsScreen", 0)
            UE_CALL_FUNCTION()
        }
        void RestartRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatChallengeResultsBase:RestartRequested", 0)
            UE_CALL_FUNCTION()
        }
        void RestartFromDeath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatChallengeResultsBase:RestartFromDeath", 0)
            UE_CALL_FUNCTION()
        }
        void OnPostGameSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatChallengeResultsBase:OnPostGameSave", 0)
            UE_CALL_FUNCTION()
        }
        void ExitRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatChallengeResultsBase:ExitRequested", 0)
            UE_CALL_FUNCTION()
        }
    };


}

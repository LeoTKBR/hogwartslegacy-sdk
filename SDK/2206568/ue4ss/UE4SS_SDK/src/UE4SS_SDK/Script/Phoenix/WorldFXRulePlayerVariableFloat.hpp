#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarFloat.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRulePlayerGameLogic.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRulePlayerVariableFloat : public WSDK::UWorldFXRulePlayerGameLogic
    {
    public:
        // Properties.
        FName_GameLogicVarFloat PlayerVariable{}; // 0x28
        float minThreshold{}; // 0x30
        float maxThreshold{}; // 0x34

        // Functions.
    };


}

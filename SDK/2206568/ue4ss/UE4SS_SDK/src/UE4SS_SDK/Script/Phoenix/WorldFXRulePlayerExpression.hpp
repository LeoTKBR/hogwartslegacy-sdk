#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicExpression.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRulePlayerGameLogic.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRulePlayerExpression : public WSDK::UWorldFXRulePlayerGameLogic
    {
    public:
        // Properties.
        FName_GameLogicExpression PlayerExpression{}; // 0x28

        // Functions.
    };


}

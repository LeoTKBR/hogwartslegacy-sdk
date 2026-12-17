#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerBool.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicPropInt32.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerBoolGameLogicPropositionalInt32 : public WSDK::UFXAutoTriggerBool
    {
    public:
        // Properties.
        FName_GameLogicPropInt32 Propositional{}; // 0x28

        // Functions.
    };


}

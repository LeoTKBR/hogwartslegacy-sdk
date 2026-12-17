#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityBaseScratchPad.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAblReactionData;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblReactionAbilityScratchPad : public WSDK::UAblAbilityBaseScratchPad
    {
    public:
        // Properties.
        UAblReactionData* ReactionData{}; // 0x28
        FMulticastScriptDelegate OnReactionAbilityStart{}; // 0x30
        FMulticastScriptDelegate OnReactionAbilityInterrupt{}; // 0x40
        FMulticastScriptDelegate OnReactionAbilityEnd{}; // 0x50
        FMulticastScriptDelegate OnReactionAbilityBranched{}; // 0x60

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_GainKnowledgeFromCriticalHarvest : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        TEnumAsByte<EKnowledgeAction> KnowledgeAction{}; // 0x40
        bool bInDisplayTicker{}; // 0x41
        uint8 padding_1[0x6]{}; // 0x42

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_ReportDebugError : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FString ErrorText{}; // 0x70
        bool bPersistent{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        float LifeTime{}; // 0x84
        bool bRemoveExistingPersistentErrors{}; // 0x88
        uint8 padding_2[0x7]{}; // 0x89

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/AIModule/EBlackBoardEntryComparison.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_CompareBBEntries : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        TEnumAsByte<EBlackBoardEntryComparison::Type> Operator{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        FBlackboardKeySelector BlackboardKeyA{}; // 0x70
        FBlackboardKeySelector BlackboardKeyB{}; // 0x98

        // Functions.
    };


}

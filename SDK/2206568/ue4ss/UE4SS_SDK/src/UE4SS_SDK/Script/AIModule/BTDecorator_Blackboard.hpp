#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlackboardBase.hpp>
#include <UE4SS_SDK/Script/AIModule/EBTBlackboardRestart.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_Blackboard : public WSDK::UBTDecorator_BlackboardBase
    {
    public:
        // Properties.
        int32 IntValue{}; // 0x90
        float FloatValue{}; // 0x94
        FString StringValue{}; // 0x98
        FString CachedDescription{}; // 0xA8
        uint8 OperationType{}; // 0xB8
        TEnumAsByte<EBTBlackboardRestart::Type> NotifyObserver{}; // 0xB9
        uint8 padding_1[0x6]{}; // 0xBA

        // Functions.
    };


}

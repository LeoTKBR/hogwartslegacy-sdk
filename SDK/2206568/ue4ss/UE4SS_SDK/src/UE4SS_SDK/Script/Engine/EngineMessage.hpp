#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LocalMessage.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEngineMessage : public WSDK::ULocalMessage
    {
    public:
        // Properties.
        FString FailedPlaceMessage{}; // 0x28
        FString MaxedOutMessage{}; // 0x38
        FString EnteredMessage{}; // 0x48
        FString LeftMessage{}; // 0x58
        FString GlobalNameChange{}; // 0x68
        FString SpecEnteredMessage{}; // 0x78
        FString NewPlayerMessage{}; // 0x88
        FString NewSpecMessage{}; // 0x98

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvelopeFollowerListener : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnEnvelopeFollowerUpdate{}; // 0xD0
        uint8 padding_1[0x10]{}; // 0xE0

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UFaceIDComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        int32 Port{}; // 0xD0
        uint8 padding_1[0x8C]{}; // 0xD4

        // Functions.
    };


}

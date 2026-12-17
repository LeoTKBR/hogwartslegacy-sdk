#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/WorldActorReference.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_FromStreamingPlaceholder : public WSDK::UActorProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        FWorldActorReference StreamingPlaceholder{}; // 0x40

        // Functions.
    };


}

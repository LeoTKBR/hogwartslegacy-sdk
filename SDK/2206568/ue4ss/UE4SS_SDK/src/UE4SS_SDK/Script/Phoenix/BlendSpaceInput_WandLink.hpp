#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BlendSpaceInputProvider.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendSpaceInput_WandLink : public WSDK::UBlendSpaceInputProvider
    {
    public:
        // Properties.
        UActorProvider* Provider{}; // 0x28
        bool bPlayer{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}

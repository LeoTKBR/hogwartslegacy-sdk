#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerInput.hpp>

namespace WSDK
{
    // Super Size: 0x3A8
    // Size: 0x3B8 (unaligned: 0x3B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UControlMapperPlayerInput : public WSDK::UPlayerInput
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x3A8

        // Functions.
    };


}

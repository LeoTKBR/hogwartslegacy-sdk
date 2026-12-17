#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoolProvider.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBool_PlayerHouse.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UBool_PlayerHouse : public WSDK::UBoolProvider
    {
    public:
        // Properties.
        EBool_PlayerHouse PlayerHouse{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}

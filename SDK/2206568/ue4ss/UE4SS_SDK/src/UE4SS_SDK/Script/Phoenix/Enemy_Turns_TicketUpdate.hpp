#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TicketUpdate.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Turns_TicketUpdate : public WSDK::UEnemy_TicketUpdate
    {
    public:
        // Properties.
        float UpdateInterval{}; // 0x50
        uint8 padding_1[0xC]{}; // 0x54

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_Manager.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ULeader_Manager : public WSDK::UEnemy_Manager
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x1B8

        // Functions.
    };


}

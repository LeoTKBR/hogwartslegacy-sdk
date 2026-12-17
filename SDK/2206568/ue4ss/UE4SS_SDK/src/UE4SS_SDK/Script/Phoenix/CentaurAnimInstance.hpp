#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_AnimInstance.hpp>

namespace WSDK
{
    // Super Size: 0x670
    // Size: 0x670 (unaligned: 0x670, alignment: 0x10)
    class RC_UE4SS_SDK_API UCentaurAnimInstance : public WSDK::UNPC_AnimInstance
    {
    public:
        // Properties.
        bool bLeftHandBowHold{}; // 0x668
        uint8 padding_1[0x7]{}; // 0x669

        // Functions.
    };


}

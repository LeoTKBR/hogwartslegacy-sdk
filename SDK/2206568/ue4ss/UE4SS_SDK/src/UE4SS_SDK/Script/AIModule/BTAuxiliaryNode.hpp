#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTNode.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTAuxiliaryNode : public WSDK::UBTNode
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x58

        // Functions.
    };


}

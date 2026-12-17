#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConsumablePotionItemTool.hpp>

namespace WSDK
{
    // Super Size: 0x488
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API AIncompletePolyjuiceItemTool : public WSDK::AConsumablePotionItemTool
    {
    public:
        // Properties.
        float UsageDistance{}; // 0x488
        uint8 padding_1[0xC]{}; // 0x48C

        // Functions.
    };


}

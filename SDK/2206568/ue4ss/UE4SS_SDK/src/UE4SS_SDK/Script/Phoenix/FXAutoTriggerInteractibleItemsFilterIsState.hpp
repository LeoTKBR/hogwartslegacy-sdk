#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveState.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXAutoTriggerInteractibleItemsFilter.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerInteractibleItemsFilterIsState : public WSDK::UFXAutoTriggerInteractibleItemsFilter
    {
    public:
        // Properties.
        EInteractiveState State{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}

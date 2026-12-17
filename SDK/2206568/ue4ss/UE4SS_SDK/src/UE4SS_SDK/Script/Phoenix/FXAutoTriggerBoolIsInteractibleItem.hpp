#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerBool.hpp>

namespace WSDK
{
    class UFXAutoTriggerInteractibleItemsFilter;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerBoolIsInteractibleItem : public WSDK::UFXAutoTriggerBool
    {
    public:
        // Properties.
        UFXAutoTriggerInteractibleItemsFilter* Filter{}; // 0x28

        // Functions.
    };


}

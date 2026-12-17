#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerWithConditions.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerMinimumSpeedBase : public WSDK::UOverlapEffectsHandlerWithConditions
    {
    public:
        // Properties.
        float MinimumSpeed{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}

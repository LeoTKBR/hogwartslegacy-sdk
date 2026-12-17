#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PointAtActorBaseComponent.hpp>

namespace WSDK
{
    // Super Size: 0x250
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UPointAtPlayerComponent : public WSDK::UPointAtActorBaseComponent
    {
    public:
        // Properties.
        int32 PlayerIndex{}; // 0x250
        uint8 padding_1[0xC]{}; // 0x254

        // Functions.
    };


}

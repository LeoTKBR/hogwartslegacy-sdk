#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RevealData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    // Super Size: 0x198
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API URevealComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x198
        FRevealData RevealData{}; // 0x1E8
        uint8 padding_2[0x20]{}; // 0x210

        // Functions.
    };


}

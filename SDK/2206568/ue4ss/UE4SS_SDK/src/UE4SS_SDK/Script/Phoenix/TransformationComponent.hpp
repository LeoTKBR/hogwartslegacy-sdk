#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    // Super Size: 0x198
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransformationComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x198

        // Functions.
    };


}

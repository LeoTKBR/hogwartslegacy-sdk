#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConfundoData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    // Super Size: 0x198
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UConfundoComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        FConfundoData ConfundoData{}; // 0x198
        uint8 padding_1[0x10]{}; // 0x1B0

        // Functions.
    };


}

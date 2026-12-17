#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblPlayObjectArchitectVfxScratchpad.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcReactPlayObjectArchitectVfxScratchpad : public WSDK::UAblPlayObjectArchitectVfxScratchpad
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x48

        // Functions.
    };


}

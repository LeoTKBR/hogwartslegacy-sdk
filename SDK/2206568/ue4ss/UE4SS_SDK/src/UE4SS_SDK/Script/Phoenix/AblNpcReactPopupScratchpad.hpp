#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblNpcPopupScratchpad.hpp>

namespace WSDK
{
    class UAblReactionData;

    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcReactPopupScratchpad : public WSDK::UAblNpcPopupScratchpad
    {
    public:
        // Properties.
        UAblReactionData* ReactionData{}; // 0x60
        uint8 padding_1[0x8]{}; // 0x68

        // Functions.
    };


}

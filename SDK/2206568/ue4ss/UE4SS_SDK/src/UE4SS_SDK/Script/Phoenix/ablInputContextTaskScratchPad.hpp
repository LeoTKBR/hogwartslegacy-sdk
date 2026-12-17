#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UablInputContextTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        bool bAllowModifyContexts{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
        void LeafNodeSwitched()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ablInputContextTaskScratchPad:LeafNodeSwitched", 0)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/AnyButtonInputBehavior.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UClickDragInputBehavior : public WSDK::UAnyButtonInputBehavior
    {
    public:
        // Properties.
        uint8 padding_1[0xA0]{}; // 0x80
        bool bUpdateModifiersDuringDrag{}; // 0x120
        uint8 padding_2[0x1F]{}; // 0x121

        // Functions.
    };


}

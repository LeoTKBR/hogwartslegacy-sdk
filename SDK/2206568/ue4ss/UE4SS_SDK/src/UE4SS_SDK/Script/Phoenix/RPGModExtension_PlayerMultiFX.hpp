#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ModExtension.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXPlus.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXPlusHandles.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGModExtension_PlayerMultiFX : public WSDK::UModExtension
    {
    public:
        // Properties.
        FMultiFXPlus OnAddEffect{}; // 0x28
        FMultiFXPlus OnAppliedEffect{}; // 0x98
        bool bOnlyOnFirstApplied{}; // 0x108
        bool bOnlyAllowOneApplied{}; // 0x109
        bool bEndAppliedOnRemoved{}; // 0x10A
        uint8 padding_1[0x5]{}; // 0x10B
        FMultiFXPlus OnRemovedEffect{}; // 0x110
        FMultiFXPlusHandles OnAddHandle{}; // 0x180
        FMultiFXPlusHandles OnAppliedHandle{}; // 0x190

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DebugPanel/DebugPanelControl.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UDebugPanel : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x28
        FDebugPanelControl Controls[4]{}; // 0x58
        bool bVisible{}; // 0x358
        uint8 padding_2[0x7]{}; // 0x359

        // Functions.
    };


}

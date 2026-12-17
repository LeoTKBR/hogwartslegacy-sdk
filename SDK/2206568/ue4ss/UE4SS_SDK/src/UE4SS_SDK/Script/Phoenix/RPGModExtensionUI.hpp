#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ModExtension.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGUIInfo.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGModExtensionUI : public WSDK::UModExtension
    {
    public:
        // Properties.
        bool bSendUINotifications{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FRPGUIInfo UIInfo{}; // 0x2C
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}

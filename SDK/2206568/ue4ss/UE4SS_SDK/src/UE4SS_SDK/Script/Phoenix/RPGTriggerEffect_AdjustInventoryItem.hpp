#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_AdjustInventoryItem : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        FName CharacterID{}; // 0x40
        FName ItemId{}; // 0x48
        int32 Count{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}

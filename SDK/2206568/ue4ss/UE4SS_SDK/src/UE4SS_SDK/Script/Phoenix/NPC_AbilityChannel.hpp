#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_AbilityChannel.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_AbilityChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FNPC_AbilityChannel& operator=(const FNPC_AbilityChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_AbilityChannel Channel{}; // 0x0
        bool bEnable{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        int32 OnState{}; // 0x4
        int32 OnAnims{}; // 0x8
        int32 OnContext{}; // 0xC
        FGameplayTagContainer TagContainer{}; // 0x10
        TSubclassOf<UAblAbility> ChannelAbilityPtr{}; // 0x30
        uint8 padding_2[0x8]{}; // 0x38

        // Functions.
    };


}

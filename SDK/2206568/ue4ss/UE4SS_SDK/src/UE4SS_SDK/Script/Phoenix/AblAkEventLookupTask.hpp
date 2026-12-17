#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAkEventLookupTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FGameplayTagContainer LookupTags{}; // 0x70
        bool bFollow{}; // 0x90
        uint8 padding_1[0x3]{}; // 0x91
        FName SocketName{}; // 0x94
        uint8 padding_2[0x4]{}; // 0x9C

        // Functions.
    };


}

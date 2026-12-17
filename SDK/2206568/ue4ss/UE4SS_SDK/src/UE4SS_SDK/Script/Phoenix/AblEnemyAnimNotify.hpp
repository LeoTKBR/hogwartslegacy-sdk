#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimNotify.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AbilityEvent.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyAnimNotify : public WSDK::UAblAnimNotify
    {
    public:
        // Properties.
        EEnemy_AbilityEvent AbilityEvent{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}

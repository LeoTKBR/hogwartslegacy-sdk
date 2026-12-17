#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblAnimationTagChooser_EnemyContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AlertState.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_EnemyAlert : public WSDK::UAblAnimationTagChooser_EnemyContainer
    {
    public:
        // Properties.
        EEnemy_AlertState AlertState{}; // 0xC8
        uint8 padding_1[0x7]{}; // 0xC9

        // Functions.
    };


}

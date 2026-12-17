#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ablAttackHitboxTask.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UUAbleCreatureAttackHitboxTask : public WSDK::UablAttackHitboxTask
    {
    public:
        // Properties.
        TSet<FName> CreatureTypes{}; // 0xD8
        bool bAddForMountsOnly{}; // 0x128
        uint8 padding_1[0x7]{}; // 0x129

        // Functions.
    };


}

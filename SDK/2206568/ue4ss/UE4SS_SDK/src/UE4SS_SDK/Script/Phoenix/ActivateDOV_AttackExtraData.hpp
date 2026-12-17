#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackExtraData.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UActivateDOV_AttackExtraData : public WSDK::UEnemy_AttackExtraData
    {
    public:
        // Properties.
        int32 MinCount{}; // 0x28
        float MaxDistanceSquared{}; // 0x2C

        // Functions.
    };


}

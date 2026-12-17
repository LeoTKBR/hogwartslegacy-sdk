#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTargetTypeLocation.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCollisionShape : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FAblAbilityTargetTypeLocation m_QueryLocation{}; // 0x28
        TEnumAsByte<ECollisionChannel> m_CollisionChannel{}; // 0x50
        bool m_UseAsyncQuery{}; // 0x51
        uint8 padding_1[0x6]{}; // 0x52

        // Functions.
    };


}

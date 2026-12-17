#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialAgentComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0xD0
        float m_FOV{}; // 0x110
        bool m_participatesInCollisionAvoidance{}; // 0x114
        uint8 padding_2[0x3]{}; // 0x115

        // Functions.
    };


}

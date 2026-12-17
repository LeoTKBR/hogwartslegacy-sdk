#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblNpcReactCapsuleImpulseVelocitySource.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPC_PhysicalReactionCOMVelocityTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EAblNpcReactCapsuleImpulseVelocitySource VelocitySource{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float Magnitude{}; // 0x74
        float Angle{}; // 0x78
        uint8 padding_2[0x4]{}; // 0x7C

        // Functions.
    };


}

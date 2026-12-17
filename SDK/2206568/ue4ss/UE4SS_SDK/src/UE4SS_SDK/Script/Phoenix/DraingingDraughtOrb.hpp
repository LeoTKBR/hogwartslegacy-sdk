#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_SubsonicSpell.hpp>

namespace WSDK
{
    // Super Size: 0x538
    // Size: 0x558 (unaligned: 0x558, alignment: 0x8)
    class RC_UE4SS_SDK_API ADraingingDraughtOrb : public WSDK::AMunitionType_SubsonicSpell
    {
    public:
        // Properties.
        float m_CurActiveRotation{}; // 0x538
        FVector m_CurRotAxis{}; // 0x53C
        float m_AttackingDistance{}; // 0x548
        float m_AttackingAcceleration{}; // 0x54C
        float m_AttackingSpeed{}; // 0x550
        uint8 padding_1[0x4]{}; // 0x554

        // Functions.
        void Attack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DraingingDraughtOrb:Attack", 0)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTargetTypeLocation.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblParticleEffectParam.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblParticleEffectParamLocation : public WSDK::UAblParticleEffectParam
    {
    public:
        // Properties.
        FAblAbilityTargetTypeLocation m_location{}; // 0x30

        // Functions.
    };


}

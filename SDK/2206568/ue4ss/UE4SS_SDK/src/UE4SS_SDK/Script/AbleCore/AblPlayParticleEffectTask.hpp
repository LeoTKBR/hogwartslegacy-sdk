#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblParticleEffectParam;
    class UParticleSystem;

    // Super Size: 0x70
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayParticleEffectTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        UParticleSystem* m_EffectTemplate{}; // 0x70
        FName m_SocketName{}; // 0x78
        bool m_AttachToSocket{}; // 0x80
        bool m_UseSocketRotation{}; // 0x81
        uint8 padding_1[0x2]{}; // 0x82
        FVector m_LocationOffset{}; // 0x84
        FRotator m_RotationOffset{}; // 0x90
        float m_Scale{}; // 0x9C
        bool m_DestroyAtEnd{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1
        TArray<UAblParticleEffectParam*> m_Parameters{}; // 0xA8

        // Functions.
    };


}

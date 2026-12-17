#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAnimMontage;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UToolAsset_Ammo : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FString m_ammoUpgrade{}; // 0x30
        int32 m_clipSize{}; // 0x40
        bool m_autoReload{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45
        float m_reloadDelay{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C
        UAkAudioEvent* m_reloadSfx{}; // 0x50
        UAnimMontage* m_reloadAnim{}; // 0x58
        bool m_limitedAmmo{}; // 0x60
        uint8 padding_3[0x3]{}; // 0x61
        int32 m_startingAmmo{}; // 0x64
        int32 m_maxAmmo{}; // 0x68
        uint8 padding_4[0x4]{}; // 0x6C
        UAkAudioEvent* m_emptySfx{}; // 0x70

        // Functions.
    };


}

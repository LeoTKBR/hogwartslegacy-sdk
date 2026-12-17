#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyAIPathCheckPropertyData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float MinTime{}; // 0x30
        float MaxTime{}; // 0x34
        float StartOffset{}; // 0x38
        float MaxDist{}; // 0x3C
        float AttackPosLockLocTime{}; // 0x40
        float SwappedLockLocTime{}; // 0x44
        float OpeningLockLocTime{}; // 0x48
        bool UseSweepSphere{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D
        float SweepSphereRadius{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}

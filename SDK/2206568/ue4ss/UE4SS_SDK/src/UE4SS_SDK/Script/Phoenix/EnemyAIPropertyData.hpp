#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEEnemyAISizeCategory.hpp>

namespace WSDK
{
    class UEnemyAIPathCheckPropertyData;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyAIPropertyData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        EEEnemyAISizeCategory m_sizeCategory{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float RotationRate{}; // 0x34
        float FleeFixedDistance{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        UEnemyAIPathCheckPropertyData* PathCheckPtr{}; // 0x40

        // Functions.
    };


}

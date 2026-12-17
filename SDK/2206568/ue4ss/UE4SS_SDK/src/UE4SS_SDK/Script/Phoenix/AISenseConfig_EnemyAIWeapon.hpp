#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AISenseConfig_NPC.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APerceptionPointArea;
    class UAISense_EnemyAIWeapon;

    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_EnemyAIWeapon : public WSDK::UAISenseConfig_NPC
    {
    public:
        // Properties.
        TSubclassOf<UAISense_EnemyAIWeapon> Implementation{}; // 0x60
        bool bOverrideDistanceRequirement{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        float PerceiveRadius{}; // 0x6C
        TArray<APerceptionPointArea*> PerceiveVolumeList{}; // 0x70

        // Functions.
    };


}

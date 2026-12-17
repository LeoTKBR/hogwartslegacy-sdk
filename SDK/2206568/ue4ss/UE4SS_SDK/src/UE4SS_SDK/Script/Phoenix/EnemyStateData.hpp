#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterStateData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x280
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemyStateData : public WSDK::FCharacterStateData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2A0;
        }

        FEnemyStateData& operator=(const FEnemyStateData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UClass*> FriendlyFireTypeList{}; // 0x280
        uint8 bIgnoreDatabaseData : 1{}; // 0x290 (0x1)
        uint8 bVulnerableInAir : 1{}; // 0x290 (0x2)
        uint8 padding_1 : 1{}; // 0x290 (0x4)
        uint8 padding_2 : 1{}; // 0x290 (0x8)
        uint8 padding_3 : 1{}; // 0x290 (0x10)
        uint8 padding_4 : 1{}; // 0x290 (0x20)
        uint8 padding_5 : 1{}; // 0x290 (0x40)
        uint8 padding_6 : 1{}; // 0x290 (0x80)
        uint8 padding_7[0x3]{}; // 0x291
        float InAirVulnerabilityHeightRequirement{}; // 0x294
        uint8 bJuggernautInCombat : 1{}; // 0x298 (0x1)
        uint8 bIsStealthAttackDisabled : 1{}; // 0x298 (0x2)
        uint8 padding_8[0x7]{}; // 0x299

        // Functions.
    };


}

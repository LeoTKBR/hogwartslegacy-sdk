#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellLevelData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UMultiFX2_Base;

    // Super Size: 0x1
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FImpactLevelData : public WSDK::FSpellLevelData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FImpactLevelData& operator=(const FImpactLevelData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x7]{}; // 0x1
        TSubclassOf<AMunitionType_Base> MunitionActor{}; // 0x8
        TArray<UMultiFX2_Base*> HitActorFX2{}; // 0x10
        TArray<UMultiFX2_Base*> HitTerrainFX2{}; // 0x20
        TArray<UMultiFX2_Base*> HitBlockedFX2{}; // 0x30
        TArray<UMultiFX2_Base*> HitDeflectedFX2{}; // 0x40
        TArray<UMultiFX2_Base*> DeflectedMunitionFX2{}; // 0x50
        TArray<UMultiFX2_Base*> FizzleOutFX2{}; // 0x60
        TArray<UMultiFX2_Base*> PostPerfectProtegoFX2{}; // 0x70
        TArray<UMultiFX2_Base*> AffectTargetFX2{}; // 0x80

        // Functions.
    };


}

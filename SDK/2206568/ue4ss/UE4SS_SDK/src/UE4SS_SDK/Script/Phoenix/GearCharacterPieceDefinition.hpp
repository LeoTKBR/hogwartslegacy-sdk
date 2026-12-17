#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearHouseID.hpp>
#include <UE4SS_SDK/Script/Phoenix/MaterialParameterDefinition.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UCharacterPiece;

    // Super Size: 0x0
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGearCharacterPieceDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x148;
        }

        FGearCharacterPieceDefinition& operator=(const FGearCharacterPieceDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCharacterPiece* CharacterPiece{}; // 0x0
        FMaterialParameterDefinition MaterialParams{}; // 0x8
        TMap<EGearHouseID, FMaterialParameterDefinition> HouseMaterialParams{}; // 0xF8

        // Functions.
    };


}

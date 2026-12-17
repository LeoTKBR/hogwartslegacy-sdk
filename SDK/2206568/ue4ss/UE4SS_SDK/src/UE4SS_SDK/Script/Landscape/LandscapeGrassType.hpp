#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Landscape/GrassVariety.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeGrassType : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FGrassVariety> GrassVarieties{}; // 0x28
        uint8 bEnableDensityScaling : 1{}; // 0x38 (0x1)
        uint8 padding_1 : 1{}; // 0x38 (0x2)
        uint8 padding_2 : 1{}; // 0x38 (0x4)
        uint8 padding_3 : 1{}; // 0x38 (0x8)
        uint8 padding_4 : 1{}; // 0x38 (0x10)
        uint8 padding_5 : 1{}; // 0x38 (0x20)
        uint8 padding_6 : 1{}; // 0x38 (0x40)
        uint8 padding_7 : 1{}; // 0x38 (0x80)
        uint8 padding_8[0x7]{}; // 0x39
        UStaticMesh* GrassMesh{}; // 0x40
        float GrassDensity{}; // 0x48
        float PlacementJitter{}; // 0x4C
        int32 StartCullDistance{}; // 0x50
        int32 EndCullDistance{}; // 0x54
        bool RandomRotation{}; // 0x58
        bool AlignToSurface{}; // 0x59
        uint8 padding_9[0x6]{}; // 0x5A

        // Functions.
    };


}

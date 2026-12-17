#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithLandscapeTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        UMaterialInterface* LandscapeMaterial{}; // 0x30
        int32 StaticLightingLOD{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}

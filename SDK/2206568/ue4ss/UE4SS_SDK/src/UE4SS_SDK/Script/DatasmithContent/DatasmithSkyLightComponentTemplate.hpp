#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <UE4SS_SDK/Script/Engine/ESkyLightSourceType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureCube;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithSkyLightComponentTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        TEnumAsByte<ESkyLightSourceType> SourceType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        int32 CubemapResolution{}; // 0x34
        UTextureCube* CubeMap{}; // 0x38

        // Functions.
    };


}

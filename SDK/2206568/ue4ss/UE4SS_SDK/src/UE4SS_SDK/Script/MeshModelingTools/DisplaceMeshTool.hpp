#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UDisplaceMeshCommonProperties;
    class UDisplaceMeshDirectionalFilterProperties;
    class UDisplaceMeshPerlinNoiseProperties;
    class UDisplaceMeshSineWaveProperties;
    class UDisplaceMeshTextureMapProperties;

    // Super Size: 0x88
    // Size: 0x3F0 (unaligned: 0x3F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDisplaceMeshTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        UDisplaceMeshCommonProperties* CommonProperties{}; // 0x88
        UDisplaceMeshDirectionalFilterProperties* DirectionalFilterProperties{}; // 0x90
        UDisplaceMeshTextureMapProperties* TextureMapProperties{}; // 0x98
        UDisplaceMeshPerlinNoiseProperties* NoiseProperties{}; // 0xA0
        UDisplaceMeshSineWaveProperties* SineWaveProperties{}; // 0xA8
        uint8 padding_1[0x340]{}; // 0xB0

        // Functions.
    };


}

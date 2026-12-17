#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EVectorFieldConstructionOp.hpp>
#include <UE4SS_SDK/Script/Engine/VectorField.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTexture2D;
    class UVectorFieldStatic;

    // Super Size: 0x48
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UVectorFieldAnimated : public WSDK::UVectorField
    {
    public:
        // Properties.
        UTexture2D* Texture{}; // 0x48
        TEnumAsByte<EVectorFieldConstructionOp> ConstructionOp{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51
        int32 VolumeSizeX{}; // 0x54
        int32 VolumeSizeY{}; // 0x58
        int32 VolumeSizeZ{}; // 0x5C
        int32 SubImagesX{}; // 0x60
        int32 SubImagesY{}; // 0x64
        int32 frameCount{}; // 0x68
        float FramesPerSecond{}; // 0x6C
        uint8 bLoop : 1{}; // 0x70 (0x1)
        uint8 padding_2 : 1{}; // 0x70 (0x2)
        uint8 padding_3 : 1{}; // 0x70 (0x4)
        uint8 padding_4 : 1{}; // 0x70 (0x8)
        uint8 padding_5 : 1{}; // 0x70 (0x10)
        uint8 padding_6 : 1{}; // 0x70 (0x20)
        uint8 padding_7 : 1{}; // 0x70 (0x40)
        uint8 padding_8 : 1{}; // 0x70 (0x80)
        uint8 padding_9[0x7]{}; // 0x71
        UVectorFieldStatic* NoiseField{}; // 0x78
        float NoiseScale{}; // 0x80
        float NoiseMax{}; // 0x84

        // Functions.
    };


}

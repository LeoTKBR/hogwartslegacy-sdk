#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceCurveBase : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        TArray<float> ShaderLUT{}; // 0x38
        float LUTMinTime{}; // 0x48
        float LUTMaxTime{}; // 0x4C
        float LUTInvTimeRange{}; // 0x50
        float LUTNumSamplesMinusOne{}; // 0x54
        uint8 bUseLUT : 1{}; // 0x58 (0x1)
        uint8 bExposeCurve : 1{}; // 0x58 (0x2)
        uint8 padding_1 : 1{}; // 0x58 (0x4)
        uint8 padding_2 : 1{}; // 0x58 (0x8)
        uint8 padding_3 : 1{}; // 0x58 (0x10)
        uint8 padding_4 : 1{}; // 0x58 (0x20)
        uint8 padding_5 : 1{}; // 0x58 (0x40)
        uint8 padding_6 : 1{}; // 0x58 (0x80)
        uint8 padding_7[0x3]{}; // 0x59
        FName ExposedName{}; // 0x5C
        uint8 padding_8[0x4]{}; // 0x64
        UTexture2D* ExposedTexture{}; // 0x68

        // Functions.
    };


}

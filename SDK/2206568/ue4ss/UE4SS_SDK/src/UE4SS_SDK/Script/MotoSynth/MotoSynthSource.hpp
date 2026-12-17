#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/MotoSynth/GrainTableEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMotoSynthSource : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bConvertTo8Bit{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float DownSampleFactor{}; // 0x2C
        FRuntimeFloatCurve RPMCurve{}; // 0x30
        TArray<float> SourceData{}; // 0xB8
        TArray<int16> SourceDataPCM{}; // 0xC8
        int32 SourceSampleRate{}; // 0xD8
        uint8 padding_2[0x4]{}; // 0xDC
        TArray<FGrainTableEntry> GrainTable{}; // 0xE0
        uint8 padding_3[0x8]{}; // 0xF0

        // Functions.
    };


}

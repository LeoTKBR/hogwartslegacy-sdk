#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCache/GeometryCacheTrack.hpp>

namespace WSDK
{
    class UGeometryCacheCodecBase;

    // Super Size: 0x58
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeometryCacheTrackStreamable : public WSDK::UGeometryCacheTrack
    {
    public:
        // Properties.
        UGeometryCacheCodecBase* Codec{}; // 0x58
        uint8 padding_1[0x68]{}; // 0x60
        float StartSampleTime{}; // 0xC8
        uint8 padding_2[0xC]{}; // 0xCC

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCache/GeometryCacheCodecBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeometryCacheCodecV1 : public WSDK::UGeometryCacheCodecBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UExtendedOdcRepulsorComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x218
        uint8 padding_1[0x3]{}; // 0x219
        uint32 RepulsorTickFrameInterval{}; // 0x21C
        float RepulsorDistanceThreshold{}; // 0x220
        float RepulsorRadius{}; // 0x224
        float RepulsorOuterCushion{}; // 0x228
        float RepulsorInnerCushion{}; // 0x22C
        uint8 padding_2[0x20]{}; // 0x230

        // Functions.
    };


}

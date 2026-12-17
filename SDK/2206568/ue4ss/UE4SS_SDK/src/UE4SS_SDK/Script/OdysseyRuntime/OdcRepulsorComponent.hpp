#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API UOdcRepulsorComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float RepulsorRadius{}; // 0x218
        float RepulsorOuterCushion{}; // 0x21C
        float RepulsorInnerCushion{}; // 0x220
        uint8 padding_1[0xC]{}; // 0x224

        // Functions.
    };


}

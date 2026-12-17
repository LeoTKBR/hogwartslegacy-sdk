#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x320 (unaligned: 0x320, alignment: 0x10)
    class RC_UE4SS_SDK_API UHoudiniSplineComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x108]{}; // 0x218

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x290 (unaligned: 0x290, alignment: 0x10)
    class RC_UE4SS_SDK_API UPhysicsFieldComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x78]{}; // 0x218

        // Functions.
    };


}

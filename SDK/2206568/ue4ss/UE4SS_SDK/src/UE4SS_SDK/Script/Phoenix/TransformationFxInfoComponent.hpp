#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UBoxComponent;

    // Super Size: 0x220
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API UTransformationFxInfoComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UBoxComponent* ObjectBounds{}; // 0x218

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACameraStackActor;
    class UCameraStackSettings;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraStackComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UCameraStackSettings* StackSettings{}; // 0x218
        TSubclassOf<ACameraStackActor> OverrideActorClass{}; // 0x220
        uint8 padding_1[0x8]{}; // 0x228

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackVolumeInfluence.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackVolumeInfluenceComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<FCameraStackVolumeInfluence> Influences{}; // 0xD0

        // Functions.
    };


}

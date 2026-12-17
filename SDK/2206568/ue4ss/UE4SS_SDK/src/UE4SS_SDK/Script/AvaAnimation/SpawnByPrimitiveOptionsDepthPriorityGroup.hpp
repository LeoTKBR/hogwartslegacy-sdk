#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/SpawnByPrimitiveOptions.hpp>
#include <UE4SS_SDK/Script/Engine/ESceneDepthPriorityGroup.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawnByPrimitiveOptionsDepthPriorityGroup : public WSDK::USpawnByPrimitiveOptions
    {
    public:
        // Properties.
        TEnumAsByte<ESceneDepthPriorityGroup> DepthPriorityGroup{}; // 0x28
        TEnumAsByte<ESceneDepthPriorityGroup> ViewOwnerDepthPriorityGroup{}; // 0x29
        bool bUseViewOwnerDepthPriorityGroup{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}

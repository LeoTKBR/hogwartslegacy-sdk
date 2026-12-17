#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/CinematicId.hpp>
#include <UE4SS_SDK/Script/Phoenix/CinematicRenderJob.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCinematicBatch : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FCinematicId ShotgunCinematicID{}; // 0x30
        TArray<FCinematicRenderJob> Jobs{}; // 0x38

        // Functions.
    };


}

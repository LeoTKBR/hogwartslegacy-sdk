#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeInstanceParametersBase.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXCascadeInstanceParametersGrouped : public WSDK::UWorldFXCascadeInstanceParametersBase
    {
    public:
        // Properties.
        FWorldFXCascadeSystemParams InstanceParameters{}; // 0x28

        // Functions.
    };


}

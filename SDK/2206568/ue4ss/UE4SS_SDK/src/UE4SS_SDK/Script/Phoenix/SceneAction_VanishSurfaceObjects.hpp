#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/VanishmentEvent.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_VanishSurfaceObjects : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        FVanishmentEvent VanishmentEvent{}; // 0x88

        // Functions.
    };


}

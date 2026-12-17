#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_KillBystanders : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        float KillPct{}; // 0xA0
        uint8 padding_1[0x4]{}; // 0xA4

        // Functions.
    };


}

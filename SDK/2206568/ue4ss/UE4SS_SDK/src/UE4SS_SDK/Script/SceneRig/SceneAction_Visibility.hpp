#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedVisibilityPriority.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_Visibility : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        EManagedVisibilityPriority Priority{}; // 0xA0
        bool ShouldBeHidden{}; // 0xA1
        bool IncludeChildActors{}; // 0xA2
        uint8 padding_1[0x5]{}; // 0xA3

        // Functions.
    };


}

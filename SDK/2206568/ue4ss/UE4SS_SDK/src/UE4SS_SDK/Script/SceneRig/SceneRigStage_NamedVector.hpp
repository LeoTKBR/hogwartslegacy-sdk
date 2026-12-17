#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_NamedParameter.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Vector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigStage_NamedVector : public WSDK::USceneRigStage_NamedParameter
    {
    public:
        // Properties.
        FSceneRigStage_Vector Parameter{}; // 0x30

        // Functions.
    };


}

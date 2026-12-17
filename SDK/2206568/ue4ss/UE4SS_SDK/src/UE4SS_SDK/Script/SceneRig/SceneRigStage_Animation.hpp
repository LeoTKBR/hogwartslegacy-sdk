#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ParameterDefinition.hpp>

namespace WSDK
{
    class UAnimationProvider;

    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigStage_Animation : public WSDK::FSceneRigStage_ParameterDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSceneRigStage_Animation& operator=(const FSceneRigStage_Animation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimationProvider* DefaultProvider{}; // 0x10

        // Functions.
    };


}

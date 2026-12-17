#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigBoundParameterDefinition.hpp>

namespace WSDK
{
    class USceneRigParameterDefinition_Int;

    // Super Size: 0x1
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigParameterBinding_Int : public WSDK::FSceneRigBoundParameterDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSceneRigParameterBinding_Int& operator=(const FSceneRigParameterBinding_Int& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USceneRigParameterDefinition_Int* Reference{}; // 0x0

        // Functions.
    };


}

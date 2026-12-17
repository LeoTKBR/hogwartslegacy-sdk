#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneRigStageRoleType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSceneRigStageRole
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSceneRigStageRole& operator=(const FSceneRigStageRole& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESceneRigStageRoleType RoleType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 RoleIndex{}; // 0x4

        // Functions.
    };


}

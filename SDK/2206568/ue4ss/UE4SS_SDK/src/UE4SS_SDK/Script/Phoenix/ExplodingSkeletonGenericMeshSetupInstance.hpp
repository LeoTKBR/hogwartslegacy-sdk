#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonGenericMeshSetup.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExplodingSkeletonGenericMeshSetupInstance : public WSDK::FExplodingSkeletonGenericMeshSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FExplodingSkeletonGenericMeshSetupInstance& operator=(const FExplodingSkeletonGenericMeshSetupInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Instances{}; // 0x68
        int32 WithFX{}; // 0x6C

        // Functions.
    };


}

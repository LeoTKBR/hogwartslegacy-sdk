#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonBoneMeshSetup.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonGenericMeshSetup.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExplodingSkeletonSetupTimers.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExplodingSkeletonSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FExplodingSkeletonSetup& operator=(const FExplodingSkeletonSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FExplodingSkeletonBoneMeshSetup> Attached{}; // 0x0
        FExplodingSkeletonSetupTimers AttachedBaseTimers{}; // 0x10
        TArray<FExplodingSkeletonGenericMeshSetup> Generic{}; // 0x18
        FExplodingSkeletonSetupTimers GenericBaseTimers{}; // 0x28

        // Functions.
    };


}

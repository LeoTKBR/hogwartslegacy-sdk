#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USkinnedMeshComponent;

    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialSwapCachedTransformSourceBone
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMaterialSwapCachedTransformSourceBone& operator=(const FMaterialSwapCachedTransformSourceBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USkinnedMeshComponent> SkinnedMesh{}; // 0x0
        int32 BoneIndex{}; // 0x8

        // Functions.
    };


}

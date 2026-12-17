#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UDynamicSplineSet;
    class USkeletalMeshComponent;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinnedAttachmentKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSkinnedAttachmentKey& operator=(const FSkinnedAttachmentKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDynamicSplineSet* ParentSplineSet{}; // 0x0
        USkeletalMeshComponent* HostMesh{}; // 0x8

        // Functions.
    };


}

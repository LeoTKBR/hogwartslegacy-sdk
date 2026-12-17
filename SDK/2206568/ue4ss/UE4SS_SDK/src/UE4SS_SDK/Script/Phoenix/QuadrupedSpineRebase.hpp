#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FQuadrupedSpineRebase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FQuadrupedSpineRebase& operator=(const FQuadrupedSpineRebase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReferenceEx ParentBone{}; // 0x0
        TArray<FBoneReferenceEx> RebaseBones{}; // 0x10
        uint8 padding_1[0x80]{}; // 0x20

        // Functions.
    };


}

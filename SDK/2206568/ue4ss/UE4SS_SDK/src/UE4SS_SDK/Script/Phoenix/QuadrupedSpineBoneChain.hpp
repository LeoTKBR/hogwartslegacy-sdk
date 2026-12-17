#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/Phoenix/EQuadrupedSpineChainType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FQuadrupedSpineBoneChain
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FQuadrupedSpineBoneChain& operator=(const FQuadrupedSpineBoneChain& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EQuadrupedSpineChainType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FBoneReferenceEx StartBone{}; // 0x4
        FBoneReferenceEx EndBone{}; // 0x14
        float weight{}; // 0x24
        uint8 padding_2[0x10]{}; // 0x28

        // Functions.
    };


}

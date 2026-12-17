#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FClothVertBoneData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FClothVertBoneData& operator=(const FClothVertBoneData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 NumInfluences{}; // 0x0
        uint16 BoneIndices[12]{}; // 0x4
        float BoneWeights[12]{}; // 0x1C

        // Functions.
    };


}

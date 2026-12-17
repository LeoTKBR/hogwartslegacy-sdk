#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkelMeshSkinWeightInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FSkelMeshSkinWeightInfo& operator=(const FSkelMeshSkinWeightInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Bones[12]{}; // 0x0
        uint8 Weights[12]{}; // 0x30

        // Functions.
    };


}

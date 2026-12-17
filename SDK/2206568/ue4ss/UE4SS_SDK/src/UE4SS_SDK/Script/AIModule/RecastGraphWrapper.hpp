#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class ARecastNavMesh;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRecastGraphWrapper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FRecastGraphWrapper& operator=(const FRecastGraphWrapper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ARecastNavMesh* RecastNavMeshActor{}; // 0x0
        uint8 padding_1[0x90]{}; // 0x8

        // Functions.
    };


}

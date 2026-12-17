#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMeshSectionInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMeshSectionInfo& operator=(const FMeshSectionInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MaterialIndex{}; // 0x0
        bool bEnableCollision{}; // 0x4
        bool bCastShadow{}; // 0x5
        bool bVisibleInRayTracing{}; // 0x6
        bool bForceOpaque{}; // 0x7

        // Functions.
    };


}

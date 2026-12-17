#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MeshSectionInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMeshSectionInfoMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMeshSectionInfoMap& operator=(const FMeshSectionInfoMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<uint32, FMeshSectionInfo> Map{}; // 0x0

        // Functions.
    };


}

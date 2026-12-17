#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/MeshRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMeshOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMeshOverride& operator=(const FMeshOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMeshRule> Rules{}; // 0x0
        USkeletalMesh* Mesh{}; // 0x10

        // Functions.
    };


}

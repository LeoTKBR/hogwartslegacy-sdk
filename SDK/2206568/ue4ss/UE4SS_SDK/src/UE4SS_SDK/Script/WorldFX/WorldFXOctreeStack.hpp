#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeCreationSettings.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeUnculledFX.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWorldFXOctree;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXOctreeStack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FWorldFXOctreeStack& operator=(const FWorldFXOctreeStack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UWorldFXOctree*> OctreeStack{}; // 0x0
        FWorldFXOctreeCreationSettings CreationSettings{}; // 0x10
        FWorldFXOctreeUnculledFX UnculledFX{}; // 0x18

        // Functions.
    };


}

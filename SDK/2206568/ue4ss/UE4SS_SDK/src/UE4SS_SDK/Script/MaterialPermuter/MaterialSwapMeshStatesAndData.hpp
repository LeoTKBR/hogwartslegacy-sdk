#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialSwapMeshState;
    class UMaterialSwapMeshStateData;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapMeshStatesAndData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMaterialSwapMeshStatesAndData& operator=(const FMaterialSwapMeshStatesAndData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMaterialSwapMeshState*> States{}; // 0x0
        TArray<UMaterialSwapMeshStateData*> Data{}; // 0x10

        // Functions.
    };


}

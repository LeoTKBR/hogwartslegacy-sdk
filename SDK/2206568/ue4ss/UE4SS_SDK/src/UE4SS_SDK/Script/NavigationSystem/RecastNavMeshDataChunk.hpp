#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationDataChunk.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URecastNavMeshDataChunk : public WSDK::UNavigationDataChunk
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x30

        // Functions.
    };


}

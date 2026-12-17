#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMercunaOctreeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FMercunaOctreeData& operator=(const FMercunaOctreeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRotator Rotation{}; // 0x0
        float CellSize{}; // 0xC
        int32 MinPawnRadius{}; // 0x10
        int32 MaxPawnRadius{}; // 0x14
        bool bAllowOctreeMerging{}; // 0x18
        bool bRecordOctreeDeltas{}; // 0x19
        uint8 padding_1[0x2]{}; // 0x1A

        // Functions.
    };


}

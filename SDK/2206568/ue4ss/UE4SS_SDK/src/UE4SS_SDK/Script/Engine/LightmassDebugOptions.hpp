#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightmassDebugOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLightmassDebugOptions& operator=(const FLightmassDebugOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bDebugMode : 1{}; // 0x0 (0x1)
        uint8 bStatsEnabled : 1{}; // 0x0 (0x2)
        uint8 bGatherBSPSurfacesAcrossComponents : 1{}; // 0x0 (0x4)
        uint8 padding_1 : 1{}; // 0x0 (0x8)
        uint8 padding_2 : 1{}; // 0x0 (0x10)
        uint8 padding_3 : 1{}; // 0x0 (0x20)
        uint8 padding_4 : 1{}; // 0x0 (0x40)
        uint8 padding_5 : 1{}; // 0x0 (0x80)
        uint8 padding_6[0x3]{}; // 0x1
        float CoplanarTolerance{}; // 0x4
        uint8 bUseImmediateImport : 1{}; // 0x8 (0x1)
        uint8 bImmediateProcessMappings : 1{}; // 0x8 (0x2)
        uint8 bSortMappings : 1{}; // 0x8 (0x4)
        uint8 bDumpBinaryFiles : 1{}; // 0x8 (0x8)
        uint8 bDebugMaterials : 1{}; // 0x8 (0x10)
        uint8 bPadMappings : 1{}; // 0x8 (0x20)
        uint8 bDebugPaddings : 1{}; // 0x8 (0x40)
        uint8 bOnlyCalcDebugTexelMappings : 1{}; // 0x8 (0x80)
        uint8 bUseRandomColors : 1{}; // 0x9 (0x1)
        uint8 bColorBordersGreen : 1{}; // 0x9 (0x2)
        uint8 bColorByExecutionTime : 1{}; // 0x9 (0x4)
        uint8 padding_7 : 1{}; // 0x9 (0x8)
        uint8 padding_8 : 1{}; // 0x9 (0x10)
        uint8 padding_9 : 1{}; // 0x9 (0x20)
        uint8 padding_10 : 1{}; // 0x9 (0x40)
        uint8 padding_11 : 1{}; // 0x9 (0x80)
        uint8 padding_12[0x2]{}; // 0xA
        float ExecutionTimeDivisor{}; // 0xC

        // Functions.
    };


}

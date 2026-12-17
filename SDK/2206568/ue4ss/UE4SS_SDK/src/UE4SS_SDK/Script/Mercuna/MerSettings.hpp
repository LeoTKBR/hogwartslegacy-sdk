#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMerSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float DebugLengthScale{}; // 0x28
        float NumVoxelsPerSide{}; // 0x2C
        FVector NumVoxelsEachSide{}; // 0x30
        bool bAlwaysShowErrors{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        float CellSize{}; // 0x40
        int32 MinPawnRadius{}; // 0x44
        int32 MaxPawnRadius{}; // 0x48
        bool bAutoLinkNavVolumesWithOctrees{}; // 0x4C
        bool bAllowOctreeMerging{}; // 0x4D
        uint8 padding_2[0x2]{}; // 0x4E
        TArray<FName> ModifierUsageTypes{}; // 0x50

        // Functions.
    };


}

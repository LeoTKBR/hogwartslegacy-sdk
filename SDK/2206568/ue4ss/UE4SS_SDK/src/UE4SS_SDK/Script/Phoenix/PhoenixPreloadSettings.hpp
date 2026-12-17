#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixPreloadSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bPreloadAssets{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        TArray<FSoftClassPath> ClassesToPreload{}; // 0x30
        bool bPreloadArchitectAssets{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41
        FSoftObjectPath ArchitectPreloadListPath{}; // 0x48
        bool bPreloadCreatureManagerAssets{}; // 0x60
        uint8 padding_3[0x7]{}; // 0x61

        // Functions.
    };


}

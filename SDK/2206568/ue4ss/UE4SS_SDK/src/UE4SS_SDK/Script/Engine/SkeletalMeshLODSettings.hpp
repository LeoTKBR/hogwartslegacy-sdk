#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformBool.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshLODGroupSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USkeletalMeshLODSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FPerPlatformInt MinLOD{}; // 0x30
        FPerPlatformBool DisableBelowMinLodStripping{}; // 0x34
        bool bOverrideLODStreamingSettings{}; // 0x35
        FPerPlatformBool bSupportLODStreaming{}; // 0x36
        uint8 padding_1[0x1]{}; // 0x37
        FPerPlatformInt MaxNumStreamedLODs{}; // 0x38
        FPerPlatformInt MaxNumOptionalLODs{}; // 0x3C
        TArray<FSkeletalMeshLODGroupSettings> LODGroups{}; // 0x40

        // Functions.
    };


}

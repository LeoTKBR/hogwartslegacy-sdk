#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTickSequencerBucketSetup : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FName> PreActorTickBuckets{}; // 0x30
        TArray<FName> PrePhysicsBuckets{}; // 0x40
        TArray<FName> DuringPhysicsBuckets{}; // 0x50
        TArray<FName> PostPhysicsBuckets{}; // 0x60
        TArray<FName> PostUpdateWorkBuckets{}; // 0x70
        TArray<FName> PostActorTickBuckets{}; // 0x80
        TArray<FName> DynamicBuckets{}; // 0x90

        // Functions.
    };


}

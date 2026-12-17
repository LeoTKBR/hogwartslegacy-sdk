#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimMetaData;
    class UAssetUserData;
    class USkeleton;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        USkeleton* Skeleton{}; // 0x38
        uint8 padding_2[0x20]{}; // 0x40
        TArray<UAnimMetaData*> MetaData{}; // 0x60
        TArray<UAssetUserData*> AssetUserData{}; // 0x70

        // Functions.
    };


}

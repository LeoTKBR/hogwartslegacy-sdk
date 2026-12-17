#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/NodeItem.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UNodeMappingContainer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<FName, FNodeItem> SourceItems{}; // 0x28
        TMap<FName, FNodeItem> TargetItems{}; // 0x78
        TMap<FName, FName> SourceToTarget{}; // 0xC8
        TSoftObjectPtr<UObject> SourceAsset{}; // 0x118
        TSoftObjectPtr<UObject> TargetAsset{}; // 0x140

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUsdAssetCache : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<FString, UObject*> TransientStorage{}; // 0x28
        TMap<FString, UObject*> PersistentStorage{}; // 0x78
        bool bAllowPersistentStorage{}; // 0xC8
        uint8 padding_1[0x7]{}; // 0xC9
        TSet<UObject*> OwnedAssets{}; // 0xD0
        TMap<FString, UObject*> PrimPathToAssets{}; // 0x120
        uint8 padding_2[0x78]{}; // 0x170

        // Functions.
    };


}

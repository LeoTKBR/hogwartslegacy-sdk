#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChildSpawnData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAssetTrackerData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FAssetTrackerData& operator=(const FAssetTrackerData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString AssetType{}; // 0x0
        int32 MaxChildrenInWorld{}; // 0x10
        int32 CurrentChildCount{}; // 0x14
        TMap<AActor*, FChildSpawnData> ChildSpawnData{}; // 0x18
        FMulticastScriptDelegate ObjectCountChangedDelegate{}; // 0x68

        // Functions.
    };


}

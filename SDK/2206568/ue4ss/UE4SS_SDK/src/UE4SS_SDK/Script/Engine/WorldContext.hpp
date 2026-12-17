#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FullyLoadedPackagesInfo.hpp>
#include <UE4SS_SDK/Script/Engine/LevelStreamingStatus.hpp>
#include <UE4SS_SDK/Script/Engine/NamedNetDriver.hpp>
#include <UE4SS_SDK/Script/Engine/URL.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGameInstance;
    class UGameViewportClient;
    class ULevel;
    class UObjectReferencer;
    class UPendingNetGame;

    // Super Size: 0x0
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x288;
        }

        FWorldContext& operator=(const FWorldContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xD0]{}; // 0x0
        FURL LastURL{}; // 0xD0
        FURL LastRemoteURL{}; // 0x138
        UPendingNetGame* PendingNetGame{}; // 0x1A0
        TArray<FFullyLoadedPackagesInfo> PackagesToFullyLoad{}; // 0x1A8
        uint8 padding_2[0x10]{}; // 0x1B8
        TArray<ULevel*> LoadedLevelsForPendingMapChange{}; // 0x1C8
        uint8 padding_3[0x18]{}; // 0x1D8
        TArray<UObjectReferencer*> ObjectReferencers{}; // 0x1F0
        TArray<FLevelStreamingStatus> PendingLevelStreamingStatusUpdates{}; // 0x200
        UGameViewportClient* GameViewport{}; // 0x210
        UGameInstance* OwningGameInstance{}; // 0x218
        TArray<FNamedNetDriver> ActiveNetDrivers{}; // 0x220
        uint8 padding_4[0x58]{}; // 0x230

        // Functions.
    };


}

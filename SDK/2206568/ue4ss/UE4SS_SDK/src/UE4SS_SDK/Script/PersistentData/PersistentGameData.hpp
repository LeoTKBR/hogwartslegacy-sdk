#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SaveGame.hpp>
#include <UE4SS_SDK/Script/PersistentData/CharacterSaveGameInfo.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveDirectoryEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x4F8 (unaligned: 0x4F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPersistentGameData : public WSDK::USaveGame
    {
    public:
        // Properties.
        int32 Version{}; // 0x28
        int32 ChangeList{}; // 0x2C
        int64 SessionTime{}; // 0x30
        FString Platform{}; // 0x38
        bool bDBC{}; // 0x48
        bool bExclusiveMissionActive{}; // 0x49
        uint8 padding_1[0x2]{}; // 0x4A
        int32 ExclusiveVersion{}; // 0x4C
        int32 ExclusiveChangeList{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54
        int64 ExclusiveSessionTime{}; // 0x58
        FString ExclusivePlatform{}; // 0x60
        TArray<uint8> RawDatabaseImage{}; // 0x70
        TArray<uint8> RawExclusiveImage{}; // 0x80
        TArray<uint8> RawMiniMapImage{}; // 0x90
        FCharacterSaveGameInfo CharacterSaveGameInfo{}; // 0xA0
        bool bCompletedIntro{}; // 0x410
        bool bCompletedModIntroFlow{}; // 0x411
        uint8 padding_3[0x6]{}; // 0x412
        TArray<int64> FavouriteMods{}; // 0x418
        TMap<FString, FString> wizardingWorldData{}; // 0x428
        TArray<FString> Entitlements{}; // 0x478
        TArray<FString> AnalyticsEvents{}; // 0x488
        bool bSkippedLanguageCheck{}; // 0x498
        uint8 padding_4[0x7]{}; // 0x499
        FSaveDirectoryEntry DirectoryEntry{}; // 0x4A0

        // Functions.
    };


}

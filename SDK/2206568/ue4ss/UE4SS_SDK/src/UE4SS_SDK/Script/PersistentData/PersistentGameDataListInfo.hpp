#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/PersistentData/CharacterSaveGameInfo.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveDirectoryEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x7B8 (unaligned: 0x7B8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPersistentGameDataListInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x7B8;
        }

        FPersistentGameDataListInfo& operator=(const FPersistentGameDataListInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsValid{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString Filename{}; // 0x8
        int32 AccountUserIndex{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C
        FDateTime LastEditTimeStamp{}; // 0x20
        FCharacterSaveGameInfo LastLoadedCharacter{}; // 0x28
        FCharacterSaveGameInfo CurrentCharacter{}; // 0x398
        TArray<FCharacterSaveGameInfo> CharacterList{}; // 0x708
        TArray<FSaveDirectoryEntry> SaveFileList{}; // 0x718
        bool bCompletedIntro{}; // 0x728
        bool bCompletedModIntroFlow{}; // 0x729
        uint8 padding_3[0x6]{}; // 0x72A
        TArray<int64> FavouriteMods{}; // 0x730
        TMap<FString, FString> wizardingWorldData{}; // 0x740
        TArray<FString> Entitlements{}; // 0x790
        TArray<FString> AnalyticsEvents{}; // 0x7A0
        bool bSkippedLanguageCheck{}; // 0x7B0
        uint8 padding_4[0x7]{}; // 0x7B1

        // Functions.
    };


}

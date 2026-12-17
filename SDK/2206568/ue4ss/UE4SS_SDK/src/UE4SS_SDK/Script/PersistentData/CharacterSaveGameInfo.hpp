#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PersistentData/ECharacterNameFormat.hpp>
#include <UE4SS_SDK/Script/PersistentData/FrontendPlayerState.hpp>
#include <UE4SS_SDK/Script/PersistentData/UDSPlayerState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterSaveGameInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x370;
        }

        FCharacterSaveGameInfo& operator=(const FCharacterSaveGameInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 CharacterID{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FString CharacterName{}; // 0x8
        FString CharacterPronoun{}; // 0x18
        FString CharacterVoice{}; // 0x28
        FString CharacterHouse{}; // 0x38
        FString CharacterGender{}; // 0x48
        int32 CharacterLevel{}; // 0x58
        uint8 CharacterGameDifficulty{}; // 0x5C
        uint8 padding_2[0x3]{}; // 0x5D
        TArray<FName> CharacterPresetData{}; // 0x60
        TArray<FName> CharacterClothesData{}; // 0x70
        FString GearTags{}; // 0x80
        bool bIsUsed{}; // 0x90
        uint8 padding_3[0x7]{}; // 0x91
        FString CharacterUID{}; // 0x98
        FUDSPlayerState UDSPlayerState{}; // 0xA8
        FFrontendPlayerState FrontendPlayerState{}; // 0x2E8
        int32 VoicePitch{}; // 0x338
        ECharacterNameFormat CurrentFormat{}; // 0x33C
        uint8 padding_4[0x3]{}; // 0x33D
        TArray<uint8> CharacterNameBytes{}; // 0x340
        bool bIsModCharacter{}; // 0x350
        bool bIsPinned{}; // 0x351
        uint8 padding_5[0x6]{}; // 0x352
        TArray<int64> ActiveMods{}; // 0x358
        bool bEverHadActiveMods{}; // 0x368
        uint8 padding_6[0x7]{}; // 0x369

        // Functions.
    };


}

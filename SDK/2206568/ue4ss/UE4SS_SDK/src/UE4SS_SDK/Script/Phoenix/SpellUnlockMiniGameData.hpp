#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/InputCheckpoint.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellUnlockMiniGamePath.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpellUnlockMiniGameData : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FSpellUnlockMiniGameData& operator=(const FSpellUnlockMiniGameData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName GameName{}; // 0x8
        TSoftObjectPtr<UTexture2D> SpellMask{}; // 0x10
        TSoftObjectPtr<UTexture2D> SpellTexture{}; // 0x38
        float StoryDelay{}; // 0x60
        float EasyDelay{}; // 0x64
        float NormalDelay{}; // 0x68
        float HardDelay{}; // 0x6C
        TSoftObjectPtr<UTexture2D> SpellIcon{}; // 0x70
        TSoftObjectPtr<UTexture2D> SpellIconGlow{}; // 0x98
        FSpellUnlockMiniGamePath CurvePath{}; // 0xC0
        FInputCheckpoint FinalCheckpoint{}; // 0xD0
        TArray<FInputCheckpoint> InputCheckpoints{}; // 0xE8

        // Functions.
    };


}

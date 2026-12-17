#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarPresetDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAvatarPresetDefinition;

    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvatarPreset : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAvatarPreset& operator=(const FAvatarPreset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAvatarPresetType PresetType{}; // 0x8
        EGenderEnum Gender{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA
        TSoftObjectPtr<UAvatarPresetDefinition> AvatarPresetDefinition{}; // 0x10
        bool DisplayInEditor{}; // 0x38
        uint8 padding_2[0x3]{}; // 0x39
        float sortOrder{}; // 0x3C

        // Functions.
    };


}

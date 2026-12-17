#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarPresetDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAvatarPresetDefinition;

    // Super Size: 0x8
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvatarFullbodyPreset : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FAvatarFullbodyPreset& operator=(const FAvatarFullbodyPreset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGenderEnum Gender{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TMap<EAvatarPresetType, TSoftObjectPtr<UAvatarPresetDefinition>> AvatarPresetDefinitions{}; // 0x10
        bool DisplayInEditor{}; // 0x60
        uint8 padding_2[0x3]{}; // 0x61
        float sortOrder{}; // 0x64

        // Functions.
    };


}

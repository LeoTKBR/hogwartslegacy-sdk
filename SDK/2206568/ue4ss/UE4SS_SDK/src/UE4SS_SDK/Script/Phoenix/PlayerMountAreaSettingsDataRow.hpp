#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMiniMapLevels.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPlayerMountAreaSettingsDataRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPlayerMountAreaSettingsDataRow& operator=(const FPlayerMountAreaSettingsDataRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EMiniMapLevels::Type> AllowedRegion{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TArray<FString> DungeonLevelOverride{}; // 0x10

        // Functions.
    };


}

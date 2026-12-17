#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarPresetIconInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarPresetPieceInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAvatarPresetInfo : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FAvatarPresetInfo& operator=(const FAvatarPresetInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FAvatarPresetPieceInfo> Meshes{}; // 0x8
        bool bIsColor{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19
        FAvatarPresetIconInfo MaleIconInfo{}; // 0x20
        FAvatarPresetIconInfo FemaleIconInfo{}; // 0x70

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCinematicInfo : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FCinematicInfo& operator=(const FCinematicInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString SceneRig{}; // 0x8
        FString Tier{}; // 0x18
        bool Cooked{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FString status{}; // 0x30

        // Functions.
    };


}

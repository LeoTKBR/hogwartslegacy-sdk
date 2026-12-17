#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAccessibilityAudioCueIconTable : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FAccessibilityAudioCueIconTable& operator=(const FAccessibilityAudioCueIconTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName CueName{}; // 0x8
        FName IconName{}; // 0x10
        float LifeTime{}; // 0x18
        bool ShouldFade{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        float FadeTime{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x24
        FDataTableRowHandle Colour{}; // 0x28
        float Scale{}; // 0x38
        bool ShouldRotate{}; // 0x3C
        uint8 padding_3[0x3]{}; // 0x3D
        float DefaultRotation{}; // 0x40
        int32 MaxInstances{}; // 0x44
        int32 MaxVisibleInstances{}; // 0x48
        int32 MaxInstancesPerActor{}; // 0x4C
        int32 Priority{}; // 0x50
        float Range{}; // 0x54
        float ClampDistance{}; // 0x58
        uint8 padding_4[0xC]{}; // 0x5C

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FXUtil/EAttachCameraType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAttachCameraEditorPlacement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAttachCameraEditorPlacement& operator=(const FAttachCameraEditorPlacement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FQuat Rotation{}; // 0x10
        EAttachCameraType AttachType{}; // 0x20
        bool bValid{}; // 0x21
        uint8 padding_2[0xE]{}; // 0x22

        // Functions.
    };


}

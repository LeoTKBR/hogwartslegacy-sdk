#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ImageWriteQueue/EDesiredImageFormat.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FImageWriteOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FImageWriteOptions& operator=(const FImageWriteOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EDesiredImageFormat Format{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FScriptDelegate OnComplete{}; // 0x4
        int32 CompressionQuality{}; // 0x14
        bool bOverwriteFile{}; // 0x18
        bool bAsync{}; // 0x19
        uint8 padding_2[0x46]{}; // 0x1A

        // Functions.
    };


}

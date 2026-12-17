#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhotoModeFrame
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPhotoModeFrame& operator=(const FPhotoModeFrame& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString FrameName{}; // 0x0
        TSoftObjectPtr<UTexture2D> FrameImage{}; // 0x10
        float LogoVerticalPadding{}; // 0x38
        float LogoHorizontalPadding{}; // 0x3C

        // Functions.
    };


}

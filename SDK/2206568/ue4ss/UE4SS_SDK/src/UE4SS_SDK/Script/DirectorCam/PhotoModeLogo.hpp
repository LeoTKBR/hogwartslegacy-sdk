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
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhotoModeLogo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPhotoModeLogo& operator=(const FPhotoModeLogo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString FLogoName{}; // 0x0
        TSoftObjectPtr<UTexture2D> LogoImage{}; // 0x10

        // Functions.
    };


}

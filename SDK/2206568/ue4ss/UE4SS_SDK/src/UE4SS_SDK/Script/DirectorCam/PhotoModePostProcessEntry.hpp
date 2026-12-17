#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DirectorCam/PhotoModePostProcess.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UPhotoModePostProcess;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhotoModePostProcessEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPhotoModePostProcessEntry& operator=(const FPhotoModePostProcessEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString FilterName{}; // 0x0
        TSoftObjectPtr<UPhotoModePostProcess> Filter{}; // 0x10
        bool bShouldHideFilterStrengthSlider{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}

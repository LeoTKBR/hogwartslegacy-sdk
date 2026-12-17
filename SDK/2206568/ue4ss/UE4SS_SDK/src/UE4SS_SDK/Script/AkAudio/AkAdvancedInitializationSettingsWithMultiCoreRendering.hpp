#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAdvancedInitializationSettings.hpp>

namespace WSDK
{
    // Super Size: 0x2C
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkAdvancedInitializationSettingsWithMultiCoreRendering : public WSDK::FAkAdvancedInitializationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAkAdvancedInitializationSettingsWithMultiCoreRendering& operator=(const FAkAdvancedInitializationSettingsWithMultiCoreRendering& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool EnableMultiCoreRendering{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}

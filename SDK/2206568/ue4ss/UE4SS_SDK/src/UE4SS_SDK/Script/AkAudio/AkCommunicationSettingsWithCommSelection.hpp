#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommunicationSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkCommSystem.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkCommunicationSettingsWithCommSelection : public WSDK::FAkCommunicationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAkCommunicationSettingsWithCommSelection& operator=(const FAkCommunicationSettingsWithCommSelection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAkCommSystem CommunicationSystem{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}

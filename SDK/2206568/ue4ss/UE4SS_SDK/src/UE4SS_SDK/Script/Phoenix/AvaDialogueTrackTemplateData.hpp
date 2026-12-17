#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaDialogueTrackSectionData.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAvaDialogueTrackTemplateData : public WSDK::FAvaDialogueTrackSectionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FAvaDialogueTrackTemplateData& operator=(const FAvaDialogueTrackTemplateData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}

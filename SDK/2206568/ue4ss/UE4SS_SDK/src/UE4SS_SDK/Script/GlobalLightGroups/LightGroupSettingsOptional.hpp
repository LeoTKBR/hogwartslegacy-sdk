#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsGroupName.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightGroupSettingsOptional
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FLightGroupSettingsOptional& operator=(const FLightGroupSettingsOptional& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Region{}; // 0x0
        FGlobalLightGroupsGroupName Group{}; // 0x8
        bool bSetGroup{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}

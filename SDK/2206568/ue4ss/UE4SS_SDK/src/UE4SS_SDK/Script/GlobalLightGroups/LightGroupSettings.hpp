#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsGroupName.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightGroupSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLightGroupSettings& operator=(const FLightGroupSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Region{}; // 0x0
        FGlobalLightGroupsGroupName Group{}; // 0x8

        // Functions.
    };


}

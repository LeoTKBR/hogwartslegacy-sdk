#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSTR_AvatarCreatorGlassesItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSTR_AvatarCreatorGlassesItem& operator=(const FSTR_AvatarCreatorGlassesItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AppearanceID_2_8D08053649E8297CBFDB37A6C49236F8{}; // 0x0

        // Functions.
    };


}

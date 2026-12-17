#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupInfo.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairGroupInfoWithVisibility : public WSDK::FHairGroupInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FHairGroupInfoWithVisibility& operator=(const FHairGroupInfoWithVisibility& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsVisible{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}

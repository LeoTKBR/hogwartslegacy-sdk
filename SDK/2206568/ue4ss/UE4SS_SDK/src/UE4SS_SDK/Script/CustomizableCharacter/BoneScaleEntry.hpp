#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBoneScaleEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FBoneScaleEntry& operator=(const FBoneScaleEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SliderName{}; // 0x0
        TArray<FName> BoneNames{}; // 0x8
        float Default{}; // 0x18
        float Min{}; // 0x1C
        float Max{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}

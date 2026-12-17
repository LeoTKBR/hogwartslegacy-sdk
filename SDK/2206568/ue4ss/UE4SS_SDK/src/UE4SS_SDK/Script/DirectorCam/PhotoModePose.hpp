#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequenceBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhotoModePose
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPhotoModePose& operator=(const FPhotoModePose& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString PoseName{}; // 0x0
        TSoftObjectPtr<UAnimSequenceBase> PoseAnimation{}; // 0x10
        bool bShouldEquipWand{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}

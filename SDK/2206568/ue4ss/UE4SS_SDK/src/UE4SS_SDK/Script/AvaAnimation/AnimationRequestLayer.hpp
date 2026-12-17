#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationRequestLayerBlendType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimMaskAsset;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationRequestLayer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAnimationRequestLayer& operator=(const FAnimationRequestLayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName LayerName{}; // 0x0
        int32 MaxLODLevel{}; // 0x8
        EAnimationRequestLayerBlendType BlendType{}; // 0xC
        bool bRecordLastSequence{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE
        UAnimMaskAsset* LayerMask{}; // 0x10

        // Functions.
    };


}

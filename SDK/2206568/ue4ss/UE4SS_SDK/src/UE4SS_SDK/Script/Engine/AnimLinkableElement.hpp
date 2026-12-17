#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimLinkMethod.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimMontage;
    class UAnimSequenceBase;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimLinkableElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAnimLinkableElement& operator=(const FAnimLinkableElement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        UAnimMontage* LinkedMontage{}; // 0x8
        int32 SlotIndex{}; // 0x10
        int32 SegmentIndex{}; // 0x14
        TEnumAsByte<EAnimLinkMethod::Type> LinkMethod{}; // 0x18
        TEnumAsByte<EAnimLinkMethod::Type> CachedLinkMethod{}; // 0x19
        uint8 padding_2[0x2]{}; // 0x1A
        float SegmentBeginTime{}; // 0x1C
        float SegmentLength{}; // 0x20
        float LinkValue{}; // 0x24
        UAnimSequenceBase* LinkedSequence{}; // 0x28

        // Functions.
    };


}

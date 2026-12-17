#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EVCType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVCSlot
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FVCSlot& operator=(const FVCSlot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        EVCType Type{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 Quantity{}; // 0x14
        int32 QuantityHigh{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C
        FString Quality{}; // 0x20
        FString QualityHigh{}; // 0x30
        bool ItemIsUnique{}; // 0x40
        uint8 padding_3[0x3]{}; // 0x41
        int32 ItemRandomWeight{}; // 0x44
        int32 ItemWeightAdjust{}; // 0x48
        bool bShowInCurriculumRewards{}; // 0x4C
        uint8 padding_4[0x3]{}; // 0x4D
        FName ItemType{}; // 0x50

        // Functions.
    };


}

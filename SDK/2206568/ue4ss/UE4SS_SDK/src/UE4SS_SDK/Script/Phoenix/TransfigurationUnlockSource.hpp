#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDisciplineType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETransfigurationUnlockType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransfigurationUnlockSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FTransfigurationUnlockSource& operator=(const FTransfigurationUnlockSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ETransfigurationUnlockType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName VendorID{}; // 0x4
        FName VendorLocationID{}; // 0xC
        uint8 padding_2[0x4]{}; // 0x14
        FString MissionTitleTextKey{}; // 0x18
        FText ChallengeTitleText{}; // 0x28
        EDisciplineType Discipline{}; // 0x40
        uint8 padding_3[0x3]{}; // 0x41
        int32 CurriculumYear{}; // 0x44
        FName productId{}; // 0x48

        // Functions.
    };


}

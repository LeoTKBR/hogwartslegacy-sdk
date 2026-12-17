#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimTypeEnum.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogueLineData : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDialogueLineData& operator=(const FDialogueLineData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float PreRoll{}; // 0x8
        float PostRoll{}; // 0xC
        float AnimLen{}; // 0x10
        EAnimTypeEnum Type{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FString Meta{}; // 0x18

        // Functions.
    };


}

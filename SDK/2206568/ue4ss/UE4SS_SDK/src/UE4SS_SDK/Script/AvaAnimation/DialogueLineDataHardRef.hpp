#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/DialogueLineData.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogueLineDataHardRef : public WSDK::FDialogueLineData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FDialogueLineDataHardRef& operator=(const FDialogueLineDataHardRef& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimSequence* DialogueLineAnim{}; // 0x28

        // Functions.
    };


}

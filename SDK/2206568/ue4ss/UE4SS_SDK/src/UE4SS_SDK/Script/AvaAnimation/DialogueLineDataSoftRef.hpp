#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/DialogueLineData.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequence.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogueLineDataSoftRef : public WSDK::FDialogueLineData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FDialogueLineDataSoftRef& operator=(const FDialogueLineDataSoftRef& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UAnimSequence> DialogueLineAnim{}; // 0x28

        // Functions.
    };


}

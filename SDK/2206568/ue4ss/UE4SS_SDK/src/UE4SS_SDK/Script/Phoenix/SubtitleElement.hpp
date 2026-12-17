#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AudioDialogueLineData.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API USubtitleElement : public WSDK::UUserWidget
    {
    public:
        // Properties.
        uint8 AudioPriority{}; // 0x268
        uint8 padding_1[0x7]{}; // 0x269
        FAudioDialogueLineData ElementAudioDialogueLineData{}; // 0x270
        bool bAudioEndedRecieved{}; // 0x2C0
        uint8 padding_2[0x7]{}; // 0x2C1

        // Functions.
        void InitAudioDialogueLineData(FAudioDialogueLineData& AudioDialogueLineData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubtitleElement:InitAudioDialogueLineData", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AudioDialogueLineData, FAudioDialogueLineData, 0x0)
        }
    };


}

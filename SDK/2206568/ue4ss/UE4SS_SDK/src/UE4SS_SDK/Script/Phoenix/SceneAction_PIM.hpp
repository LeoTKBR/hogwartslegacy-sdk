#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/DampedSpringScalar.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFeedbackAnim.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPIMTypes.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_FloatReference.hpp>
#include <UE4SS_SDK/Script/SlateCore/EHorizontalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/EVerticalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0xA0
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PIM : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FSceneRigStage_FloatReference Reference{}; // 0xA0
        EPIMTypes PIMType{}; // 0xB0
        bool bHasFailureTimeout{}; // 0xB1
        uint8 padding_1[0x2]{}; // 0xB2
        float FailureTimeout{}; // 0xB4
        float JoystickSuccessTime{}; // 0xB8
        float AnimationRotationRate{}; // 0xBC
        float SuccessDecayRate{}; // 0xC0
        bool bPlayVOHint{}; // 0xC4
        uint8 padding_2[0x3]{}; // 0xC5
        FDialogueConversationReference VOHintID{}; // 0xC8
        float HintDelay{}; // 0xD8
        float DelayAfterCompletion{}; // 0xDC
        bool bMapPIMProgressToParameter{}; // 0xE0
        uint8 padding_3[0x3]{}; // 0xE1
        FDampedSpringScalar ProgressSmoothingSpring{}; // 0xE4
        FName GameActionWildcard{}; // 0xF4
        FName WildcardGamepadModifier{}; // 0xFC
        uint8 padding_4[0x4]{}; // 0x104
        FString ButtonLegend{}; // 0x108
        FString ModifierButtonLegend{}; // 0x118
        bool DisplayModifierFirst{}; // 0x128
        uint8 padding_5[0x7]{}; // 0x129
        FString TextKey{}; // 0x130
        FString BackgroundImage{}; // 0x140
        EFeedbackAnim FeedBackAnimType{}; // 0x150
        TEnumAsByte<EHorizontalAlignment> HorizontalAlignment{}; // 0x151
        TEnumAsByte<EVerticalAlignment> VerticalAlignment{}; // 0x152
        uint8 padding_6[0x1]{}; // 0x153
        FMargin Padding{}; // 0x154
        float TelescopeInFocusDistance{}; // 0x164
        float TelescopeBlurryDistance{}; // 0x168
        float TelescopeInFocusWindow{}; // 0x16C
        float TelescopeFullTravelTime{}; // 0x170
        uint8 padding_7[0x4]{}; // 0x174
        UAkAudioEvent* PIMFX{}; // 0x178
        UAkAudioEvent* EndPIMFX{}; // 0x180

        // Functions.
    };


}

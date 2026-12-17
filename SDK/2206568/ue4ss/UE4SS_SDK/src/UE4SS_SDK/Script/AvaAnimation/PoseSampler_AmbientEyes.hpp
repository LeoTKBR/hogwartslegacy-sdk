#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/PoseSampler.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPoseSampler_AmbientEyes : public WSDK::UPoseSampler
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28
        int32 LODThreshold{}; // 0x48
        uint8 padding_2[0x184]{}; // 0x4C

        // Functions.
        void OnDialogueLineAnimStarted(FName DialogueID, float WorldTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.PoseSampler_AmbientEyes:OnDialogueLineAnimStarted", 12)
            UE_COPY_PROPERTY_CUSTOM(DialogueID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnDialogueLineAnimFinished(bool bCancelled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.PoseSampler_AmbientEyes:OnDialogueLineAnimFinished", 1)
            UE_COPY_PROPERTY_CUSTOM(bCancelled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

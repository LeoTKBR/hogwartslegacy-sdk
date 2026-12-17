#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaRootMotionWarper.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UAvaMotionWarpWindowFinder;
    class UAvaMotionWarpingModifierConfig;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_AvaMotionWarp : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        UAvaMotionWarpingModifierConfig* RootMotionModifierConfig{}; // 0x30

        // Functions.
        void AddMotionWarpModifier(FAvaRootMotionWarper& InMotionWarper, UAvaMotionWarpWindowFinder* InWindowFinder, UAnimSequenceBase* InAnimation, float StartTime, float EndTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.AnimNotifyState_AvaMotionWarp:AddMotionWarpModifier", 144)
            UE_COPY_PROPERTY_CUSTOM(InWindowFinder, UAvaMotionWarpWindowFinder*, 0x78)
            UE_COPY_PROPERTY_CUSTOM(InAnimation, UAnimSequenceBase*, 0x80)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x88)
            UE_COPY_PROPERTY_CUSTOM(EndTime, float, 0x8C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMotionWarper, FAvaRootMotionWarper, 0x0)
        }
    };


}

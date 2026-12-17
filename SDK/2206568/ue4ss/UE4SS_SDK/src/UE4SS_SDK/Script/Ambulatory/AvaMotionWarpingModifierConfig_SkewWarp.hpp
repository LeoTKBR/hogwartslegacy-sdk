#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingModifierConfig_Warp.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaRootMotionWarper.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMotionWarpRotationType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UAvaMotionWarpWindowFinder;

    // Super Size: 0x40
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaMotionWarpingModifierConfig_SkewWarp : public WSDK::UAvaMotionWarpingModifierConfig_Warp
    {
    public:
        // Properties.

        // Functions.
        static void AddMotionWarpingModifierSkewWarp(FAvaRootMotionWarper& InMotionWarper, UAvaMotionWarpWindowFinder* InWindowFinder, UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, FName InSyncPointName, bool bInWarpTranslation, bool bInIgnoreZAxis, bool bInWarpRotation, EMotionWarpRotationType InRotationType, float InWarpRotationTimeMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.AvaMotionWarpingModifierConfig_SkewWarp:AddMotionWarpingModifierSkewWarp", 160)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__AvaMotionWarpingModifierConfig_SkewWarp")
            UE_COPY_PROPERTY_CUSTOM(InWindowFinder, UAvaMotionWarpWindowFinder*, 0x78)
            UE_COPY_PROPERTY_CUSTOM(InAnimation, UAnimSequenceBase*, 0x80)
            UE_COPY_PROPERTY_CUSTOM(InStartTime, float, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InEndTime, float, 0x8C)
            UE_COPY_PROPERTY_CUSTOM(InSyncPointName, FName, 0x90)
            UE_COPY_PROPERTY_CUSTOM(bInWarpTranslation, bool, 0x98)
            UE_COPY_PROPERTY_CUSTOM(bInIgnoreZAxis, bool, 0x99)
            UE_COPY_PROPERTY_CUSTOM(bInWarpRotation, bool, 0x9A)
            UE_COPY_PROPERTY_CUSTOM(InRotationType, EMotionWarpRotationType, 0x9B)
            UE_COPY_PROPERTY_CUSTOM(InWarpRotationTimeMultiplier, float, 0x9C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMotionWarper, FAvaRootMotionWarper, 0x0)
        }
    };


}

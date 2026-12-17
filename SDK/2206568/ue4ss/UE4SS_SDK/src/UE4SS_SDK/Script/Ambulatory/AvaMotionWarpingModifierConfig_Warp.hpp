#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingModifierConfig.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaRootMotionWarper.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMotionWarpRotationType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UAvaMotionWarpWindowFinder;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaMotionWarpingModifierConfig_Warp : public WSDK::UAvaMotionWarpingModifierConfig
    {
    public:
        // Properties.
        FName SyncPointName{}; // 0x28
        bool bWarpTranslation{}; // 0x30
        bool bDisallowHorizontalStretching{}; // 0x31
        bool bDisallowHorizontalSquishing{}; // 0x32
        bool bIgnoreZAxis{}; // 0x33
        bool bWarpRotation{}; // 0x34
        EMotionWarpRotationType RotationType{}; // 0x35
        uint8 padding_1[0x2]{}; // 0x36
        float WarpRotationTimeMultiplier{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
        static void AddRootMotionModifierSimpleWarp(FAvaRootMotionWarper& InMotionWarper, UAvaMotionWarpWindowFinder* InWindowFinder, UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, FName InSyncPointName, bool bInWarpTranslation, bool bInDisallowHorizontalStretching, bool bInDisallowHorizontalSquishing, bool bInIgnoreZAxis, bool bInWarpRotation, EMotionWarpRotationType InRotationType, float InWarpRotationTimeMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.AvaMotionWarpingModifierConfig_Warp:AddRootMotionModifierSimpleWarp", 164)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__AvaMotionWarpingModifierConfig_Warp")
            UE_COPY_PROPERTY_CUSTOM(InWindowFinder, UAvaMotionWarpWindowFinder*, 0x78)
            UE_COPY_PROPERTY_CUSTOM(InAnimation, UAnimSequenceBase*, 0x80)
            UE_COPY_PROPERTY_CUSTOM(InStartTime, float, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InEndTime, float, 0x8C)
            UE_COPY_PROPERTY_CUSTOM(InSyncPointName, FName, 0x90)
            UE_COPY_PROPERTY_CUSTOM(bInWarpTranslation, bool, 0x98)
            UE_COPY_PROPERTY_CUSTOM(bInDisallowHorizontalStretching, bool, 0x99)
            UE_COPY_PROPERTY_CUSTOM(bInDisallowHorizontalSquishing, bool, 0x9A)
            UE_COPY_PROPERTY_CUSTOM(bInIgnoreZAxis, bool, 0x9B)
            UE_COPY_PROPERTY_CUSTOM(bInWarpRotation, bool, 0x9C)
            UE_COPY_PROPERTY_CUSTOM(InRotationType, EMotionWarpRotationType, 0x9D)
            UE_COPY_PROPERTY_CUSTOM(InWarpRotationTimeMultiplier, float, 0xA0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMotionWarper, FAvaRootMotionWarper, 0x0)
        }
    };


}

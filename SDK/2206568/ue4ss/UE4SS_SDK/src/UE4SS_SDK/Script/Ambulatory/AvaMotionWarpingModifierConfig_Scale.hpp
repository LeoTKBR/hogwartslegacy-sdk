#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingModifierConfig.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaRootMotionWarper.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UAvaMotionWarpWindowFinder;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaMotionWarpingModifierConfig_Scale : public WSDK::UAvaMotionWarpingModifierConfig
    {
    public:
        // Properties.
        FVector Scale{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
        static void AddRootMotionModifierScale(FAvaRootMotionWarper& InMotionWarper, UAvaMotionWarpWindowFinder* InWindowFinder, UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, FVector InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.AvaMotionWarpingModifierConfig_Scale:AddRootMotionModifierScale", 156)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__AvaMotionWarpingModifierConfig_Scale")
            UE_COPY_PROPERTY_CUSTOM(InWindowFinder, UAvaMotionWarpWindowFinder*, 0x78)
            UE_COPY_PROPERTY_CUSTOM(InAnimation, UAnimSequenceBase*, 0x80)
            UE_COPY_PROPERTY_CUSTOM(InStartTime, float, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InEndTime, float, 0x8C)
            UE_COPY_VECTOR(InScale, 0x90)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMotionWarper, FAvaRootMotionWarper, 0x0)
        }
    };


}

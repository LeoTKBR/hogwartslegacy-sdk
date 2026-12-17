#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpingSyncPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMotionWarpingUtilities : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FAvaMotionWarpingSyncPoint MakeMotionWarpingSyncPoint(FVector Location, FRotator Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionWarpingUtilities:MakeMotionWarpingSyncPoint", 64)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__MotionWarpingUtilities")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0xC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAvaMotionWarpingSyncPoint, 0x20)
        }
        static FTransform ExtractRootMotionFromAnimation(UAnimSequenceBase* Animation, float StartTime, float EndTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionWarpingUtilities:ExtractRootMotionFromAnimation", 64)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__MotionWarpingUtilities")
            UE_COPY_PROPERTY_CUSTOM(Animation, UAnimSequenceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndTime, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        static void BreakMotionWarpingSyncPoint(FAvaMotionWarpingSyncPoint& SyncPoint, FVector& Location, FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionWarpingUtilities:BreakMotionWarpingSyncPoint", 56)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__MotionWarpingUtilities")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SyncPoint, FAvaMotionWarpingSyncPoint, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x2C)
        }
    };


}

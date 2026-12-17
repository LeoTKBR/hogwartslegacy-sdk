#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EEasingFuncType.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/PositionHistory.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/ERelativeTransformSpace.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetAnimationLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void K2_TwoBoneIK(FVector& RootPos, FVector& JointPos, FVector& EndPos, FVector& JointTarget, FVector& Effector, FVector& OutJointPos, FVector& OutEndPos, bool bAllowStretching, float StartStretchRatio, float MaxStretchScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_TwoBoneIK", 96)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_PROPERTY_CUSTOM(bAllowStretching, bool, 0x54)
            UE_COPY_PROPERTY_CUSTOM(StartStretchRatio, float, 0x58)
            UE_COPY_PROPERTY_CUSTOM(MaxStretchScale, float, 0x5C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RootPos, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(JointPos, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(EndPos, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(JointTarget, FVector, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(Effector, FVector, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutJointPos, FVector, 0x3C)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEndPos, FVector, 0x48)
        }
        static void K2_StartProfilingTimer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_StartProfilingTimer", 0)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static FVector K2_MakePerlinNoiseVectorAndRemap(float X, float Y, float Z, float RangeOutMinX, float RangeOutMaxX, float RangeOutMinY, float RangeOutMaxY, float RangeOutMinZ, float RangeOutMaxZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_MakePerlinNoiseVectorAndRemap", 48)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RangeOutMinX, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(RangeOutMaxX, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RangeOutMinY, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(RangeOutMaxY, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(RangeOutMinZ, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(RangeOutMaxZ, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x24)
        }
        static float K2_MakePerlinNoiseAndRemap(float Value, float RangeOutMin, float RangeOutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_MakePerlinNoiseAndRemap", 16)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RangeOutMin, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(RangeOutMax, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FTransform K2_LookAt(FTransform& CurrentTransform, FVector& TargetPosition, FVector LookAtVector, bool bUseUpVector, FVector UpVector, float ClampConeInDegree)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_LookAt", 144)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_VECTOR(LookAtVector, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(bUseUpVector, bool, 0x48)
            UE_COPY_VECTOR(UpVector, 0x4C)
            UE_COPY_PROPERTY_CUSTOM(ClampConeInDegree, float, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetPosition, FVector, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x60)
        }
        static float K2_EndProfilingTimer(bool bLog, FString& LogPrefix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_EndProfilingTimer", 28)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_PROPERTY_CUSTOM(bLog, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LogPrefix, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static float K2_DistanceBetweenTwoSocketsAndMapRange(USkeletalMeshComponent* Component, FName SocketOrBoneNameA, TEnumAsByte<ERelativeTransformSpace> SocketSpaceA, FName SocketOrBoneNameB, TEnumAsByte<ERelativeTransformSpace> SocketSpaceB, bool bRemapRange, float InRangeMin, float InRangeMax, float OutRangeMin, float OutRangeMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_DistanceBetweenTwoSocketsAndMapRange", 52)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketOrBoneNameA, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SocketSpaceA, TEnumAsByte<ERelativeTransformSpace>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SocketOrBoneNameB, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SocketSpaceB, TEnumAsByte<ERelativeTransformSpace>, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bRemapRange, bool, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(InRangeMin, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InRangeMax, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(OutRangeMin, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(OutRangeMax, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x30)
        }
        static FVector K2_DirectionBetweenSockets(USkeletalMeshComponent* Component, FName SocketOrBoneNameFrom, FName SocketOrBoneNameTo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_DirectionBetweenSockets", 36)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketOrBoneNameFrom, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SocketOrBoneNameTo, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static float K2_CalculateVelocityFromSockets(float DeltaSeconds, USkeletalMeshComponent* Component, FName SocketOrBoneName, FName ReferenceSocketOrBone, TEnumAsByte<ERelativeTransformSpace> SocketSpace, FVector OffsetInBoneSpace, FPositionHistory& History, int32 NumberOfSamples, float VelocityMin, float VelocityMax, EEasingFuncType EasingType, FRuntimeFloatCurve& CustomCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_CalculateVelocityFromSockets", 252)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Component, USkeletalMeshComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SocketOrBoneName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ReferenceSocketOrBone, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SocketSpace, TEnumAsByte<ERelativeTransformSpace>, 0x20)
            UE_COPY_VECTOR(OffsetInBoneSpace, 0x24)
            UE_COPY_PROPERTY_CUSTOM(NumberOfSamples, int32, 0x60)
            UE_COPY_PROPERTY_CUSTOM(VelocityMin, float, 0x64)
            UE_COPY_PROPERTY_CUSTOM(VelocityMax, float, 0x68)
            UE_COPY_PROPERTY_CUSTOM(EasingType, EEasingFuncType, 0x6C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(History, FPositionHistory, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(CustomCurve, FRuntimeFloatCurve, 0x70)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xF8)
        }
        static float K2_CalculateVelocityFromPositionHistory(float DeltaSeconds, FVector Position, FPositionHistory& History, int32 NumberOfSamples, float VelocityMin, float VelocityMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimGraphRuntime.KismetAnimationLibrary:K2_CalculateVelocityFromPositionHistory", 80)
            UE_SET_STATIC_SELF("/Script/AnimGraphRuntime.Default__KismetAnimationLibrary")
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_COPY_PROPERTY_CUSTOM(NumberOfSamples, int32, 0x40)
            UE_COPY_PROPERTY_CUSTOM(VelocityMin, float, 0x44)
            UE_COPY_PROPERTY_CUSTOM(VelocityMax, float, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(History, FPositionHistory, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4C)
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMovementSensorType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/MovementEventData.hpp>
#include <UE4SS_SDK/Script/Ambulatory/MovementPredictionSettings.hpp>
#include <UE4SS_SDK/Script/Ambulatory/MovementSensorInfo.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMotionTable;

    // Super Size: 0xD0
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UMovementPredictionComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMovementPredictionSettings Settings{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0x104
        UMotionTable* MotionTable{}; // 0x108
        bool bEnableEventMatching{}; // 0x110
        uint8 padding_2[0x7]{}; // 0x111
        TMap<EMovementSensorType, FMovementEventData> MovementEventData{}; // 0x118
        float MovementWarpingStrength{}; // 0x168
        float SteeringCorrectionStrength{}; // 0x16C
        FRuntimeFloatCurve SteeringCorrectionWeightOverTime{}; // 0x170
        FRuntimeFloatCurve FlightSteeringYawCorrectionWeightOverTime{}; // 0x1F8
        FRuntimeFloatCurve FlightSteeringPitchCorrectionWeightOverTime{}; // 0x280
        bool bDebugDrawMotionEvents{}; // 0x308
        uint8 padding_3[0x1B7]{}; // 0x309

        // Functions.
        void TriggerMovementEvent(EMovementSensorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:TriggerMovementEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, EMovementSensorType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMovementState(FName InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:SetMovementState", 8)
            UE_COPY_PROPERTY_CUSTOM(InState, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsLastEventFollowThroughComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:IsLastEventFollowThroughComplete", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetTimeToEventTransition(FName InEventName, float& OutTimeUntilTransition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetTimeToEventTransition", 13)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTimeUntilTransition, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        float GetSteeringCorrectionAngle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetSteeringCorrectionAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FTransform GetPredictedUncorrectedTransform(float InTimeFromNow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetPredictedUncorrectedTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(InTimeFromNow, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FTransform GetPredictedTransform(float InTimeFromNow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetPredictedTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(InTimeFromNow, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        bool GetNextSensorInfoOfTypes(TArray<EMovementSensorType>& SensorTypes, float InTimeFromNow, FMovementSensorInfo& OutSensorInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetNextSensorInfoOfTypes", 161)
            UE_COPY_PROPERTY_CUSTOM(InTimeFromNow, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SensorTypes, TArray<EMovementSensorType>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSensorInfo, FMovementSensorInfo, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA0)
        }
        bool GetNextSensorInfo(EMovementSensorType SensorType, float InTimeFromNow, FMovementSensorInfo& OutSensorInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetNextSensorInfo", 145)
            UE_COPY_PROPERTY_CUSTOM(SensorType, EMovementSensorType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTimeFromNow, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSensorInfo, FMovementSensorInfo, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        bool GetNextBlockingCollision(float InGlancingAngleThresholdDegrees, FMovementSensorInfo& OutSensorInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetNextBlockingCollision", 145)
            UE_COPY_PROPERTY_CUSTOM(InGlancingAngleThresholdDegrees, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSensorInfo, FMovementSensorInfo, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        FName GetMovementState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetMovementState", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetMovementEventTarget(EMovementSensorType& OutType, float& OutTimeToEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetMovementEventTarget", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, EMovementSensorType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTimeToEvent, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetMovementAnimTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetMovementAnimTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FRotator GetFlightSteeringCorrectionAngles(FRotator& InInputRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetFlightSteeringCorrectionAngles", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InInputRotation, FRotator, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        bool GetEventFollowThroughAnimTime(FName InEventName, FName InCurrentState, float& OutAnimTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetEventFollowThroughAnimTime", 21)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCurrentState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAnimTime, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetEventAnimTime(FName InEventName, FName InCurrentState, float& OutAnimTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MovementPredictionComponent:GetEventAnimTime", 21)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCurrentState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAnimTime, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}

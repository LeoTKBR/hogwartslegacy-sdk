#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineLengthMode.hpp>
#include <UE4SS_SDK/Script/Engine/Timeline.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveLinearColor;
    class UCurveVector;

    // Super Size: 0xD0
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimelineComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FTimeline TheTimeline{}; // 0xD0
        uint8 bIgnoreTimeDilation : 1{}; // 0x168 (0x1)
        uint8 padding_1[0x7]{}; // 0x169

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetVectorCurve(UCurveVector* NewVectorCurve, FName VectorTrackName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetVectorCurve", 16)
            UE_COPY_PROPERTY_CUSTOM(NewVectorCurve, UCurveVector*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VectorTrackName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTimelineLengthMode(TEnumAsByte<ETimelineLengthMode> NewLengthMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetTimelineLengthMode", 1)
            UE_COPY_PROPERTY_CUSTOM(NewLengthMode, TEnumAsByte<ETimelineLengthMode>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTimelineLength(float NewLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetTimelineLength", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayRate(float NewRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetPlayRate", 4)
            UE_COPY_PROPERTY_CUSTOM(NewRate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaybackPosition(float NewPosition, bool bFireEvents, bool bFireUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetPlaybackPosition", 6)
            UE_COPY_PROPERTY_CUSTOM(NewPosition, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFireEvents, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bFireUpdate, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void SetNewTime(float NewTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetNewTime", 4)
            UE_COPY_PROPERTY_CUSTOM(NewTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLooping(bool bNewLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetLooping", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewLooping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLinearColorCurve(UCurveLinearColor* NewLinearColorCurve, FName LinearColorTrackName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetLinearColorCurve", 16)
            UE_COPY_PROPERTY_CUSTOM(NewLinearColorCurve, UCurveLinearColor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LinearColorTrackName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreTimeDilation(bool bNewIgnoreTimeDilation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetIgnoreTimeDilation", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewIgnoreTimeDilation, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFloatCurve(UCurveFloat* NewFloatCurve, FName FloatTrackName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:SetFloatCurve", 16)
            UE_COPY_PROPERTY_CUSTOM(NewFloatCurve, UCurveFloat*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FloatTrackName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReverseFromEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:ReverseFromEnd", 0)
            UE_CALL_FUNCTION()
        }
        void Reverse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:Reverse", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFromStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:PlayFromStart", 0)
            UE_CALL_FUNCTION()
        }
        void Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:Play", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Timeline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:OnRep_Timeline", 0)
            UE_CALL_FUNCTION()
        }
        bool IsReversing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:IsReversing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLooping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:IsLooping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetTimelineLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:GetTimelineLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPlayRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:GetPlayRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPlaybackPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:GetPlaybackPosition", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetIgnoreTimeDilation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TimelineComponent:GetIgnoreTimeDilation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}

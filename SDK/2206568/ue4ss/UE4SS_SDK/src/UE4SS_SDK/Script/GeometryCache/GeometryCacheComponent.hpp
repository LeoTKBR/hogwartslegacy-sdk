#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>

namespace WSDK
{
    class UGeometryCache;

    // Super Size: 0x4B0
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API UGeometryCacheComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        UGeometryCache* GeometryCache{}; // 0x4A8
        bool bRunning{}; // 0x4B0
        bool bLooping{}; // 0x4B1
        bool bExtrapolateFrames{}; // 0x4B2
        uint8 padding_1[0x1]{}; // 0x4B3
        float StartTimeOffset{}; // 0x4B4
        float PlaybackSpeed{}; // 0x4B8
        float MotionVectorScale{}; // 0x4BC
        int32 NumTracks{}; // 0x4C0
        float ElapsedTime{}; // 0x4C4
        uint8 padding_2[0x34]{}; // 0x4C8
        float Duration{}; // 0x4FC
        bool bManualTick{}; // 0x500
        uint8 padding_3[0x3]{}; // 0x501
        float PrefetchSeconds{}; // 0x504
        uint8 padding_4[0x8]{}; // 0x508

        // Functions.
        void TickAtThisTime(float Time, bool bInIsRunning, bool bInBackwards, bool bInIsLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:TickAtThisTime", 7)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInIsRunning, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bInBackwards, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(bInIsLooping, bool, 0x6)
            UE_CALL_FUNCTION()
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetStartTimeOffset(float NewStartTimeOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:SetStartTimeOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewStartTimeOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaybackSpeed(float NewPlaybackSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:SetPlaybackSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPlaybackSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMotionVectorScale(float NewMotionVectorScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:SetMotionVectorScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewMotionVectorScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLooping(bool bNewLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:SetLooping", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewLooping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetGeometryCache(UGeometryCache* NewGeomCache)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:SetGeometryCache", 9)
            UE_COPY_PROPERTY_CUSTOM(NewGeomCache, UGeometryCache*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetExtrapolateFrames(bool bNewExtrapolating)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:SetExtrapolateFrames", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewExtrapolating, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayReversedFromEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:PlayReversedFromEnd", 0)
            UE_CALL_FUNCTION()
        }
        void PlayReversed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:PlayReversed", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFromStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:PlayFromStart", 0)
            UE_CALL_FUNCTION()
        }
        void Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:Play", 0)
            UE_CALL_FUNCTION()
        }
        void Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:Pause", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPlayingReversed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:IsPlayingReversed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLooping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:IsLooping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsExtrapolatingFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:IsExtrapolatingFrames", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetStartTimeOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:GetStartTimeOffset", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPlaybackSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:GetPlaybackSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPlaybackDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:GetPlaybackDirection", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetNumberOfFrames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:GetNumberOfFrames", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetMotionVectorScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:GetMotionVectorScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:GetDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetAnimationTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheComponent:GetAnimationTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}

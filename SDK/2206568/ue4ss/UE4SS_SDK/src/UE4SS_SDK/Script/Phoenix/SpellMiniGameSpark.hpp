#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellUnlockMiniGamePathSegment.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x328
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellMiniGameSpark : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        bool IsRunning{}; // 0x328
        uint8 padding_1[0x3]{}; // 0x329
        FVector2D LinearInput{}; // 0x32C
        float MaxSpeed{}; // 0x334
        float MaxAcceleration{}; // 0x338
        float BoostMultiplier{}; // 0x33C
        float BoostTime{}; // 0x340
        float BoostRampUpSpeed{}; // 0x344
        float BoostRampDownSpeed{}; // 0x348
        float OrientationSmoothSpeed{}; // 0x34C
        float MaxOrientationSmoothAngle{}; // 0x350
        float NormalizedPerformanceSpeed{}; // 0x354
        uint8 padding_2[0x68]{}; // 0x358

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void Start()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:Start", 0)
            UE_CALL_FUNCTION()
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void OnRun()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:OnRun", 0)
            UE_CALL_FUNCTION()
        }
        void OnReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:OnReset", 0)
            UE_CALL_FUNCTION()
        }
        void OnInputFailure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:OnInputFailure", 0)
            UE_CALL_FUNCTION()
        }
        void OnFail(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:OnFail", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnterInputWindow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:OnEnterInputWindow", 0)
            UE_CALL_FUNCTION()
        }
        void OnBoostStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:OnBoostStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnBoostEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:OnBoostEnd", 0)
            UE_CALL_FUNCTION()
        }
        void LogSpellMinigameData(FString& LogData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:LogSpellMinigameData", 16)
            UE_COPY_PROPERTY_CUSTOM(LogData, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector2D GetVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetVelocity", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        float GetTotalDistanceAsPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetTotalDistanceAsPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector2D GetPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetPosition", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        float GetOrientation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetOrientation", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetNextAngleTowardsDirection(float CurrentAngle, FVector2D& TargetDirection, float& SmoothSpeed, float& MaxSmoothAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetNextAngleTowardsDirection", 24)
            UE_COPY_PROPERTY_CUSTOM(CurrentAngle, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetDirection, FVector2D, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(SmoothSpeed, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxSmoothAngle, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        bool GetIsBoosting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetIsBoosting", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetDistanceAlongPathSegment(FSpellUnlockMiniGamePathSegment PathSegment)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetDistanceAlongPathSegment", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, PathSegment.StartPoint, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, PathSegment.EndPoint, 0x0, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        FVector2D GetDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetDirection", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        FVector2D GetCurrentPositionOnPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetCurrentPositionOnPath", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        int32 GetCurrentPathSegmentIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetCurrentPathSegmentIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FSpellUnlockMiniGamePathSegment GetCurrentPathSegment()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetCurrentPathSegment", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSpellUnlockMiniGamePathSegment, 0x0)
        }
        float GetCurrentDistanceAlongPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetCurrentDistanceAlongPath", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetActiveSpeedScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:GetActiveSpeedScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void ApplyBoost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellMiniGameSpark:ApplyBoost", 0)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESlaveToSplineUpdateMode.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API USlaveToSplineComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ESlaveToSplineUpdateMode Mode{}; // 0x218
        uint8 padding_1[0x3]{}; // 0x219
        float DurationFactor{}; // 0x21C
        float SplineT{}; // 0x220
        float SplineTReset{}; // 0x224
        bool bUseConstantVelocity{}; // 0x228
        bool bPositionOnly{}; // 0x229
        bool bIncludeScale{}; // 0x22A
        bool bReverseDirection{}; // 0x22B
        bool bFollowEnabled{}; // 0x22C
        uint8 padding_2[0x3]{}; // 0x22D

        // Functions.
        void SetSplineT(float newT, bool& Done)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SlaveToSplineComponent:SetSplineT", 5)
            UE_COPY_PROPERTY_CUSTOM(newT, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Done, bool, 0x4)
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SlaveToSplineComponent:Reset", 0)
            UE_CALL_FUNCTION()
        }
        USplineComponent* GetFollowSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SlaveToSplineComponent:GetFollowSpline", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USplineComponent*, 0x0)
        }
    };


}

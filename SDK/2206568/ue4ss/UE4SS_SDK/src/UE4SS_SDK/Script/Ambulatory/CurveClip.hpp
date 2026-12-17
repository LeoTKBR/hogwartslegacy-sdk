#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/CurveBase.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFootPlantEnum.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveClip : public WSDK::UCurveBase
    {
    public:
        // Properties.
        FRichCurve TimeToPhaseCurve{}; // 0x30
        FRichCurve PhaseToTimeCurve{}; // 0xB0
        FRichCurve FootPlantsCurve{}; // 0x130
        FRichCurve VelocityCurves[3]{}; // 0x1B0
        FRichCurve AccelerationCurves[3]{}; // 0x330

        // Functions.
        FVector GetVelocity(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.CurveClip:GetVelocity", 16)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        EFootPlantEnum GetFootPlants(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.CurveClip:GetFootPlants", 5)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EFootPlantEnum, 0x4)
        }
        FVector GetAcceleration(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.CurveClip:GetAcceleration", 16)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
    };


}

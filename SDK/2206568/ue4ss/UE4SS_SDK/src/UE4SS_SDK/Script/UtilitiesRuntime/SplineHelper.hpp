#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USplineHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static bool IsLocationCloseEnoughToSplineAtDistance(USplineComponent* SplineComponent, float DistanceAlongSpline, FVector TestLocation, float DistanceRange, bool bDebug)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.SplineHelper:IsLocationCloseEnoughToSplineAtDistance", 30)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__SplineHelper")
            UE_COPY_PROPERTY_CUSTOM(SplineComponent, USplineComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistanceAlongSpline, float, 0x8)
            UE_COPY_VECTOR(TestLocation, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DistanceRange, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bDebug, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1D)
        }
        static float GetDistanceAlongSplineFromWorldLocation(USplineComponent* SplineComponent, FVector Location, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.SplineHelper:GetDistanceAlongSplineFromWorldLocation", 28)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__SplineHelper")
            UE_COPY_PROPERTY_CUSTOM(SplineComponent, USplineComponent*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
    };


}

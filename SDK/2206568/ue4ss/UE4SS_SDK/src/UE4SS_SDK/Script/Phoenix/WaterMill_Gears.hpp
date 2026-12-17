#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AWaterMill_Gears : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248

        // Functions.
        void UpdateWaterWheelMaterialValues()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterMill_Gears:UpdateWaterWheelMaterialValues", 0)
            UE_CALL_FUNCTION()
        }
        float GetSpeedControl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterMill_Gears:GetSpeedControl", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void GetRotationRates(TArray<FVector>& Array)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterMill_Gears:GetRotationRates", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FVector>, 0x0)
        }
        void GetGearComponents(TArray<UStaticMeshComponent*>& Array)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterMill_Gears:GetGearComponents", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<UStaticMeshComponent*>, 0x0)
        }
    };


}

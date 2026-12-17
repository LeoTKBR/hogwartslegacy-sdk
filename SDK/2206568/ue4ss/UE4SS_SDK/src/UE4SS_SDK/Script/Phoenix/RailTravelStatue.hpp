#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/FastTravelPort.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class USplineComponent;

    // Super Size: 0x258
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ARailTravelStatue : public WSDK::AFastTravelPort
    {
    public:
        // Properties.
        USplineComponent* SplineComponent{}; // 0x258
        TSubclassOf<AActor> SpawnActorClass{}; // 0x260
        float StartSpeed{}; // 0x268
        bool bUseActualSpeedAsStartSpeed{}; // 0x26C
        uint8 padding_1[0x3]{}; // 0x26D
        float Acceleration{}; // 0x270
        float MinSpeed{}; // 0x274
        float MaxSpeed{}; // 0x278
        float RotationSpeed{}; // 0x27C
        float MaxOffsetRadius{}; // 0x280
        float SplineZOffset{}; // 0x284
        float SuckToSplineSpeed{}; // 0x288
        float YawSpeed{}; // 0x28C
        FBTCustomAction SendActionAtEndOfSpline{}; // 0x290
        bool bDebug{}; // 0x29C
        uint8 padding_2[0x3]{}; // 0x29D
        float TravelDirection{}; // 0x2A0
        uint8 padding_3[0x1C]{}; // 0x2A4

        // Functions.
        void InitializeForTravel(USplineComponent* InSplineComponent, float InTravelDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RailTravelStatue:InitializeForTravel", 12)
            UE_COPY_PROPERTY_CUSTOM(InSplineComponent, USplineComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTravelDirection, float, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventActor.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x280
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASplineMover : public WSDK::AWorldEventActor
    {
    public:
        // Properties.
        bool bIsVisibleBeforeActive{}; // 0x280
        uint8 padding_1[0x3]{}; // 0x281
        float Offset{}; // 0x284
        float MaxVelocity{}; // 0x288
        float InterpSpeed{}; // 0x28C
        float Distance{}; // 0x290
        float Velocity{}; // 0x294
        USplineComponent* SplineComponent{}; // 0x298
        int32 CurrentSplinePointIndex{}; // 0x2A0
        bool HasPositionUpdated{}; // 0x2A4
        uint8 padding_2[0xB]{}; // 0x2A5

        // Functions.
        void DeactivateSplineMover()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineMover:DeactivateSplineMover", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateSplineMover()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineMover:ActivateSplineMover", 0)
            UE_CALL_FUNCTION()
        }
    };


}

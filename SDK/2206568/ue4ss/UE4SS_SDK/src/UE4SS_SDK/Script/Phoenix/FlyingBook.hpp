#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldInteractObject.hpp>

namespace WSDK
{
    class USphereComponent;
    class USplineComponent;

    // Super Size: 0x2E8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API AFlyingBook : public WSDK::AWorldInteractObject
    {
    public:
        // Properties.
        float BookSpeed{}; // 0x2E8
        float BookSpeedMod{}; // 0x2EC
        USplineComponent* MainSplineReference{}; // 0x2F0
        USphereComponent* BookRoot{}; // 0x2F8
        float SplineLength{}; // 0x300
        float DistanceAlongSpline{}; // 0x304

        // Functions.
        void Update(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBook:Update", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void RandomizeDistanceAlongSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBook:RandomizeDistanceAlongSpline", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateSpellReaction(bool newActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBook:ActivateSpellReaction", 1)
            UE_COPY_PROPERTY_CUSTOM(newActivate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

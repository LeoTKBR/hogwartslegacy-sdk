#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshActor.hpp>

namespace WSDK
{
    class AActor;
    class UCapsuleComponent;
    class UPrimitiveComponent;

    // Super Size: 0x258
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AInteractiveFoliageActor : public WSDK::AStaticMeshActor
    {
    public:
        // Properties.
        UCapsuleComponent* CapsuleComponent{}; // 0x258
        FVector TouchingActorEntryPosition{}; // 0x260
        FVector FoliageVelocity{}; // 0x26C
        FVector FoliageForce{}; // 0x278
        FVector FoliagePosition{}; // 0x284
        float FoliageDamageImpulseScale{}; // 0x290
        float FoliageTouchImpulseScale{}; // 0x294
        float FoliageStiffness{}; // 0x298
        float FoliageStiffnessQuadratic{}; // 0x29C
        float FoliageDamping{}; // 0x2A0
        float MaxDamageImpulse{}; // 0x2A4
        float MaxTouchImpulse{}; // 0x2A8
        float MaxForce{}; // 0x2AC
        float Mass{}; // 0x2B0
        uint8 padding_1[0x4]{}; // 0x2B4

        // Functions.
        void CapsuleTouched(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& OverlapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Foliage.InteractiveFoliageActor:CapsuleTouched", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OverlapInfo, FHitResult, 0x20)
        }
    };


}

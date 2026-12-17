#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETargetOrientation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class ATargetPoint;
    class UPrimitiveComponent;

    // Super Size: 0xD0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoveToPointPuzzleComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<ATargetPoint*> TargetPointArray{}; // 0xD0
        TArray<ATargetPoint*> FinalPointArray{}; // 0xE0
        TArray<ATargetPoint*> BlockerArray{}; // 0xF0
        TArray<AActor*> DynamicBlockerArray{}; // 0x100
        float TargetThreshold{}; // 0x110
        float Friction{}; // 0x114
        float BounceFriction{}; // 0x118
        float CollisionSpeedAdjustment{}; // 0x11C
        ETargetOrientation TargetOrientation{}; // 0x120
        bool bMustMatchFinalOrientation{}; // 0x121
        uint8 padding_1[0x2]{}; // 0x122
        uint32 FinalOrientation{}; // 0x124
        FMulticastScriptDelegate OnStartMoving{}; // 0x128
        FMulticastScriptDelegate OnStopMoving{}; // 0x138
        FMulticastScriptDelegate OnTargetReached{}; // 0x148
        FMulticastScriptDelegate OnFinalTargetReached{}; // 0x158
        FMulticastScriptDelegate OnFinalTargetLeft{}; // 0x168
        uint8 padding_2[0x38]{}; // 0x178

        // Functions.
        void OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& OverlapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MoveToPointPuzzleComponent:OnBeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OverlapInfo, FHitResult, 0x20)
        }
        bool Move(FVector Direction, float Speed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MoveToPointPuzzleComponent:Move", 17)
            UE_COPY_VECTOR(Direction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}

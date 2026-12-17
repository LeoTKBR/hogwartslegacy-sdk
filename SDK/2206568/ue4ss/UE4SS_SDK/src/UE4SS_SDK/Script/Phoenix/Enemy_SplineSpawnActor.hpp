#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SplineSpawnActorData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UMultiFX2_Base;

    // Super Size: 0x248
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x10)
    class RC_UE4SS_SDK_API AEnemy_SplineSpawnActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        FEnemy_SplineSpawnActorData Data{}; // 0x250
        bool bAutoStart{}; // 0x320
        uint8 padding_2[0x3]{}; // 0x321
        float DestroyDelayTime{}; // 0x324
        FMulticastScriptDelegate ArrivedEvent{}; // 0x328
        FMulticastScriptDelegate DoneEvent{}; // 0x338
        TArray<UMultiFX2_Base*> ArrivedFX2{}; // 0x348
        TArray<UMultiFX2_Base*> LandingFX2{}; // 0x358
        FMultiFX2Handle ArrivedFX2Handle{}; // 0x368
        FMultiFX2Handle LandingFXHandle2{}; // 0x370
        uint8 padding_3[0x38]{}; // 0x378

        // Functions.
        void StartLandingVFX(FVector StartLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SplineSpawnActor:StartLandingVFX", 12)
            UE_COPY_VECTOR(StartLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartArrivedVFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SplineSpawnActor:StartArrivedVFX", 0)
            UE_CALL_FUNCTION()
        }
        void Start()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SplineSpawnActor:Start", 0)
            UE_CALL_FUNCTION()
        }
        bool HasArrived()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SplineSpawnActor:HasArrived", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BroadcastDone(AActor* pActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SplineSpawnActor:BroadcastDone", 8)
            UE_COPY_PROPERTY_CUSTOM(pActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroadcastArrived(AActor* pActor, FVector Loc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SplineSpawnActor:BroadcastArrived", 20)
            UE_COPY_PROPERTY_CUSTOM(pActor, AActor*, 0x0)
            UE_COPY_VECTOR(Loc, 0x8)
            UE_CALL_FUNCTION()
        }
        void ApplyStopFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SplineSpawnActor:ApplyStopFX", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyStartFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_SplineSpawnActor:ApplyStartFX", 0)
            UE_CALL_FUNCTION()
        }
    };


}

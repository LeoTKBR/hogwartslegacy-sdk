#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ApparateActorData.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x248
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AEnemy_ApparateActor : public WSDK::AActor
    {
    public:
        // Properties.
        FEnemy_ApparateActorData Data{}; // 0x248
        bool bArrived{}; // 0x288
        uint8 padding_1[0x7]{}; // 0x289
        FMulticastScriptDelegate ArrivedEvent{}; // 0x290
        FMulticastScriptDelegate DoneEvent{}; // 0x2A0
        uint8 padding_2[0x20]{}; // 0x2B0

        // Functions.
        bool HasArrived()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_ApparateActor:HasArrived", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BroadcastDone(AActor* pActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_ApparateActor:BroadcastDone", 8)
            UE_COPY_PROPERTY_CUSTOM(pActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroadcastArrived(AActor* pActor, FVector Loc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_ApparateActor:BroadcastArrived", 20)
            UE_COPY_PROPERTY_CUSTOM(pActor, AActor*, 0x0)
            UE_COPY_VECTOR(Loc, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}

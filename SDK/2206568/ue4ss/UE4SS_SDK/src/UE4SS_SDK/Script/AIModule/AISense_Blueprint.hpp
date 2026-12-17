#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISense.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class UAIPerceptionComponent;
    class UAISenseEvent;
    class UUserDefinedStruct;

    // Super Size: 0x80
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_Blueprint : public WSDK::UAISense
    {
    public:
        // Properties.
        TSubclassOf<UUserDefinedStruct> ListenerDataType{}; // 0x80
        TArray<UAIPerceptionComponent*> ListenerContainer{}; // 0x88
        TArray<UAISenseEvent*> UnprocessedEvents{}; // 0x98

        // Functions.
        float OnUpdate(TArray<UAISenseEvent*>& EventsToProcess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Blueprint:OnUpdate", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventsToProcess, TArray<UAISenseEvent*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        void OnListenerUpdated(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Blueprint:OnListenerUpdated", 16)
            UE_COPY_PROPERTY_CUSTOM(ActorListener, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PerceptionComponent, UAIPerceptionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnListenerUnregistered(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Blueprint:OnListenerUnregistered", 16)
            UE_COPY_PROPERTY_CUSTOM(ActorListener, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PerceptionComponent, UAIPerceptionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnListenerRegistered(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Blueprint:OnListenerRegistered", 16)
            UE_COPY_PROPERTY_CUSTOM(ActorListener, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PerceptionComponent, UAIPerceptionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void K2_OnNewPawn(APawn* NewPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Blueprint:K2_OnNewPawn", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetAllListenerComponents(TArray<UAIPerceptionComponent*>& ListenerComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Blueprint:GetAllListenerComponents", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ListenerComponents, TArray<UAIPerceptionComponent*>, 0x0)
        }
        void GetAllListenerActors(TArray<AActor*>& ListenerActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Blueprint:GetAllListenerActors", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ListenerActors, TArray<AActor*>, 0x0)
        }
    };


}

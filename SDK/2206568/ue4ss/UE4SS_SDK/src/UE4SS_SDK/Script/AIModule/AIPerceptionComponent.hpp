#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/ActorPerceptionBlueprintInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class UAISense;
    class UAISenseConfig;

    // Super Size: 0xD0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIPerceptionComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<UAISenseConfig*> SensesConfig{}; // 0xD0
        TSubclassOf<UAISense> DominantSense{}; // 0xE0
        uint8 padding_1[0x10]{}; // 0xE8
        AAIController* AIOwner{}; // 0xF8
        uint8 padding_2[0x80]{}; // 0x100
        FMulticastScriptDelegate OnPerceptionUpdated{}; // 0x180
        FMulticastScriptDelegate OnTargetPerceptionUpdated{}; // 0x190
        FMulticastScriptDelegate OnTargetPerceptionInfoUpdated{}; // 0x1A0

        // Functions.
        void SetSenseEnabled(TSubclassOf<UAISense> SenseClass, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:SetSenseEnabled", 9)
            UE_COPY_PROPERTY_CUSTOM(SenseClass, TSubclassOf<UAISense>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void RequestStimuliListenerUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:RequestStimuliListenerUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void OnOwnerEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:OnOwnerEndPlay", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetPerceivedHostileActorsBySense(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:GetPerceivedHostileActorsBySense", 24)
            UE_COPY_PROPERTY_CUSTOM(SenseToUse, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x8)
        }
        void GetPerceivedHostileActors(TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:GetPerceivedHostileActors", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x0)
        }
        void GetPerceivedActors(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:GetPerceivedActors", 24)
            UE_COPY_PROPERTY_CUSTOM(SenseToUse, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x8)
        }
        void GetKnownPerceivedActors(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:GetKnownPerceivedActors", 24)
            UE_COPY_PROPERTY_CUSTOM(SenseToUse, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x8)
        }
        void GetCurrentlyPerceivedActors(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:GetCurrentlyPerceivedActors", 24)
            UE_COPY_PROPERTY_CUSTOM(SenseToUse, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x8)
        }
        bool GetActorsPerception(AActor* Actor, FActorPerceptionBlueprintInfo& Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:GetActorsPerception", 41)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Info, FActorPerceptionBlueprintInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void ForgetAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionComponent:ForgetAll", 0)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIStimulus.hpp>
#include <UE4SS_SDK/Script/AIModule/AISubsystem.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAISense;
    class UAISenseEvent;
    class UObject;

    // Super Size: 0x38
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIPerceptionSystem : public WSDK::UAISubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x38
        TArray<UAISense*> Senses{}; // 0x88
        float PerceptionAgingRate{}; // 0x98
        uint8 padding_2[0x94]{}; // 0x9C

        // Functions.
        static void ReportPerceptionEvent(UObject* WorldContextObject, UAISenseEvent* PerceptionEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionSystem:ReportPerceptionEvent", 16)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIPerceptionSystem")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PerceptionEvent, UAISenseEvent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void ReportEvent(UAISenseEvent* PerceptionEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionSystem:ReportEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(PerceptionEvent, UAISenseEvent*, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool RegisterPerceptionStimuliSource(UObject* WorldContextObject, TSubclassOf<UAISense> Sense, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionSystem:RegisterPerceptionStimuliSource", 25)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIPerceptionSystem")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Sense, TSubclassOf<UAISense>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void OnPerceptionStimuliSourceEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionSystem:OnPerceptionStimuliSourceEndPlay", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        static TSubclassOf<UAISense> GetSenseClassForStimulus(UObject* WorldContextObject, FAIStimulus& Stimulus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionSystem:GetSenseClassForStimulus", 80)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AIPerceptionSystem")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stimulus, FAIStimulus, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<UAISense>, 0x48)
        }
    };


}

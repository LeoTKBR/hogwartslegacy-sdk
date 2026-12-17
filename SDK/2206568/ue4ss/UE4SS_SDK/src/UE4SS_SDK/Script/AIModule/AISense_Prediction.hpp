#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIPredictionEvent.hpp>
#include <UE4SS_SDK/Script/AIModule/AISense.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class APawn;

    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_Prediction : public WSDK::UAISense
    {
    public:
        // Properties.
        TArray<FAIPredictionEvent> RegisteredEvents{}; // 0x80

        // Functions.
        static void RequestPawnPredictionEvent(APawn* Requestor, AActor* PredictedActor, float PredictionTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Prediction:RequestPawnPredictionEvent", 20)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AISense_Prediction")
            UE_COPY_PROPERTY_CUSTOM(Requestor, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PredictedActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PredictionTime, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RequestControllerPredictionEvent(AAIController* Requestor, AActor* PredictedActor, float PredictionTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Prediction:RequestControllerPredictionEvent", 20)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AISense_Prediction")
            UE_COPY_PROPERTY_CUSTOM(Requestor, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PredictedActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PredictionTime, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}

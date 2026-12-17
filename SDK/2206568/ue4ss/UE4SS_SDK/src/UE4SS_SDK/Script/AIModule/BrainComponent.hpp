#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AAIController;
    class UBlackboardComponent;

    // Super Size: 0xD0
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UBrainComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        UBlackboardComponent* BlackboardComp{}; // 0xD8
        AAIController* AIOwner{}; // 0xE0
        uint8 padding_2[0x40]{}; // 0xE8

        // Functions.
        void StopLogic(FString& Reason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BrainComponent:StopLogic", 16)
            UE_COPY_PROPERTY_CUSTOM(Reason, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartLogic()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BrainComponent:StartLogic", 0)
            UE_CALL_FUNCTION()
        }
        void RestartLogic()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BrainComponent:RestartLogic", 0)
            UE_CALL_FUNCTION()
        }
        bool IsRunning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BrainComponent:IsRunning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BrainComponent:IsPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}

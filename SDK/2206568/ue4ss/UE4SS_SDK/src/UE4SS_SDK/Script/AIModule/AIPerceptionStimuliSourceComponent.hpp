#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense;

    // Super Size: 0xD0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIPerceptionStimuliSourceComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 bAutoRegisterAsSource : 1{}; // 0xD0 (0x1)
        uint8 padding_1 : 1{}; // 0xD0 (0x2)
        uint8 padding_2 : 1{}; // 0xD0 (0x4)
        uint8 padding_3 : 1{}; // 0xD0 (0x8)
        uint8 padding_4 : 1{}; // 0xD0 (0x10)
        uint8 padding_5 : 1{}; // 0xD0 (0x20)
        uint8 padding_6 : 1{}; // 0xD0 (0x40)
        uint8 padding_7 : 1{}; // 0xD0 (0x80)
        uint8 padding_8[0x7]{}; // 0xD1
        TArray<TSubclassOf<UAISense>> RegisterAsSourceForSenses{}; // 0xD8

        // Functions.
        void UnregisterFromSense(TSubclassOf<UAISense> SenseClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionStimuliSourceComponent:UnregisterFromSense", 8)
            UE_COPY_PROPERTY_CUSTOM(SenseClass, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnregisterFromPerceptionSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionStimuliSourceComponent:UnregisterFromPerceptionSystem", 0)
            UE_CALL_FUNCTION()
        }
        void RegisterWithPerceptionSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionStimuliSourceComponent:RegisterWithPerceptionSystem", 0)
            UE_CALL_FUNCTION()
        }
        void RegisterForSense(TSubclassOf<UAISense> SenseClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIPerceptionStimuliSourceComponent:RegisterForSense", 8)
            UE_COPY_PROPERTY_CUSTOM(SenseClass, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

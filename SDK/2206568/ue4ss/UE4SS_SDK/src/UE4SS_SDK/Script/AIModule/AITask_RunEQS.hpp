#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AITask.hpp>

namespace WSDK
{
    class AAIController;
    class UAITask_RunEQS;
    class UEnvQuery;

    // Super Size: 0x70
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAITask_RunEQS : public WSDK::UAITask
    {
    public:
        // Properties.
        uint8 padding_1[0x78]{}; // 0x70

        // Functions.
        static UAITask_RunEQS* RunEQS(AAIController* Controller, UEnvQuery* QueryTemplate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AITask_RunEQS:RunEQS", 24)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AITask_RunEQS")
            UE_COPY_PROPERTY_CUSTOM(Controller, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryTemplate, UEnvQuery*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAITask_RunEQS*, 0x10)
        }
    };


}

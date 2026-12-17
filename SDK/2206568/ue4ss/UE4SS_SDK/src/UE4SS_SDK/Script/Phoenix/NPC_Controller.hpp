#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SocialDisplay/SocialAIController.hpp>

namespace WSDK
{
    class UBlackboardComponent;
    class UCognitionComponent;

    // Super Size: 0x458
    // Size: 0x460 (unaligned: 0x460, alignment: 0x8)
    class RC_UE4SS_SDK_API ANPC_Controller : public WSDK::ASocialAIController
    {
    public:
        // Properties.
        UCognitionComponent* CognitionComponent{}; // 0x458

        // Functions.
        UBlackboardComponent* GetBlackboard()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Controller:GetBlackboard", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlackboardComponent*, 0x0)
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InteractiveObjectActor.hpp>

namespace WSDK
{
    class UCognitionStimuliSourceComponent;

    // Super Size: 0x298
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AUIInteractiveActor : public WSDK::AInteractiveObjectActor
    {
    public:
        // Properties.
        UCognitionStimuliSourceComponent* CognitionStimuliSourceComponent{}; // 0x298

        // Functions.
        void InteractionInitiated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIInteractiveActor:InteractionInitiated", 0)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ACrumblePiecesManager : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void TryToRepairAll(AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CrumblePiecesManager:TryToRepairAll", 8)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

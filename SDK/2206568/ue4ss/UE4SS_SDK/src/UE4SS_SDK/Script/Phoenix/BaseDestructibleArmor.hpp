#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixBudgetedActor.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x268
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ABaseDestructibleArmor : public WSDK::APhoenixBudgetedActor
    {
    public:
        // Properties.

        // Functions.
        void HandlePeeves(AActor* Other)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BaseDestructibleArmor:HandlePeeves", 8)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

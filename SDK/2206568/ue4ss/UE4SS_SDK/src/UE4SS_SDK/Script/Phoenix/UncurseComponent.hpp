#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x198
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UUncurseComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.

        // Functions.
        void AddToInstanceList(AActor* InInstigator, int32 InMaxInstancesPerInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UncurseComponent:AddToInstanceList", 12)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMaxInstancesPerInstigator, int32, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}

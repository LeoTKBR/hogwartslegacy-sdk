#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UARComponent;

    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AARActor : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        UARComponent* AddARComponent(TSubclassOf<UARComponent> InComponentClass, FGuid& NativeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARActor:AddARComponent", 32)
            UE_COPY_PROPERTY_CUSTOM(InComponentClass, TSubclassOf<UARComponent>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NativeID, FGuid, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UARComponent*, 0x18)
        }
    };


}

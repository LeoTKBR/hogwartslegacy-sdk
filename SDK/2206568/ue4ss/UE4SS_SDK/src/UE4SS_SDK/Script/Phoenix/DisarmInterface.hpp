#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IDisarmInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        AActor* Disarm(AActor* Instigator, FVector HitDirection, float ScaleDisarmForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisarmInterface:Disarm", 32)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_VECTOR(HitDirection, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ScaleDisarmForce, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x18)
        }
    };


}

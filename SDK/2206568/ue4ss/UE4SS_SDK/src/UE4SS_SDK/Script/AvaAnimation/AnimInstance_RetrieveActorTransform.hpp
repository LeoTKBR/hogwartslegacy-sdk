#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAnimInstance_RetrieveActorTransform : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool RetreiveComponentTransform(FTransform& TransformInWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimInstance_RetrieveActorTransform:RetreiveComponentTransform", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformInWorldSpace, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        void AssignComponentTransform(FTransform& TransformInWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimInstance_RetrieveActorTransform:AssignComponentTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformInWorldSpace, FTransform, 0x0)
        }
    };


}

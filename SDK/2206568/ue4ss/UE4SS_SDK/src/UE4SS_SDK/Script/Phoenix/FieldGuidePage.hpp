#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AFieldGuidePage : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        bool MoveToNextLocation(FTransform& DestinationTransform, float Speed, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuidePage:MoveToNextLocation", 57)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x34)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DestinationTransform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
    };


}

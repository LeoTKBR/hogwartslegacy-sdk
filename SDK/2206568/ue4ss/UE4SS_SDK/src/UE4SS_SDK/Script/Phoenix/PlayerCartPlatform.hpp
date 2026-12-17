#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API APlayerCartPlatform : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void SetDismountLocation(AActor* Target, FTransform DismountLocation, FTransform CompanionDismountLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCartPlatform:SetDismountLocation", 112)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, DismountLocation.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, DismountLocation.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, DismountLocation.Scale3D, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, CompanionDismountLocation.Rotation, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, CompanionDismountLocation.Translation, 0x40, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, CompanionDismountLocation.Scale3D, 0x40, 0x20)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPerkFX : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void DoPerkFX(FString& PerkName, AActor* InActor, FVector InLocation, FRotator InRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerkFX:DoPerkFX", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerkFX")
            UE_COPY_PROPERTY_CUSTOM(PerkName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x10)
            UE_COPY_VECTOR(InLocation, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Roll, 0x24, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}

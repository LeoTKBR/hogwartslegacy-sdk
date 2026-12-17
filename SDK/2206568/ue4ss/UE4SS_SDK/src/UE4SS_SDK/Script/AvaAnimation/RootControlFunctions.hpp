#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API URootControlFunctions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void AdjustWorldSpaceTransform(AActor* Actor, FVector& TranslationOffset, FRotator& RotationOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.RootControlFunctions:AdjustWorldSpaceTransform", 32)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__RootControlFunctions")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TranslationOffset, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RotationOffset, FRotator, 0x14)
        }
    };


}

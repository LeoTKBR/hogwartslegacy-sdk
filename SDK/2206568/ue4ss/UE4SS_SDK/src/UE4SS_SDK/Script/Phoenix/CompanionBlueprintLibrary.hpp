#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompanionBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool IsCompanionPawn(AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionBlueprintLibrary:IsCompanionPawn", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool HasCompanionOverlaps(AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionBlueprintLibrary:HasCompanionOverlaps", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}

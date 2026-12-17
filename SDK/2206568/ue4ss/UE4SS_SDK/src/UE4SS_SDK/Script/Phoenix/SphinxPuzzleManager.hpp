#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0xA8
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USphinxPuzzleManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.

        // Functions.
        static FVector FlipendoPuzzle_GetRotationFromHitLocation(USceneComponent* BlockComponent, FVector& HitLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SphinxPuzzleManager:FlipendoPuzzle_GetRotationFromHitLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SphinxPuzzleManager")
            UE_COPY_PROPERTY_CUSTOM(BlockComponent, USceneComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitLocation, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
    };


}

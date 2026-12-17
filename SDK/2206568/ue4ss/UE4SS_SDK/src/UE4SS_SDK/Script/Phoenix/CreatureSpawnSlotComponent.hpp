#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x480
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCreatureSpawnSlotComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        bool bIsOffspringSlot{}; // 0x480
        bool bSpawnPerched{}; // 0x481
        bool bUseExitAnimation{}; // 0x482
        uint8 padding_1[0x5]{}; // 0x483
        UAnimationAsset* ExitAnimationAsset{}; // 0x488
        bool bExitFlying{}; // 0x490
        bool bRestrictSpecies{}; // 0x491
        uint8 padding_2[0x6]{}; // 0x492
        TArray<FName> AllowedSpecies{}; // 0x498
        uint8 padding_3[0x8]{}; // 0x4A8

        // Functions.
        bool IsOccupied()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureSpawnSlotComponent:IsOccupied", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FTransform GetSpawnTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureSpawnSlotComponent:GetSpawnTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
    };


}

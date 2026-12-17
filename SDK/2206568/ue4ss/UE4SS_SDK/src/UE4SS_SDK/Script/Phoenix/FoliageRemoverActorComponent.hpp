#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UFoliageRemoverActorComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FVector BoxSize{}; // 0xD0
        uint8 padding_1[0x54]{}; // 0xDC

        // Functions.
        void SetBoxSize(FVector& size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoliageRemoverActorComponent:SetBoxSize", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(size, FVector, 0x0)
        }
        void RespawnFoliage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoliageRemoverActorComponent:RespawnFoliage", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveFoliage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoliageRemoverActorComponent:RemoveFoliage", 0)
            UE_CALL_FUNCTION()
        }
        FBox GetBoxInWorldSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoliageRemoverActorComponent:GetBoxInWorldSpace", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
    };


}

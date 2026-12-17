#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UMountRegionHeights;

    // Super Size: 0xD0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UMountHeightLimitComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0xD0
        UMountRegionHeights* RegionHeights{}; // 0xF8
        uint8 padding_2[0x18]{}; // 0x100

        // Functions.
        void SetHeightOverrides(float InTargetHeight, float InHeightBuffer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountHeightLimitComponent:SetHeightOverrides", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetHeight, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHeightBuffer, float, 0x4)
            UE_CALL_FUNCTION()
        }
        float GetFlyHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountHeightLimitComponent:GetFlyHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void ClearHeightOverrides()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountHeightLimitComponent:ClearHeightOverrides", 0)
            UE_CALL_FUNCTION()
        }
    };


}

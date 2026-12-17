#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDamageIndicatorsBase : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.

        // Functions.
        void OnNPC_Damaged(FVector2D& ScreenPos, float Damage, bool IsVulnerableDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DamageIndicatorsBase:OnNPC_Damaged", 13)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IsVulnerableDamage, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScreenPos, FVector2D, 0x0)
        }
    };


}

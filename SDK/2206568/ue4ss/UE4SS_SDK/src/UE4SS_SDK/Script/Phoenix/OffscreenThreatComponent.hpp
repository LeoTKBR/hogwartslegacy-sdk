#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackThreatState.hpp>
#include <UE4SS_SDK/Script/UMG/WidgetComponent.hpp>

namespace WSDK
{
    // Super Size: 0x5D0
    // Size: 0x5E0 (unaligned: 0x5E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UOffscreenThreatComponent : public WSDK::UWidgetComponent
    {
    public:
        // Properties.
        int32 PointerIndex{}; // 0x5D0
        uint8 padding_1[0xC]{}; // 0x5D4

        // Functions.
        void SetAttackState(EEnemy_AttackThreatState AttackState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OffscreenThreatComponent:SetAttackState", 1)
            UE_COPY_PROPERTY_CUSTOM(AttackState, EEnemy_AttackThreatState, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

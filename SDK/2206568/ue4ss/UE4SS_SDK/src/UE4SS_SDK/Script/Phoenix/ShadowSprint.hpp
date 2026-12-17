#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UCapsuleComponent;
    class UShadowSprintMovementComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AShadowSprint : public WSDK::AActor
    {
    public:
        // Properties.
        float ActiveScale{}; // 0x248
        bool bScaleIn{}; // 0x24C
        uint8 padding_1[0x3]{}; // 0x24D
        UCapsuleComponent* CapsuleComponent{}; // 0x250
        UShadowSprintMovementComponent* MovementComponent{}; // 0x258

        // Functions.
        void SetScaleInfo(bool bInScaleIn, float InActiveScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ShadowSprint:SetScaleInfo", 8)
            UE_COPY_PROPERTY_CUSTOM(bInScaleIn, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InActiveScale, float, 0x4)
            UE_CALL_FUNCTION()
        }
        UCapsuleComponent* GetCapsuleComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ShadowSprint:GetCapsuleComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCapsuleComponent*, 0x0)
        }
    };


}

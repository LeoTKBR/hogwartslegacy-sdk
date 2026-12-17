#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyShieldBreaker.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IMunitionSpellInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetPlayerShieldBreaker(bool ShieldBreaker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionSpellInterface:SetPlayerShieldBreaker", 1)
            UE_COPY_PROPERTY_CUSTOM(ShieldBreaker, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnemyShieldBreaker(EEnemyShieldBreaker ShieldBreaker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionSpellInterface:SetEnemyShieldBreaker", 1)
            UE_COPY_PROPERTY_CUSTOM(ShieldBreaker, EEnemyShieldBreaker, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsUnblockable(AActor* SpellTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionSpellInterface:IsUnblockable", 9)
            UE_COPY_PROPERTY_CUSTOM(SpellTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsPlayerShieldBreaker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionSpellInterface:IsPlayerShieldBreaker", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EEnemyShieldBreaker IsEnemyShieldBreaker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionSpellInterface:IsEnemyShieldBreaker", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemyShieldBreaker, 0x0)
        }
        ASpellTool* GetSpellTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionSpellInterface:GetSpellTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x0)
        }
    };


}

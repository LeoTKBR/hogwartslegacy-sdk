#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BaseStateComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectStateData.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x5A8
    // Size: 0x640 (unaligned: 0x640, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectStateComponent : public WSDK::UBaseStateComponent
    {
    public:
        // Properties.
        FObjectStateData ObjectStateData{}; // 0x5A8

        // Functions.
        void SetTargetable(bool bTargetable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateComponent:SetTargetable", 1)
            UE_COPY_PROPERTY_CUSTOM(bTargetable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStartBroken(bool StartBroken)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateComponent:SetStartBroken", 1)
            UE_COPY_PROPERTY_CUSTOM(StartBroken, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNeverAffectNavmesh(bool NeverAffectNavmesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateComponent:SetNeverAffectNavmesh", 1)
            UE_COPY_PROPERTY_CUSTOM(NeverAffectNavmesh, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImportant(bool bImportant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateComponent:SetImportant", 1)
            UE_COPY_PROPERTY_CUSTOM(bImportant, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHitSfx(UAkAudioEvent* InSfx)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateComponent:SetHitSfx", 8)
            UE_COPY_PROPERTY_CUSTOM(InSfx, UAkAudioEvent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDamageable(bool bDamageable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateComponent:SetDamageable", 1)
            UE_COPY_PROPERTY_CUSTOM(bDamageable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCanHighlight(bool bCanHighlight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateComponent:SetCanHighlight", 1)
            UE_COPY_PROPERTY_CUSTOM(bCanHighlight, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBaseHealth(float baseHealth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateComponent:SetBaseHealth", 4)
            UE_COPY_PROPERTY_CUSTOM(baseHealth, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

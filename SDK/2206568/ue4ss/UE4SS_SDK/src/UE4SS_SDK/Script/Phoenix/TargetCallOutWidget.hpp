#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UCallOutComponent;
    class UWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ITargetCallOutWidget : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UpdateCallOutUI(FName CharacterID, float BarPercent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:UpdateCallOutUI", 12)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BarPercent, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowWidget(bool Revealio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:ShowWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupWidget(AActor* Parent, UCallOutComponent* CallOutComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:SetupWidget", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallOutComponent, UCallOutComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetIsOffscreenCallout(bool IsOffscreen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:SetIsOffscreenCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOffscreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHasOffscreenProxyActive(bool HasOffscreenProxy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:SetHasOffscreenProxyActive", 1)
            UE_COPY_PROPERTY_CUSTOM(HasOffscreenProxy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetOutroDuration(int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:GetOutroDuration", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        UWidget* GetOffscreenIndicator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:GetOffscreenIndicator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        void AwareStateInfoChanged(bool bFromUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:AwareStateInfoChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bFromUpdate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttackThreatDataChange(bool Revealio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetCallOutWidget:AttackThreatDataChange", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

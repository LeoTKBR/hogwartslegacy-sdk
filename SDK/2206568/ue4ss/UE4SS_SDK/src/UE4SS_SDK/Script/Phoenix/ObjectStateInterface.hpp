#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkComponent;
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IObjectStateInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetupSfx(UAkComponent* AkComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInterface:SetupSfx", 8)
            UE_COPY_PROPERTY_CUSTOM(AkComponent, UAkComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInterface:OnReset", 0)
            UE_CALL_FUNCTION()
        }
        UPrimitiveComponent* GetMainPrimitive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInterface:GetMainPrimitive", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
        FName GetMainBone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectStateInterface:GetMainBone", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}

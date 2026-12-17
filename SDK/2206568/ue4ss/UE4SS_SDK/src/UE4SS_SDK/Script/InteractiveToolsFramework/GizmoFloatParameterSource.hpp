#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IGizmoFloatParameterSource : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetParameter(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoFloatParameterSource:SetParameter", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetParameter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoFloatParameterSource:GetParameter", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void EndModify()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoFloatParameterSource:EndModify", 0)
            UE_CALL_FUNCTION()
        }
        void BeginModify()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoFloatParameterSource:BeginModify", 0)
            UE_CALL_FUNCTION()
        }
    };


}

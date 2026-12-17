#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IGizmoVec2ParameterSource : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetParameter(FVector2D& NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoVec2ParameterSource:SetParameter", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewValue, FVector2D, 0x0)
        }
        FVector2D GetParameter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoVec2ParameterSource:GetParameter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        void EndModify()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoVec2ParameterSource:EndModify", 0)
            UE_CALL_FUNCTION()
        }
        void BeginModify()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoVec2ParameterSource:BeginModify", 0)
            UE_CALL_FUNCTION()
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPlayerTemplate;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerTemplate : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28

        // Functions.
        void RemovePlayerTemplate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerTemplate:RemovePlayerTemplate", 0)
            UE_CALL_FUNCTION()
        }
        void ReloadPlayerTemplate(FName PlayerTemplateName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerTemplate:ReloadPlayerTemplate", 8)
            UE_COPY_PROPERTY_CUSTOM(PlayerTemplateName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerTemplateLogObjInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerTemplate:PlayerTemplateLogObjInfo", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerTemplateBuildCSVInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerTemplate:PlayerTemplateBuildCSVInfo", 0)
            UE_CALL_FUNCTION()
        }
        static UPlayerTemplate* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerTemplate:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PlayerTemplate")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPlayerTemplate*, 0x0)
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAlohomoraLevel.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAlohomoraLevelHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void SwitchAlohomoraLevel(EAlohomoraLevel& AlohomoraLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AlohomoraLevelHelper:SwitchAlohomoraLevel", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AlohomoraLevelHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AlohomoraLevel, EAlohomoraLevel, 0x0)
        }
        static void SetAlohomoraLevel(EAlohomoraLevel AlohomoraLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AlohomoraLevelHelper:SetAlohomoraLevel", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AlohomoraLevelHelper")
            UE_COPY_PROPERTY_CUSTOM(AlohomoraLevel, EAlohomoraLevel, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsAlohomoraLevel(EAlohomoraLevel AlohomoraLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AlohomoraLevelHelper:IsAlohomoraLevel", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AlohomoraLevelHelper")
            UE_COPY_PROPERTY_CUSTOM(AlohomoraLevel, EAlohomoraLevel, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static EAlohomoraLevel GetAlohomoraLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AlohomoraLevelHelper:GetAlohomoraLevel", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AlohomoraLevelHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAlohomoraLevel, 0x0)
        }
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EForceRenderSettingsPhase.hpp>
#include <UE4SS_SDK/Script/Phoenix/ForceRenderSettingsCommand.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AForceRenderSettings : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<FForceRenderSettingsCommand> Commands{}; // 0x248
        bool bDisableAll{}; // 0x258
        uint8 padding_1[0x7]{}; // 0x259

        // Functions.
        void QueryAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForceRenderSettings:QueryAll", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPlayInEditor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForceRenderSettings:IsPlayInEditor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsEditor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForceRenderSettings:IsEditor", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ForceRenderSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ApplyNow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForceRenderSettings:ApplyNow", 0)
            UE_CALL_FUNCTION()
        }
        void Apply(EForceRenderSettingsPhase Phase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForceRenderSettings:Apply", 1)
            UE_COPY_PROPERTY_CUSTOM(Phase, EForceRenderSettingsPhase, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

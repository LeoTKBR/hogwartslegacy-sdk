#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ANiagaraPreviewBase : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void SetSystem(UNiagaraSystem* InSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraPreviewBase:SetSystem", 8)
            UE_COPY_PROPERTY_CUSTOM(InSystem, UNiagaraSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLabelText(FText& InXAxisText, FText& InYAxisText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraPreviewBase:SetLabelText", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InXAxisText, FText, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InYAxisText, FText, 0x18)
        }
    };


}

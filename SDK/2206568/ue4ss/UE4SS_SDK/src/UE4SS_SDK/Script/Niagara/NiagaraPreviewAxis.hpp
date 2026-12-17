#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraPreviewAxis : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        int32 Num()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraPreviewAxis:Num", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void ApplyToPreview(UNiagaraComponent* PreviewComponent, int32 PreviewIndex, bool bIsXAxis, FString& OutLabelText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraPreviewAxis:ApplyToPreview", 32)
            UE_COPY_PROPERTY_CUSTOM(PreviewComponent, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PreviewIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIsXAxis, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLabelText, FString, 0x10)
        }
    };


}

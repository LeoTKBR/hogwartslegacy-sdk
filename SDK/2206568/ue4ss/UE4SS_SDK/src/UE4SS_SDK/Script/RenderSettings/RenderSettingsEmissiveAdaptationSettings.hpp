#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressions.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtrasDefaults.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsEmissiveAdaptation.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;

    // Super Size: 0x30
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsEmissiveAdaptationSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        FRuntimeFloatCurve NightDayLerp{}; // 0x38
        FRuntimeFloatCurve OutdoorsIndoorsLerp{}; // 0xC0
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x148
        UNiagaraParameterCollection* NiagaraParameterCollection{}; // 0x150
        FExposureExpressions GlobalExpressions{}; // 0x158
        FExposureExpressionsExtrasDefaults Extras{}; // 0x218
        UExposureExpressionsExposureValue* AutoExposureBaseExpression{}; // 0x258
        UExposureExpressionsExposureValue* AverageLuminanceBaseExpression{}; // 0x260
        UExposureExpressionsExposureValue* FilteredAverageLuminanceBaseExpression{}; // 0x268
        TArray<FRenderSettingsEmissiveAdaptation> Settings{}; // 0x270

        // Functions.
    };


}

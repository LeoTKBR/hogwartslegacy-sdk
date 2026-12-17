#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRendererSourceDataMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSortMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSpriteAlignment.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSpriteFacingMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraMaterialAttributeBinding.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraRendererProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableAttributeBinding.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x78
    // Size: 0xAB0 (unaligned: 0xAB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraSpriteRendererProperties : public WSDK::UNiagaraRendererProperties
    {
    public:
        // Properties.
        UMaterialInterface* Material{}; // 0x78
        ENiagaraRendererSourceDataMode SourceMode{}; // 0x80
        uint8 padding_1[0x7]{}; // 0x81
        FNiagaraUserParameterBinding MaterialUserParamBinding{}; // 0x88
        ENiagaraSpriteAlignment Alignment{}; // 0xA8
        ENiagaraSpriteFacingMode FacingMode{}; // 0xA9
        uint8 padding_2[0x2]{}; // 0xAA
        FVector2D PivotInUVSpace{}; // 0xAC
        ENiagaraSortMode SortMode{}; // 0xB4
        uint8 padding_3[0x3]{}; // 0xB5
        FVector2D SubImageSize{}; // 0xB8
        uint8 bSubImageBlend : 1{}; // 0xC0 (0x1)
        uint8 bRemoveHMDRollInVR : 1{}; // 0xC0 (0x2)
        uint8 bSortOnlyWhenTranslucent : 1{}; // 0xC0 (0x4)
        uint8 bGpuLowLatencyTranslucency : 1{}; // 0xC0 (0x8)
        uint8 padding_4 : 1{}; // 0xC0 (0x10)
        uint8 padding_5 : 1{}; // 0xC0 (0x20)
        uint8 padding_6 : 1{}; // 0xC0 (0x40)
        uint8 padding_7 : 1{}; // 0xC0 (0x80)
        uint8 padding_8[0x3]{}; // 0xC1
        float MinFacingCameraBlendDistance{}; // 0xC4
        float MaxFacingCameraBlendDistance{}; // 0xC8
        uint8 bEnableCameraDistanceCulling : 1{}; // 0xCC (0x1)
        uint8 padding_9 : 1{}; // 0xCC (0x2)
        uint8 padding_10 : 1{}; // 0xCC (0x4)
        uint8 padding_11 : 1{}; // 0xCC (0x8)
        uint8 padding_12 : 1{}; // 0xCC (0x10)
        uint8 padding_13 : 1{}; // 0xCC (0x20)
        uint8 padding_14 : 1{}; // 0xCC (0x40)
        uint8 padding_15 : 1{}; // 0xCC (0x80)
        uint8 padding_16[0x3]{}; // 0xCD
        float MinCameraDistance{}; // 0xD0
        float MaxCameraDistance{}; // 0xD4
        uint32 RendererVisibility{}; // 0xD8
        uint8 padding_17[0x4]{}; // 0xDC
        FNiagaraVariableAttributeBinding PositionBinding{}; // 0xE0
        FNiagaraVariableAttributeBinding ColorBinding{}; // 0x138
        FNiagaraVariableAttributeBinding VelocityBinding{}; // 0x190
        FNiagaraVariableAttributeBinding SpriteRotationBinding{}; // 0x1E8
        FNiagaraVariableAttributeBinding SpriteSizeBinding{}; // 0x240
        FNiagaraVariableAttributeBinding SpriteFacingBinding{}; // 0x298
        FNiagaraVariableAttributeBinding SpriteAlignmentBinding{}; // 0x2F0
        FNiagaraVariableAttributeBinding SubImageIndexBinding{}; // 0x348
        FNiagaraVariableAttributeBinding DynamicMaterialBinding{}; // 0x3A0
        FNiagaraVariableAttributeBinding DynamicMaterial1Binding{}; // 0x3F8
        FNiagaraVariableAttributeBinding DynamicMaterial2Binding{}; // 0x450
        FNiagaraVariableAttributeBinding DynamicMaterial3Binding{}; // 0x4A8
        FNiagaraVariableAttributeBinding CameraOffsetBinding{}; // 0x500
        FNiagaraVariableAttributeBinding UVScaleBinding{}; // 0x558
        FNiagaraVariableAttributeBinding PivotOffsetBinding{}; // 0x5B0
        FNiagaraVariableAttributeBinding MaterialRandomBinding{}; // 0x608
        FNiagaraVariableAttributeBinding CustomSortingBinding{}; // 0x660
        FNiagaraVariableAttributeBinding NormalizedAgeBinding{}; // 0x6B8
        FNiagaraVariableAttributeBinding RendererVisibilityTagBinding{}; // 0x710
        TArray<FNiagaraMaterialAttributeBinding> MaterialParameterBindings{}; // 0x768
        FNiagaraVariableAttributeBinding PrevPositionBinding{}; // 0x778
        FNiagaraVariableAttributeBinding PrevVelocityBinding{}; // 0x7D0
        FNiagaraVariableAttributeBinding PrevSpriteRotationBinding{}; // 0x828
        FNiagaraVariableAttributeBinding PrevSpriteSizeBinding{}; // 0x880
        FNiagaraVariableAttributeBinding PrevSpriteFacingBinding{}; // 0x8D8
        FNiagaraVariableAttributeBinding PrevSpriteAlignmentBinding{}; // 0x930
        FNiagaraVariableAttributeBinding PrevCameraOffsetBinding{}; // 0x988
        FNiagaraVariableAttributeBinding PrevPivotOffsetBinding{}; // 0x9E0
        uint8 padding_18[0x78]{}; // 0xA38

        // Functions.
    };


}

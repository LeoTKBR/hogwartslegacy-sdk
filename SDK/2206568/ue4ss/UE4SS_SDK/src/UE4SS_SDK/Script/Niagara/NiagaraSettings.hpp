#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureRenderTargetFormat.hpp>
#include <UE4SS_SDK/Script/Niagara/ENDISkelMesh_AdjacencyTriangleIndexFormat.hpp>
#include <UE4SS_SDK/Script/Niagara/ENDISkelMesh_GpuMaxInfluences.hpp>
#include <UE4SS_SDK/Script/Niagara/ENDISkelMesh_GpuUniformSamplingFormat.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraDefaultRendererMotionVectorSetting.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraGpuBufferFormat.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNiagaraEffectType;

    // Super Size: 0x38
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FSoftObjectPath DefaultEffectType{}; // 0x38
        TArray<FText> QualityLevels{}; // 0x50
        TMap<FString, FText> ComponentRendererWarningsPerClass{}; // 0x60
        TEnumAsByte<ETextureRenderTargetFormat> DefaultRenderTargetFormat{}; // 0xB0
        ENiagaraGpuBufferFormat DefaultGridFormat{}; // 0xB1
        uint8 padding_1[0x2]{}; // 0xB2
        ENiagaraDefaultRendererMotionVectorSetting DefaultRendererMotionVectorSetting{}; // 0xB4
        TEnumAsByte<ENDISkelMesh_GpuMaxInfluences::Type> NDISkelMesh_GpuMaxInfluences{}; // 0xB8
        TEnumAsByte<ENDISkelMesh_GpuUniformSamplingFormat::Type> NDISkelMesh_GpuUniformSamplingFormat{}; // 0xB9
        TEnumAsByte<ENDISkelMesh_AdjacencyTriangleIndexFormat::Type> NDISkelMesh_AdjacencyTriangleIndexFormat{}; // 0xBA
        uint8 padding_2[0x5]{}; // 0xBB
        UNiagaraEffectType* DefaultEffectTypePtr{}; // 0xC0

        // Functions.
    };


}

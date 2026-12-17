#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WorldSubsystem.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFlowWaveSystemSettings;
    class ULakeComponent;
    class UTextureRenderTarget2DArray;

    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlowWaveSubsystem : public WSDK::UWorldSubsystem
    {
    public:
        // Properties.
        TArray<ULakeComponent*> RegisteredLakes{}; // 0x30
        UTextureRenderTarget2DArray* RenderTargetResourcesWaveDisps{}; // 0x40
        UTextureRenderTarget2DArray* RenderTargetResourceWaveFoam{}; // 0x48
        uint8 padding_1[0x8]{}; // 0x50
        UFlowWaveSystemSettings* Settings{}; // 0x58
        uint8 padding_2[0x10]{}; // 0x60

        // Functions.
    };


}

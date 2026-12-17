#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class URuntimeVirtualTexture;
    class UVirtualTextureBuilder;

    // Super Size: 0x220
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    class RC_UE4SS_SDK_API URuntimeVirtualTextureComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        TSoftObjectPtr<AActor> BoundsAlignActor{}; // 0x218
        bool bSetBoundsButton{}; // 0x240
        bool bSnapBoundsToLandscape{}; // 0x241
        uint8 padding_1[0x6]{}; // 0x242
        URuntimeVirtualTexture* VirtualTexture{}; // 0x248
        bool bEnableScalability{}; // 0x250
        uint8 padding_2[0x3]{}; // 0x251
        uint32 ScalabilityGroup{}; // 0x254
        bool bHidePrimitives{}; // 0x258
        uint8 padding_3[0x7]{}; // 0x259
        UVirtualTextureBuilder* StreamingTexture{}; // 0x260
        UVirtualTextureBuilder* StreamingTextureWinter{}; // 0x268
        UVirtualTextureBuilder* StreamingTextureSummer{}; // 0x270
        UVirtualTextureBuilder* StreamingTextureFall{}; // 0x278
        int32 StreamLowMips{}; // 0x280
        bool bBuildStreamingMipsButton{}; // 0x284
        bool bEnableCompressCrunch{}; // 0x285
        bool bUseStreamingLowMipsInEditor{}; // 0x286
        bool bBuildDebugStreamingMips{}; // 0x287
        uint8 padding_4[0x28]{}; // 0x288

        // Functions.
        void Invalidate(FBoxSphereBounds& WorldBounds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RuntimeVirtualTextureComponent:Invalidate", 28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldBounds, FBoxSphereBounds, 0x0)
        }
    };


}

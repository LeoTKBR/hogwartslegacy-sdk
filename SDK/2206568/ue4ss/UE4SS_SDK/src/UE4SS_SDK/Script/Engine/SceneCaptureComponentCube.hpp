#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCaptureComponent.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;
    class UTextureRenderTargetCube;

    // Super Size: 0x2E0
    // Size: 0x310 (unaligned: 0x308, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) USceneCaptureComponentCube : public WSDK::USceneCaptureComponent
    {
    public:
        // Properties.
        UTextureRenderTargetCube* TextureTarget{}; // 0x2D8
        bool bCaptureRotation{}; // 0x2E0
        uint8 padding_1[0x7]{}; // 0x2E1
        UTextureRenderTargetCube* TextureTargetLeft{}; // 0x2E8
        UTextureRenderTargetCube* TextureTargetRight{}; // 0x2F0
        UTextureRenderTarget2D* TextureTargetODS{}; // 0x2F8
        float IPD{}; // 0x300
        uint8 padding_2[0x4]{}; // 0x304

        // Functions.
        void CaptureScene()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponentCube:CaptureScene", 0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}

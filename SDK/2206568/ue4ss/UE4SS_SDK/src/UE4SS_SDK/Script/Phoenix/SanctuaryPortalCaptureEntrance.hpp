#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ASanctuaryPortalCaptureExit;
    class UMaterialInstanceDynamic;
    class UTextureCube;
    class UTextureRenderTargetCube;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryPortalCaptureEntrance : public WSDK::AActor
    {
    public:
        // Properties.
        FName EntranceZone{}; // 0x248
        UTextureRenderTargetCube* RenderTarget{}; // 0x250
        UTextureCube* PreRenderedTexture{}; // 0x258
        ASanctuaryPortalCaptureExit* Exit{}; // 0x260
        bool bReCaptureAtRuntime{}; // 0x268
        bool bHasRuntimeCapture{}; // 0x269
        uint8 padding_1[0x6]{}; // 0x26A

        // Functions.
        void RuntimeReCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryPortalCaptureEntrance:RuntimeReCapture", 0)
            UE_CALL_FUNCTION()
        }
        void Capture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryPortalCaptureEntrance:Capture", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyMaterialParameters(UMaterialInstanceDynamic* InMaterialInstanceDynamic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryPortalCaptureEntrance:ApplyMaterialParameters", 8)
            UE_COPY_PROPERTY_CUSTOM(InMaterialInstanceDynamic, UMaterialInstanceDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

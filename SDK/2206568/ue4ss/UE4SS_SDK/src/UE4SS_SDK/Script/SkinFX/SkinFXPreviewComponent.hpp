#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API USkinFXPreviewComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218

        // Functions.
        void ResetEnvelope()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXPreviewComponent:ResetEnvelope", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXPreviewComponent:ResetAll", 0)
            UE_CALL_FUNCTION()
        }
        void ConstructPreview()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXPreviewComponent:ConstructPreview", 0)
            UE_CALL_FUNCTION()
        }
    };


}

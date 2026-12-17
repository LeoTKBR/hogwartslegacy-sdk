#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCapture.hpp>

namespace WSDK
{
    class UPlanarReflectionComponent;

    // Super Size: 0x258
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API APlanarReflection : public WSDK::ASceneCapture
    {
    public:
        // Properties.
        UPlanarReflectionComponent* PlanarReflectionComponent{}; // 0x258
        bool bShowPreviewPlane{}; // 0x260
        uint8 padding_1[0x7]{}; // 0x261

        // Functions.
        void OnInterpToggle(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlanarReflection:OnInterpToggle", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}

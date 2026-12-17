#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x228, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UBlendDomainVisibilityComponentBase : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float Threshold{}; // 0x218
        bool bEnabled{}; // 0x21C
        uint8 padding_1[0x3]{}; // 0x21D
        float LastBlend{}; // 0x220
        uint8 padding_2[0x4]{}; // 0x224

        // Functions.
        void SetEnabled(bool bNewEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.BlendDomainVisibilityComponentBase:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ForceUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.BlendDomainVisibilityComponentBase:ForceUpdate", 0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}

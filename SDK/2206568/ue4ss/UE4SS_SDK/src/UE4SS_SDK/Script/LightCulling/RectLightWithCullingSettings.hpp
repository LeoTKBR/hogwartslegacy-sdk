#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/light.hpp>

namespace WSDK
{
    class URectLightComponentWithCullingSettings;

    // Super Size: 0x258
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ARectLightWithCullingSettings : public WSDK::Alight
    {
    public:
        // Properties.
        URectLightComponentWithCullingSettings* RectLightComponent{}; // 0x258

        // Functions.
        void Copy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LightCulling.RectLightWithCullingSettings:Copy", 0)
            UE_CALL_FUNCTION()
        }
    };


}

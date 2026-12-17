#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API UOrientToComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        bool bValidTarget{}; // 0x218
        uint8 padding_1[0x7]{}; // 0x219

        // Functions.
        void ForceUpdate(bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OrientToComponent:ForceUpdate", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
        }
    };


}

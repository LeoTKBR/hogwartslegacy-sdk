#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModFloatExternal.hpp>

namespace WSDK
{
    class URenderSettingsCustomBlendDomain;

    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModFloatBlendDomain : public WSDK::UGlobalLightRigModFloatExternal
    {
    public:
        // Properties.
        URenderSettingsCustomBlendDomain* BlendDomain{}; // 0x48

        // Functions.
    };


}

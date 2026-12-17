#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogTransmuter.hpp>

namespace WSDK
{
    class UGlobalLightRigModCollection;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogTransmuterGlobalLightRigModCollection : public WSDK::UExpHeightFogTransmuter
    {
    public:
        // Properties.
        UGlobalLightRigModCollection* ModCollection{}; // 0x28

        // Functions.
    };


}

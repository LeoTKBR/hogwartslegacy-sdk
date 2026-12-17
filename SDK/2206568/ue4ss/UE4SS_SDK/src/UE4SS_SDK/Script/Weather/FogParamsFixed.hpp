#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/FogParameters.hpp>
#include <UE4SS_SDK/Script/Weather/FogParams.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API UFogParamsFixed : public WSDK::UFogParams
    {
    public:
        // Properties.
        FName Name{}; // 0x28
        FFogParameters Parameters{}; // 0x30

        // Functions.
    };


}

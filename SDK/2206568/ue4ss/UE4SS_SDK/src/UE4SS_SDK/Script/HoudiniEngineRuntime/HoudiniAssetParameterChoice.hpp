#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HoudiniEngineRuntime/HoudiniAssetParameter.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoudiniAssetParameterChoice : public WSDK::UHoudiniAssetParameter
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0xA0

        // Functions.
    };


}

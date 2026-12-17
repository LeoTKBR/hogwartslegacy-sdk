#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimMetaData.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimMetaDataNPCStrafe : public WSDK::UAnimMetaData
    {
    public:
        // Properties.
        FRuntimeFloatCurve BlendInputToHipRotationCurve{}; // 0x28

        // Functions.
    };


}

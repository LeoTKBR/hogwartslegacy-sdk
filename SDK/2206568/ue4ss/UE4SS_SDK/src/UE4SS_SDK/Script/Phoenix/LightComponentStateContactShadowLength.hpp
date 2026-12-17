#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LightComponentStateFloatMap.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightComponentStateContactShadowLength : public WSDK::ULightComponentStateFloatMap
    {
    public:
        // Properties.
        float ContactShadowLength{}; // 0x28
        bool bInWorldSpace{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}

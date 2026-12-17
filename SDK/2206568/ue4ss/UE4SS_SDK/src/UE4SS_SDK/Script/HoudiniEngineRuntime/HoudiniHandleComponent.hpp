#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/HoudiniEngineRuntime/EHoudiniHandleType.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UHoudiniHandleComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0xB0]{}; // 0x218
        EHoudiniHandleType HandleType{}; // 0x2C8
        uint8 padding_2[0x7]{}; // 0x2C9

        // Functions.
    };


}

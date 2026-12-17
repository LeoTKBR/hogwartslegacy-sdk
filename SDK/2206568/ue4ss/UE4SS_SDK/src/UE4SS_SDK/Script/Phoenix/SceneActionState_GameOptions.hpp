#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_GameOptions : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        uint8 padding_1[0xC]{}; // 0x50
        float CachedTime{}; // 0x5C
        float CachedDuration{}; // 0x60
        bool bCachedEnabled{}; // 0x64
        bool bCachedInsideInterval{}; // 0x65
        uint8 padding_2[0xA]{}; // 0x66

        // Functions.
    };


}

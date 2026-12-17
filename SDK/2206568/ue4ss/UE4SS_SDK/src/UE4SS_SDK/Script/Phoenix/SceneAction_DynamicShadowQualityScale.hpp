#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_ConsoleRenderingVar.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_DynamicShadowQualityScale : public WSDK::USceneAction_ConsoleRenderingVar
    {
    public:
        // Properties.
        int32 QualityScale{}; // 0x88
        uint8 padding_1[0x4]{}; // 0x8C

        // Functions.
    };


}

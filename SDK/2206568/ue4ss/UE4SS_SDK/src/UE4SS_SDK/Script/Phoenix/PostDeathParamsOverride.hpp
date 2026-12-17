#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostDeath_Params.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API APostDeathParamsOverride : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x1]{}; // 0x248
        bool bUseCustomPreset{}; // 0x249
        uint8 padding_2[0x6]{}; // 0x24A
        FDbSingleColumnInfo Preset{}; // 0x250
        FPostDeath_Params CurrentParameters{}; // 0x2D8
        uint8 padding_3[0x10]{}; // 0x2F0

        // Functions.
    };


}

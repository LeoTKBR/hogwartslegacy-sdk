#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <UE4SS_SDK/Script/Engine/VirtualTextureBuildSettings.hpp>

namespace WSDK
{
    // Super Size: 0x1A0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UVirtualTexture2D : public WSDK::UTexture2D
    {
    public:
        // Properties.
        FVirtualTextureBuildSettings Settings{}; // 0x1A0
        bool bContinuousUpdate{}; // 0x1AC
        bool bSinglePhysicalSpace{}; // 0x1AD
        uint8 padding_1[0x2]{}; // 0x1AE

        // Functions.
    };


}

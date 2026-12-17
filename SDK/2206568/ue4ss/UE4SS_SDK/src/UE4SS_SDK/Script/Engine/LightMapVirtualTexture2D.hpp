#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x1A0
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULightMapVirtualTexture2D : public WSDK::UTexture2D
    {
    public:
        // Properties.
        TArray<int8> TypeToLayer{}; // 0x1A0
        uint8 padding_1[0x10]{}; // 0x1B0

        // Functions.
    };


}

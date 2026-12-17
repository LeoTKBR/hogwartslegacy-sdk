#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialFunctionInterface.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialFunction : public WSDK::UMaterialFunctionInterface
    {
    public:
        // Properties.
        FString Description{}; // 0x40
        uint8 bExposeToLibrary : 1{}; // 0x50 (0x1)
        uint8 bPrefixParameterNames : 1{}; // 0x50 (0x2)
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
    };


}

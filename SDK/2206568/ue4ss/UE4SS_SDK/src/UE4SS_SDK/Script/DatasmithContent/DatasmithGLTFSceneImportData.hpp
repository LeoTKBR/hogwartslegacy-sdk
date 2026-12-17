#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithSceneImportData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithGLTFSceneImportData : public WSDK::UDatasmithSceneImportData
    {
    public:
        // Properties.
        FString Generator{}; // 0x28
        float Version{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        FString Author{}; // 0x40
        FString License{}; // 0x50
        FString Source{}; // 0x60

        // Functions.
    };


}

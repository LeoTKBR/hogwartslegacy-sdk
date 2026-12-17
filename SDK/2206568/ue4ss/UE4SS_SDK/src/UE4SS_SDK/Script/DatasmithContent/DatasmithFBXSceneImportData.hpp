#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithSceneImportData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithFBXSceneImportData : public WSDK::UDatasmithSceneImportData
    {
    public:
        // Properties.
        bool bGenerateLightmapUVs{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FString TexturesDir{}; // 0x30
        uint8 IntermediateSerialization{}; // 0x40
        bool bColorizeMaterials{}; // 0x41
        uint8 padding_2[0x6]{}; // 0x42

        // Functions.
    };


}

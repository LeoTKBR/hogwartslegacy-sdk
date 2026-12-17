#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithFBXSceneImportData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithVREDSceneImportData : public WSDK::UDatasmithFBXSceneImportData
    {
    public:
        // Properties.
        bool bMergeNodes{}; // 0x48
        bool bOptimizeDuplicatedNodes{}; // 0x49
        bool bImportMats{}; // 0x4A
        uint8 padding_1[0x5]{}; // 0x4B
        FString MatsPath{}; // 0x50
        bool bImportVar{}; // 0x60
        bool bCleanVar{}; // 0x61
        uint8 padding_2[0x6]{}; // 0x62
        FString VarPath{}; // 0x68
        bool bImportLightInfo{}; // 0x78
        uint8 padding_3[0x7]{}; // 0x79
        FString LightInfoPath{}; // 0x80
        bool bImportClipInfo{}; // 0x90
        uint8 padding_4[0x7]{}; // 0x91
        FString ClipInfoPath{}; // 0x98

        // Functions.
    };


}

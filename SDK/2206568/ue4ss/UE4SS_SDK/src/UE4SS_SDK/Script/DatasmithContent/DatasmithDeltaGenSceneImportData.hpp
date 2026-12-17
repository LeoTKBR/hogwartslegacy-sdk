#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithFBXSceneImportData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithDeltaGenSceneImportData : public WSDK::UDatasmithFBXSceneImportData
    {
    public:
        // Properties.
        bool bMergeNodes{}; // 0x48
        bool bOptimizeDuplicatedNodes{}; // 0x49
        bool bRemoveInvisibleNodes{}; // 0x4A
        bool bSimplifyNodeHierarchy{}; // 0x4B
        bool bImportVar{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D
        FString VarPath{}; // 0x50
        bool bImportPos{}; // 0x60
        uint8 padding_2[0x7]{}; // 0x61
        FString PosPath{}; // 0x68
        bool bImportTml{}; // 0x78
        uint8 padding_3[0x7]{}; // 0x79
        FString TmlPath{}; // 0x80

        // Functions.
    };


}

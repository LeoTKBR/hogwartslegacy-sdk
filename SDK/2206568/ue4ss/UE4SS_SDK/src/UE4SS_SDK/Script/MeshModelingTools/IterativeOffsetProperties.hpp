#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UIterativeOffsetProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        int32 Steps{}; // 0x60
        bool bOffsetBoundaries{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        float SmoothingPerStep{}; // 0x68
        bool bReprojectSmooth{}; // 0x6C
        uint8 padding_2[0x3]{}; // 0x6D

        // Functions.
    };


}

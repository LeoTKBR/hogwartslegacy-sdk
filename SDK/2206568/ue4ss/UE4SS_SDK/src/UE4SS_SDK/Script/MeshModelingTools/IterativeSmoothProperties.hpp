#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UIterativeSmoothProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float SmoothingPerStep{}; // 0x60
        int32 Steps{}; // 0x64
        bool bSmoothBoundary{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}

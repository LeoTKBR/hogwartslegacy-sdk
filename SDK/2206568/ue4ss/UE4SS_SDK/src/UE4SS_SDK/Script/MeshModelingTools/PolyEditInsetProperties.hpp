#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UPolyEditInsetProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bReproject{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        float Softness{}; // 0x64
        bool bBoundaryOnly{}; // 0x68
        uint8 padding_2[0x3]{}; // 0x69
        float AreaScale{}; // 0x6C

        // Functions.
    };


}

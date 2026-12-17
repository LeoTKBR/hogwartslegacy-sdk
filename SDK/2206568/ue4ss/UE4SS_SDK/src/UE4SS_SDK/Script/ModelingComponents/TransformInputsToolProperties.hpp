#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransformInputsToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bShowTransformUI{}; // 0x60
        bool bSnapToWorldGrid{}; // 0x61
        uint8 padding_1[0x6]{}; // 0x62

        // Functions.
    };


}

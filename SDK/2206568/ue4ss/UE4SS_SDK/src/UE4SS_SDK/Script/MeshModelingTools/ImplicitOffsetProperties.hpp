#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UImplicitOffsetProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float Smoothness{}; // 0x60
        bool bPreserveUVs{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65

        // Functions.
    };


}

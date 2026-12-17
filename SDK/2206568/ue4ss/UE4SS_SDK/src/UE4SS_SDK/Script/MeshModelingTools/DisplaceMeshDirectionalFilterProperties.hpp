#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDisplaceMeshDirectionalFilterProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bEnableFilter{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        FVector FilterDirection{}; // 0x64
        float FilterWidth{}; // 0x70
        uint8 padding_2[0x4]{}; // 0x74

        // Functions.
    };


}

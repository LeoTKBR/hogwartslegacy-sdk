#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkWwiseTreeSelector : public WSDK::UWidget
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSelectionChanged{}; // 0x108
        FMulticastScriptDelegate OnItemDragged{}; // 0x118
        uint8 padding_1[0x40]{}; // 0x128

        // Functions.
    };


}

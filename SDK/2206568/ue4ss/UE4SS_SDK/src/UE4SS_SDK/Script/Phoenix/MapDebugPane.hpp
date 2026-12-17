#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapDebugPaneItem.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCanvasPanel;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapDebugPane
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FMapDebugPane& operator=(const FMapDebugPane& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x58]{}; // 0x0
        UCanvasPanel* CanvasPanel{}; // 0x58
        TArray<FMapDebugPaneItem> TextBlocks{}; // 0x60

        // Functions.
    };


}

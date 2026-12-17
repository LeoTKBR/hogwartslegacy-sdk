#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/EGameLogicEditorPanel.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/EGameLogicElementSize.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/EGameLogicRealmPrivacy.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameLogicRealmSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FGameLogicRealmSettings& operator=(const FGameLogicRealmSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGameLogicRealmPrivacy RealmPrivacy{}; // 0x0
        bool bLocked{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        int32 ElementPanelBitFlags{}; // 0x4
        int32 ElementPanelMinimized{}; // 0x8
        uint8 padding_2[0x4]{}; // 0xC
        TMap<EGameLogicEditorPanel, EGameLogicElementSize> ElementSize{}; // 0x10

        // Functions.
    };


}

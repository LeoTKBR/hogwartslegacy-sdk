#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UDebugPanelComponent;
    class ULineBatchComponent;
    class UOdcCanvasTextComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API AOdcDebugDrawActor : public WSDK::AActor
    {
    public:
        // Properties.
        UOdcCanvasTextComponent* CanvasTextComponent{}; // 0x248
        ULineBatchComponent* LineBatchComponent{}; // 0x250
        UDebugPanelComponent* DebugPanel{}; // 0x258
        uint8 padding_1[0x20]{}; // 0x260

        // Functions.
    };


}

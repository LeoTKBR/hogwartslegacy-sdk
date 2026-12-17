#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UBodySetup;
    class UModel;

    // Super Size: 0x480
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UBrushComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UModel* Brush{}; // 0x480
        UBodySetup* BrushBodySetup{}; // 0x488
        uint8 padding_1[0x20]{}; // 0x490

        // Functions.
    };


}

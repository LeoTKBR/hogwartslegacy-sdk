#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UMiniMapParameters : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FVector2D BottomLeft{}; // 0x30
        float Width{}; // 0x38
        float Height{}; // 0x3C

        // Functions.
    };


}

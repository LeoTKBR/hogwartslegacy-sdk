#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CurveLinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/CurveLinearColorAtlas.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCurveLinearColor;
    class UCurveLinearColorAtlas;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScalarParameterAtlasInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FScalarParameterAtlasInstanceData& operator=(const FScalarParameterAtlasInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsUsedAsAtlasPosition{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TSoftObjectPtr<UCurveLinearColor> Curve{}; // 0x8
        TSoftObjectPtr<UCurveLinearColorAtlas> Atlas{}; // 0x30

        // Functions.
    };


}

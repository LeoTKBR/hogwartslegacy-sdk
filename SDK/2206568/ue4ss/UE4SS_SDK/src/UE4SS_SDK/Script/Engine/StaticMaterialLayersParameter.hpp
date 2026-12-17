#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialLayersFunctions.hpp>
#include <UE4SS_SDK/Script/Engine/StaticParameterBase.hpp>

namespace WSDK
{
    // Super Size: 0x24
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStaticMaterialLayersParameter : public WSDK::FStaticParameterBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FStaticMaterialLayersParameter& operator=(const FStaticMaterialLayersParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4]{}; // 0x24
        FMaterialLayersFunctions Value{}; // 0x28

        // Functions.
    };


}

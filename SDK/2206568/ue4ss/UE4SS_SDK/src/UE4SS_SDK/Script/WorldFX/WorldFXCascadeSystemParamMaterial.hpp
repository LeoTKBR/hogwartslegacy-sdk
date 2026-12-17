#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x1
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXCascadeSystemParamMaterial : public WSDK::FWorldFXCascadeSystemParamBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FWorldFXCascadeSystemParamMaterial& operator=(const FWorldFXCascadeSystemParamMaterial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        UMaterialInterface* Material{}; // 0x8

        // Functions.
    };


}

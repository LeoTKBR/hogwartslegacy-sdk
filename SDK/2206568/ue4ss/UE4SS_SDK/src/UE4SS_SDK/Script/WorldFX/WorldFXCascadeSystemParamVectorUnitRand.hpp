#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXCascadeSystemParamVectorUnitRand : public WSDK::FWorldFXCascadeSystemParamBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWorldFXCascadeSystemParamVectorUnitRand& operator=(const FWorldFXCascadeSystemParamVectorUnitRand& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FVector Vector{}; // 0x8
        FVector Vector_Low{}; // 0x14

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParamBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXCascadeSystemParamScalar : public WSDK::FWorldFXCascadeSystemParamBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FWorldFXCascadeSystemParamScalar& operator=(const FWorldFXCascadeSystemParamScalar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        float Scalar{}; // 0x8

        // Functions.
    };


}

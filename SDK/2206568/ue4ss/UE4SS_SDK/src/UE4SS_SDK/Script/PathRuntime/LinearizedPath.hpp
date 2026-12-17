#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PathRuntime/LinearizedPathBorderPoint.hpp>
#include <UE4SS_SDK/Script/PathRuntime/LinearizedPathSplineAux.hpp>
#include <UE4SS_SDK/Script/PathRuntime/LinearizedSpline.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLinearizedPath : public WSDK::FLinearizedSpline
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FLinearizedPath& operator=(const FLinearizedPath& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FLinearizedPathSplineAux> PathPointAux{}; // 0x38
        TArray<FLinearizedPathBorderPoint> NegBorderPoints{}; // 0x48
        TArray<FLinearizedPathBorderPoint> PosBorderPoints{}; // 0x58

        // Functions.
    };


}

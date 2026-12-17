#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/VectorProvider.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UVector_Curve : public WSDK::UVectorProvider
    {
    public:
        // Properties.
        FRuntimeCurveVector Curve{}; // 0x28

        // Functions.
    };


}

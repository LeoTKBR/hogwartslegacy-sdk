#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsExtraColorVariable.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsExtraScalarVariable.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsExtraVectorVariable.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsExtraVariables
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnvironmentalGlobalsExtraVariables& operator=(const FEnvironmentalGlobalsExtraVariables& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FEnvironmentalGlobalsExtraScalarVariable> Scalars{}; // 0x0
        TArray<FEnvironmentalGlobalsExtraColorVariable> Colors{}; // 0x10
        TArray<FEnvironmentalGlobalsExtraVectorVariable> Vectors{}; // 0x20

        // Functions.
    };


}

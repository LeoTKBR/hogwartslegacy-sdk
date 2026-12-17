#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressions.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEnvironmentalGlobalsVar;

    // Super Size: 0x30
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsVars : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        TArray<UEnvironmentalGlobalsVar*> Vars{}; // 0x38
        FExposureExpressions GlobalExpressions{}; // 0x48

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>
#include <UE4SS_SDK/Script/OpenColorIO/OpenColorIOColorSpace.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UOpenColorIOColorTransform;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UOpenColorIOConfiguration : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FFilePath ConfigurationFile{}; // 0x28
        TArray<FOpenColorIOColorSpace> DesiredColorSpaces{}; // 0x38
        TArray<UOpenColorIOColorTransform*> ColorTransforms{}; // 0x48
        uint8 padding_1[0x28]{}; // 0x58

        // Functions.
    };


}

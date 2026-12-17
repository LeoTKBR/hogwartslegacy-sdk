#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeTagInterpolantBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeTagInterpolant : public WSDK::ULerpVolumeTagInterpolantBase
    {
    public:
        // Properties.
        FString Value{}; // 0x30
        FName CachedNameValue{}; // 0x40

        // Functions.
    };


}

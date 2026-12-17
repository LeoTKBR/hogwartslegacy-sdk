#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAssetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkInitBank : public WSDK::UAkAssetBase
    {
    public:
        // Properties.
        TArray<FString> AvailableAudioCultures{}; // 0x50
        FString defaultLanguage{}; // 0x60

        // Functions.
    };


}

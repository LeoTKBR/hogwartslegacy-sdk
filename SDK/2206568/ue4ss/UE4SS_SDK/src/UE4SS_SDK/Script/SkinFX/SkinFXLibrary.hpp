#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXEffectLibraryEntry.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXEffectTypeOverrideEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXLibrary : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FSkinFXEffectTypeOverrideEntry> TypeOverrides{}; // 0x30
        TArray<FSkinFXEffectLibraryEntry> EffectEntries{}; // 0x40

        // Functions.
    };


}

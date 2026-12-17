#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixWithParentBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class USoundfieldEffectBase;
    class USoundfieldEncodingSettingsBase;

    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundfieldSubmix : public WSDK::USoundSubmixWithParentBase
    {
    public:
        // Properties.
        FName SoundfieldEncodingFormat{}; // 0x40
        USoundfieldEncodingSettingsBase* EncodingSettings{}; // 0x48
        TArray<USoundfieldEffectBase*> SoundfieldEffectChain{}; // 0x50
        TSubclassOf<USoundfieldEncodingSettingsBase> EncodingSettingsClass{}; // 0x60

        // Functions.
    };


}

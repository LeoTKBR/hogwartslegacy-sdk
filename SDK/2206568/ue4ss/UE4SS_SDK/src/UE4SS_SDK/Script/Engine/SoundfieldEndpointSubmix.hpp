#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAudioEndpointSettingsBase;
    class USoundfieldEffectBase;
    class USoundfieldEncodingSettingsBase;
    class USoundfieldEndpointSettingsBase;

    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundfieldEndpointSubmix : public WSDK::USoundSubmixBase
    {
    public:
        // Properties.
        FName SoundfieldEndpointType{}; // 0x38
        TSubclassOf<UAudioEndpointSettingsBase> EndpointSettingsClass{}; // 0x40
        USoundfieldEndpointSettingsBase* EndpointSettings{}; // 0x48
        TSubclassOf<USoundfieldEncodingSettingsBase> EncodingSettingsClass{}; // 0x50
        USoundfieldEncodingSettingsBase* EncodingSettings{}; // 0x58
        TArray<USoundfieldEffectBase*> SoundfieldEffectChain{}; // 0x60

        // Functions.
    };


}

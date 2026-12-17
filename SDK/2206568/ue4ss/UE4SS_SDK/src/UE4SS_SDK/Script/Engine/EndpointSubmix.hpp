#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixBase.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAudioEndpointSettingsBase;

    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UEndpointSubmix : public WSDK::USoundSubmixBase
    {
    public:
        // Properties.
        FName EndpointType{}; // 0x38
        TSubclassOf<UAudioEndpointSettingsBase> EndpointSettingsClass{}; // 0x40
        UAudioEndpointSettingsBase* EndpointSettings{}; // 0x48

        // Functions.
    };


}

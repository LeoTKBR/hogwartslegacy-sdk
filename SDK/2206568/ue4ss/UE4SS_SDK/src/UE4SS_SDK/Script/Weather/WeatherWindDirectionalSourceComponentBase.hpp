#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindSourceComponentBase.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UWeatherWindDirectionalSourceComponentBase : public WSDK::UWindSourceComponentBase
    {
    public:
        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0x220
        float ExternalBlend{}; // 0x228
        float ForceBlendOut{}; // 0x22C
        float OrphanDeathTime{}; // 0x230
        float OrphanDeathCountdown{}; // 0x234
        bool bMarkedAsOrphan{}; // 0x238
        uint8 padding_1[0x7]{}; // 0x239

        // Functions.
    };


}

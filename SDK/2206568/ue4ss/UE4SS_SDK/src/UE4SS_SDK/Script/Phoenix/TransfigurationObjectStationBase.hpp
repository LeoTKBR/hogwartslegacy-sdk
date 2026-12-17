#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Station.hpp>

namespace WSDK
{
    class UCognitionStimuliSourceComponent;

    // Super Size: 0x368
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationObjectStationBase : public WSDK::AStation
    {
    public:
        // Properties.
        UCognitionStimuliSourceComponent* CogSourceComponent{}; // 0x368
        uint8 padding_1[0x8]{}; // 0x370

        // Functions.
    };


}

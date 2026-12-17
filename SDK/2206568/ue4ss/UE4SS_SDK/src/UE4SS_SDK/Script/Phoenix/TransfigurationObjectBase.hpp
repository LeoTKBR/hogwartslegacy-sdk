#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InteractiveObjectActor.hpp>

namespace WSDK
{
    class UCognitionStimuliSourceComponent;

    // Super Size: 0x298
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationObjectBase : public WSDK::AInteractiveObjectActor
    {
    public:
        // Properties.
        UCognitionStimuliSourceComponent* CogSourceComponent{}; // 0x298
        bool bIsPreviewActor{}; // 0x2A0
        uint8 padding_1[0x7]{}; // 0x2A1

        // Functions.
    };


}

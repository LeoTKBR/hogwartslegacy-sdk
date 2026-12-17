#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class UCognitionStimuliSourceComponent;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_InteractCognition : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        UCognitionStimuliSourceComponent* OwnedCognitionComponent{}; // 0x70
        uint8 padding_1[0x28]{}; // 0x78

        // Functions.
    };


}

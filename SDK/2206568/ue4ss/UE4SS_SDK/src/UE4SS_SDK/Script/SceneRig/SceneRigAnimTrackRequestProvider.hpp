#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimRequest.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x120 (unaligned: 0x120, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneRigAnimTrackRequestProvider : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        FName LayerName{}; // 0x40
        uint8 padding_2[0x8]{}; // 0x48
        FAnimRequest AnimationRequest{}; // 0x50
        TWeakObjectPtr<UObject> AnimationObject{}; // 0xD0
        bool ConstrainedToPlacement{}; // 0xD8
        bool bUnscaleHipsBone{}; // 0xD9
        bool PlacementHandledByRequest{}; // 0xDA
        uint8 padding_3[0x5]{}; // 0xDB
        FTransform TransformInWorldSpace{}; // 0xE0
        uint8 padding_4[0x10]{}; // 0x110

        // Functions.
    };


}

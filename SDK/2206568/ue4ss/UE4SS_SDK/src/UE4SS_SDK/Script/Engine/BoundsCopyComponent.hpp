#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    class RC_UE4SS_SDK_API UBoundsCopyComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TSoftObjectPtr<AActor> BoundsSourceActor{}; // 0xD0
        bool bUseCollidingComponentsForSourceBounds{}; // 0xF8
        bool bKeepOwnBoundsScale{}; // 0xF9
        bool bUseCollidingComponentsForOwnBounds{}; // 0xFA
        uint8 padding_1[0x5]{}; // 0xFB
        FTransform PostTransform{}; // 0x100
        bool bCopyXBounds{}; // 0x130
        bool bCopyYBounds{}; // 0x131
        bool bCopyZBounds{}; // 0x132
        uint8 padding_2[0xD]{}; // 0x133

        // Functions.
    };


}

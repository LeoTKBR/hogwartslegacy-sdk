#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavGraphNode.hpp>

namespace WSDK
{
    class UNavigationGraphNodeComponent;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UNavigationGraphNodeComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FNavGraphNode Node{}; // 0x218
        UNavigationGraphNodeComponent* NextNodeComponent{}; // 0x230
        UNavigationGraphNodeComponent* PrevNodeComponent{}; // 0x238

        // Functions.
    };


}

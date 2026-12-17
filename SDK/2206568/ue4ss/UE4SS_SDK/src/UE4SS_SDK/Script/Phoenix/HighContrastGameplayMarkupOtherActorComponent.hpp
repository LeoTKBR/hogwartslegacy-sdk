#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/HighContrastGameplayMarkupActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x140
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UHighContrastGameplayMarkupOtherActorComponent : public WSDK::UHighContrastGameplayMarkupActorComponent
    {
    public:
        // Properties.
        TArray<TSoftObjectPtr<AActor>> MarkupActors{}; // 0x140

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ULocalLightComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ALightCollectionActor : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<TWeakObjectPtr<ULocalLightComponent>> Lights{}; // 0x248

        // Functions.
    };


}

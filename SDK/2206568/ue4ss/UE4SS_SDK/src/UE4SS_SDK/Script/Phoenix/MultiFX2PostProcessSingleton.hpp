#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2PostProcessComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AMultiFX2PostProcessSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<UMultiFX2PostProcessComponent*> PostProcessComponents{}; // 0x248

        // Functions.
    };


}

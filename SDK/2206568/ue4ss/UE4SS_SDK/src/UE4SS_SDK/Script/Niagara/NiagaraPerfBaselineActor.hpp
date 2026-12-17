#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UNiagaraBaselineController;
    class UTextRenderComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ANiagaraPerfBaselineActor : public WSDK::AActor
    {
    public:
        // Properties.
        UNiagaraBaselineController* Controller{}; // 0x248
        UTextRenderComponent* Label{}; // 0x250

        // Functions.
    };


}

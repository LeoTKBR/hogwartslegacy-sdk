#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarsComponentBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPostProcessingVar;

    // Super Size: 0x870
    // Size: 0x880 (unaligned: 0x880, alignment: 0x10)
    class RC_UE4SS_SDK_API UPostProcessingVarsComponent : public WSDK::UPostProcessingVarsComponentBase
    {
    public:
        // Properties.
        TArray<UPostProcessingVar*> Vars{}; // 0x870

        // Functions.
    };


}

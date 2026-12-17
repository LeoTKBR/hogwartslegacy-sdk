#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRendererMotionVectorSetting.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPlatformSet.hpp>
#include <UE4SS_SDK/Script/NiagaraCore/NiagaraMergeable.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraRendererProperties : public WSDK::UNiagaraMergeable
    {
    public:
        // Properties.
        FNiagaraPlatformSet Platforms{}; // 0x28
        int32 SortOrderHint{}; // 0x58
        ENiagaraRendererMotionVectorSetting MotionVectorSetting{}; // 0x5C
        bool bIsEnabled{}; // 0x60
        bool bMotionBlurEnabled{}; // 0x61
        uint8 padding_1[0x16]{}; // 0x62

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraOutlinerSystemData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraOutlinerTimingData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraOutlinerWorldData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FNiagaraOutlinerWorldData& operator=(const FNiagaraOutlinerWorldData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FString, FNiagaraOutlinerSystemData> Systems{}; // 0x0
        bool bHasBegunPlay{}; // 0x50
        uint8 WorldType{}; // 0x51
        uint8 NetMode{}; // 0x52
        uint8 padding_1[0x1]{}; // 0x53
        FNiagaraOutlinerTimingData AveragePerFrameTime{}; // 0x54
        FNiagaraOutlinerTimingData MaxPerFrameTime{}; // 0x5C
        uint8 padding_2[0x4]{}; // 0x64

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraOutlinerWorldData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraOutlinerData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FNiagaraOutlinerData& operator=(const FNiagaraOutlinerData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FString, FNiagaraOutlinerWorldData> WorldData{}; // 0x0

        // Functions.
    };


}

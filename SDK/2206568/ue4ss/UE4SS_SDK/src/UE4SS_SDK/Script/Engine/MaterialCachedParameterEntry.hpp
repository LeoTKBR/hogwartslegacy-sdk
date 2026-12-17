#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialParameterInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialCachedParameterEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMaterialCachedParameterEntry& operator=(const FMaterialCachedParameterEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<uint64> NameHashes{}; // 0x0
        TArray<FMaterialParameterInfo> ParameterInfos{}; // 0x10
        TArray<FGuid> ExpressionGuids{}; // 0x20

        // Functions.
    };


}

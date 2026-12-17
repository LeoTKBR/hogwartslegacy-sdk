#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPreviewAssetTypeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPreviewAssetTypeData& operator=(const FPreviewAssetTypeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FScriptDelegate ActivateDelegate{}; // 0x0
        FScriptDelegate ResetDelegate{}; // 0x10

        // Functions.
    };


}

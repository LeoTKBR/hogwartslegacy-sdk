#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/StencilManager/EStencilRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilPrimitiveClassFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FStencilPrimitiveClassFilter& operator=(const FStencilPrimitiveClassFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TSoftClassPtr<UPrimitiveComponent>> PrimitiveClasses{}; // 0x0
        EStencilRule Rule{}; // 0x10
        bool bIncludeSubclasses{}; // 0x11
        uint8 padding_1[0x2]{}; // 0x12
        FName IgnoreTag{}; // 0x14
        uint8 padding_2[0x4]{}; // 0x1C

        // Functions.
    };


}

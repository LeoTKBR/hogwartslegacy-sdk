#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBentDirectionalLightWindowPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FBentDirectionalLightWindowPreview& operator=(const FBentDirectionalLightWindowPreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMeshComponent* PaneComponent{}; // 0x0
        TArray<UStaticMeshComponent*> DirectionComponents{}; // 0x8

        // Functions.
    };


}

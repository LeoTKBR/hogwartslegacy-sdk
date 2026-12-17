#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UDynamicSplineSet;
    class UStaticMeshComponent;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAttachmentKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FAttachmentKey& operator=(const FAttachmentKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDynamicSplineSet* ParentSplineSet{}; // 0x0
        UStaticMeshComponent* HostMesh{}; // 0x8

        // Functions.
    };


}

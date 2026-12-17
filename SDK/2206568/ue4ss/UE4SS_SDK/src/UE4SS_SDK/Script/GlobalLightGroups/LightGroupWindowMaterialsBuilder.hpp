#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMeshComponent;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightGroupWindowMaterialsBuilder
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FLightGroupWindowMaterialsBuilder& operator=(const FLightGroupWindowMaterialsBuilder& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName WindowGroupMaterialParameter{}; // 0x0
        int32 LightGroup{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        TArray<UMeshComponent*> RelevantMaterialMeshes{}; // 0x10

        // Functions.
    };


}

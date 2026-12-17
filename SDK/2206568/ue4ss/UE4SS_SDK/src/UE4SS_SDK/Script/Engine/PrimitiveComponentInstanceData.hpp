#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponentInstanceData.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0xB8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    struct RC_UE4SS_SDK_API FPrimitiveComponentInstanceData : public WSDK::FSceneComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FPrimitiveComponentInstanceData& operator=(const FPrimitiveComponentInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0xB8
        FTransform ComponentTransform{}; // 0xC0
        int32 VisibilityId{}; // 0xF0
        uint8 padding_2[0x4]{}; // 0xF4
        UPrimitiveComponent* LODParent{}; // 0xF8

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponentInstanceData.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSplineMeshInstanceData : public WSDK::FSceneComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FSplineMeshInstanceData& operator=(const FSplineMeshInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector StartPos{}; // 0xB8
        FVector EndPos{}; // 0xC4
        FVector StartTangent{}; // 0xD0
        FVector EndTangent{}; // 0xDC

        // Functions.
    };


}

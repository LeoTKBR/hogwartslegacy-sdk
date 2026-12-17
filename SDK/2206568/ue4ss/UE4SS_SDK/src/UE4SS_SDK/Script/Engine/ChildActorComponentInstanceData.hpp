#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ChildActorAttachedActorInfo.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponentInstanceData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xB8
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChildActorComponentInstanceData : public WSDK::FSceneComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FChildActorComponentInstanceData& operator=(const FChildActorComponentInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<AActor> ChildActorClass{}; // 0xB8
        FName ChildActorName{}; // 0xC0
        TArray<FChildActorAttachedActorInfo> AttachedActors{}; // 0xC8
        uint8 padding_1[0x10]{}; // 0xD8

        // Functions.
    };


}

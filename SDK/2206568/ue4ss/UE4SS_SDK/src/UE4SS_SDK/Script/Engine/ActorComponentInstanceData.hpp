#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponentDuplicatedObjectData.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentCreationMethod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActorComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FActorComponentInstanceData& operator=(const FActorComponentInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        UObject* SourceComponentTemplate{}; // 0x8
        EComponentCreationMethod SourceComponentCreationMethod{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        int32 SourceComponentTypeSerializedIndex{}; // 0x14
        TArray<uint8> SavedProperties{}; // 0x18
        FActorComponentDuplicatedObjectData UniqueTransientPackage{}; // 0x28
        TArray<FActorComponentDuplicatedObjectData> DuplicatedObjects{}; // 0x38
        TArray<UObject*> ReferencedObjects{}; // 0x48
        TArray<FName> ReferencedNames{}; // 0x58

        // Functions.
    };


}

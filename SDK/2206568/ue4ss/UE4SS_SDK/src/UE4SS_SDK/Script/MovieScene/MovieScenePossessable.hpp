#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieScenePossessable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMovieScenePossessable& operator=(const FMovieScenePossessable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> Tags{}; // 0x0
        FGuid Guid{}; // 0x10
        FString Name{}; // 0x20
        UClass* PossessedObjectClass{}; // 0x30
        FGuid ParentGuid{}; // 0x38

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpawnSelectInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FSpawnSelectInfo& operator=(const FSpawnSelectInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ObjectType{}; // 0x0
        FString ObjectToSpawn{}; // 0x10
        TArray<FString> AllowedObjectTypeList{}; // 0x20
        TArray<FString> FilteredObjectList{}; // 0x30
        uint8 padding_1[0x24]{}; // 0x40
        int32 MyIndex{}; // 0x64
        bool bIsIndexed{}; // 0x68
        bool bIsRedirected{}; // 0x69
        bool bIsExpanded{}; // 0x6A
        uint8 padding_2[0x5]{}; // 0x6B
        FString GroupName{}; // 0x70

        // Functions.
    };


}

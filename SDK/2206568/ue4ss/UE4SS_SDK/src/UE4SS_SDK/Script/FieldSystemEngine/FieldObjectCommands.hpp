#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFieldNodeBase;
    class UFieldSystemMetaData;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFieldObjectCommands
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FFieldObjectCommands& operator=(const FFieldObjectCommands& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> TargetNames{}; // 0x0
        TArray<UFieldNodeBase*> RootNodes{}; // 0x10
        TArray<UFieldSystemMetaData*> MetaDatas{}; // 0x20

        // Functions.
    };


}

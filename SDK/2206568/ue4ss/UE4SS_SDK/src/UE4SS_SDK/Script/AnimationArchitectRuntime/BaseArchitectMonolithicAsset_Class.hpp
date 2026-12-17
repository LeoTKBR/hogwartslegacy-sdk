#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectMonolithicAsset_Connection.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBaseArchitectMonolithicAsset_Class
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FBaseArchitectMonolithicAsset_Class& operator=(const FBaseArchitectMonolithicAsset_Class& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> Categories{}; // 0x0
        TArray<FBaseArchitectMonolithicAsset_Connection> ConnectionArray{}; // 0x10

        // Functions.
    };


}

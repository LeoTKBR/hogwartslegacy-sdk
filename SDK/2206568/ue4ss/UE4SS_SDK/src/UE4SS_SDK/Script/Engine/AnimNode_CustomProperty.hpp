#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x10
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_CustomProperty : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FAnimNode_CustomProperty& operator=(const FAnimNode_CustomProperty& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> SourcePropertyNames{}; // 0x10
        TArray<FName> DestPropertyNames{}; // 0x20
        UObject* TargetInstance{}; // 0x30
        uint8 padding_1[0x20]{}; // 0x38

        // Functions.
    };


}

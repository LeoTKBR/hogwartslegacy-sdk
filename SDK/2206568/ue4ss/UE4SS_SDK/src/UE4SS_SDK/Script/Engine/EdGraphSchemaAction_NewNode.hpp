#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EdGraphSchemaAction.hpp>

namespace WSDK
{
    class UEdGraphNode;

    // Super Size: 0x100
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEdGraphSchemaAction_NewNode : public WSDK::FEdGraphSchemaAction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FEdGraphSchemaAction_NewNode& operator=(const FEdGraphSchemaAction_NewNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UEdGraphNode* NodeTemplate{}; // 0x100

        // Functions.
    };


}

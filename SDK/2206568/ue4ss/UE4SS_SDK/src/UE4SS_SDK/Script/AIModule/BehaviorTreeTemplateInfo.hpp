#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UBTCompositeNode;
    class UBehaviorTree;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBehaviorTreeTemplateInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FBehaviorTreeTemplateInfo& operator=(const FBehaviorTreeTemplateInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UBehaviorTree* Asset{}; // 0x0
        UBTCompositeNode* Template{}; // 0x8
        uint8 padding_1[0x8]{}; // 0x10

        // Functions.
    };


}

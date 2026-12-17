#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UBehaviorTreeComponent;
    class UBlackboardComponent;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraStackActorBehaviorTreePair
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCameraStackActorBehaviorTreePair& operator=(const FCameraStackActorBehaviorTreePair& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UBehaviorTreeComponent* BTComponent{}; // 0x0
        UBlackboardComponent* BBComponent{}; // 0x8

        // Functions.
    };


}

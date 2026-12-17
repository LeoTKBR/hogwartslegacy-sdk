#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecoratorLogic.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBTCompositeNode;
    class UBTDecorator;
    class UBTTaskNode;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBTCompositeChild
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FBTCompositeChild& operator=(const FBTCompositeChild& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UBTCompositeNode* ChildComposite{}; // 0x0
        UBTTaskNode* ChildTask{}; // 0x8
        TArray<UBTDecorator*> Decorators{}; // 0x10
        TArray<FBTDecoratorLogic> DecoratorOps{}; // 0x20

        // Functions.
    };


}

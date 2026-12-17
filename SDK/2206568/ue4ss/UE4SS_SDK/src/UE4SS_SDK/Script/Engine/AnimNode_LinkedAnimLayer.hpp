#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedAnimGraph.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class IAnimLayerInterface;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_LinkedAnimLayer : public WSDK::FAnimNode_LinkedAnimGraph
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FAnimNode_LinkedAnimLayer& operator=(const FAnimNode_LinkedAnimLayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<IAnimLayerInterface> Interface{}; // 0xA0
        FName Layer{}; // 0xA8

        // Functions.
    };


}

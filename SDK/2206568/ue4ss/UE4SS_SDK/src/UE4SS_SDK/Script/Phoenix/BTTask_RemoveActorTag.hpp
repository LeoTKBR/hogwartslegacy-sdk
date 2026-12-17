#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_RemoveActorTag : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FName TagName{}; // 0x70
        bool bRemoveAll{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}

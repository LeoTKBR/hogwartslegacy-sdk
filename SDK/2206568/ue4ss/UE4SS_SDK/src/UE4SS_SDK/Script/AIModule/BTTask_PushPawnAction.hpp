#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_PawnActionBase.hpp>

namespace WSDK
{
    class UPawnAction;

    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_PushPawnAction : public WSDK::UBTTask_PawnActionBase
    {
    public:
        // Properties.
        UPawnAction* Action{}; // 0x70

        // Functions.
    };


}

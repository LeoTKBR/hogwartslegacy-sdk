#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlackboardBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x90
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_IsBBEntryOfClass : public WSDK::UBTDecorator_BlackboardBase
    {
    public:
        // Properties.
        UClass* TestClass{}; // 0x90

        // Functions.
    };


}

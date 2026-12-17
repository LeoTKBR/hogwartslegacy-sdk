#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXFilter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXFilter_IsValidClass : public WSDK::UFXFilter
    {
    public:
        // Properties.
        TArray<TSoftClassPtr<AActor>> ValidClasses{}; // 0x30
        bool bIncludeParents{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXAdjustments;
    class UFXEnd;
    class UFXFilter;
    class UFXUpdate;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Filtered : public WSDK::UMultiFX2_Base
    {
    public:
        // Properties.
        TArray<UFXFilter*> filters{}; // 0x28
        TArray<UFXAdjustments*> Adjustments{}; // 0x38
        TArray<UFXUpdate*> Updates{}; // 0x48
        TArray<UFXEnd*> Ends{}; // 0x58

        // Functions.
    };


}

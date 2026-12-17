#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEdGraphTerminalType
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FEdGraphTerminalType& operator=(const FEdGraphTerminalType& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName TerminalCategory{}; // 0x0
        FName TerminalSubCategory{}; // 0x8
        TWeakObjectPtr<UObject> TerminalSubCategoryObject{}; // 0x10
        bool bTerminalIsConst{}; // 0x18
        bool bTerminalIsWeakPointer{}; // 0x19
        bool bTerminalIsUObjectWrapper{}; // 0x1A
        uint8 padding_1[0x1]{}; // 0x1B

        // Functions.
    };


}

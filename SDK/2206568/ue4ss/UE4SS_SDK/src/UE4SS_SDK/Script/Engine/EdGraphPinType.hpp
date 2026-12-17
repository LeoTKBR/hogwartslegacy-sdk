#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EPinContainerType.hpp>
#include <UE4SS_SDK/Script/Engine/EdGraphTerminalType.hpp>
#include <UE4SS_SDK/Script/Engine/SimpleMemberReference.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEdGraphPinType
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FEdGraphPinType& operator=(const FEdGraphPinType& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PinCategory{}; // 0x0
        FName PinSubCategory{}; // 0x8
        TWeakObjectPtr<UObject> PinSubCategoryObject{}; // 0x10
        FSimpleMemberReference PinSubCategoryMemberReference{}; // 0x18
        FEdGraphTerminalType PinValueType{}; // 0x38
        EPinContainerType ContainerType{}; // 0x54
        uint8 bIsArray : 1{}; // 0x55 (0x1)
        uint8 bIsReference : 1{}; // 0x55 (0x2)
        uint8 bIsConst : 1{}; // 0x55 (0x4)
        uint8 bIsWeakPointer : 1{}; // 0x55 (0x8)
        uint8 bIsUObjectWrapper : 1{}; // 0x55 (0x10)
        uint8 padding_1[0x2]{}; // 0x56

        // Functions.
    };


}

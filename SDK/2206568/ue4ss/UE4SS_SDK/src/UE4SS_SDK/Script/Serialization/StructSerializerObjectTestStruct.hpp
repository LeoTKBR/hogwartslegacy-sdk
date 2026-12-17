#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/MetaData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMetaData;
    class UObject;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStructSerializerObjectTestStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FStructSerializerObjectTestStruct& operator=(const FStructSerializerObjectTestStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UClass* Class{}; // 0x0
        TSubclassOf<UMetaData> SubClass{}; // 0x8
        TSoftClassPtr<UMetaData> SoftClass{}; // 0x10
        UObject* Object{}; // 0x38
        TWeakObjectPtr<UMetaData> WeakObject{}; // 0x40
        TSoftObjectPtr<UMetaData> SoftObject{}; // 0x48
        FSoftClassPath ClassPath{}; // 0x70
        FSoftObjectPath ObjectPath{}; // 0x88

        // Functions.
    };


}

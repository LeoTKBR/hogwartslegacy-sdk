#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/RemoteControl/EExposedFieldType.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldPathInfo.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlEntity.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlProtocolBinding.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlField : public WSDK::FRemoteControlEntity
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x130;
        }

        FRemoteControlField& operator=(const FRemoteControlField& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EExposedFieldType FieldType{}; // 0x98
        uint8 padding_1[0x3]{}; // 0x99
        FName FieldName{}; // 0x9C
        uint8 padding_2[0x4]{}; // 0xA4
        FRCFieldPathInfo FieldPathInfo{}; // 0xA8
        TSet<FRemoteControlProtocolBinding> ProtocolBindings{}; // 0xC0
        FSoftClassPath OwnerClass{}; // 0x110
        bool bIsEditorOnly{}; // 0x128
        uint8 padding_3[0x7]{}; // 0x129

        // Functions.
    };


}

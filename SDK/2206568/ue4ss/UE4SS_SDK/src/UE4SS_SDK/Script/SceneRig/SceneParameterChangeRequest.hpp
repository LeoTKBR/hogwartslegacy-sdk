#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneParameterChangeRequestType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FSceneParameterChangeRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FSceneParameterChangeRequest& operator=(const FSceneParameterChangeRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        ESceneParameterChangeRequestType ChangeType{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FString String{}; // 0x10
        bool Bool{}; // 0x20
        uint8 padding_2[0x3]{}; // 0x21
        float Float{}; // 0x24
        UObject* Object{}; // 0x28
        int32 int{}; // 0x30
        uint8 padding_3[0xC]{}; // 0x34
        FTransform Transform{}; // 0x40

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSlotGroup.hpp>
#include <UE4SS_SDK/Script/Engine/BoneNode.hpp>
#include <UE4SS_SDK/Script/Engine/SmartNameContainer.hpp>
#include <UE4SS_SDK/Script/Engine/VirtualBone.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAssetUserData;
    class UBlendProfile;
    class USkeletalMeshSocket;

    // Super Size: 0x28
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API USkeleton : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        TArray<FBoneNode> BoneTree{}; // 0x38
        TArray<FTransform> RefLocalPoses{}; // 0x48
        uint8 padding_2[0x118]{}; // 0x58
        FGuid VirtualBoneGuid{}; // 0x170
        TArray<FVirtualBone> VirtualBones{}; // 0x180
        TArray<USkeletalMeshSocket*> Sockets{}; // 0x190
        uint8 padding_3[0x50]{}; // 0x1A0
        FSmartNameContainer SmartNames{}; // 0x1F0
        uint8 padding_4[0x30]{}; // 0x240
        TArray<UBlendProfile*> BlendProfiles{}; // 0x270
        TArray<FAnimSlotGroup> SlotGroups{}; // 0x280
        uint8 padding_5[0xF0]{}; // 0x290
        TArray<UAssetUserData*> AssetUserData{}; // 0x380

        // Functions.
    };


}

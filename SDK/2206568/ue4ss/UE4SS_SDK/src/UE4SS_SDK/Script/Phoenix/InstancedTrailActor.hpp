#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/InstancedTrailMember.hpp>
#include <UE4SS_SDK/Script/Phoenix/InstancedTrailMemberBehavior.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInstancedStaticMeshComponent;
    class UStaticMesh;

    // Super Size: 0x248
    // Size: 0x500 (unaligned: 0x500, alignment: 0x10)
    class RC_UE4SS_SDK_API AInstancedTrailActor : public WSDK::AActor
    {
    public:
        // Properties.
        int32 MaxMeshes{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x24C
        UStaticMesh* TrailMemberMesh{}; // 0x250
        float spacing{}; // 0x258
        float RandomizeSpacingPercent{}; // 0x25C
        int32 Burst{}; // 0x260
        uint8 padding_2[0xC]{}; // 0x264
        FTransform FollowOffset{}; // 0x270
        FInstancedTrailMemberBehavior MemberBehavior{}; // 0x2A0
        bool bEnabled{}; // 0x480
        uint8 padding_3[0x7]{}; // 0x481
        UInstancedStaticMeshComponent* TrailMeshes{}; // 0x488
        TArray<FInstancedTrailMember> TrailMembers{}; // 0x490
        int32 NextTrailMember{}; // 0x4A0
        uint8 padding_4[0x5C]{}; // 0x4A4

        // Functions.
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedTrailActor:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void Regenerate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InstancedTrailActor:Regenerate", 0)
            UE_CALL_FUNCTION()
        }
    };


}

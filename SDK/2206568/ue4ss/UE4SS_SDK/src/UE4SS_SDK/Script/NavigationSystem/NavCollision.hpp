#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NavCollisionBase.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavCollisionBox.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavCollisionCylinder.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UNavArea;

    // Super Size: 0x70
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavCollision : public WSDK::UNavCollisionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x70
        TArray<FNavCollisionCylinder> CylinderCollision{}; // 0x80
        TArray<FNavCollisionBox> BoxCollision{}; // 0x90
        TSubclassOf<UNavArea> AreaClass{}; // 0xA0
        uint8 bGatherConvexGeometry : 1{}; // 0xA8 (0x1)
        uint8 bCreateOnClient : 1{}; // 0xA8 (0x2)
        uint8 padding_2[0x2F]{}; // 0xA9

        // Functions.
    };


}

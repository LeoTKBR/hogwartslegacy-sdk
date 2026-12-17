#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/OrientToSlerp.hpp>
#include <UE4SS_SDK/Script/Phoenix/PointAtComponent.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UPointAtActorBaseComponent : public WSDK::UPointAtComponent
    {
    public:
        // Properties.
        FName Socket{}; // 0x220
        FVector LocalOffset{}; // 0x228
        bool bIncludeScale{}; // 0x234
        uint8 padding_1[0x3]{}; // 0x235
        FOrientToSlerp Smoothing{}; // 0x238
        TWeakObjectPtr<USceneComponent> SocketComponentPtr{}; // 0x244
        uint8 padding_2[0x4]{}; // 0x24C

        // Functions.
    };


}

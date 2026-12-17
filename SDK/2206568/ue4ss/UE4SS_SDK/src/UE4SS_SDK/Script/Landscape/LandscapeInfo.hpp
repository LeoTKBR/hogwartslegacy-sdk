#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Landscape/Landscape.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ALandscape;
    class ALandscapeStreamingProxy;

    // Super Size: 0x28
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TLazyObjectPtr<ALandscape> LandscapeActor{}; // 0x28
        FGuid LandscapeGuid{}; // 0x44
        int32 ComponentSizeQuads{}; // 0x54
        int32 SubsectionSizeQuads{}; // 0x58
        int32 ComponentNumSubsections{}; // 0x5C
        FVector DrawScale{}; // 0x60
        uint8 padding_1[0xA4]{}; // 0x6C
        TArray<ALandscapeStreamingProxy*> Proxies{}; // 0x110
        uint8 padding_2[0xF0]{}; // 0x120

        // Functions.
    };


}

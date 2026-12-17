#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbDoubleColumnInfo.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>

namespace WSDK
{
    class UStringProvider;
    class UTransformProvider;

    // Super Size: 0x38
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_FromT3Pool : public WSDK::UActorProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        bool bUseBoundParameter{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41
        UStringProvider* ActorDbIdProvider{}; // 0x48
        FDbDoubleColumnInfo CharacterIdInfo{}; // 0x50
        FDbSingleColumnInfo CharacterLookIdInfo{}; // 0x128
        UTransformProvider* PlacementLocation{}; // 0x1B0
        bool bStartWithoutActors{}; // 0x1B8
        uint8 padding_3[0x57]{}; // 0x1B9

        // Functions.
    };


}

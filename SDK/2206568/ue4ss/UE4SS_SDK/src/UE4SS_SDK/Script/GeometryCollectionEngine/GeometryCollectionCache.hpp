#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/RecordedTransformTrack.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UGeometryCollection;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeometryCollectionCache : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FRecordedTransformTrack RecordedData{}; // 0x28
        UGeometryCollection* SupportedCollection{}; // 0x38
        FGuid CompatibleCollectionState{}; // 0x40

        // Functions.
    };


}

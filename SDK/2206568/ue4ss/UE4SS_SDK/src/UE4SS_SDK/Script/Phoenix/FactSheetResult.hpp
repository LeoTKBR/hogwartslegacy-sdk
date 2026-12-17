#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/FactInformation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFactSheetResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFactSheetResult& operator=(const FFactSheetResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName RegistryId{}; // 0x0
        FName HouseID{}; // 0x8
        FName FlavorID{}; // 0x10
        FName FactSheetType{}; // 0x18
        EKnowledgeLevel SubjectKnowledgeLevel{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21
        float SubjectKnowledgeLevelAmount{}; // 0x24
        TArray<FFactInformation> Facts{}; // 0x28

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithMeshSectionInfoTemplate.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDatasmithMeshSectionInfoMapTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FDatasmithMeshSectionInfoMapTemplate& operator=(const FDatasmithMeshSectionInfoMapTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<uint32, FDatasmithMeshSectionInfoTemplate> Map{}; // 0x0

        // Functions.
    };


}

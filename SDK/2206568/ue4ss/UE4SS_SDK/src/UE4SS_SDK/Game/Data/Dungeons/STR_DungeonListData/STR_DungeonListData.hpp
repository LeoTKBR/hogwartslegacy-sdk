#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionName.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x79, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTR_DungeonListData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FSTR_DungeonListData& operator=(const FSTR_DungeonListData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UObject> DungeonLevel_25_E2033AD342DA77976931018970CD6D6B{}; // 0x0
        FName DungeonType_32_32860A7741956D6E50F8B0974B291743{}; // 0x28
        FText DungeonExitLoadingString_35_770533B0483A10E0BF016EADC986F692{}; // 0x30
        FText DungeonSecondExitLoadingString_38_D29803124098E77AFB1DC1B2F4DCB309{}; // 0x48
        FMissionName MissionLock_44_34440BA848D5C4F6A7FD88A60954A2AD{}; // 0x60
        FString MissionStepLock_46_E0938961485608D96C8E5480DBB9B08E{}; // 0x68
        bool OpenAfterMission_45_DF4032E348372ED130F6AFB61D753C21{}; // 0x78

        // Functions.
    };


}

#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_SubsonicSpell.hpp>

namespace WSDK
{
    // Super Size: 0x538
    // Size: 0x568 (unaligned: 0x568, alignment: 0x8)
    class RC_UE4SS_SDK_API AEdurusRock : public WSDK::AMunitionType_SubsonicSpell
    {
    public:
        // Properties.
        float m_RockLaunchDelay{}; // 0x538
        float m_RockLaunchSpeed{}; // 0x53C
        float m_RockLaunchAcceleration{}; // 0x540
        float m_RockIdleSpeed{}; // 0x544
        float m_RockIdleRotationSpeed{}; // 0x548
        uint8 padding_1[0x1C]{}; // 0x54C

        // Functions.
        void SetRockLaunchDelay(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EdurusRock:SetRockLaunchDelay", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRockIdleLocation(FVector TargetLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EdurusRock:SetRockIdleLocation", 12)
            UE_COPY_VECTOR(TargetLoc, 0x0)
            UE_CALL_FUNCTION()
        }
        void LaunchRock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EdurusRock:LaunchRock", 0)
            UE_CALL_FUNCTION()
        }
    };


}

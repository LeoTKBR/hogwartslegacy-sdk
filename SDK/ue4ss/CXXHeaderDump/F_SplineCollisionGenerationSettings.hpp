#ifndef UE4SS_SDK_F_SplineCollisionGenerationSettings_HPP
#define UE4SS_SDK_F_SplineCollisionGenerationSettings_HPP

struct FF_SplineCollisionGenerationSettings
{
    float CheckIntervalDistance_24_4106B6F4424E5DAEF734FCAFD304BAA2;                  // 0x0000 (size: 0x4)
    float MaxAngleDelta_25_D8AE322D4EF5452DF5C872A53E82711C;                          // 0x0004 (size: 0x4)
    float WallWidth_26_D219267E409761BF29AEA7A5790371B1;                              // 0x0008 (size: 0x4)
    float WallHeight_27_37A10F9C4078806375385188A4B93A20;                             // 0x000C (size: 0x4)
    bool SplineLoops_28_55DF36D54283610345F2FA8E12AB02FE;                             // 0x0010 (size: 0x1)
    bool WallHiddenInGame_29_2E2FC02A4CEB6861BCD66D8A6D58D918;                        // 0x0011 (size: 0x1)
    FLinearColor WallColor_30_A7F1437B4BD79AE0114E808B5CB03629;                       // 0x0014 (size: 0x10)
    class UPhysicalMaterial* PhysicalMaterial_31_F26338BC47D3FF94302EC39AAF13E2DF;    // 0x0028 (size: 0x8)
    bool GenerateOverlapEvents_32_2EA8D769424B12F982B896B47514DE82;                   // 0x0030 (size: 0x1)
    bool UseCollisionProfile_33_BC4C952C4BE800D1C1BC158F2A3C249B;                     // 0x0031 (size: 0x1)
    FName CollisionProfileName_38_15BDDBBA470F493070BDA48DFD90C12A;                   // 0x0034 (size: 0x8)
    TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled_35_59D5462441EA4F553E3410B65EA7DDFD; // 0x003C (size: 0x1)
    TEnumAsByte<ECollisionChannel> ObjectType_36_CB6018094312FCBABB48F9B7126A0D0F;    // 0x003D (size: 0x1)
    TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> CollisionResponseOverrides_37_AEAF0B264365C6AC13918B8C63CF8695; // 0x0040 (size: 0x50)

}; // Size: 0x90

#endif

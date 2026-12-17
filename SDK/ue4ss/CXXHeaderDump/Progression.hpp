#ifndef UE4SS_SDK_Progression_HPP
#define UE4SS_SDK_Progression_HPP

class UPT_Progression : public UDataAsset
{
    class UPT_Tree* m_tree;                                                           // 0x0030 (size: 0x8)
    class UDataTable* m_baseValues;                                                   // 0x0038 (size: 0x8)
    class UDataTable* m_upgrades;                                                     // 0x0040 (size: 0x8)

}; // Size: 0x48

class UPT_Tree : public UDataAsset
{
    FName m_upgradeName;                                                              // 0x0030 (size: 0x8)
    TArray<UPT_Tree*> m_children;                                                     // 0x0038 (size: 0x10)

}; // Size: 0x48

class UProgressionComponent : public UActorComponent
{
    class UPT_Progression* m_progression;                                             // 0x00D0 (size: 0x8)

}; // Size: 0x128

#endif

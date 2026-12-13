// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadLootWeapon (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x1554c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadLootWeapon
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               void *method)

{
  int unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1654ca;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(WeaponConfig **)((int)register0x00000054 + -0x18) = weaponConf;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    unaff_r4 = (int)reader << 3;
  } while( true );
}

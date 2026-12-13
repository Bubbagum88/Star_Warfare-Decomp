// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadUpgradeConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, System_String_o* uType, const MethodInfo* method);
// RVA 0x154f1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadUpgradeConf
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               System_String *uType,void *method)

{
  int unaff_r6;
  
  *(char *)((int)&uType[1].monitor + 3) = (char)weaponConf;
  *(char *)(unaff_r6 + -0x1ed000ce) = (char)weaponConf;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

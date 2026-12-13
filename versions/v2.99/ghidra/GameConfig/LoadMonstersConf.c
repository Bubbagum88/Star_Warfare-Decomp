// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadMonstersConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x1545d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadMonstersConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(GameConfig **)(unaff_r6 + 0xc) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

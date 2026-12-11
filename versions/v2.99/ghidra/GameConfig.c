// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameConfig___ctor (GameConfig_o* __this, const MethodInfo* method);
// RVA 0x14df34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::_ctor(GameConfig *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  System_Collections_Hashtable *pSVar2;
  
  if (cRam00e62ff6 == '\0') {
    func_0x00b9583c(0x12c7);
    method = (void *)0x1;
    cRam00e62ff6 = '\x01';
  }
  pSVar1 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(pSVar1,(void *)0x0);
  __this->avatarConfTable = pSVar1;
  pSVar2 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar2,(void *)0x0);
  __this->monsterConfTable = pSVar2;
  pSVar1 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar1,(void *)0x0);
  __this->weaponConfTable = pSVar1;
  pSVar2 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar2,(void *)0x0);
  __this->equipConfTable = pSVar2;
  return;
}



// void GameConfig__LoadFromXML (GameConfig_o* __this, System_String_o* path, const MethodInfo* method);
// RVA 0x15027c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadFromXML(GameConfig *__this,System_String *path,void *method)

{
  uint uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  uVar2 = (uint)__this >> 9;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(uint *)((int)&path->klass + uVar2) = uVar2;
  }
  *(undefined4 *)((int)method + uVar2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// MonsterConfig_o* GameConfig__GetMonsterConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x152d58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MonsterConfig * GameConfig::GetMonsterConfig(GameConfig *__this,System_String *name,void *method)

{
  *(short *)((uint)(_GetWeaponConfig >> 0x20) >> 8) = (short)(_GetWeaponConfig >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// WeaponConfig_o* GameConfig__GetWeaponConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x152e1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * GameConfig::GetWeaponConfig(GameConfig *__this,System_String *name,void *method)

{
  int unaff_r6;
  int unaff_pc;
  
  *(int *)(unaff_r6 + 0xc) = unaff_pc * -8 + -0x1a6fddf4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// AvatarConfig_o* GameConfig__GetAvatarConfig (GameConfig_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x153190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AvatarConfig * GameConfig::GetAvatarConfig(GameConfig *__this,int index,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_WeaponConfig__o* GameConfig__GetPossibleLootWeapons (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x153254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameConfig::GetPossibleLootWeapons(GameConfig *__this,int wave,void *method)

{
  int in_r3;
  
  *(uint *)(in_r3 + ((uint)__this >> 8)) = (uint)__this >> 8;
  *(undefined1 *)(in_r3 >> 1) = (char)(undefined1 *)(in_r3 >> 1);
  iRam00000000 = wave;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// WeaponConfig_o* GameConfig__GetUnLockWeapon (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x1535f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * GameConfig::GetUnLockWeapon(GameConfig *__this,int wave,void *method)

{
  int unaff_r6;
  int unaff_pc;
  
  *(int *)(unaff_r6 + 0xc) = unaff_pc * -8 + -0x1a6fddf4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_WeaponConfig__o* GameConfig__GetWeapons (GameConfig_o* __this, const MethodInfo* method);
// RVA 0x153938

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameConfig::GetWeapons(GameConfig *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameConfig__LoadGlobalConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x153ca4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadGlobalConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameConfig__LoadPlayerConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x153fc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadPlayerConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameConfig__LoadAvatarConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, AvatarConfig_o* avatarConf, const MethodInfo* method);
// RVA 0x15447c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadAvatarConf
               (GameConfig *__this,System_Xml_XmlReader *reader,AvatarConfig *avatarConf,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void GameConfig__LoadWeaponConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x1545dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadWeaponConf
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               void *method)

{
  int unaff_r6;
  
  *(GameConfig **)(unaff_r6 + 0xc) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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




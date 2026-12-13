// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadLootWeapon (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x1554c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadLootWeapon
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               void *method)

{
  bool bVar1;
  LootConfig *__this_00;
  int iVar2;
  System_String *pSVar3;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar4;
  
  if (cRam00e62ffe == '\0') {
    func_0x00b9583c(0x12d1);
    cRam00e62ffe = '\x01';
  }
  __this_00 = (LootConfig *)func_0x00bcd2dc(_DAT_00e65440);
  LootConfig::_ctor(__this_00,(void *)0x0);
  if (reader == (System_Xml_XmlReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)reader->klass + 0x104))
                    (reader,*(undefined4 *)((int)reader->klass + 0x108));
  if (iVar2 == 1) {
    while( true ) {
      if (reader == (System_Xml_XmlReader *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)((int)reader->klass + 0x1d4))
                        (reader,*(undefined4 *)((int)reader->klass + 0x1d8));
      if (iVar2 == 0) break;
      pSVar3 = (System_String *)
               (**(code **)((int)reader->klass + 0x134))
                         (reader,*(undefined4 *)((int)reader->klass + 0x138));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71334,(void *)0x0);
      pvVar4 = reader->klass;
      if (bVar1) {
        pSVar3 = (System_String *)
                 (**(code **)((int)pvVar4 + 0x174))(reader,*(undefined4 *)((int)pvVar4 + 0x178));
        iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
        if (__this_00 == (LootConfig *)0x0) {
          func_0x00bbf674();
        }
        __this_00->giveAtWave = iVar2;
      }
      else {
        pSVar3 = (System_String *)
                 (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71338,(void *)0x0);
        pvVar4 = reader->klass;
        if (bVar1) {
          pSVar3 = (System_String *)
                   (**(code **)((int)pvVar4 + 0x174))(reader,*(undefined4 *)((int)pvVar4 + 0x178));
          iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
          if (__this_00 == (LootConfig *)0x0) {
            func_0x00bbf674();
          }
          __this_00->fromWave = iVar2;
        }
        else {
          pSVar3 = (System_String *)
                   (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138));
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e7133c,(void *)0x0);
          pvVar4 = reader->klass;
          if (bVar1) {
            pSVar3 = (System_String *)
                     (**(code **)((int)pvVar4 + 0x174))(reader,*(undefined4 *)((int)pvVar4 + 0x178))
            ;
            iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
            if (__this_00 == (LootConfig *)0x0) {
              func_0x00bbf674();
            }
            __this_00->toWave = iVar2;
          }
          else {
            pSVar3 = (System_String *)
                     (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138))
            ;
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71340,(void *)0x0);
            pvVar4 = reader->klass;
            if (bVar1) {
              pSVar3 = (System_String *)
                       (**(code **)((int)pvVar4 + 0x174))
                                 (reader,*(undefined4 *)((int)pvVar4 + 0x178));
              System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
              if (__this_00 == (LootConfig *)0x0) {
                func_0x00bbf674();
              }
              __this_00->rate = extraout_r0;
            }
            else {
              pSVar3 = (System_String *)
                       (**(code **)((int)pvVar4 + 0x134))
                                 (reader,*(undefined4 *)((int)pvVar4 + 0x138));
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71344,(void *)0x0);
              if (bVar1) {
                if (reader == (System_Xml_XmlReader *)0x0) {
                  func_0x00bbf674();
                }
                pSVar3 = (System_String *)
                         (**(code **)((int)reader->klass + 0x174))
                                   (reader,*(undefined4 *)((int)reader->klass + 0x178));
                System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
                if (__this_00 == (LootConfig *)0x0) {
                  func_0x00bbf674();
                }
                __this_00->increaseRate = extraout_r0_00;
              }
            }
          }
        }
      }
    }
  }
  if (weaponConf == (WeaponConfig *)0x0) {
    func_0x00bbf674();
  }
  weaponConf->lootConf = __this_00;
  return;
}

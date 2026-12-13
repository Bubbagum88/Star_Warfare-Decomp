// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadUpgradeConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, System_String_o* uType, const MethodInfo* method);
// RVA 0x154f1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadUpgradeConf
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               System_String *uType,void *method)

{
  bool bVar1;
  UpgradeConfig *__this_00;
  int iVar2;
  System_String *pSVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  void *pvVar4;
  uint in_fpscr;
  float fVar5;
  
  if (cRam00e63003 == '\0') {
    func_0x00b9583c(0x12d3);
    cRam00e63003 = '\x01';
  }
  __this_00 = (UpgradeConfig *)func_0x00bcd2dc(_DAT_00e65444);
  UpgradeConfig::_ctor(__this_00,(void *)0x0);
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
      bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e6f56c,(void *)0x0);
      pvVar4 = reader->klass;
      if (bVar1) {
        pSVar3 = (System_String *)
                 (**(code **)((int)pvVar4 + 0x174))(reader,*(undefined4 *)((int)pvVar4 + 0x178));
        System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
        if (__this_00 == (UpgradeConfig *)0x0) {
          func_0x00bbf674();
        }
        __this_00->baseData = extraout_r0;
      }
      else {
        pSVar3 = (System_String *)
                 (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71394,(void *)0x0);
        pvVar4 = reader->klass;
        if (bVar1) {
          pSVar3 = (System_String *)
                   (**(code **)((int)pvVar4 + 0x174))(reader,*(undefined4 *)((int)pvVar4 + 0x178));
          System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
          if (__this_00 == (UpgradeConfig *)0x0) {
            func_0x00bbf674();
          }
          __this_00->upFactor = extraout_r0_00;
        }
        else {
          pSVar3 = (System_String *)
                   (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138));
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71398,(void *)0x0);
          pvVar4 = reader->klass;
          if (bVar1) {
            pSVar3 = (System_String *)
                     (**(code **)((int)pvVar4 + 0x174))(reader,*(undefined4 *)((int)pvVar4 + 0x178))
            ;
            System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
            if (__this_00 == (UpgradeConfig *)0x0) {
              func_0x00bbf674();
            }
            __this_00->basePrice = extraout_r0_01;
          }
          else {
            pSVar3 = (System_String *)
                     (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138))
            ;
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71364,(void *)0x0);
            pvVar4 = reader->klass;
            if (bVar1) {
              pSVar3 = (System_String *)
                       (**(code **)((int)pvVar4 + 0x174))
                                 (reader,*(undefined4 *)((int)pvVar4 + 0x178));
              System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
              if (__this_00 == (UpgradeConfig *)0x0) {
                func_0x00bbf674();
              }
              __this_00->upPriceFactor = extraout_r0_02;
            }
            else {
              pSVar3 = (System_String *)
                       (**(code **)((int)pvVar4 + 0x134))
                                 (reader,*(undefined4 *)((int)pvVar4 + 0x138));
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e7139c,(void *)0x0);
              if (bVar1) {
                if (reader == (System_Xml_XmlReader *)0x0) {
                  func_0x00bbf674();
                }
                pSVar3 = (System_String *)
                         (**(code **)((int)reader->klass + 0x174))
                                   (reader,*(undefined4 *)((int)reader->klass + 0x178));
                iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
                if (__this_00 == (UpgradeConfig *)0x0) {
                  func_0x00bbf674();
                }
                fVar5 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
                __this_00->maxLevel = fVar5;
              }
            }
          }
        }
      }
    }
  }
  if (uType != (System_String *)0x0) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,uType,_DAT_00e71324,(void *)0x0);
    if (bVar1) {
      if (weaponConf == (WeaponConfig *)0x0) {
        func_0x00bbf674();
      }
      weaponConf->damageConf = __this_00;
    }
    else {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,uType,_DAT_00e71328,(void *)0x0);
      if (bVar1) {
        if (weaponConf == (WeaponConfig *)0x0) {
          func_0x00bbf674();
        }
        weaponConf->attackRateConf = __this_00;
      }
      else {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,uType,_DAT_00e7132c,(void *)0x0);
        if (bVar1) {
          if (weaponConf == (WeaponConfig *)0x0) {
            func_0x00bbf674();
          }
          weaponConf->accuracyConf = __this_00;
        }
      }
    }
  }
  return;
}

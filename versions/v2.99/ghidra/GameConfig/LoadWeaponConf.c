// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadWeaponConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x1545dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadWeaponConf
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               void *method)

{
  bool bVar1;
  int iVar2;
  System_String *pSVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  void *pvVar4;
  
  if (cRam00e63002 == '\0') {
    func_0x00b9583c(0x12d4);
    cRam00e63002 = '\x01';
  }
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
      bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e6c6a8,(void *)0x0);
      pvVar4 = reader->klass;
      if (bVar1) {
        pvVar4 = (void *)(**(code **)((int)pvVar4 + 0x174))
                                   (reader,*(undefined4 *)((int)pvVar4 + 0x178));
        if (weaponConf == (WeaponConfig *)0x0) {
          func_0x00bbf674();
        }
        weaponConf->name = pvVar4;
      }
      else {
        pSVar3 = (System_String *)
                 (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e6c008,(void *)0x0);
        pvVar4 = reader->klass;
        if (bVar1) {
          pSVar3 = (System_String *)
                   (**(code **)((int)pvVar4 + 0x174))(reader,*(undefined4 *)((int)pvVar4 + 0x178));
          if (pSVar3 != (System_String *)0x0) {
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e7136c,(void *)0x0);
            if (bVar1) {
              if (weaponConf == (WeaponConfig *)0x0) {
                func_0x00bbf674();
              }
              weaponConf->wType = 1;
            }
            else {
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71370,(void *)0x0);
              if (bVar1) {
                if (weaponConf == (WeaponConfig *)0x0) {
                  func_0x00bbf674();
                }
                weaponConf->wType = 2;
              }
              else {
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71374,(void *)0x0);
                if (bVar1) {
                  if (weaponConf == (WeaponConfig *)0x0) {
                    func_0x00bbf674();
                  }
                  weaponConf->wType = 3;
                }
                else {
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71378,(void *)0x0);
                  if (bVar1) {
                    if (weaponConf == (WeaponConfig *)0x0) {
                      func_0x00bbf674();
                    }
                    weaponConf->wType = 0xb;
                  }
                  else {
                    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e7137c,(void *)0x0)
                    ;
                    if (bVar1) {
                      if (weaponConf == (WeaponConfig *)0x0) {
                        func_0x00bbf674();
                      }
                      weaponConf->wType = 8;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          pSVar3 = (System_String *)
                   (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138));
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71380,(void *)0x0);
          pvVar4 = reader->klass;
          if (bVar1) {
            pSVar3 = (System_String *)
                     (**(code **)((int)pvVar4 + 0x174))(reader,*(undefined4 *)((int)pvVar4 + 0x178))
            ;
            System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
            if (weaponConf == (WeaponConfig *)0x0) {
              func_0x00bbf674();
            }
            weaponConf->moveSpeedDrag = extraout_r0;
          }
          else {
            pSVar3 = (System_String *)
                     (**(code **)((int)pvVar4 + 0x134))(reader,*(undefined4 *)((int)pvVar4 + 0x138))
            ;
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e6e4f0,(void *)0x0);
            pvVar4 = reader->klass;
            if (bVar1) {
              pSVar3 = (System_String *)
                       (**(code **)((int)pvVar4 + 0x174))
                                 (reader,*(undefined4 *)((int)pvVar4 + 0x178));
              System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
              if (weaponConf == (WeaponConfig *)0x0) {
                func_0x00bbf674();
              }
              weaponConf->range = extraout_r0_00;
            }
            else {
              pSVar3 = (System_String *)
                       (**(code **)((int)pvVar4 + 0x134))
                                 (reader,*(undefined4 *)((int)pvVar4 + 0x138));
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71348,(void *)0x0);
              pvVar4 = reader->klass;
              if (bVar1) {
                pSVar3 = (System_String *)
                         (**(code **)((int)pvVar4 + 0x174))
                                   (reader,*(undefined4 *)((int)pvVar4 + 0x178));
                iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
                if (weaponConf == (WeaponConfig *)0x0) {
                  func_0x00bbf674();
                }
                weaponConf->price = iVar2;
              }
              else {
                pSVar3 = (System_String *)
                         (**(code **)((int)pvVar4 + 0x134))
                                   (reader,*(undefined4 *)((int)pvVar4 + 0x138));
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71384,(void *)0x0);
                pvVar4 = reader->klass;
                if (bVar1) {
                  pSVar3 = (System_String *)
                           (**(code **)((int)pvVar4 + 0x174))
                                     (reader,*(undefined4 *)((int)pvVar4 + 0x178));
                  iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
                  if (weaponConf == (WeaponConfig *)0x0) {
                    func_0x00bbf674();
                  }
                  weaponConf->bulletPrice = iVar2;
                }
                else {
                  pSVar3 = (System_String *)
                           (**(code **)((int)pvVar4 + 0x134))
                                     (reader,*(undefined4 *)((int)pvVar4 + 0x138));
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71388,(void *)0x0);
                  pvVar4 = reader->klass;
                  if (bVar1) {
                    pSVar3 = (System_String *)
                             (**(code **)((int)pvVar4 + 0x174))
                                       (reader,*(undefined4 *)((int)pvVar4 + 0x178));
                    iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
                    if (weaponConf == (WeaponConfig *)0x0) {
                      func_0x00bbf674();
                    }
                    weaponConf->initBullet = iVar2;
                  }
                  else {
                    pSVar3 = (System_String *)
                             (**(code **)((int)pvVar4 + 0x134))
                                       (reader,*(undefined4 *)((int)pvVar4 + 0x138));
                    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e7138c,(void *)0x0)
                    ;
                    pvVar4 = reader->klass;
                    if (bVar1) {
                      pSVar3 = (System_String *)
                               (**(code **)((int)pvVar4 + 0x174))
                                         (reader,*(undefined4 *)((int)pvVar4 + 0x178));
                      iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
                      if (weaponConf == (WeaponConfig *)0x0) {
                        func_0x00bbf674();
                      }
                      weaponConf->bullet = iVar2;
                    }
                    else {
                      pSVar3 = (System_String *)
                               (**(code **)((int)pvVar4 + 0x134))
                                         (reader,*(undefined4 *)((int)pvVar4 + 0x138));
                      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                        func_0x00ba83b8();
                      }
                      bVar1 = System.String::op_Equality
                                        ((void *)0x0,pSVar3,_DAT_00e71390,(void *)0x0);
                      if (bVar1) {
                        if (reader == (System_Xml_XmlReader *)0x0) {
                          func_0x00bbf674();
                        }
                        pSVar3 = (System_String *)
                                 (**(code **)((int)reader->klass + 0x174))
                                           (reader,*(undefined4 *)((int)reader->klass + 0x178));
                        System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
                        if (weaponConf == (WeaponConfig *)0x0) {
                          func_0x00bbf674();
                        }
                        weaponConf->flySpeed = extraout_r0_01;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

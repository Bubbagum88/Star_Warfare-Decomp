// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__LoadConfig (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::LoadConfig(GameApp *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  GlobalConfig *__this_00;
  PlayerConfig *__this_01;
  System_String *str0;
  System_String *pSVar4;
  System_Xml_XmlReader *reader;
  UnityEngine_TextAsset *__this_02;
  AvatarConfig *__this_03;
  GameConfig *__this_04;
  GameConfig *__this_05;
  GameConfig *__this_06;
  void *pvVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  GameConfig *pGVar6;
  System_Collections_Hashtable *pSVar7;
  System_Collections_ArrayList *pSVar8;
  WeaponConfig *weaponConf;
  undefined8 uVar9;
  void *in_stack_ffffff78;
  System_IO_StringReader *pSStack_48;
  System_IO_FileStream *pSStack_44;
  
  puVar2 = (undefined *)(uint)bRam00e62fef;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x12c4);
    puVar2 = &UNK_00d02e3f;
    method = (void *)0x1;
    bRam00e62fef = 1;
  }
  uVar9 = CONCAT44(method,puVar2);
  pGVar6 = __this->gameConfig;
  if (pGVar6 == (GameConfig *)0x0) {
    uVar9 = func_0x00bbf674(puVar2,method);
  }
  pSVar7 = pGVar6->monsterConfTable;
  if (pSVar7 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  }
  iVar3 = (**(code **)((int)pSVar7->klass + 0x154))
                    (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x158));
  if (iVar3 != 0) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (((bVar1) ||
      (iVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar3 == 8)) ||
     (iVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar3 == 0xb)) {
    pGVar6 = __this->gameConfig;
    if (pGVar6 == (GameConfig *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)0x0;
  }
  else {
    pGVar6 = __this->gameConfig;
    if (pGVar6 == (GameConfig *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = _DAT_00e6c5c8;
  }
  if (cRam00e62ffd == '\0') {
    func_0x00b9583c(0x12cf);
    cRam00e62ffd = '\x01';
  }
  __this_00 = (GlobalConfig *)func_0x00bcd2dc(_DAT_00e65438);
  System.Object::_ctor(__this_00,(void *)0x0);
  pGVar6->globalConf = __this_00;
  __this_01 = (PlayerConfig *)func_0x00bcd2dc(_DAT_00e6543c);
  PlayerConfig::_ctor(__this_01,(void *)0x0);
  pGVar6->playerConf = __this_01;
  if (pSVar4 != (System_String *)0x0) {
    str0 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,str0,pSVar4,(void *)0x0);
    bVar1 = System.IO.Directory::Exists((void *)0x0,pSVar4,(void *)0x0);
    if (!bVar1) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar4,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSStack_48 = (System_IO_StringReader *)0x0;
    pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e70f5c,(void *)0x0);
    pSStack_44 = System.IO.File::Open((void *)0x0,pSVar4,3,(void *)0x0);
    reader = System.Xml.XmlReader::Create((void *)0x0,(System_IO_Stream *)pSStack_44,(void *)0x0);
    goto LAB_001604a0;
  }
  __this_02 = (UnityEngine_TextAsset *)
              UnityEngine.Resources::Load((void *)0x0,_DAT_00e70f60,(void *)0x0);
  if (__this_02 == (UnityEngine_TextAsset *)0x0) {
LAB_00160450:
    func_0x00bbf674();
    __this_02 = (UnityEngine_TextAsset *)0x0;
  }
  else if (((uint)*(byte *)((int)((UnityEngine_Object *)__this_02)->klass + 0xac) <
            (uint)*(byte *)(_DAT_00e6511c + 0xac)) ||
          (*(int *)(*(int *)((int)((UnityEngine_Object *)__this_02)->klass + 0x58) +
                    (uint)*(byte *)(_DAT_00e6511c + 0xac) * 4 + -4) != _DAT_00e6511c))
  goto LAB_00160450;
  pSStack_44 = (System_IO_FileStream *)0x0;
  pSVar4 = UnityEngine.TextAsset::get_text(__this_02,(void *)0x0);
  pSStack_48 = (System_IO_StringReader *)func_0x00bcd2dc(_DAT_00e63718);
  System.IO.StringReader::_ctor(pSStack_48,pSVar4,(void *)0x0);
  reader = System.Xml.XmlReader::Create((void *)0x0,(System_IO_TextReader *)pSStack_48,(void *)0x0);
LAB_001604a0:
  weaponConf = (WeaponConfig *)0x0;
  do {
    while( true ) {
      while( true ) {
        do {
          while( true ) {
            while( true ) {
              while( true ) {
                do {
                  if (reader == (System_Xml_XmlReader *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar3 = (**(code **)((int)reader->klass + 0x1dc))
                                    (reader,*(undefined4 *)((int)reader->klass + 0x1e0));
                  pvVar5 = reader->klass;
                  if (iVar3 == 0) {
                    (**(code **)((int)pvVar5 + 0x184))(reader,*(undefined4 *)((int)pvVar5 + 0x188));
                    if (pSStack_48 != (System_IO_StringReader *)0x0) {
                      (**(code **)((int)pSStack_48->klass + 0xdc))
                                (pSStack_48,*(undefined4 *)((int)pSStack_48->klass + 0xe0));
                    }
                    if (pSStack_44 == (System_IO_FileStream *)0x0) {
                      return;
                    }
                    /* WARNING: Could not recover jumptable at 0x00160ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)((int)pSStack_44->klass + 0x114))
                              (pSStack_44,*(undefined4 *)((int)pSStack_44->klass + 0x118));
                    return;
                  }
                  iVar3 = (**(code **)((int)pvVar5 + 0x14c))
                                    (reader,*(undefined4 *)((int)pvVar5 + 0x150));
                } while (iVar3 != 1);
                pSVar4 = (System_String *)
                         (**(code **)((int)reader->klass + 0x134))
                                   (reader,*(undefined4 *)((int)reader->klass + 0x138));
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e71314,(void *)0x0);
                if (!bVar1) break;
                GameConfig::LoadGlobalConf(pGVar6,reader,method_00);
              }
              if (reader == (System_Xml_XmlReader *)0x0) {
                func_0x00bbf674();
              }
              pSVar4 = (System_String *)
                       (**(code **)((int)reader->klass + 0x134))
                                 (reader,*(undefined4 *)((int)reader->klass + 0x138));
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e7124c,(void *)0x0);
              if (!bVar1) break;
              GameConfig::LoadPlayerConf(pGVar6,reader,method_01);
            }
            if (reader == (System_Xml_XmlReader *)0x0) {
              func_0x00bbf674();
            }
            pSVar4 = (System_String *)
                     (**(code **)((int)reader->klass + 0x134))
                               (reader,*(undefined4 *)((int)reader->klass + 0x138));
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e71318,(void *)0x0);
            if (!bVar1) break;
            __this_03 = (AvatarConfig *)func_0x00bcd2dc(_DAT_00e65430);
            AvatarConfig::_ctor(__this_03,(void *)0x0);
            GameConfig::LoadAvatarConf(__this_04,reader,__this_03,method_02);
            pSVar8 = pGVar6->avatarConfTable;
            if (pSVar8 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pSVar8->klass + 0x1a4))
                      (pSVar8,__this_03,*(undefined4 *)((int)pSVar8->klass + 0x1a8));
          }
          if (reader == (System_Xml_XmlReader *)0x0) {
            func_0x00bbf674();
          }
          pSVar4 = (System_String *)
                   (**(code **)((int)reader->klass + 0x134))
                             (reader,*(undefined4 *)((int)reader->klass + 0x138));
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e7131c,(void *)0x0);
        } while (bVar1);
        if (reader == (System_Xml_XmlReader *)0x0) {
          func_0x00bbf674();
        }
        pSVar4 = (System_String *)
                 (**(code **)((int)reader->klass + 0x134))
                           (reader,*(undefined4 *)((int)reader->klass + 0x138));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e71320,(void *)0x0);
        if (!bVar1) break;
        weaponConf = (WeaponConfig *)func_0x00bcd2dc(_DAT_00e6542c);
        WeaponConfig::_ctor(weaponConf,(void *)0x0);
        GameConfig::LoadWeaponConf(__this_05,reader,weaponConf,method_03);
        pSVar8 = pGVar6->weaponConfTable;
        if (pSVar8 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar8->klass + 0x1a4))
                  (pSVar8,weaponConf,*(undefined4 *)((int)pSVar8->klass + 0x1a8));
      }
      if (reader == (System_Xml_XmlReader *)0x0) {
        func_0x00bbf674();
      }
      pSVar4 = (System_String *)
               (**(code **)((int)reader->klass + 0x134))
                         (reader,*(undefined4 *)((int)reader->klass + 0x138));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e71324,(void *)0x0);
      if (!bVar1) break;
      __this_06 = (GameConfig *)&DAT_00e71324;
LAB_001609d0:
      GameConfig::LoadUpgradeConf(__this_06,reader,weaponConf,__this_06->klass,in_stack_ffffff78);
    }
    if (reader == (System_Xml_XmlReader *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)
             (**(code **)((int)reader->klass + 0x134))
                       (reader,*(undefined4 *)((int)reader->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e71328,(void *)0x0);
    if (bVar1) {
      __this_06 = (GameConfig *)&DAT_00e71328;
      goto LAB_001609d0;
    }
    if (reader == (System_Xml_XmlReader *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)
             (**(code **)((int)reader->klass + 0x134))
                       (reader,*(undefined4 *)((int)reader->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e7132c,(void *)0x0);
    if (bVar1) {
      __this_06 = (GameConfig *)&DAT_00e7132c;
      goto LAB_001609d0;
    }
    if (reader == (System_Xml_XmlReader *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = (System_String *)
             (**(code **)((int)reader->klass + 0x134))
                       (reader,*(undefined4 *)((int)reader->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar4,_DAT_00e71330,(void *)0x0);
    if (bVar1) {
      GameConfig::LoadLootWeapon((GameConfig *)0x1,reader,weaponConf,method_04);
    }
  } while( true );
}

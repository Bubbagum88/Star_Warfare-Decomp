// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadFromXML (GameConfig_o* __this, System_String_o* path, const MethodInfo* method);
// RVA 0x15027c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadFromXML(GameConfig *__this,System_String *path,void *method)

{
  bool bVar1;
  GlobalConfig *__this_00;
  PlayerConfig *__this_01;
  System_String *pSVar2;
  System_Xml_XmlReader *reader;
  UnityEngine_TextAsset *__this_02;
  AvatarConfig *__this_03;
  GameConfig *__this_04;
  GameConfig *__this_05;
  GameConfig *__this_06;
  int iVar3;
  void *pvVar4;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  System_Collections_ArrayList *pSVar5;
  WeaponConfig *weaponConf;
  void *in_stack_ffffff78;
  System_IO_StringReader *pSStack_48;
  System_IO_FileStream *pSStack_44;
  
  if (cRam00e62ffd == '\0') {
    func_0x00b9583c(0x12cf);
    cRam00e62ffd = '\x01';
  }
  __this_00 = (GlobalConfig *)func_0x00bcd2dc(_DAT_00e65438);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->globalConf = __this_00;
  __this_01 = (PlayerConfig *)func_0x00bcd2dc(_DAT_00e6543c);
  PlayerConfig::_ctor(__this_01,(void *)0x0);
  __this->playerConf = __this_01;
  if (path != (System_String *)0x0) {
    pSVar2 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Concat((void *)0x0,pSVar2,path,(void *)0x0);
    bVar1 = System.IO.Directory::Exists((void *)0x0,pSVar2,(void *)0x0);
    if (!bVar1) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar2,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSStack_48 = (System_IO_StringReader *)0x0;
    pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e70f5c,(void *)0x0);
    pSStack_44 = System.IO.File::Open((void *)0x0,pSVar2,3,(void *)0x0);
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
  pSVar2 = UnityEngine.TextAsset::get_text(__this_02,(void *)0x0);
  pSStack_48 = (System_IO_StringReader *)func_0x00bcd2dc(_DAT_00e63718);
  System.IO.StringReader::_ctor(pSStack_48,pSVar2,(void *)0x0);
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
                  pvVar4 = reader->klass;
                  if (iVar3 == 0) {
                    (**(code **)((int)pvVar4 + 0x184))(reader,*(undefined4 *)((int)pvVar4 + 0x188));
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
                  iVar3 = (**(code **)((int)pvVar4 + 0x14c))
                                    (reader,*(undefined4 *)((int)pvVar4 + 0x150));
                } while (iVar3 != 1);
                pSVar2 = (System_String *)
                         (**(code **)((int)reader->klass + 0x134))
                                   (reader,*(undefined4 *)((int)reader->klass + 0x138));
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e71314,(void *)0x0);
                if (!bVar1) break;
                LoadGlobalConf(__this,reader,method_00);
              }
              if (reader == (System_Xml_XmlReader *)0x0) {
                func_0x00bbf674();
              }
              pSVar2 = (System_String *)
                       (**(code **)((int)reader->klass + 0x134))
                                 (reader,*(undefined4 *)((int)reader->klass + 0x138));
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e7124c,(void *)0x0);
              if (!bVar1) break;
              LoadPlayerConf(__this,reader,method_01);
            }
            if (reader == (System_Xml_XmlReader *)0x0) {
              func_0x00bbf674();
            }
            pSVar2 = (System_String *)
                     (**(code **)((int)reader->klass + 0x134))
                               (reader,*(undefined4 *)((int)reader->klass + 0x138));
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e71318,(void *)0x0);
            if (!bVar1) break;
            __this_03 = (AvatarConfig *)func_0x00bcd2dc(_DAT_00e65430);
            AvatarConfig::_ctor(__this_03,(void *)0x0);
            LoadAvatarConf(__this_04,reader,__this_03,method_02);
            pSVar5 = __this->avatarConfTable;
            if (pSVar5 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pSVar5->klass + 0x1a4))
                      (pSVar5,__this_03,*(undefined4 *)((int)pSVar5->klass + 0x1a8));
          }
          if (reader == (System_Xml_XmlReader *)0x0) {
            func_0x00bbf674();
          }
          pSVar2 = (System_String *)
                   (**(code **)((int)reader->klass + 0x134))
                             (reader,*(undefined4 *)((int)reader->klass + 0x138));
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e7131c,(void *)0x0);
        } while (bVar1);
        if (reader == (System_Xml_XmlReader *)0x0) {
          func_0x00bbf674();
        }
        pSVar2 = (System_String *)
                 (**(code **)((int)reader->klass + 0x134))
                           (reader,*(undefined4 *)((int)reader->klass + 0x138));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e71320,(void *)0x0);
        if (!bVar1) break;
        weaponConf = (WeaponConfig *)func_0x00bcd2dc(_DAT_00e6542c);
        WeaponConfig::_ctor(weaponConf,(void *)0x0);
        LoadWeaponConf(__this_05,reader,weaponConf,method_03);
        pSVar5 = __this->weaponConfTable;
        if (pSVar5 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar5->klass + 0x1a4))
                  (pSVar5,weaponConf,*(undefined4 *)((int)pSVar5->klass + 0x1a8));
      }
      if (reader == (System_Xml_XmlReader *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = (System_String *)
               (**(code **)((int)reader->klass + 0x134))
                         (reader,*(undefined4 *)((int)reader->klass + 0x138));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e71324,(void *)0x0);
      if (!bVar1) break;
      __this_06 = (GameConfig *)&DAT_00e71324;
LAB_001609d0:
      LoadUpgradeConf(__this_06,reader,weaponConf,__this_06->klass,in_stack_ffffff78);
    }
    if (reader == (System_Xml_XmlReader *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)
             (**(code **)((int)reader->klass + 0x134))
                       (reader,*(undefined4 *)((int)reader->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e71328,(void *)0x0);
    if (bVar1) {
      __this_06 = (GameConfig *)&DAT_00e71328;
      goto LAB_001609d0;
    }
    if (reader == (System_Xml_XmlReader *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)
             (**(code **)((int)reader->klass + 0x134))
                       (reader,*(undefined4 *)((int)reader->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e7132c,(void *)0x0);
    if (bVar1) {
      __this_06 = (GameConfig *)&DAT_00e7132c;
      goto LAB_001609d0;
    }
    if (reader == (System_Xml_XmlReader *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)
             (**(code **)((int)reader->klass + 0x134))
                       (reader,*(undefined4 *)((int)reader->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e71330,(void *)0x0);
    if (bVar1) {
      LoadLootWeapon((GameConfig *)0x1,reader,weaponConf,method_04);
    }
  } while( true );
}

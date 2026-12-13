// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameConfig__LoadFromXML (GameConfig_o* __this, System_String_o* path, const MethodInfo* method);
// RVA 0x15342c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadFromXML(GameConfig *__this,System_String *path,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  bool bVar13;
  undefined4 uVar14;
  GlobalConfig *__this_00;
  PlayerConfig *__this_01;
  System_String *pSVar15;
  System_Xml_XmlReader *reader;
  UnityEngine_Object *__this_02;
  AvatarConfig *avatarConf;
  GameConfig *__this_03;
  GameConfig *__this_04;
  int iVar16;
  NetworkManager *pNVar17;
  void *method_00;
  void *method_01;
  int port;
  uint uVar18;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 *puVar19;
  undefined8 uVar20;
  void *in_stack_ffffff9c;
  WeaponConfig *pWStack_4c;
  System_IO_StringReader *pSStack_44;
  System_IO_FileStream *pSStack_40;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d7b0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x269);
    *(undefined4 *)PTR_DAT_0127deb4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x26a);
    *(undefined4 *)PTR_DAT_0127df38 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x24b);
    *(undefined4 *)PTR_DAT_0127df58 = uVar14;
    uVar14 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar14;
    uVar14 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2a2);
    *(undefined4 *)PTR_DAT_0127e05c = uVar14;
    uVar14 = func_0x00e8f1d0(0x2a3);
    *(undefined4 *)PTR_DAT_0127e060 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b0);
    *(undefined4 *)PTR_DAT_0127e094 = uVar14;
    uVar14 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b1);
    *(undefined4 *)PTR_DAT_0127e098 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b2);
    *(undefined4 *)PTR_DAT_0127e09c = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b3);
    *(undefined4 *)PTR_DAT_0127e0a0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b6);
    *(undefined4 *)PTR_DAT_0127e0ac = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b7);
    cRam0141d7b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0b0 = uVar14;
  }
  __this_00 = (GlobalConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb4);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->globalConf = __this_00;
  __this_01 = (PlayerConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df38);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this->playerConf = __this_01;
  if (path == (System_String *)0x0) {
    __this_02 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e060,(void *)0x0);
    if (__this_02 == (UnityEngine_Object *)0x0) goto LAB_00157b32;
    uVar18 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
    if (((*(byte *)((int)__this_02->klass + 0xa8) < uVar18) ||
        (*(int *)(*(int *)((int)__this_02->klass + 0x58) + uVar18 * 4 + -4) !=
         *(int *)PTR_DAT_0127c7f4)) || (__this_02 == (UnityEngine_Object *)0x0)) goto LAB_00157b32;
    pSStack_40 = (System_IO_FileStream *)0x0;
    pSVar15 = UnityEngine.TextAsset::get_text((UnityEngine_TextAsset *)__this_02,(void *)0x0);
    pSStack_44 = (System_IO_StringReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df58);
    System.IO.StringReader::_ctor(pSStack_44,pSVar15,(void *)0x0);
    reader = System.Xml.XmlReader::Create
                       ((void *)0x0,(System_IO_TextReader *)pSStack_44,(void *)0x0);
  }
  else {
    pSVar15 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar15 = System.String::Concat((void *)0x0,pSVar15,path,(void *)0x0);
    bVar13 = System.IO.Directory::Exists((void *)0x0,pSVar15,(void *)0x0);
    if (!bVar13) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar15,(void *)0x0);
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSStack_44 = (System_IO_StringReader *)0x0;
    pSVar15 = System.String::Concat
                        ((void *)0x0,pSVar15,*(System_String **)PTR_DAT_0127e05c,(void *)0x0);
    pSStack_40 = System.IO.File::Open((void *)0x0,pSVar15,3,(void *)0x0);
    reader = System.Xml.XmlReader::Create((void *)0x0,(System_IO_Stream *)pSStack_40,(void *)0x0);
  }
  puVar12 = PTR_DAT_0127e0b0;
  puVar11 = PTR_DAT_0127e0ac;
  puVar10 = PTR_DAT_0127e0a8;
  puVar9 = PTR_DAT_0127e0a4;
  puVar8 = PTR_DAT_0127e0a0;
  puVar7 = PTR_DAT_0127e09c;
  puVar6 = PTR_DAT_0127e098;
  puVar5 = PTR_DAT_0127e094;
  puVar4 = PTR_DAT_0127dfa8;
  puVar3 = PTR_DAT_0127ddec;
  puVar2 = PTR_DAT_0127cfe0;
  puVar1 = PTR_DAT_0127c380;
  if (reader != (System_Xml_XmlReader *)0x0) {
    pWStack_4c = (WeaponConfig *)0x0;
LAB_00157abc:
    while( true ) {
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                func_0x00e97d5c(&uStack_28,0x25,reader);
                iVar16 = (*(code *)*puStack_24)(uStack_28);
                if (iVar16 != 1) {
                  func_0x00e97d5c(&uStack_28,0x1a,reader);
                  (*(code *)*puStack_24)(uStack_28);
                  if (pSStack_44 != (System_IO_StringReader *)0x0) {
                    func_0x00e97d5c(&uStack_28,5);
                    (*(code *)*puStack_24)(uStack_28);
                  }
                  if (pSStack_40 != (System_IO_FileStream *)0x0) {
                    func_0x00e97d5c(&uStack_28,0xc);
                    (*(code *)*puStack_24)(uStack_28);
                  }
                  return;
                }
                func_0x00e97d5c(&uStack_28,0x13,reader);
                iVar16 = (*(code *)*puStack_24)(uStack_28);
              } while (iVar16 != 1);
              func_0x00e97d5c(&uStack_28,0x10,reader);
              pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar13 = System.String::op_Equality
                                 ((void *)0x0,pSVar15,*(System_String **)puVar5,(void *)0x0);
              if (!bVar13) break;
              LoadGlobalConf(__this,reader,method_00);
            }
            func_0x00e97d5c(&uStack_28,0x10,reader);
            pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar13 = System.String::op_Equality
                               ((void *)0x0,pSVar15,*(System_String **)puVar2,(void *)0x0);
            if (!bVar13) break;
            LoadPlayerConf(__this,reader,method_01);
          }
          func_0x00e97d5c(&uStack_28,0x10,reader);
          pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar13 = System.String::op_Equality
                             ((void *)0x0,pSVar15,*(System_String **)puVar6,(void *)0x0);
          if (!bVar13) break;
          avatarConf = (AvatarConfig *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Object::_ctor(avatarConf,(void *)0x0);
          LoadAvatarConf(__this_03,reader,avatarConf,method_02);
          if (__this->avatarConfTable == (System_Collections_ArrayList *)0x0) goto LAB_00157b32;
          func_0x00e97d5c(&uStack_28,0x1e);
          (*(code *)*puStack_24)(uStack_28,avatarConf);
        }
        func_0x00e97d5c(&uStack_28,0x10,reader);
        pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar13 = System.String::op_Equality
                           ((void *)0x0,pSVar15,*(System_String **)puVar7,(void *)0x0);
      } while (bVar13);
      func_0x00e97d5c(&uStack_28,0x10,reader);
      pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar13 = System.String::op_Equality((void *)0x0,pSVar15,*(System_String **)puVar8,(void *)0x0)
      ;
      if (!bVar13) break;
      pWStack_4c = (WeaponConfig *)func_0x00e919f4(*(undefined4 *)puVar4);
      System.Object::_ctor(pWStack_4c,(void *)0x0);
      LoadWeaponConf(__this_04,reader,pWStack_4c,method_03);
      if (__this->weaponConfTable == (System_Collections_ArrayList *)0x0) goto LAB_00157b32;
      func_0x00e97d5c(&uStack_28,0x1e);
      (*(code *)*puStack_24)(uStack_28,pWStack_4c);
    }
    func_0x00e97d5c(&uStack_28,0x10,reader);
    pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar13 = System.String::op_Equality((void *)0x0,pSVar15,*(System_String **)puVar9,(void *)0x0);
    puVar19 = (undefined4 *)puVar9;
    if (!bVar13) {
      func_0x00e97d5c(&uStack_28,0x10,reader);
      pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar13 = System.String::op_Equality
                         ((void *)0x0,pSVar15,*(System_String **)puVar10,(void *)0x0);
      puVar19 = (undefined4 *)puVar10;
      if (!bVar13) {
        func_0x00e97d5c(&uStack_28,0x10,reader);
        pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar13 = System.String::op_Equality
                           ((void *)0x0,pSVar15,*(System_String **)puVar11,(void *)0x0);
        puVar19 = (undefined4 *)puVar11;
        if (!bVar13) {
          func_0x00e97d5c(&uStack_28,0x10,reader);
          pSVar15 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar13 = System.String::op_Equality
                             ((void *)0x0,pSVar15,*(System_String **)puVar12,(void *)0x0);
          if (bVar13) {
            LoadLootWeapon((GameConfig *)0x1,reader,pWStack_4c,method_04);
          }
          goto LAB_00157abc;
        }
      }
    }
    LoadUpgradeConf((GameConfig *)0x1,reader,pWStack_4c,(System_String *)*puVar19,in_stack_ffffff9c)
    ;
    goto LAB_00157abc;
  }
LAB_00157b32:
  iVar16 = func_0x00e899f0();
  if (cRam0141d77c == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar14 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar14;
    cRam0141d77c = '\x01';
  }
  pNVar17 = (NetworkManager *)func_0x00e919f4(uVar14);
  NetworkManager::_ctor(pNVar17,(void *)0x0);
  *(NetworkManager **)(iVar16 + 0xc) = pNVar17;
  if (pNVar17 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(pNVar17,pNVar17->strIP,pNVar17->port,(void *)0x0);
    return;
  }
  uVar20 = func_0x00e899f0();
  if (cRam0141d780 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar14 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar14;
    cRam0141d780 = '\x01';
  }
  pNVar17 = (NetworkManager *)func_0x00e919f4(uVar14);
  NetworkManager::_ctor(pNVar17,(void *)0x0);
  *(NetworkManager **)((int)uVar20 + 0xc) = pNVar17;
  if (pNVar17 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork
              (pNVar17,(System_String *)((ulonglong)uVar20 >> 0x20),port,(void *)0x0);
    return;
  }
  iVar16 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar16 + 0xc) == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar16 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar16 + 0xc) = 0;
  return;
}

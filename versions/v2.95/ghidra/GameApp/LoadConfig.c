// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameApp__LoadConfig (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::LoadConfig(GameApp *__this,void *method)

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
  GameConfig *pGVar15;
  int iVar16;
  GlobalConfig *__this_00;
  PlayerConfig *__this_01;
  System_String *str0;
  System_Xml_XmlReader *reader;
  UnityEngine_Object *__this_02;
  AvatarConfig *avatarConf;
  GameConfig *__this_03;
  GameConfig *__this_04;
  NetworkManager *pNVar17;
  System_String *pSVar18;
  System_Collections_Hashtable *in_r2;
  System_Collections_Hashtable *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_00;
  void *method_01;
  void *method_02;
  int port;
  uint uVar19;
  void *method_03;
  void *method_04;
  void *method_05;
  undefined4 *puVar20;
  undefined8 uVar21;
  void *in_stack_ffffff84;
  WeaponConfig *pWStack_64;
  System_IO_StringReader *pSStack_5c;
  System_IO_FileStream *pSStack_58;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d778 == '\0') {
    uVar14 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar14;
    cRam0141d778 = '\x01';
    in_r2 = extraout_r2;
  }
  pGVar15 = __this->gameConfig;
  if (pGVar15 != (GameConfig *)0x0) {
    in_r2 = pGVar15->monsterConfTable;
  }
  if (pGVar15 != (GameConfig *)0x0 && in_r2 != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_18,0x17);
    iVar16 = (*(code *)*puStack_14)(uStack_18);
    if (iVar16 != 0) {
      return;
    }
    bVar13 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
    method_00 = extraout_r2_00;
    if (((bVar13) ||
        (iVar16 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
        method_00 = extraout_r2_01, iVar16 == 8)) ||
       (iVar16 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
       method_00 = extraout_r2_02, iVar16 == 0xb)) {
      pGVar15 = __this->gameConfig;
      if (pGVar15 != (GameConfig *)0x0) {
        pSVar18 = (System_String *)0x0;
        goto LAB_0015740c;
      }
    }
    else {
      pGVar15 = __this->gameConfig;
      if (pGVar15 != (GameConfig *)0x0) {
        pSVar18 = *(System_String **)PTR_DAT_0127c93c;
LAB_0015740c:
        GameConfig::LoadFromXML(pGVar15,pSVar18,method_00);
        return;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  pSVar18 = (System_String *)((ulonglong)uVar21 >> 0x20);
  pGVar15 = (GameConfig *)uVar21;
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
  pGVar15->globalConf = __this_00;
  __this_01 = (PlayerConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df38);
  System.Object::_ctor(__this_01,(void *)0x0);
  pGVar15->playerConf = __this_01;
  if (pSVar18 == (System_String *)0x0) {
    __this_02 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e060,(void *)0x0);
    if (__this_02 == (UnityEngine_Object *)0x0) goto LAB_00157b32;
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
    if (((*(byte *)((int)__this_02->klass + 0xa8) < uVar19) ||
        (*(int *)(*(int *)((int)__this_02->klass + 0x58) + uVar19 * 4 + -4) !=
         *(int *)PTR_DAT_0127c7f4)) || (__this_02 == (UnityEngine_Object *)0x0)) goto LAB_00157b32;
    pSStack_58 = (System_IO_FileStream *)0x0;
    pSVar18 = UnityEngine.TextAsset::get_text((UnityEngine_TextAsset *)__this_02,(void *)0x0);
    pSStack_5c = (System_IO_StringReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df58);
    System.IO.StringReader::_ctor(pSStack_5c,pSVar18,(void *)0x0);
    reader = System.Xml.XmlReader::Create
                       ((void *)0x0,(System_IO_TextReader *)pSStack_5c,(void *)0x0);
  }
  else {
    str0 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat((void *)0x0,str0,pSVar18,(void *)0x0);
    bVar13 = System.IO.Directory::Exists((void *)0x0,pSVar18,(void *)0x0);
    if (!bVar13) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar18,(void *)0x0);
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSStack_5c = (System_IO_StringReader *)0x0;
    pSVar18 = System.String::Concat
                        ((void *)0x0,pSVar18,*(System_String **)PTR_DAT_0127e05c,(void *)0x0);
    pSStack_58 = System.IO.File::Open((void *)0x0,pSVar18,3,(void *)0x0);
    reader = System.Xml.XmlReader::Create((void *)0x0,(System_IO_Stream *)pSStack_58,(void *)0x0);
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
    pWStack_64 = (WeaponConfig *)0x0;
LAB_00157abc:
    while( true ) {
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                func_0x00e97d5c(&uStack_40,0x25,reader);
                iVar16 = (*(code *)*puStack_3c)(uStack_40);
                if (iVar16 != 1) {
                  func_0x00e97d5c(&uStack_40,0x1a,reader);
                  (*(code *)*puStack_3c)(uStack_40);
                  if (pSStack_5c != (System_IO_StringReader *)0x0) {
                    func_0x00e97d5c(&uStack_40,5);
                    (*(code *)*puStack_3c)(uStack_40);
                  }
                  if (pSStack_58 != (System_IO_FileStream *)0x0) {
                    func_0x00e97d5c(&uStack_40,0xc);
                    (*(code *)*puStack_3c)(uStack_40);
                  }
                  return;
                }
                func_0x00e97d5c(&uStack_40,0x13,reader);
                iVar16 = (*(code *)*puStack_3c)(uStack_40);
              } while (iVar16 != 1);
              func_0x00e97d5c(&uStack_40,0x10,reader);
              pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar13 = System.String::op_Equality
                                 ((void *)0x0,pSVar18,*(System_String **)puVar5,(void *)0x0);
              if (!bVar13) break;
              GameConfig::LoadGlobalConf(pGVar15,reader,method_01);
            }
            func_0x00e97d5c(&uStack_40,0x10,reader);
            pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar13 = System.String::op_Equality
                               ((void *)0x0,pSVar18,*(System_String **)puVar2,(void *)0x0);
            if (!bVar13) break;
            GameConfig::LoadPlayerConf(pGVar15,reader,method_02);
          }
          func_0x00e97d5c(&uStack_40,0x10,reader);
          pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar13 = System.String::op_Equality
                             ((void *)0x0,pSVar18,*(System_String **)puVar6,(void *)0x0);
          if (!bVar13) break;
          avatarConf = (AvatarConfig *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Object::_ctor(avatarConf,(void *)0x0);
          GameConfig::LoadAvatarConf(__this_03,reader,avatarConf,method_03);
          if (pGVar15->avatarConfTable == (System_Collections_ArrayList *)0x0) goto LAB_00157b32;
          func_0x00e97d5c(&uStack_40,0x1e);
          (*(code *)*puStack_3c)(uStack_40,avatarConf);
        }
        func_0x00e97d5c(&uStack_40,0x10,reader);
        pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar13 = System.String::op_Equality
                           ((void *)0x0,pSVar18,*(System_String **)puVar7,(void *)0x0);
      } while (bVar13);
      func_0x00e97d5c(&uStack_40,0x10,reader);
      pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar13 = System.String::op_Equality((void *)0x0,pSVar18,*(System_String **)puVar8,(void *)0x0)
      ;
      if (!bVar13) break;
      pWStack_64 = (WeaponConfig *)func_0x00e919f4(*(undefined4 *)puVar4);
      System.Object::_ctor(pWStack_64,(void *)0x0);
      GameConfig::LoadWeaponConf(__this_04,reader,pWStack_64,method_04);
      if (pGVar15->weaponConfTable == (System_Collections_ArrayList *)0x0) goto LAB_00157b32;
      func_0x00e97d5c(&uStack_40,0x1e);
      (*(code *)*puStack_3c)(uStack_40,pWStack_64);
    }
    func_0x00e97d5c(&uStack_40,0x10,reader);
    pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar13 = System.String::op_Equality((void *)0x0,pSVar18,*(System_String **)puVar9,(void *)0x0);
    puVar20 = (undefined4 *)puVar9;
    if (!bVar13) {
      func_0x00e97d5c(&uStack_40,0x10,reader);
      pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar13 = System.String::op_Equality
                         ((void *)0x0,pSVar18,*(System_String **)puVar10,(void *)0x0);
      puVar20 = (undefined4 *)puVar10;
      if (!bVar13) {
        func_0x00e97d5c(&uStack_40,0x10,reader);
        pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar13 = System.String::op_Equality
                           ((void *)0x0,pSVar18,*(System_String **)puVar11,(void *)0x0);
        puVar20 = (undefined4 *)puVar11;
        if (!bVar13) {
          func_0x00e97d5c(&uStack_40,0x10,reader);
          pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar13 = System.String::op_Equality
                             ((void *)0x0,pSVar18,*(System_String **)puVar12,(void *)0x0);
          if (bVar13) {
            GameConfig::LoadLootWeapon((GameConfig *)0x1,reader,pWStack_64,method_05);
          }
          goto LAB_00157abc;
        }
      }
    }
    GameConfig::LoadUpgradeConf
              ((GameConfig *)0x1,reader,pWStack_64,(System_String *)*puVar20,in_stack_ffffff84);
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
  uVar21 = func_0x00e899f0();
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
  *(NetworkManager **)((int)uVar21 + 0xc) = pNVar17;
  if (pNVar17 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork
              (pNVar17,(System_String *)((ulonglong)uVar21 >> 0x20),port,(void *)0x0);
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

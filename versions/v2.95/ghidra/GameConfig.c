// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameConfig___ctor (GameConfig_o* __this, const MethodInfo* method);
// RVA 0x151afc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::_ctor(GameConfig *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_Collections_ArrayList *pSVar4;
  System_Collections_Hashtable *pSVar5;
  
  if (cRam0141d794 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x139);
    method = PTR_DAT_0127d284;
    *(undefined4 *)PTR_DAT_0127d284 = uVar3;
    cRam0141d794 = '\x01';
  }
  puVar1 = PTR_DAT_0127c98c;
  pSVar4 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c,method);
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  __this->avatarConfTable = pSVar4;
  puVar2 = PTR_DAT_0127d284;
  pSVar5 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(pSVar5,(void *)0x0);
  __this->monsterConfTable = pSVar5;
  pSVar4 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  __this->weaponConfTable = pSVar4;
  pSVar5 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Hashtable::_ctor(pSVar5,(void *)0x0);
  __this->equipConfTable = pSVar5;
  return;
}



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



// MonsterConfig_o* GameConfig__GetMonsterConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x155a7c

/* WARNING: Removing unreachable block (ram,0x0015a08e) */
/* WARNING: Removing unreachable block (ram,0x0015a566) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MonsterConfig * GameConfig::GetMonsterConfig(GameConfig *__this,System_String *name,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  MonsterConfig *pMVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r1;
  MonsterConfig *pMVar10;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  MonsterConfig *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  System_String *pSVar11;
  int extraout_r3;
  int extraout_r3_00;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar16;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  int iStack_3f8;
  undefined *puStack_3f4;
  undefined *puStack_3f0;
  int iStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 ****ppppuStack_3e0;
  undefined4 uStack_3dc;
  undefined4 *puStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 *puStack_3d0;
  undefined4 *puStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  int iStack_3c0;
  undefined *puStack_3bc;
  undefined *puStack_3b8;
  int iStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 ****ppppuStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 *puStack_394;
  undefined4 uStack_390;
  undefined4 ****ppppuStack_378;
  undefined4 uStack_374;
  undefined1 auStack_370 [8];
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined4 *puStack_360;
  undefined4 uStack_35c;
  undefined4 *puStack_358;
  undefined4 uStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 *puStack_348;
  undefined4 uStack_344;
  undefined4 *puStack_340;
  MonsterConfig *pMStack_33c;
  int iStack_338;
  undefined1 auStack_334 [4];
  uint uStack_330;
  undefined *puStack_31c;
  undefined *puStack_318;
  undefined4 ****ppppuStack_314;
  undefined *puStack_310;
  undefined1 *puStack_30c;
  undefined4 ****ppppuStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [4];
  undefined4 *puStack_29c;
  int iStack_298;
  undefined4 *puStack_294;
  undefined4 uStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  int iStack_278;
  undefined1 auStack_274 [4];
  uint uStack_270;
  undefined *puStack_25c;
  undefined *puStack_258;
  undefined4 ****ppppuStack_254;
  undefined *puStack_250;
  undefined1 *puStack_24c;
  int ***pppiStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [4];
  int iStack_1dc;
  undefined4 *puStack_1d8;
  int iStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  MonsterConfig *pMStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int ***pppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ***pppiStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  System_String *pSStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  MonsterConfig *pMStack_dc;
  System_String *pSStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d798 == '\0') {
    uVar5 = func_0x00e8e7f8(0x1d4);
    *(undefined4 *)PTR_DAT_0127d804 = uVar5;
    cRam0141d798 = '\x01';
  }
  if (__this->monsterConfTable != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&iStack_1c,0x1e);
    pMVar6 = (MonsterConfig *)(*(code *)*puStack_18)(iStack_1c,name);
    if (pMVar6 == (MonsterConfig *)0x0) {
      pMVar10 = (MonsterConfig *)0x0;
    }
    else {
      uVar14 = (uint)*(byte *)(*(int *)PTR_DAT_0127d804 + 0xa8);
      pMVar10 = (MonsterConfig *)0x0;
      if ((uVar14 <= *(byte *)((int)pMVar6->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pMVar6->klass + 0x58) + uVar14 * 4 + -4) ==
          *(int *)PTR_DAT_0127d804)) {
        pMVar10 = pMVar6;
      }
    }
    return pMVar10;
  }
  uVar16 = func_0x00e899f0();
  pSStack_d8 = (System_String *)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  uStack_20 = 0x159b05;
  puStack_8c = auStack_f0;
  uVar14 = (uint)bRam0141d79c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125a324;
  puStack_90 = &UNK_00159cbf;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    bRam0141d79c = 1;
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
  }
  if (*(int *)(iVar7 + 0x18) != 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iStack_b8 == 0) {
      uStack_b0 = 7;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar14 = 8;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_c8);
      puStack_d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127dfa8;
      piStack_e4 = (int *)PTR_DAT_0127c380;
    }
    do {
      uStack_b0 = uVar14;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_b8);
      uStack_b0 = 9;
      iVar7 = (*(code *)*puStack_c4)(uStack_c8);
      if (iVar7 == 0) {
        iVar7 = 0x57;
        pMVar6 = (MonsterConfig *)0x0;
        goto LAB_00159cf6;
      }
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d0,0,*puStack_d4,iStack_b8);
      uStack_b0 = 2;
      uVar5 = (*(code *)*puStack_cc)(uStack_d0);
      uStack_b0 = 3;
      pMVar6 = (MonsterConfig *)func_0x00151728(uVar5,*puStack_e0);
      if (pMVar6 == (MonsterConfig *)0x0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        pMVar6 = extraout_r2;
      }
      pMStack_dc = pMVar6;
      pSVar11 = *(System_String **)&pMStack_dc->attackID;
      if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
        uStack_b0 = 5;
        pSStack_e8 = pSVar11;
        func_0x00e97f1c();
        pSVar11 = pSStack_e8;
      }
      uStack_b0 = 6;
      bVar4 = System.String::op_Equality((void *)0x0,pSVar11,pSStack_d8,(void *)0x0);
      uVar16 = CONCAT44(puStack_d4,&uStack_c8);
      uVar14 = 8;
    } while (!bVar4);
    iVar7 = 0x59;
    pMVar6 = pMStack_dc;
LAB_00159cf6:
    puVar1 = PTR_DAT_0127c314;
    uStack_b0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
    if ((iVar7 == 0x57) || (iVar7 != 0x59)) {
      pMVar6 = (MonsterConfig *)0x0;
    }
    __Unwind_SjLj_Unregister(auStack_b4);
    return pMVar6;
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  iStack_fc = iVar7 << 0x1f;
  uStack_f4 = 0x159d91;
  uStack_100 = 0x141d79c;
  iStack_104 = iVar7;
  ppiStack_f8 = &piStack_24;
  if (cRam0141d7a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar5;
    cRam0141d7a0 = '\x01';
  }
  if (iRam283af390 != 0) {
    func_0x00e97d5c(&uStack_10c,0x15);
    pMVar6 = (MonsterConfig *)(*(code *)*puStack_108)(uStack_10c,extraout_r1 + -1);
    if (pMVar6 == (MonsterConfig *)0x0) {
      pMVar10 = (MonsterConfig *)0x0;
    }
    else {
      uVar14 = (uint)*(byte *)(*(int *)PTR_DAT_0127ddec + 0xa8);
      pMVar10 = (MonsterConfig *)0x0;
      if ((uVar14 <= *(byte *)((int)pMVar6->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pMVar6->klass + 0x58) + uVar14 * 4 + -4) ==
          *(int *)PTR_DAT_0127ddec)) {
        pMVar10 = pMVar6;
      }
    }
    return pMVar10;
  }
  uVar16 = func_0x00e899f0();
  cVar3 = cRam0141d7a4;
  iStack_1d4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_110 = 0x159e21;
  puStack_17c = auStack_1e0;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_0125a344;
  puStack_180 = &UNK_0015a021;
  pppiStack_184 = (int ***)&pppiStack_114;
  pppiStack_114 = &ppiStack_f8;
  __Unwind_SjLj_Register(auStack_1a4);
  if (cVar3 == '\0') {
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar5;
    cRam0141d7a4 = '\x01';
  }
  uStack_1a0 = 0xffffffff;
  pMStack_1ac = (MonsterConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_1a0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pMStack_1ac,*(void **)PTR_DAT_0127def8);
  if (*(int *)((int)uVar16 + 0x18) != 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,0x2b);
    uStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b0)(uStack_1b4);
    if (iStack_1a8 == 0) {
      uStack_1a0 = 9;
      func_0x00e899f0();
    }
    else {
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127dfa8;
    }
    while( true ) {
      uStack_1a0 = 10;
      func_0x00e97d9c(&uStack_1bc,1,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 0xb;
      iVar7 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar5 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      iVar7 = func_0x00151728(uVar5,*puStack_1d8);
      if (iVar7 == 0) {
        uStack_1a0 = 4;
        iVar7 = func_0x00e899f0();
      }
      iVar8 = *(int *)(iVar7 + 0x3c);
      if (iVar8 == 0) {
        uStack_1a0 = 5;
        iVar7 = func_0x00e899f0();
        iVar8 = extraout_r3;
      }
      if ((*(int *)(iVar8 + 0xc) <= iStack_1d4) && (iStack_1d4 <= *(int *)(iVar8 + 0x10))) {
        iStack_1dc = iVar7;
        if (pMStack_1ac == (MonsterConfig *)0x0) {
          uStack_1a0 = 6;
          func_0x00e899f0();
        }
        uStack_1a0 = 7;
        func_0x00e97d5c(&uStack_1c4,0x16,pMStack_1ac);
        uStack_1a0 = 8;
        (*(code *)*puStack_1c0)(uStack_1c4,iStack_1dc);
      }
    }
    uStack_1a0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    pMVar6 = pMStack_1ac;
    __Unwind_SjLj_Unregister(auStack_1a4);
    return pMVar6;
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_1a0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1e4 = 0x15a0d9;
  puStack_24c = auStack_2a0;
  uVar14 = (uint)bRam0141d7a8;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  puStack_258 = &UNK_0125a368;
  puStack_250 = &UNK_0015a24d;
  iStack_298 = extraout_r1_00;
  ppppuStack_254 = &pppiStack_1e8;
  pppiStack_1e8 = (int ***)&pppiStack_114;
  __Unwind_SjLj_Register(auStack_274);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_270 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    bRam0141d7a8 = 1;
  }
  if (iRamff800018 == 0) {
    uStack_270 = 0xffffffff;
    func_0x00e899f0();
    uStack_270 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_270 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_2a4 = 0x15a31d;
    puStack_30c = auStack_370;
    uVar14 = (uint)bRam0141d7ac;
    puStack_31c = PTR____gxx_personality_sj0_0127c070;
    puStack_318 = &UNK_0125a384;
    puStack_310 = &UNK_0015a4fb;
    ppppuStack_314 = &ppppuStack_2a8;
    ppppuStack_2a8 = &pppiStack_1e8;
    __Unwind_SjLj_Register(auStack_334,&UNK_0015a4fb,extraout_r3_00 << 4);
    if (uVar14 == 0) {
      uVar14 = 0xffffffff;
      uStack_330 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar5;
      uStack_330 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      uStack_330 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
      uStack_330 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      uStack_330 = 0xffffffff;
      uVar5 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar5;
      bRam0141d7ac = 1;
    }
    uStack_330 = 0xffffffff;
    pMStack_33c = (MonsterConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_330 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pMStack_33c,*(void **)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2_00 * 0x10 + 0x18) != 0) {
      uStack_330 = 0xffffffff;
      func_0x00e97d5c(&uStack_344,0x2b);
      uStack_330 = 0xffffffff;
      iStack_338 = (*(code *)*puStack_340)(uStack_344);
      if (iStack_338 == 0) {
        uStack_330 = 7;
        uVar16 = func_0x00e899f0();
      }
      else {
        uVar14 = 8;
        uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_34c);
        puStack_360 = (undefined4 *)PTR_DAT_0127c754;
        puStack_364 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_330 = uVar14;
        func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_338);
        uStack_330 = 9;
        iVar7 = (*(code *)*puStack_348)(uStack_34c);
        puVar1 = PTR_DAT_0127c314;
        if (iVar7 == 0) break;
        uStack_330 = 1;
        func_0x00e97d9c(&uStack_35c,0,*puStack_360,iStack_338);
        uStack_330 = 2;
        uVar5 = (*(code *)*puStack_358)(uStack_35c);
        uStack_330 = 3;
        uStack_368 = func_0x00151728(uVar5,*puStack_364);
        if (pMStack_33c == (MonsterConfig *)0x0) {
          uStack_330 = 4;
          func_0x00e899f0();
        }
        uStack_330 = 5;
        func_0x00e97d5c(&uStack_354,0x16,pMStack_33c);
        uStack_330 = 6;
        (*(code *)*puStack_350)(uStack_354,uStack_368);
        uVar14 = 8;
        uVar16 = CONCAT44(puStack_360,&uStack_34c);
      }
      uStack_330 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_338,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar7 != 0) {
        uStack_330 = 0xffffffff;
        func_0x00e97d9c(&uStack_344,0,*(undefined4 *)puVar1);
        uStack_330 = 0xffffffff;
        (*(code *)*puStack_340)(uStack_344);
      }
      pMVar6 = pMStack_33c;
      __Unwind_SjLj_Unregister(auStack_334);
      return pMVar6;
    }
    uStack_330 = 0xffffffff;
    func_0x00e899f0();
    uStack_330 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_330 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar7 = extraout_r2_01 * 0x10;
    puVar15 = (undefined4 *)(extraout_r2_01 << 10);
    uStack_374 = 0x15a5b1;
    uVar5 = 0x141d7bc;
    uStack_390 = unaff_r8;
    ppppuStack_378 = &ppppuStack_2a8;
    if (cRam0141d7bc == '\0') {
      puVar15 = (undefined4 *)0x1;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8f1d0(0x2be);
      *(undefined4 *)PTR_DAT_0127e0cc = uVar9;
      uVar9 = func_0x00e8f1d0(0x2bf);
      *(undefined4 *)PTR_DAT_0127e0d0 = uVar9;
      uVar9 = func_0x00e8f1d0(0x2c0);
      cRam0141d7bc = '\x01';
      *(undefined4 *)PTR_DAT_0127e0d4 = uVar9;
    }
    if (extraout_r1_01 != 0) {
      func_0x00e97d5c(&uStack_398,10,extraout_r1_01);
      pMVar6 = (MonsterConfig *)(*(code *)*puStack_394)(uStack_398);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (pMVar6 == (MonsterConfig *)0x1) {
        puVar15 = &uStack_398;
        puStack_39c = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_3a0 = (undefined4 *)PTR_DAT_0127e0d4;
        while( true ) {
          func_0x00e97d5c(puVar15,0x24,extraout_r1_01);
          pMVar6 = (MonsterConfig *)(*(code *)*puStack_394)(uStack_398);
          if (pMVar6 != (MonsterConfig *)0x1) break;
          func_0x00e97d5c(puVar15,0x10,extraout_r1_01);
          pSVar11 = (System_String *)(*(code *)*puStack_394)(uStack_398);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar11,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar4) {
            iVar12 = *(int *)(iVar7 + 8);
            func_0x00e97d5c(puVar15,0x18,extraout_r1_01);
            pSVar11 = (System_String *)(*(code *)*puStack_394)(uStack_398);
            iVar8 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
            if (iVar12 == 0) {
              uVar5 = 0;
              goto LAB_0015a7e4;
            }
            *(int *)(iVar12 + 8) = iVar8;
          }
          else {
            func_0x00e97d5c(puVar15,0x10,extraout_r1_01);
            pSVar11 = (System_String *)(*(code *)*puStack_394)(uStack_398);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Equality
                              ((void *)0x0,pSVar11,(System_String *)*puStack_39c,(void *)0x0);
            if (bVar4) {
              iVar12 = *(int *)(iVar7 + 8);
              func_0x00e97d5c(puVar15,0x18,extraout_r1_01);
              pSVar11 = (System_String *)(*(code *)*puStack_394)(uStack_398);
              iVar8 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
              uVar5 = 0;
              if (iVar12 == 0) goto LAB_0015a7e4;
              *(int *)(iVar12 + 0xc) = iVar8;
            }
            else {
              func_0x00e97d5c(puVar15,0x10,extraout_r1_01);
              pSVar11 = (System_String *)(*(code *)*puStack_394)(uStack_398);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar11,(System_String *)*puStack_3a0,(void *)0x0);
              if (bVar4) {
                iVar8 = *(int *)(iVar7 + 8);
                func_0x00e97d5c(puVar15,0x18,extraout_r1_01);
                pSVar11 = (System_String *)(*(code *)*puStack_394)(uStack_398);
                System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
                uVar5 = 0;
                if (iVar8 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar8 + 0x10) = extraout_r0;
              }
            }
          }
        }
      }
      return pMVar6;
    }
LAB_0015a7e4:
    uVar16 = func_0x00e899f0();
    iVar12 = (int)((ulonglong)uVar16 >> 0x20);
    iVar8 = (int)uVar16;
    uStack_3a4 = 0x15a7e9;
    uVar9 = 0x141d7c0;
    iStack_3c0 = iVar7;
    puStack_3bc = unaff_r10;
    puStack_3b8 = unaff_r11;
    iStack_3b4 = extraout_r1_01;
    uStack_3b0 = uVar5;
    puStack_3ac = puVar15;
    ppppuStack_3a8 = &ppppuStack_378;
    if (cRam0141d7c0 == '\0') {
      puVar15 = (undefined4 *)0x1;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c1);
      *(undefined4 *)PTR_DAT_0127e0d8 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c2);
      *(undefined4 *)PTR_DAT_0127e0dc = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c3);
      *(undefined4 *)PTR_DAT_0127e0e0 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c4);
      *(undefined4 *)PTR_DAT_0127e0e4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c5);
      cRam0141d7c0 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0e8 = uVar5;
    }
    if (iVar12 != 0) {
      func_0x00e97d5c(&uStack_3c8,10,iVar12);
      pMVar6 = (MonsterConfig *)(*(code *)*puStack_3c4)(uStack_3c8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (pMVar6 == (MonsterConfig *)0x1) {
        puVar15 = &uStack_3c8;
        puStack_3cc = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_3d0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_3d4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_3d8 = (undefined4 *)PTR_DAT_0127e0e8;
        while( true ) {
          func_0x00e97d5c(puVar15,0x24,iVar12);
          pMVar6 = (MonsterConfig *)(*(code *)*puStack_3c4)(uStack_3c8);
          if (pMVar6 != (MonsterConfig *)0x1) break;
          func_0x00e97d5c(puVar15,0x10,iVar12);
          pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar11,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar4) {
            iVar7 = *(int *)(iVar8 + 0xc);
            func_0x00e97d5c(puVar15,0x18,iVar12);
            pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
            System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
            if (iVar7 == 0) {
              uVar9 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar7 + 8) = extraout_r0_00;
          }
          else {
            func_0x00e97d5c(puVar15,0x10,iVar12);
            pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Equality
                              ((void *)0x0,pSVar11,(System_String *)*puStack_3cc,(void *)0x0);
            if (bVar4) {
              iVar7 = *(int *)(iVar8 + 0xc);
              func_0x00e97d5c(puVar15,0x18,iVar12);
              pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
              System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
              uVar9 = 0;
              if (iVar7 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar7 + 0xc) = extraout_r0_01;
            }
            else {
              func_0x00e97d5c(puVar15,0x10,iVar12);
              pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar11,(System_String *)*puStack_3d0,(void *)0x0);
              if (bVar4) {
                iVar13 = *(int *)(iVar8 + 0xc);
                func_0x00e97d5c(puVar15,0x18,iVar12);
                pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
                iVar7 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                uVar9 = 0;
                if (iVar13 == 0) goto LAB_0015ab42;
                *(int *)(iVar13 + 0x10) = iVar7;
              }
              else {
                func_0x00e97d5c(puVar15,0x10,iVar12);
                pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar4 = System.String::op_Equality
                                  ((void *)0x0,pSVar11,(System_String *)*puStack_3d4,(void *)0x0);
                if (bVar4) {
                  iVar7 = *(int *)(iVar8 + 0xc);
                  func_0x00e97d5c(puVar15,0x18,iVar12);
                  pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
                  System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
                  uVar9 = 0;
                  if (iVar7 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar7 + 0x14) = extraout_r0_02;
                }
                else {
                  func_0x00e97d5c(puVar15,0x10,iVar12);
                  pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = System.String::op_Equality
                                    ((void *)0x0,pSVar11,(System_String *)*puStack_3d8,(void *)0x0);
                  if (bVar4) {
                    iVar13 = *(int *)(iVar8 + 0xc);
                    func_0x00e97d5c(puVar15,0x18,iVar12);
                    pSVar11 = (System_String *)(*(code *)*puStack_3c4)(uStack_3c8);
                    iVar7 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                    uVar9 = 0;
                    if (iVar13 == 0) goto LAB_0015ab42;
                    *(int *)(iVar13 + 0x18) = iVar7;
                  }
                }
              }
            }
          }
        }
      }
      return pMVar6;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_3dc = 0x15ab47;
    puStack_3f4 = unaff_r10;
    puStack_3f0 = unaff_r11;
    uStack_3e8 = uVar9;
    puStack_3e4 = puVar15;
    ppppuStack_3e0 = &ppppuStack_3a8;
    if (cRam0141d7b8 == '\0') {
      iStack_3f8 = iVar8;
      iStack_3ec = iVar12;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2bd);
      uVar16 = CONCAT44(iStack_3ec,iStack_3f8);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar5;
    }
    iStack_3ec = (int)((ulonglong)uVar16 >> 0x20);
    iStack_3f8 = (int)uVar16;
    if (extraout_r1_02 == 0) {
LAB_0015ac54:
      iStack_3ec = (int)((ulonglong)uVar16 >> 0x20);
      iStack_3f8 = (int)uVar16;
      pMVar6 = (MonsterConfig *)func_0x00e899f0();
      return pMVar6;
    }
    func_0x00e97d5c(&uStack_400,10,extraout_r1_02);
    pMVar6 = (MonsterConfig *)(*(code *)*puStack_3fc)(uStack_400);
    puVar2 = PTR_DAT_0127e0c8;
    puVar1 = PTR_DAT_0127c380;
    if (pMVar6 == (MonsterConfig *)0x1) {
      while( true ) {
        func_0x00e97d5c(&uStack_400,0x24,extraout_r1_02);
        pMVar6 = (MonsterConfig *)(*(code *)*puStack_3fc)(uStack_400);
        if (pMVar6 != (MonsterConfig *)0x1) break;
        func_0x00e97d5c(&uStack_400,0x10,extraout_r1_02);
        pSVar11 = (System_String *)(*(code *)*puStack_3fc)(uStack_400);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality
                          ((void *)0x0,pSVar11,*(System_String **)puVar2,(void *)0x0);
        if (bVar4) {
          func_0x00e97d5c(&uStack_400,0x18,extraout_r1_02);
          pSVar11 = (System_String *)(*(code *)*puStack_3fc)(uStack_400);
          iVar7 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
          uVar16 = CONCAT44(iStack_3ec,iStack_3f8);
          if (extraout_r2_02 == 0) goto LAB_0015ac54;
          *(int *)(extraout_r2_02 + 8) = iVar7;
        }
      }
    }
    return pMVar6;
  }
  uStack_270 = 0xffffffff;
  func_0x00e97d5c(&uStack_280,0x2b);
  uStack_270 = 0xffffffff;
  iStack_278 = (*(code *)*puStack_27c)(uStack_280);
  if (iStack_278 == 0) {
    uStack_270 = 6;
    uVar16 = func_0x00e899f0();
  }
  else {
    uVar14 = 7;
    uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_288);
    puStack_294 = (undefined4 *)PTR_DAT_0127c754;
    puStack_29c = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_270 = uVar14;
    func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_278);
    uStack_270 = 8;
    iVar7 = (*(code *)*puStack_284)(uStack_288);
    if (iVar7 == 0) {
      iVar7 = 0x5c;
      pMVar6 = (MonsterConfig *)0x0;
      goto LAB_0015a282;
    }
    uStack_270 = 1;
    func_0x00e97d9c(&uStack_290,0,*puStack_294,iStack_278);
    uStack_270 = 2;
    uVar5 = (*(code *)*puStack_28c)(uStack_290);
    uStack_270 = 3;
    pMVar6 = (MonsterConfig *)func_0x00151728(uVar5,*puStack_29c);
    if (pMVar6 == (MonsterConfig *)0x0) {
      uStack_270 = 4;
      func_0x00e899f0();
    }
    iVar7 = pMVar6[1].lootCash;
    if (iVar7 == 0) {
      uStack_270 = 5;
      iVar7 = func_0x00e899f0();
    }
    uVar14 = 7;
    uVar16 = CONCAT44(puStack_294,&uStack_288);
  } while (*(int *)(iVar7 + 8) != iStack_298);
  iVar7 = 0x5e;
LAB_0015a282:
  puVar1 = PTR_DAT_0127c314;
  uStack_270 = 0xffffffff;
  iVar8 = func_0x00e91ac4(iStack_278,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar8 != 0) {
    uStack_270 = 0xffffffff;
    func_0x00e97d9c(&uStack_280,0,*(undefined4 *)puVar1);
    uStack_270 = 0xffffffff;
    (*(code *)*puStack_27c)(uStack_280);
  }
  if ((iVar7 == 0x5c) || (iVar7 != 0x5e)) {
    pMVar6 = (MonsterConfig *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_274);
  return pMVar6;
}



// WeaponConfig_o* GameConfig__GetWeaponConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x155b04

/* WARNING: Removing unreachable block (ram,0x0015a08e) */
/* WARNING: Removing unreachable block (ram,0x0015a566) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * GameConfig::GetWeaponConfig(GameConfig *__this,System_String *name,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  WeaponConfig *pWVar8;
  int iVar9;
  LootConfig *pLVar10;
  undefined4 uVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r1;
  WeaponConfig *pWVar12;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  WeaponConfig *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  System_String *pSVar13;
  int extraout_r3;
  int extraout_r3_00;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar18;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  int iStack_3d8;
  undefined *puStack_3d4;
  undefined *puStack_3d0;
  int iStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  undefined4 ****ppppuStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  int iStack_3a0;
  undefined *puStack_39c;
  undefined *puStack_398;
  int iStack_394;
  undefined4 uStack_390;
  undefined4 *puStack_38c;
  undefined4 ****ppppuStack_388;
  undefined4 uStack_384;
  undefined4 *puStack_380;
  undefined4 *puStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  undefined4 uStack_370;
  undefined4 ****ppppuStack_358;
  undefined4 uStack_354;
  undefined1 auStack_350 [8];
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 *puStack_338;
  undefined4 uStack_334;
  undefined4 *puStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined4 uStack_324;
  undefined4 *puStack_320;
  WeaponConfig *pWStack_31c;
  int iStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  undefined *puStack_2f8;
  undefined4 ****ppppuStack_2f4;
  undefined *puStack_2f0;
  undefined1 *puStack_2ec;
  int ***pppiStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [4];
  undefined4 *puStack_27c;
  int iStack_278;
  undefined4 *puStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  int iStack_258;
  undefined1 auStack_254 [4];
  uint uStack_250;
  undefined *puStack_23c;
  undefined *puStack_238;
  int ***pppiStack_234;
  undefined *puStack_230;
  undefined1 *puStack_22c;
  undefined1 ***pppuStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [4];
  int iStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  WeaponConfig *pWStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  undefined1 ***pppuStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  undefined1 **ppuStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  GameConfig *pGStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  System_String *pSStack_c8;
  int *piStack_c4;
  undefined4 *puStack_c0;
  WeaponConfig *pWStack_bc;
  System_String *pSStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar16 = (uint)bRam0141d79c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a324;
  puStack_70 = &UNK_00159cbf;
  pSStack_b8 = name;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x266);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    bRam0141d79c = 1;
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
  }
  if (__this->weaponConfTable != (System_Collections_ArrayList *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 7;
      uVar18 = func_0x00e899f0();
    }
    else {
      uVar16 = 8;
      uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127dfa8;
      piStack_c4 = (int *)PTR_DAT_0127c380;
    }
    do {
      uStack_90 = uVar16;
      func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_98);
      uStack_90 = 9;
      iVar7 = (*(code *)*puStack_a4)(uStack_a8);
      if (iVar7 == 0) {
        iVar7 = 0x57;
        pWVar8 = (WeaponConfig *)0x0;
        goto LAB_00159cf6;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
      uStack_90 = 2;
      uVar6 = (*(code *)*puStack_ac)(uStack_b0);
      uStack_90 = 3;
      pWVar8 = (WeaponConfig *)func_0x00151728(uVar6,*puStack_c0);
      if (pWVar8 == (WeaponConfig *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pWVar8 = extraout_r2;
      }
      pWStack_bc = pWVar8;
      pSVar13 = pWStack_bc->name;
      if (((*(byte *)(*piStack_c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_c4 + 0x60) == 0)) {
        uStack_90 = 5;
        pSStack_c8 = pSVar13;
        func_0x00e97f1c();
        pSVar13 = pSStack_c8;
      }
      uStack_90 = 6;
      bVar5 = System.String::op_Equality((void *)0x0,pSVar13,pSStack_b8,(void *)0x0);
      uVar18 = CONCAT44(puStack_b4,&uStack_a8);
      uVar16 = 8;
    } while (!bVar5);
    iVar7 = 0x59;
    pWVar8 = pWStack_bc;
LAB_00159cf6:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if ((iVar7 == 0x57) || (iVar7 != 0x59)) {
      pWVar8 = (WeaponConfig *)0x0;
    }
    __Unwind_SjLj_Unregister(auStack_94);
    return pWVar8;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  iStack_dc = (int)__this << 0x1f;
  uStack_d4 = 0x159d91;
  uStack_e0 = 0x141d79c;
  pGStack_e4 = __this;
  puStack_d8 = puVar1;
  if (cRam0141d7a0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar6;
    cRam0141d7a0 = '\x01';
  }
  if (iRam283af390 != 0) {
    func_0x00e97d5c(&uStack_ec,0x15);
    pWVar8 = (WeaponConfig *)(*(code *)*puStack_e8)(uStack_ec,extraout_r1 + -1);
    if (pWVar8 == (WeaponConfig *)0x0) {
      pWVar12 = (WeaponConfig *)0x0;
    }
    else {
      uVar16 = (uint)*(byte *)(*(int *)PTR_DAT_0127ddec + 0xa8);
      pWVar12 = (WeaponConfig *)0x0;
      if ((uVar16 <= *(byte *)((int)pWVar8->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pWVar8->klass + 0x58) + uVar16 * 4 + -4) ==
          *(int *)PTR_DAT_0127ddec)) {
        pWVar12 = pWVar8;
      }
    }
    return pWVar12;
  }
  uVar18 = func_0x00e899f0();
  cVar4 = cRam0141d7a4;
  iStack_1b4 = (int)((ulonglong)uVar18 >> 0x20);
  uStack_f0 = 0x159e21;
  puStack_15c = auStack_1c0;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_0125a344;
  puStack_160 = &UNK_0015a021;
  pppuStack_164 = &ppuStack_f4;
  ppuStack_f4 = &puStack_d8;
  __Unwind_SjLj_Register(auStack_184);
  if (cVar4 == '\0') {
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar6;
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar6;
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar6;
    cRam0141d7a4 = '\x01';
  }
  uStack_180 = 0xffffffff;
  pWStack_18c = (WeaponConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_180 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pWStack_18c,*(void **)PTR_DAT_0127def8);
  if (*(int *)((int)uVar18 + 0x18) != 0) {
    uStack_180 = 0xffffffff;
    func_0x00e97d5c(&uStack_194,0x2b);
    uStack_180 = 0xffffffff;
    iStack_188 = (*(code *)*puStack_190)(uStack_194);
    if (iStack_188 == 0) {
      uStack_180 = 9;
      func_0x00e899f0();
    }
    else {
      puStack_1b0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1b8 = (undefined4 *)PTR_DAT_0127dfa8;
    }
    while( true ) {
      uStack_180 = 10;
      func_0x00e97d9c(&uStack_19c,1,*puStack_1b0,iStack_188);
      uStack_180 = 0xb;
      iVar7 = (*(code *)*puStack_198)(uStack_19c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_180 = 1;
      func_0x00e97d9c(&uStack_1ac,0,*puStack_1b0,iStack_188);
      uStack_180 = 2;
      uVar6 = (*(code *)*puStack_1a8)(uStack_1ac);
      uStack_180 = 3;
      iVar7 = func_0x00151728(uVar6,*puStack_1b8);
      if (iVar7 == 0) {
        uStack_180 = 4;
        iVar7 = func_0x00e899f0();
      }
      iVar9 = *(int *)(iVar7 + 0x3c);
      if (iVar9 == 0) {
        uStack_180 = 5;
        iVar7 = func_0x00e899f0();
        iVar9 = extraout_r3;
      }
      if ((*(int *)(iVar9 + 0xc) <= iStack_1b4) && (iStack_1b4 <= *(int *)(iVar9 + 0x10))) {
        iStack_1bc = iVar7;
        if (pWStack_18c == (WeaponConfig *)0x0) {
          uStack_180 = 6;
          func_0x00e899f0();
        }
        uStack_180 = 7;
        func_0x00e97d5c(&uStack_1a4,0x16,pWStack_18c);
        uStack_180 = 8;
        (*(code *)*puStack_1a0)(uStack_1a4,iStack_1bc);
      }
    }
    uStack_180 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_188,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)puVar2);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
    }
    pWVar8 = pWStack_18c;
    __Unwind_SjLj_Unregister(auStack_184);
    return pWVar8;
  }
  uStack_180 = 0xffffffff;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_180 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1c4 = 0x15a0d9;
  puStack_22c = auStack_280;
  uVar16 = (uint)bRam0141d7a8;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  puStack_238 = &UNK_0125a368;
  puStack_230 = &UNK_0015a24d;
  iStack_278 = extraout_r1_00;
  pppiStack_234 = (int ***)&pppuStack_1c8;
  pppuStack_1c8 = &ppuStack_f4;
  __Unwind_SjLj_Register(auStack_254);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_250 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_250 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar6;
    uStack_250 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    bRam0141d7a8 = 1;
  }
  if (iRamff800018 == 0) {
    uStack_250 = 0xffffffff;
    func_0x00e899f0();
    uStack_250 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_250 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_284 = 0x15a31d;
    puStack_2ec = auStack_350;
    uVar16 = (uint)bRam0141d7ac;
    puStack_2fc = PTR____gxx_personality_sj0_0127c070;
    puStack_2f8 = &UNK_0125a384;
    puStack_2f0 = &UNK_0015a4fb;
    ppppuStack_2f4 = &pppiStack_288;
    pppiStack_288 = (int ***)&pppuStack_1c8;
    __Unwind_SjLj_Register(auStack_314,&UNK_0015a4fb,extraout_r3_00 << 4);
    if (uVar16 == 0) {
      uVar16 = 0xffffffff;
      uStack_310 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar6;
      uStack_310 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar6;
      uStack_310 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar6;
      uStack_310 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      uStack_310 = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar6;
      bRam0141d7ac = 1;
    }
    uStack_310 = 0xffffffff;
    pWStack_31c = (WeaponConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pWStack_31c,*(void **)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2_00 * 0x10 + 0x18) != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d5c(&uStack_324,0x2b);
      uStack_310 = 0xffffffff;
      iStack_318 = (*(code *)*puStack_320)(uStack_324);
      if (iStack_318 == 0) {
        uStack_310 = 7;
        uVar18 = func_0x00e899f0();
      }
      else {
        uVar16 = 8;
        uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_32c);
        puStack_340 = (undefined4 *)PTR_DAT_0127c754;
        puStack_344 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_310 = uVar16;
        func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_318);
        uStack_310 = 9;
        iVar7 = (*(code *)*puStack_328)(uStack_32c);
        puVar2 = PTR_DAT_0127c314;
        if (iVar7 == 0) break;
        uStack_310 = 1;
        func_0x00e97d9c(&uStack_33c,0,*puStack_340,iStack_318);
        uStack_310 = 2;
        uVar6 = (*(code *)*puStack_338)(uStack_33c);
        uStack_310 = 3;
        uStack_348 = func_0x00151728(uVar6,*puStack_344);
        if (pWStack_31c == (WeaponConfig *)0x0) {
          uStack_310 = 4;
          func_0x00e899f0();
        }
        uStack_310 = 5;
        func_0x00e97d5c(&uStack_334,0x16,pWStack_31c);
        uStack_310 = 6;
        (*(code *)*puStack_330)(uStack_334,uStack_348);
        uVar16 = 8;
        uVar18 = CONCAT44(puStack_340,&uStack_32c);
      }
      uStack_310 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_318,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar7 != 0) {
        uStack_310 = 0xffffffff;
        func_0x00e97d9c(&uStack_324,0,*(undefined4 *)puVar2);
        uStack_310 = 0xffffffff;
        (*(code *)*puStack_320)(uStack_324);
      }
      pWVar8 = pWStack_31c;
      __Unwind_SjLj_Unregister(auStack_314);
      return pWVar8;
    }
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
    uStack_310 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_310 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar7 = extraout_r2_01 * 0x10;
    puVar17 = (undefined4 *)(extraout_r2_01 << 10);
    uStack_354 = 0x15a5b1;
    uVar6 = 0x141d7bc;
    uStack_370 = unaff_r8;
    ppppuStack_358 = &pppiStack_288;
    if (cRam0141d7bc == '\0') {
      puVar17 = (undefined4 *)0x1;
      uVar11 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar11;
      uVar11 = func_0x00e8f1d0(0x2be);
      *(undefined4 *)PTR_DAT_0127e0cc = uVar11;
      uVar11 = func_0x00e8f1d0(0x2bf);
      *(undefined4 *)PTR_DAT_0127e0d0 = uVar11;
      uVar11 = func_0x00e8f1d0(0x2c0);
      cRam0141d7bc = '\x01';
      *(undefined4 *)PTR_DAT_0127e0d4 = uVar11;
    }
    if (extraout_r1_01 != 0) {
      func_0x00e97d5c(&uStack_378,10,extraout_r1_01);
      pWVar8 = (WeaponConfig *)(*(code *)*puStack_374)(uStack_378);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (pWVar8 == (WeaponConfig *)0x1) {
        puVar17 = &uStack_378;
        puStack_37c = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_380 = (undefined4 *)PTR_DAT_0127e0d4;
        while( true ) {
          func_0x00e97d5c(puVar17,0x24,extraout_r1_01);
          pWVar8 = (WeaponConfig *)(*(code *)*puStack_374)(uStack_378);
          if (pWVar8 != (WeaponConfig *)0x1) break;
          func_0x00e97d5c(puVar17,0x10,extraout_r1_01);
          pSVar13 = (System_String *)(*(code *)*puStack_374)(uStack_378);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar5 = System.String::op_Equality
                            ((void *)0x0,pSVar13,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar5) {
            iVar14 = *(int *)(iVar7 + 8);
            func_0x00e97d5c(puVar17,0x18,extraout_r1_01);
            pSVar13 = (System_String *)(*(code *)*puStack_374)(uStack_378);
            iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
            if (iVar14 == 0) {
              uVar6 = 0;
              goto LAB_0015a7e4;
            }
            *(int *)(iVar14 + 8) = iVar9;
          }
          else {
            func_0x00e97d5c(puVar17,0x10,extraout_r1_01);
            pSVar13 = (System_String *)(*(code *)*puStack_374)(uStack_378);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar5 = System.String::op_Equality
                              ((void *)0x0,pSVar13,(System_String *)*puStack_37c,(void *)0x0);
            if (bVar5) {
              iVar14 = *(int *)(iVar7 + 8);
              func_0x00e97d5c(puVar17,0x18,extraout_r1_01);
              pSVar13 = (System_String *)(*(code *)*puStack_374)(uStack_378);
              iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
              uVar6 = 0;
              if (iVar14 == 0) goto LAB_0015a7e4;
              *(int *)(iVar14 + 0xc) = iVar9;
            }
            else {
              func_0x00e97d5c(puVar17,0x10,extraout_r1_01);
              pSVar13 = (System_String *)(*(code *)*puStack_374)(uStack_378);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar5 = System.String::op_Equality
                                ((void *)0x0,pSVar13,(System_String *)*puStack_380,(void *)0x0);
              if (bVar5) {
                iVar9 = *(int *)(iVar7 + 8);
                func_0x00e97d5c(puVar17,0x18,extraout_r1_01);
                pSVar13 = (System_String *)(*(code *)*puStack_374)(uStack_378);
                System.Single::Parse((void *)0x0,pSVar13,(void *)0x0);
                uVar6 = 0;
                if (iVar9 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar9 + 0x10) = extraout_r0;
              }
            }
          }
        }
      }
      return pWVar8;
    }
LAB_0015a7e4:
    uVar18 = func_0x00e899f0();
    iVar14 = (int)((ulonglong)uVar18 >> 0x20);
    iVar9 = (int)uVar18;
    uStack_384 = 0x15a7e9;
    uVar11 = 0x141d7c0;
    iStack_3a0 = iVar7;
    puStack_39c = unaff_r10;
    puStack_398 = unaff_r11;
    iStack_394 = extraout_r1_01;
    uStack_390 = uVar6;
    puStack_38c = puVar17;
    ppppuStack_388 = &ppppuStack_358;
    if (cRam0141d7c0 == '\0') {
      puVar17 = (undefined4 *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8f1d0(0x2c1);
      *(undefined4 *)PTR_DAT_0127e0d8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x2c2);
      *(undefined4 *)PTR_DAT_0127e0dc = uVar6;
      uVar6 = func_0x00e8f1d0(0x2c3);
      *(undefined4 *)PTR_DAT_0127e0e0 = uVar6;
      uVar6 = func_0x00e8f1d0(0x2c4);
      *(undefined4 *)PTR_DAT_0127e0e4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x2c5);
      cRam0141d7c0 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0e8 = uVar6;
    }
    if (iVar14 != 0) {
      func_0x00e97d5c(&uStack_3a8,10,iVar14);
      pWVar8 = (WeaponConfig *)(*(code *)*puStack_3a4)(uStack_3a8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (pWVar8 == (WeaponConfig *)0x1) {
        puVar17 = &uStack_3a8;
        puStack_3ac = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_3b0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_3b4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_3b8 = (undefined4 *)PTR_DAT_0127e0e8;
        while( true ) {
          func_0x00e97d5c(puVar17,0x24,iVar14);
          pWVar8 = (WeaponConfig *)(*(code *)*puStack_3a4)(uStack_3a8);
          if (pWVar8 != (WeaponConfig *)0x1) break;
          func_0x00e97d5c(puVar17,0x10,iVar14);
          pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar5 = System.String::op_Equality
                            ((void *)0x0,pSVar13,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar5) {
            iVar7 = *(int *)(iVar9 + 0xc);
            func_0x00e97d5c(puVar17,0x18,iVar14);
            pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
            System.Single::Parse((void *)0x0,pSVar13,(void *)0x0);
            if (iVar7 == 0) {
              uVar11 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar7 + 8) = extraout_r0_00;
          }
          else {
            func_0x00e97d5c(puVar17,0x10,iVar14);
            pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar5 = System.String::op_Equality
                              ((void *)0x0,pSVar13,(System_String *)*puStack_3ac,(void *)0x0);
            if (bVar5) {
              iVar7 = *(int *)(iVar9 + 0xc);
              func_0x00e97d5c(puVar17,0x18,iVar14);
              pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
              System.Single::Parse((void *)0x0,pSVar13,(void *)0x0);
              uVar11 = 0;
              if (iVar7 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar7 + 0xc) = extraout_r0_01;
            }
            else {
              func_0x00e97d5c(puVar17,0x10,iVar14);
              pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar5 = System.String::op_Equality
                                ((void *)0x0,pSVar13,(System_String *)*puStack_3b0,(void *)0x0);
              if (bVar5) {
                iVar15 = *(int *)(iVar9 + 0xc);
                func_0x00e97d5c(puVar17,0x18,iVar14);
                pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
                iVar7 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                uVar11 = 0;
                if (iVar15 == 0) goto LAB_0015ab42;
                *(int *)(iVar15 + 0x10) = iVar7;
              }
              else {
                func_0x00e97d5c(puVar17,0x10,iVar14);
                pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar5 = System.String::op_Equality
                                  ((void *)0x0,pSVar13,(System_String *)*puStack_3b4,(void *)0x0);
                if (bVar5) {
                  iVar7 = *(int *)(iVar9 + 0xc);
                  func_0x00e97d5c(puVar17,0x18,iVar14);
                  pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
                  System.Single::Parse((void *)0x0,pSVar13,(void *)0x0);
                  uVar11 = 0;
                  if (iVar7 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar7 + 0x14) = extraout_r0_02;
                }
                else {
                  func_0x00e97d5c(puVar17,0x10,iVar14);
                  pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar5 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,(System_String *)*puStack_3b8,(void *)0x0);
                  if (bVar5) {
                    iVar15 = *(int *)(iVar9 + 0xc);
                    func_0x00e97d5c(puVar17,0x18,iVar14);
                    pSVar13 = (System_String *)(*(code *)*puStack_3a4)(uStack_3a8);
                    iVar7 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                    uVar11 = 0;
                    if (iVar15 == 0) goto LAB_0015ab42;
                    *(int *)(iVar15 + 0x18) = iVar7;
                  }
                }
              }
            }
          }
        }
      }
      return pWVar8;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_3bc = 0x15ab47;
    puStack_3d4 = unaff_r10;
    puStack_3d0 = unaff_r11;
    uStack_3c8 = uVar11;
    puStack_3c4 = puVar17;
    ppppuStack_3c0 = &ppppuStack_388;
    if (cRam0141d7b8 == '\0') {
      iStack_3d8 = iVar9;
      iStack_3cc = iVar14;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8f1d0(0x2bd);
      uVar18 = CONCAT44(iStack_3cc,iStack_3d8);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar6;
    }
    iStack_3cc = (int)((ulonglong)uVar18 >> 0x20);
    iStack_3d8 = (int)uVar18;
    if (extraout_r1_02 == 0) {
LAB_0015ac54:
      iStack_3cc = (int)((ulonglong)uVar18 >> 0x20);
      iStack_3d8 = (int)uVar18;
      pWVar8 = (WeaponConfig *)func_0x00e899f0();
      return pWVar8;
    }
    func_0x00e97d5c(&uStack_3e0,10,extraout_r1_02);
    pWVar8 = (WeaponConfig *)(*(code *)*puStack_3dc)(uStack_3e0);
    puVar3 = PTR_DAT_0127e0c8;
    puVar2 = PTR_DAT_0127c380;
    if (pWVar8 == (WeaponConfig *)0x1) {
      while( true ) {
        func_0x00e97d5c(&uStack_3e0,0x24,extraout_r1_02);
        pWVar8 = (WeaponConfig *)(*(code *)*puStack_3dc)(uStack_3e0);
        if (pWVar8 != (WeaponConfig *)0x1) break;
        func_0x00e97d5c(&uStack_3e0,0x10,extraout_r1_02);
        pSVar13 = (System_String *)(*(code *)*puStack_3dc)(uStack_3e0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar5 = System.String::op_Equality
                          ((void *)0x0,pSVar13,*(System_String **)puVar3,(void *)0x0);
        if (bVar5) {
          func_0x00e97d5c(&uStack_3e0,0x18,extraout_r1_02);
          pSVar13 = (System_String *)(*(code *)*puStack_3dc)(uStack_3e0);
          iVar7 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
          uVar18 = CONCAT44(iStack_3cc,iStack_3d8);
          if (extraout_r2_02 == 0) goto LAB_0015ac54;
          *(int *)(extraout_r2_02 + 8) = iVar7;
        }
      }
    }
    return pWVar8;
  }
  uStack_250 = 0xffffffff;
  func_0x00e97d5c(&uStack_260,0x2b);
  uStack_250 = 0xffffffff;
  iStack_258 = (*(code *)*puStack_25c)(uStack_260);
  if (iStack_258 == 0) {
    uStack_250 = 6;
    uVar18 = func_0x00e899f0();
  }
  else {
    uVar16 = 7;
    uVar18 = CONCAT44(PTR_DAT_0127c754,&uStack_268);
    puStack_274 = (undefined4 *)PTR_DAT_0127c754;
    puStack_27c = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_250 = uVar16;
    func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStack_258);
    uStack_250 = 8;
    iVar7 = (*(code *)*puStack_264)(uStack_268);
    if (iVar7 == 0) {
      iVar7 = 0x5c;
      pWVar8 = (WeaponConfig *)0x0;
      goto LAB_0015a282;
    }
    uStack_250 = 1;
    func_0x00e97d9c(&uStack_270,0,*puStack_274,iStack_258);
    uStack_250 = 2;
    uVar6 = (*(code *)*puStack_26c)(uStack_270);
    uStack_250 = 3;
    pWVar8 = (WeaponConfig *)func_0x00151728(uVar6,*puStack_27c);
    if (pWVar8 == (WeaponConfig *)0x0) {
      uStack_250 = 4;
      func_0x00e899f0();
    }
    pLVar10 = pWVar8->lootConf;
    if (pLVar10 == (LootConfig *)0x0) {
      uStack_250 = 5;
      pLVar10 = (LootConfig *)func_0x00e899f0();
    }
    uVar16 = 7;
    uVar18 = CONCAT44(puStack_274,&uStack_268);
  } while (pLVar10->giveAtWave != iStack_278);
  iVar7 = 0x5e;
LAB_0015a282:
  puVar2 = PTR_DAT_0127c314;
  uStack_250 = 0xffffffff;
  iVar9 = func_0x00e91ac4(iStack_258,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar9 != 0) {
    uStack_250 = 0xffffffff;
    func_0x00e97d9c(&uStack_260,0,*(undefined4 *)puVar2);
    uStack_250 = 0xffffffff;
    (*(code *)*puStack_25c)(uStack_260);
  }
  if ((iVar7 == 0x5c) || (iVar7 != 0x5e)) {
    pWVar8 = (WeaponConfig *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_254);
  return pWVar8;
}



// AvatarConfig_o* GameConfig__GetAvatarConfig (GameConfig_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x155d98

/* WARNING: Removing unreachable block (ram,0x0015a08e) */
/* WARNING: Removing unreachable block (ram,0x0015a566) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AvatarConfig * GameConfig::GetAvatarConfig(GameConfig *__this,int index,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  AvatarConfig *pAVar6;
  int iVar7;
  void *pvVar8;
  undefined4 uVar9;
  undefined4 extraout_r0;
  System_String *pSVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  AvatarConfig *pAVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar12;
  int extraout_r3;
  int extraout_r3_00;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar17;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  int iStack_308;
  undefined *puStack_304;
  undefined *puStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 ****ppppuStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  int iStack_2d0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 ****ppppuStack_2b8;
  undefined4 uStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  int ***pppiStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [8];
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  AvatarConfig *pAStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  undefined *puStack_228;
  int ***pppiStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  int ***pppiStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [4];
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  uint uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int ***pppiStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  int iStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  AvatarConfig *pAStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d7a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar5;
    cRam0141d7a0 = '\x01';
  }
  if (__this->avatarConfTable != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_1c,0x15);
    pAVar6 = (AvatarConfig *)(*(code *)*puStack_18)(iStack_1c,index + -1);
    if (pAVar6 == (AvatarConfig *)0x0) {
      pAVar11 = (AvatarConfig *)0x0;
    }
    else {
      uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127ddec + 0xa8);
      pAVar11 = (AvatarConfig *)0x0;
      if ((uVar15 <= *(byte *)((int)pAVar6->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pAVar6->klass + 0x58) + uVar15 * 4 + -4) ==
          *(int *)PTR_DAT_0127ddec)) {
        pAVar11 = pAVar6;
      }
    }
    return pAVar11;
  }
  uVar17 = func_0x00e899f0();
  cVar3 = cRam0141d7a4;
  iStack_e4 = (int)((ulonglong)uVar17 >> 0x20);
  uStack_20 = 0x159e21;
  puStack_8c = auStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125a344;
  puStack_90 = &UNK_0015a021;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar3 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar5;
    cRam0141d7a4 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  pAStack_bc = (AvatarConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_b0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pAStack_bc,*(void **)PTR_DAT_0127def8);
  if (*(int *)((int)uVar17 + 0x18) != 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c4,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_c0)(uStack_c4);
    if (iStack_b8 == 0) {
      uStack_b0 = 9;
      func_0x00e899f0();
    }
    else {
      puStack_e0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_e8 = (undefined4 *)PTR_DAT_0127dfa8;
    }
    while( true ) {
      uStack_b0 = 10;
      func_0x00e97d9c(&uStack_cc,1,*puStack_e0,iStack_b8);
      uStack_b0 = 0xb;
      iVar7 = (*(code *)*puStack_c8)(uStack_cc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_dc,0,*puStack_e0,iStack_b8);
      uStack_b0 = 2;
      uVar5 = (*(code *)*puStack_d8)(uStack_dc);
      uStack_b0 = 3;
      iVar7 = func_0x00151728(uVar5,*puStack_e8);
      if (iVar7 == 0) {
        uStack_b0 = 4;
        iVar7 = func_0x00e899f0();
      }
      iVar12 = *(int *)(iVar7 + 0x3c);
      if (iVar12 == 0) {
        uStack_b0 = 5;
        iVar7 = func_0x00e899f0();
        iVar12 = extraout_r3;
      }
      if ((*(int *)(iVar12 + 0xc) <= iStack_e4) && (iStack_e4 <= *(int *)(iVar12 + 0x10))) {
        iStack_ec = iVar7;
        if (pAStack_bc == (AvatarConfig *)0x0) {
          uStack_b0 = 6;
          func_0x00e899f0();
        }
        uStack_b0 = 7;
        func_0x00e97d5c(&uStack_d4,0x16,pAStack_bc);
        uStack_b0 = 8;
        (*(code *)*puStack_d0)(uStack_d4,iStack_ec);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    pAVar6 = pAStack_bc;
    __Unwind_SjLj_Unregister(auStack_b4);
    return pAVar6;
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_f4 = 0x15a0d9;
  puStack_15c = auStack_1b0;
  uVar15 = (uint)bRam0141d7a8;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_0125a368;
  puStack_160 = &UNK_0015a24d;
  iStack_1a8 = extraout_r1;
  pppiStack_164 = &ppiStack_f8;
  ppiStack_f8 = &piStack_24;
  __Unwind_SjLj_Register(auStack_184);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    bRam0141d7a8 = 1;
  }
  if (iRamff800018 == 0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
    uStack_180 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_180 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_1b4 = 0x15a31d;
    puStack_21c = auStack_280;
    uVar15 = (uint)bRam0141d7ac;
    puStack_22c = PTR____gxx_personality_sj0_0127c070;
    puStack_228 = &UNK_0125a384;
    puStack_220 = &UNK_0015a4fb;
    pppiStack_224 = (int ***)&pppiStack_1b8;
    pppiStack_1b8 = &ppiStack_f8;
    __Unwind_SjLj_Register(auStack_244,&UNK_0015a4fb,extraout_r3_00 << 4);
    if (uVar15 == 0) {
      uVar15 = 0xffffffff;
      uStack_240 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar5;
      uStack_240 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      uStack_240 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
      uStack_240 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      uStack_240 = 0xffffffff;
      uVar5 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar5;
      bRam0141d7ac = 1;
    }
    uStack_240 = 0xffffffff;
    pAStack_24c = (AvatarConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_240 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pAStack_24c,*(void **)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2 * 0x10 + 0x18) != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x2b);
      uStack_240 = 0xffffffff;
      iStack_248 = (*(code *)*puStack_250)(uStack_254);
      if (iStack_248 == 0) {
        uStack_240 = 7;
        uVar17 = func_0x00e899f0();
      }
      else {
        uVar15 = 8;
        uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
        puStack_270 = (undefined4 *)PTR_DAT_0127c754;
        puStack_274 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_240 = uVar15;
        func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_248);
        uStack_240 = 9;
        iVar7 = (*(code *)*puStack_258)(uStack_25c);
        puVar1 = PTR_DAT_0127c314;
        if (iVar7 == 0) break;
        uStack_240 = 1;
        func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
        uStack_240 = 2;
        uVar5 = (*(code *)*puStack_268)(uStack_26c);
        uStack_240 = 3;
        uStack_278 = func_0x00151728(uVar5,*puStack_274);
        if (pAStack_24c == (AvatarConfig *)0x0) {
          uStack_240 = 4;
          func_0x00e899f0();
        }
        uStack_240 = 5;
        func_0x00e97d5c(&uStack_264,0x16,pAStack_24c);
        uStack_240 = 6;
        (*(code *)*puStack_260)(uStack_264,uStack_278);
        uVar15 = 8;
        uVar17 = CONCAT44(puStack_270,&uStack_25c);
      }
      uStack_240 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar7 != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar1);
        uStack_240 = 0xffffffff;
        (*(code *)*puStack_250)(uStack_254);
      }
      pAVar6 = pAStack_24c;
      __Unwind_SjLj_Unregister(auStack_244);
      return pAVar6;
    }
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    uStack_240 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_240 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar7 = extraout_r2_00 * 0x10;
    puVar16 = (undefined4 *)(extraout_r2_00 << 10);
    uStack_284 = 0x15a5b1;
    uVar5 = 0x141d7bc;
    pppiStack_288 = (int ***)&pppiStack_1b8;
    if (cRam0141d7bc == '\0') {
      puVar16 = (undefined4 *)0x1;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8f1d0(0x2be);
      *(undefined4 *)PTR_DAT_0127e0cc = uVar9;
      uVar9 = func_0x00e8f1d0(0x2bf);
      *(undefined4 *)PTR_DAT_0127e0d0 = uVar9;
      uVar9 = func_0x00e8f1d0(0x2c0);
      cRam0141d7bc = '\x01';
      *(undefined4 *)PTR_DAT_0127e0d4 = uVar9;
    }
    if (extraout_r1_00 != 0) {
      func_0x00e97d5c(&uStack_2a8,10,extraout_r1_00);
      pAVar6 = (AvatarConfig *)(*(code *)*puStack_2a4)(uStack_2a8);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (pAVar6 == (AvatarConfig *)0x1) {
        puVar16 = &uStack_2a8;
        puStack_2ac = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_2b0 = (undefined4 *)PTR_DAT_0127e0d4;
        while( true ) {
          func_0x00e97d5c(puVar16,0x24,extraout_r1_00);
          pAVar6 = (AvatarConfig *)(*(code *)*puStack_2a4)(uStack_2a8);
          if (pAVar6 != (AvatarConfig *)0x1) break;
          func_0x00e97d5c(puVar16,0x10,extraout_r1_00);
          pSVar10 = (System_String *)(*(code *)*puStack_2a4)(uStack_2a8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar4) {
            iVar13 = *(int *)(iVar7 + 8);
            func_0x00e97d5c(puVar16,0x18,extraout_r1_00);
            pSVar10 = (System_String *)(*(code *)*puStack_2a4)(uStack_2a8);
            iVar12 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
            if (iVar13 == 0) {
              uVar5 = 0;
              goto LAB_0015a7e4;
            }
            *(int *)(iVar13 + 8) = iVar12;
          }
          else {
            func_0x00e97d5c(puVar16,0x10,extraout_r1_00);
            pSVar10 = (System_String *)(*(code *)*puStack_2a4)(uStack_2a8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Equality
                              ((void *)0x0,pSVar10,(System_String *)*puStack_2ac,(void *)0x0);
            if (bVar4) {
              iVar13 = *(int *)(iVar7 + 8);
              func_0x00e97d5c(puVar16,0x18,extraout_r1_00);
              pSVar10 = (System_String *)(*(code *)*puStack_2a4)(uStack_2a8);
              iVar12 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
              uVar5 = 0;
              if (iVar13 == 0) goto LAB_0015a7e4;
              *(int *)(iVar13 + 0xc) = iVar12;
            }
            else {
              func_0x00e97d5c(puVar16,0x10,extraout_r1_00);
              pSVar10 = (System_String *)(*(code *)*puStack_2a4)(uStack_2a8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar10,(System_String *)*puStack_2b0,(void *)0x0);
              if (bVar4) {
                iVar12 = *(int *)(iVar7 + 8);
                func_0x00e97d5c(puVar16,0x18,extraout_r1_00);
                pSVar10 = (System_String *)(*(code *)*puStack_2a4)(uStack_2a8);
                System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                uVar5 = 0;
                if (iVar12 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar12 + 0x10) = extraout_r0;
              }
            }
          }
        }
      }
      return pAVar6;
    }
LAB_0015a7e4:
    uVar17 = func_0x00e899f0();
    iVar13 = (int)((ulonglong)uVar17 >> 0x20);
    iVar12 = (int)uVar17;
    uStack_2b4 = 0x15a7e9;
    uVar9 = 0x141d7c0;
    iStack_2d0 = iVar7;
    puStack_2cc = unaff_r10;
    puStack_2c8 = unaff_r11;
    iStack_2c4 = extraout_r1_00;
    uStack_2c0 = uVar5;
    puStack_2bc = puVar16;
    ppppuStack_2b8 = &pppiStack_288;
    if (cRam0141d7c0 == '\0') {
      puVar16 = (undefined4 *)0x1;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c1);
      *(undefined4 *)PTR_DAT_0127e0d8 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c2);
      *(undefined4 *)PTR_DAT_0127e0dc = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c3);
      *(undefined4 *)PTR_DAT_0127e0e0 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c4);
      *(undefined4 *)PTR_DAT_0127e0e4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c5);
      cRam0141d7c0 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0e8 = uVar5;
    }
    if (iVar13 != 0) {
      func_0x00e97d5c(&uStack_2d8,10,iVar13);
      pAVar6 = (AvatarConfig *)(*(code *)*puStack_2d4)(uStack_2d8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (pAVar6 == (AvatarConfig *)0x1) {
        puVar16 = &uStack_2d8;
        puStack_2dc = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_2e0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_2e4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_2e8 = (undefined4 *)PTR_DAT_0127e0e8;
        while( true ) {
          func_0x00e97d5c(puVar16,0x24,iVar13);
          pAVar6 = (AvatarConfig *)(*(code *)*puStack_2d4)(uStack_2d8);
          if (pAVar6 != (AvatarConfig *)0x1) break;
          func_0x00e97d5c(puVar16,0x10,iVar13);
          pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar4) {
            iVar7 = *(int *)(iVar12 + 0xc);
            func_0x00e97d5c(puVar16,0x18,iVar13);
            pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
            System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
            if (iVar7 == 0) {
              uVar9 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar7 + 8) = extraout_r0_00;
          }
          else {
            func_0x00e97d5c(puVar16,0x10,iVar13);
            pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Equality
                              ((void *)0x0,pSVar10,(System_String *)*puStack_2dc,(void *)0x0);
            if (bVar4) {
              iVar7 = *(int *)(iVar12 + 0xc);
              func_0x00e97d5c(puVar16,0x18,iVar13);
              pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
              System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
              uVar9 = 0;
              if (iVar7 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar7 + 0xc) = extraout_r0_01;
            }
            else {
              func_0x00e97d5c(puVar16,0x10,iVar13);
              pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar10,(System_String *)*puStack_2e0,(void *)0x0);
              if (bVar4) {
                iVar14 = *(int *)(iVar12 + 0xc);
                func_0x00e97d5c(puVar16,0x18,iVar13);
                pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
                iVar7 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                uVar9 = 0;
                if (iVar14 == 0) goto LAB_0015ab42;
                *(int *)(iVar14 + 0x10) = iVar7;
              }
              else {
                func_0x00e97d5c(puVar16,0x10,iVar13);
                pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar4 = System.String::op_Equality
                                  ((void *)0x0,pSVar10,(System_String *)*puStack_2e4,(void *)0x0);
                if (bVar4) {
                  iVar7 = *(int *)(iVar12 + 0xc);
                  func_0x00e97d5c(puVar16,0x18,iVar13);
                  pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
                  System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                  uVar9 = 0;
                  if (iVar7 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar7 + 0x14) = extraout_r0_02;
                }
                else {
                  func_0x00e97d5c(puVar16,0x10,iVar13);
                  pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = System.String::op_Equality
                                    ((void *)0x0,pSVar10,(System_String *)*puStack_2e8,(void *)0x0);
                  if (bVar4) {
                    iVar14 = *(int *)(iVar12 + 0xc);
                    func_0x00e97d5c(puVar16,0x18,iVar13);
                    pSVar10 = (System_String *)(*(code *)*puStack_2d4)(uStack_2d8);
                    iVar7 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                    uVar9 = 0;
                    if (iVar14 == 0) goto LAB_0015ab42;
                    *(int *)(iVar14 + 0x18) = iVar7;
                  }
                }
              }
            }
          }
        }
      }
      return pAVar6;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_2ec = 0x15ab47;
    puStack_304 = unaff_r10;
    puStack_300 = unaff_r11;
    uStack_2f8 = uVar9;
    puStack_2f4 = puVar16;
    ppppuStack_2f0 = &ppppuStack_2b8;
    if (cRam0141d7b8 == '\0') {
      iStack_308 = iVar12;
      iStack_2fc = iVar13;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2bd);
      uVar17 = CONCAT44(iStack_2fc,iStack_308);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar5;
    }
    iStack_2fc = (int)((ulonglong)uVar17 >> 0x20);
    iStack_308 = (int)uVar17;
    if (extraout_r1_01 == 0) {
LAB_0015ac54:
      iStack_2fc = (int)((ulonglong)uVar17 >> 0x20);
      iStack_308 = (int)uVar17;
      pAVar6 = (AvatarConfig *)func_0x00e899f0();
      return pAVar6;
    }
    func_0x00e97d5c(&uStack_310,10,extraout_r1_01);
    pAVar6 = (AvatarConfig *)(*(code *)*puStack_30c)(uStack_310);
    puVar2 = PTR_DAT_0127e0c8;
    puVar1 = PTR_DAT_0127c380;
    if (pAVar6 == (AvatarConfig *)0x1) {
      while( true ) {
        func_0x00e97d5c(&uStack_310,0x24,extraout_r1_01);
        pAVar6 = (AvatarConfig *)(*(code *)*puStack_30c)(uStack_310);
        if (pAVar6 != (AvatarConfig *)0x1) break;
        func_0x00e97d5c(&uStack_310,0x10,extraout_r1_01);
        pSVar10 = (System_String *)(*(code *)*puStack_30c)(uStack_310);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality
                          ((void *)0x0,pSVar10,*(System_String **)puVar2,(void *)0x0);
        if (bVar4) {
          func_0x00e97d5c(&uStack_310,0x18,extraout_r1_01);
          pSVar10 = (System_String *)(*(code *)*puStack_30c)(uStack_310);
          iVar7 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
          uVar17 = CONCAT44(iStack_2fc,iStack_308);
          if (extraout_r2_01 == 0) goto LAB_0015ac54;
          *(int *)(extraout_r2_01 + 8) = iVar7;
        }
      }
    }
    return pAVar6;
  }
  uStack_180 = 0xffffffff;
  func_0x00e97d5c(&uStack_190,0x2b);
  uStack_180 = 0xffffffff;
  iStack_188 = (*(code *)*puStack_18c)(uStack_190);
  if (iStack_188 == 0) {
    uStack_180 = 6;
    uVar17 = func_0x00e899f0();
  }
  else {
    uVar15 = 7;
    uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_198);
    puStack_1a4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_1ac = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_180 = uVar15;
    func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_188);
    uStack_180 = 8;
    iVar7 = (*(code *)*puStack_194)(uStack_198);
    if (iVar7 == 0) {
      iVar7 = 0x5c;
      pAVar6 = (AvatarConfig *)0x0;
      goto LAB_0015a282;
    }
    uStack_180 = 1;
    func_0x00e97d9c(&uStack_1a0,0,*puStack_1a4,iStack_188);
    uStack_180 = 2;
    uVar5 = (*(code *)*puStack_19c)(uStack_1a0);
    uStack_180 = 3;
    pAVar6 = (AvatarConfig *)func_0x00151728(uVar5,*puStack_1ac);
    if (pAVar6 == (AvatarConfig *)0x0) {
      uStack_180 = 4;
      func_0x00e899f0();
    }
    pvVar8 = pAVar6[5].klass;
    if (pvVar8 == (void *)0x0) {
      uStack_180 = 5;
      pvVar8 = (void *)func_0x00e899f0();
    }
    uVar15 = 7;
    uVar17 = CONCAT44(puStack_1a4,&uStack_198);
  } while (*(int *)((int)pvVar8 + 8) != iStack_1a8);
  iVar7 = 0x5e;
LAB_0015a282:
  puVar1 = PTR_DAT_0127c314;
  uStack_180 = 0xffffffff;
  iVar12 = func_0x00e91ac4(iStack_188,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar12 != 0) {
    uStack_180 = 0xffffffff;
    func_0x00e97d9c(&uStack_190,0,*(undefined4 *)puVar1);
    uStack_180 = 0xffffffff;
    (*(code *)*puStack_18c)(uStack_190);
  }
  if ((iVar7 == 0x5c) || (iVar7 != 0x5e)) {
    pAVar6 = (AvatarConfig *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_184);
  return pAVar6;
}



// System_Collections_Generic_List_WeaponConfig__o* GameConfig__GetPossibleLootWeapons (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x155e20

/* WARNING: Removing unreachable block (ram,0x0015a08e) */
/* WARNING: Removing unreachable block (ram,0x0015a566) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameConfig::GetPossibleLootWeapons(GameConfig *__this,int wave,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 extraout_r0;
  System_String *pSVar9;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar10;
  int extraout_r3;
  int extraout_r3_00;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar15;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  int iStack_2e8;
  undefined *puStack_2e4;
  undefined *puStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 ****ppppuStack_2d0;
  undefined4 uStack_2cc;
  undefined4 *puStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 uStack_2b8;
  undefined4 *puStack_2b4;
  int iStack_2b0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  int ***pppiStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  undefined1 ***pppuStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 *puStack_250;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined4 uStack_23c;
  undefined4 *puStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  void *pvStack_22c;
  int iStack_228;
  undefined1 auStack_224 [4];
  uint uStack_220;
  undefined *puStack_20c;
  undefined *puStack_208;
  undefined1 ***pppuStack_204;
  undefined *puStack_200;
  undefined1 *puStack_1fc;
  undefined1 **ppuStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [4];
  undefined4 *puStack_18c;
  int iStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  void *pvStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141d7a4;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a344;
  puStack_70 = &UNK_0015a021;
  iStack_c4 = wave;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar5;
    cRam0141d7a4 = '\x01';
  }
  uStack_90 = 0xffffffff;
  pvStack_9c = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_9c,*(void **)PTR_DAT_0127def8);
  if (__this->weaponConfTable != (System_Collections_ArrayList *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 9;
      func_0x00e899f0();
    }
    else {
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127dfa8;
    }
    while( true ) {
      uStack_90 = 10;
      func_0x00e97d9c(&uStack_ac,1,*puStack_c0,iStack_98);
      uStack_90 = 0xb;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar5 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar6 = func_0x00151728(uVar5,*puStack_c8);
      if (iVar6 == 0) {
        uStack_90 = 4;
        iVar6 = func_0x00e899f0();
      }
      iVar10 = *(int *)(iVar6 + 0x3c);
      if (iVar10 == 0) {
        uStack_90 = 5;
        iVar6 = func_0x00e899f0();
        iVar10 = extraout_r3;
      }
      if ((*(int *)(iVar10 + 0xc) <= iStack_c4) && (iStack_c4 <= *(int *)(iVar10 + 0x10))) {
        iStack_cc = iVar6;
        if (pvStack_9c == (void *)0x0) {
          uStack_90 = 6;
          func_0x00e899f0();
        }
        uStack_90 = 7;
        func_0x00e97d5c(&uStack_b4,0x16,pvStack_9c);
        uStack_90 = 8;
        (*(code *)*puStack_b0)(uStack_b4,iStack_cc);
      }
    }
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    pvVar7 = pvStack_9c;
    __Unwind_SjLj_Unregister(auStack_94);
    return pvVar7;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_d4 = 0x15a0d9;
  puStack_13c = auStack_190;
  uVar13 = (uint)bRam0141d7a8;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125a368;
  puStack_140 = &UNK_0015a24d;
  iStack_188 = extraout_r1;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_164);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    bRam0141d7a8 = 1;
  }
  if (iRamff800018 == 0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    uStack_160 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_160 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_194 = 0x15a31d;
    puStack_1fc = auStack_260;
    uVar13 = (uint)bRam0141d7ac;
    puStack_20c = PTR____gxx_personality_sj0_0127c070;
    puStack_208 = &UNK_0125a384;
    puStack_200 = &UNK_0015a4fb;
    pppuStack_204 = &ppuStack_198;
    ppuStack_198 = &puStack_d8;
    __Unwind_SjLj_Register(auStack_224,&UNK_0015a4fb,extraout_r3_00 << 4);
    if (uVar13 == 0) {
      uVar13 = 0xffffffff;
      uStack_220 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar5;
      uStack_220 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      uStack_220 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
      uStack_220 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      uStack_220 = 0xffffffff;
      uVar5 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar5;
      bRam0141d7ac = 1;
    }
    uStack_220 = 0xffffffff;
    pvStack_22c = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_220 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pvStack_22c,*(void **)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2 * 0x10 + 0x18) != 0) {
      uStack_220 = 0xffffffff;
      func_0x00e97d5c(&uStack_234,0x2b);
      uStack_220 = 0xffffffff;
      iStack_228 = (*(code *)*puStack_230)(uStack_234);
      if (iStack_228 == 0) {
        uStack_220 = 7;
        uVar15 = func_0x00e899f0();
      }
      else {
        uVar13 = 8;
        uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_23c);
        puStack_250 = (undefined4 *)PTR_DAT_0127c754;
        puStack_254 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_220 = uVar13;
        func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_228);
        uStack_220 = 9;
        iVar6 = (*(code *)*puStack_238)(uStack_23c);
        puVar1 = PTR_DAT_0127c314;
        if (iVar6 == 0) break;
        uStack_220 = 1;
        func_0x00e97d9c(&uStack_24c,0,*puStack_250,iStack_228);
        uStack_220 = 2;
        uVar5 = (*(code *)*puStack_248)(uStack_24c);
        uStack_220 = 3;
        uStack_258 = func_0x00151728(uVar5,*puStack_254);
        if (pvStack_22c == (void *)0x0) {
          uStack_220 = 4;
          func_0x00e899f0();
        }
        uStack_220 = 5;
        func_0x00e97d5c(&uStack_244,0x16,pvStack_22c);
        uStack_220 = 6;
        (*(code *)*puStack_240)(uStack_244,uStack_258);
        uVar13 = 8;
        uVar15 = CONCAT44(puStack_250,&uStack_23c);
      }
      uStack_220 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_228,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar6 != 0) {
        uStack_220 = 0xffffffff;
        func_0x00e97d9c(&uStack_234,0,*(undefined4 *)puVar1);
        uStack_220 = 0xffffffff;
        (*(code *)*puStack_230)(uStack_234);
      }
      pvVar7 = pvStack_22c;
      __Unwind_SjLj_Unregister(auStack_224);
      return pvVar7;
    }
    uStack_220 = 0xffffffff;
    func_0x00e899f0();
    uStack_220 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_220 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar6 = extraout_r2_00 * 0x10;
    puVar14 = (undefined4 *)(extraout_r2_00 << 10);
    uStack_264 = 0x15a5b1;
    uVar5 = 0x141d7bc;
    pppuStack_268 = &ppuStack_198;
    if (cRam0141d7bc == '\0') {
      puVar14 = (undefined4 *)0x1;
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8f1d0(0x2be);
      *(undefined4 *)PTR_DAT_0127e0cc = uVar8;
      uVar8 = func_0x00e8f1d0(0x2bf);
      *(undefined4 *)PTR_DAT_0127e0d0 = uVar8;
      uVar8 = func_0x00e8f1d0(0x2c0);
      cRam0141d7bc = '\x01';
      *(undefined4 *)PTR_DAT_0127e0d4 = uVar8;
    }
    if (extraout_r1_00 != 0) {
      func_0x00e97d5c(&uStack_288,10,extraout_r1_00);
      pvVar7 = (void *)(*(code *)*puStack_284)(uStack_288);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (pvVar7 == (void *)0x1) {
        puVar14 = &uStack_288;
        puStack_28c = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_290 = (undefined4 *)PTR_DAT_0127e0d4;
        while( true ) {
          func_0x00e97d5c(puVar14,0x24,extraout_r1_00);
          pvVar7 = (void *)(*(code *)*puStack_284)(uStack_288);
          if (pvVar7 != (void *)0x1) break;
          func_0x00e97d5c(puVar14,0x10,extraout_r1_00);
          pSVar9 = (System_String *)(*(code *)*puStack_284)(uStack_288);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar9,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar4) {
            iVar11 = *(int *)(iVar6 + 8);
            func_0x00e97d5c(puVar14,0x18,extraout_r1_00);
            pSVar9 = (System_String *)(*(code *)*puStack_284)(uStack_288);
            iVar10 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
            if (iVar11 == 0) {
              uVar5 = 0;
              goto LAB_0015a7e4;
            }
            *(int *)(iVar11 + 8) = iVar10;
          }
          else {
            func_0x00e97d5c(puVar14,0x10,extraout_r1_00);
            pSVar9 = (System_String *)(*(code *)*puStack_284)(uStack_288);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Equality
                              ((void *)0x0,pSVar9,(System_String *)*puStack_28c,(void *)0x0);
            if (bVar4) {
              iVar11 = *(int *)(iVar6 + 8);
              func_0x00e97d5c(puVar14,0x18,extraout_r1_00);
              pSVar9 = (System_String *)(*(code *)*puStack_284)(uStack_288);
              iVar10 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
              uVar5 = 0;
              if (iVar11 == 0) goto LAB_0015a7e4;
              *(int *)(iVar11 + 0xc) = iVar10;
            }
            else {
              func_0x00e97d5c(puVar14,0x10,extraout_r1_00);
              pSVar9 = (System_String *)(*(code *)*puStack_284)(uStack_288);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar9,(System_String *)*puStack_290,(void *)0x0);
              if (bVar4) {
                iVar10 = *(int *)(iVar6 + 8);
                func_0x00e97d5c(puVar14,0x18,extraout_r1_00);
                pSVar9 = (System_String *)(*(code *)*puStack_284)(uStack_288);
                System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
                uVar5 = 0;
                if (iVar10 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar10 + 0x10) = extraout_r0;
              }
            }
          }
        }
      }
      return pvVar7;
    }
LAB_0015a7e4:
    uVar15 = func_0x00e899f0();
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    iVar10 = (int)uVar15;
    uStack_294 = 0x15a7e9;
    uVar8 = 0x141d7c0;
    iStack_2b0 = iVar6;
    puStack_2ac = unaff_r10;
    puStack_2a8 = unaff_r11;
    iStack_2a4 = extraout_r1_00;
    uStack_2a0 = uVar5;
    puStack_29c = puVar14;
    pppiStack_298 = (int ***)&pppuStack_268;
    if (cRam0141d7c0 == '\0') {
      puVar14 = (undefined4 *)0x1;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c1);
      *(undefined4 *)PTR_DAT_0127e0d8 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c2);
      *(undefined4 *)PTR_DAT_0127e0dc = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c3);
      *(undefined4 *)PTR_DAT_0127e0e0 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c4);
      *(undefined4 *)PTR_DAT_0127e0e4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2c5);
      cRam0141d7c0 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0e8 = uVar5;
    }
    if (iVar11 != 0) {
      func_0x00e97d5c(&uStack_2b8,10,iVar11);
      pvVar7 = (void *)(*(code *)*puStack_2b4)(uStack_2b8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (pvVar7 == (void *)0x1) {
        puVar14 = &uStack_2b8;
        puStack_2bc = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_2c0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_2c4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_2c8 = (undefined4 *)PTR_DAT_0127e0e8;
        while( true ) {
          func_0x00e97d5c(puVar14,0x24,iVar11);
          pvVar7 = (void *)(*(code *)*puStack_2b4)(uStack_2b8);
          if (pvVar7 != (void *)0x1) break;
          func_0x00e97d5c(puVar14,0x10,iVar11);
          pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar9,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar4) {
            iVar6 = *(int *)(iVar10 + 0xc);
            func_0x00e97d5c(puVar14,0x18,iVar11);
            pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
            System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
            if (iVar6 == 0) {
              uVar8 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar6 + 8) = extraout_r0_00;
          }
          else {
            func_0x00e97d5c(puVar14,0x10,iVar11);
            pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Equality
                              ((void *)0x0,pSVar9,(System_String *)*puStack_2bc,(void *)0x0);
            if (bVar4) {
              iVar6 = *(int *)(iVar10 + 0xc);
              func_0x00e97d5c(puVar14,0x18,iVar11);
              pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
              System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
              uVar8 = 0;
              if (iVar6 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar6 + 0xc) = extraout_r0_01;
            }
            else {
              func_0x00e97d5c(puVar14,0x10,iVar11);
              pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar9,(System_String *)*puStack_2c0,(void *)0x0);
              if (bVar4) {
                iVar12 = *(int *)(iVar10 + 0xc);
                func_0x00e97d5c(puVar14,0x18,iVar11);
                pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
                iVar6 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
                uVar8 = 0;
                if (iVar12 == 0) goto LAB_0015ab42;
                *(int *)(iVar12 + 0x10) = iVar6;
              }
              else {
                func_0x00e97d5c(puVar14,0x10,iVar11);
                pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar4 = System.String::op_Equality
                                  ((void *)0x0,pSVar9,(System_String *)*puStack_2c4,(void *)0x0);
                if (bVar4) {
                  iVar6 = *(int *)(iVar10 + 0xc);
                  func_0x00e97d5c(puVar14,0x18,iVar11);
                  pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
                  System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
                  uVar8 = 0;
                  if (iVar6 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar6 + 0x14) = extraout_r0_02;
                }
                else {
                  func_0x00e97d5c(puVar14,0x10,iVar11);
                  pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar4 = System.String::op_Equality
                                    ((void *)0x0,pSVar9,(System_String *)*puStack_2c8,(void *)0x0);
                  if (bVar4) {
                    iVar12 = *(int *)(iVar10 + 0xc);
                    func_0x00e97d5c(puVar14,0x18,iVar11);
                    pSVar9 = (System_String *)(*(code *)*puStack_2b4)(uStack_2b8);
                    iVar6 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
                    uVar8 = 0;
                    if (iVar12 == 0) goto LAB_0015ab42;
                    *(int *)(iVar12 + 0x18) = iVar6;
                  }
                }
              }
            }
          }
        }
      }
      return pvVar7;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_2cc = 0x15ab47;
    puStack_2e4 = unaff_r10;
    puStack_2e0 = unaff_r11;
    uStack_2d8 = uVar8;
    puStack_2d4 = puVar14;
    ppppuStack_2d0 = &pppiStack_298;
    if (cRam0141d7b8 == '\0') {
      iStack_2e8 = iVar10;
      iStack_2dc = iVar11;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2bd);
      uVar15 = CONCAT44(iStack_2dc,iStack_2e8);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar5;
    }
    iStack_2dc = (int)((ulonglong)uVar15 >> 0x20);
    iStack_2e8 = (int)uVar15;
    if (extraout_r1_01 == 0) {
LAB_0015ac54:
      iStack_2dc = (int)((ulonglong)uVar15 >> 0x20);
      iStack_2e8 = (int)uVar15;
      pvVar7 = (void *)func_0x00e899f0();
      return pvVar7;
    }
    func_0x00e97d5c(&uStack_2f0,10,extraout_r1_01);
    pvVar7 = (void *)(*(code *)*puStack_2ec)(uStack_2f0);
    puVar2 = PTR_DAT_0127e0c8;
    puVar1 = PTR_DAT_0127c380;
    if (pvVar7 == (void *)0x1) {
      while( true ) {
        func_0x00e97d5c(&uStack_2f0,0x24,extraout_r1_01);
        pvVar7 = (void *)(*(code *)*puStack_2ec)(uStack_2f0);
        if (pvVar7 != (void *)0x1) break;
        func_0x00e97d5c(&uStack_2f0,0x10,extraout_r1_01);
        pSVar9 = (System_String *)(*(code *)*puStack_2ec)(uStack_2f0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality((void *)0x0,pSVar9,*(System_String **)puVar2,(void *)0x0)
        ;
        if (bVar4) {
          func_0x00e97d5c(&uStack_2f0,0x18,extraout_r1_01);
          pSVar9 = (System_String *)(*(code *)*puStack_2ec)(uStack_2f0);
          iVar6 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
          uVar15 = CONCAT44(iStack_2dc,iStack_2e8);
          if (extraout_r2_01 == 0) goto LAB_0015ac54;
          *(int *)(extraout_r2_01 + 8) = iVar6;
        }
      }
    }
    return pvVar7;
  }
  uStack_160 = 0xffffffff;
  func_0x00e97d5c(&uStack_170,0x2b);
  uStack_160 = 0xffffffff;
  iStack_168 = (*(code *)*puStack_16c)(uStack_170);
  if (iStack_168 == 0) {
    uStack_160 = 6;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar13 = 7;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_178);
    puStack_184 = (undefined4 *)PTR_DAT_0127c754;
    puStack_18c = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_160 = uVar13;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_168);
    uStack_160 = 8;
    iVar6 = (*(code *)*puStack_174)(uStack_178);
    if (iVar6 == 0) {
      iVar6 = 0x5c;
      pvVar7 = (void *)0x0;
      goto LAB_0015a282;
    }
    uStack_160 = 1;
    func_0x00e97d9c(&uStack_180,0,*puStack_184,iStack_168);
    uStack_160 = 2;
    uVar5 = (*(code *)*puStack_17c)(uStack_180);
    uStack_160 = 3;
    pvVar7 = (void *)func_0x00151728(uVar5,*puStack_18c);
    if (pvVar7 == (void *)0x0) {
      uStack_160 = 4;
      func_0x00e899f0();
    }
    iVar6 = *(int *)((int)pvVar7 + 0x3c);
    if (iVar6 == 0) {
      uStack_160 = 5;
      iVar6 = func_0x00e899f0();
    }
    uVar13 = 7;
    uVar15 = CONCAT44(puStack_184,&uStack_178);
  } while (*(int *)(iVar6 + 8) != iStack_188);
  iVar6 = 0x5e;
LAB_0015a282:
  puVar1 = PTR_DAT_0127c314;
  uStack_160 = 0xffffffff;
  iVar10 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar10 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)puVar1);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
  }
  if ((iVar6 == 0x5c) || (iVar6 != 0x5e)) {
    pvVar7 = (void *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_164);
  return pvVar7;
}



// WeaponConfig_o* GameConfig__GetUnLockWeapon (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x1560e0

/* WARNING: Removing unreachable block (ram,0x0015a566) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponConfig * GameConfig::GetUnLockWeapon(GameConfig *__this,int wave,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  WeaponConfig *pWVar6;
  LootConfig *pLVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r0;
  System_String *pSVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar15;
  undefined4 uStack_220;
  undefined4 *puStack_21c;
  int iStack_218;
  undefined *puStack_214;
  undefined *puStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  int ***pppiStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  int iStack_1e0;
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined1 ***pppuStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined1 **ppuStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [8];
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  WeaponConfig *pWStack_15c;
  int iStack_158;
  undefined1 auStack_154 [4];
  uint uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  undefined1 **ppuStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStack_c0;
  uVar13 = (uint)bRam0141d7a8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a368;
  puStack_70 = &UNK_0015a24d;
  iStack_b8 = wave;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    bRam0141d7a8 = 1;
  }
  if (__this->weaponConfTable == (System_Collections_ArrayList *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_90 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_c4 = 0x15a31d;
    puStack_12c = auStack_190;
    uVar13 = (uint)bRam0141d7ac;
    puStack_13c = PTR____gxx_personality_sj0_0127c070;
    puStack_138 = &UNK_0125a384;
    puStack_130 = &UNK_0015a4fb;
    ppuStack_134 = &puStack_c8;
    puStack_c8 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStack_154,&UNK_0015a4fb,extraout_r3 << 4);
    if (uVar13 == 0) {
      uVar13 = 0xffffffff;
      uStack_150 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar4;
      uStack_150 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      uStack_150 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
      uStack_150 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uStack_150 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar4;
      bRam0141d7ac = 1;
    }
    uStack_150 = 0xffffffff;
    pWStack_15c = (WeaponConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_150 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(pWStack_15c,*(void **)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2 * 0x10 + 0x18) != 0) {
      uStack_150 = 0xffffffff;
      func_0x00e97d5c(&uStack_164,0x2b);
      uStack_150 = 0xffffffff;
      iStack_158 = (*(code *)*puStack_160)(uStack_164);
      if (iStack_158 == 0) {
        uStack_150 = 7;
        uVar15 = func_0x00e899f0();
      }
      else {
        uVar13 = 8;
        uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_16c);
        puStack_180 = (undefined4 *)PTR_DAT_0127c754;
        puStack_184 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_150 = uVar13;
        func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_158);
        uStack_150 = 9;
        iVar5 = (*(code *)*puStack_168)(uStack_16c);
        puVar1 = PTR_DAT_0127c314;
        if (iVar5 == 0) break;
        uStack_150 = 1;
        func_0x00e97d9c(&uStack_17c,0,*puStack_180,iStack_158);
        uStack_150 = 2;
        uVar4 = (*(code *)*puStack_178)(uStack_17c);
        uStack_150 = 3;
        uStack_188 = func_0x00151728(uVar4,*puStack_184);
        if (pWStack_15c == (WeaponConfig *)0x0) {
          uStack_150 = 4;
          func_0x00e899f0();
        }
        uStack_150 = 5;
        func_0x00e97d5c(&uStack_174,0x16,pWStack_15c);
        uStack_150 = 6;
        (*(code *)*puStack_170)(uStack_174,uStack_188);
        uVar13 = 8;
        uVar15 = CONCAT44(puStack_180,&uStack_16c);
      }
      uStack_150 = 0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_158,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        uStack_150 = 0xffffffff;
        func_0x00e97d9c(&uStack_164,0,*(undefined4 *)puVar1);
        uStack_150 = 0xffffffff;
        (*(code *)*puStack_160)(uStack_164);
      }
      pWVar6 = pWStack_15c;
      __Unwind_SjLj_Unregister(auStack_154);
      return pWVar6;
    }
    uStack_150 = 0xffffffff;
    func_0x00e899f0();
    uStack_150 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_150 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar5 = extraout_r2_00 * 0x10;
    puVar14 = (undefined4 *)(extraout_r2_00 << 10);
    uStack_194 = 0x15a5b1;
    uVar4 = 0x141d7bc;
    ppuStack_198 = &puStack_c8;
    if (cRam0141d7bc == '\0') {
      puVar14 = (undefined4 *)0x1;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8f1d0(0x2be);
      *(undefined4 *)PTR_DAT_0127e0cc = uVar9;
      uVar9 = func_0x00e8f1d0(0x2bf);
      *(undefined4 *)PTR_DAT_0127e0d0 = uVar9;
      uVar9 = func_0x00e8f1d0(0x2c0);
      cRam0141d7bc = '\x01';
      *(undefined4 *)PTR_DAT_0127e0d4 = uVar9;
    }
    if (extraout_r1 != 0) {
      func_0x00e97d5c(&uStack_1b8,10,extraout_r1);
      pWVar6 = (WeaponConfig *)(*(code *)*puStack_1b4)(uStack_1b8);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (pWVar6 == (WeaponConfig *)0x1) {
        puVar14 = &uStack_1b8;
        puStack_1bc = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_1c0 = (undefined4 *)PTR_DAT_0127e0d4;
        while( true ) {
          func_0x00e97d5c(puVar14,0x24,extraout_r1);
          pWVar6 = (WeaponConfig *)(*(code *)*puStack_1b4)(uStack_1b8);
          if (pWVar6 != (WeaponConfig *)0x1) break;
          func_0x00e97d5c(puVar14,0x10,extraout_r1);
          pSVar10 = (System_String *)(*(code *)*puStack_1b4)(uStack_1b8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar3) {
            iVar11 = *(int *)(iVar5 + 8);
            func_0x00e97d5c(puVar14,0x18,extraout_r1);
            pSVar10 = (System_String *)(*(code *)*puStack_1b4)(uStack_1b8);
            iVar8 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
            if (iVar11 == 0) {
              uVar4 = 0;
              goto LAB_0015a7e4;
            }
            *(int *)(iVar11 + 8) = iVar8;
          }
          else {
            func_0x00e97d5c(puVar14,0x10,extraout_r1);
            pSVar10 = (System_String *)(*(code *)*puStack_1b4)(uStack_1b8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar10,(System_String *)*puStack_1bc,(void *)0x0);
            if (bVar3) {
              iVar11 = *(int *)(iVar5 + 8);
              func_0x00e97d5c(puVar14,0x18,extraout_r1);
              pSVar10 = (System_String *)(*(code *)*puStack_1b4)(uStack_1b8);
              iVar8 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
              uVar4 = 0;
              if (iVar11 == 0) goto LAB_0015a7e4;
              *(int *)(iVar11 + 0xc) = iVar8;
            }
            else {
              func_0x00e97d5c(puVar14,0x10,extraout_r1);
              pSVar10 = (System_String *)(*(code *)*puStack_1b4)(uStack_1b8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar10,(System_String *)*puStack_1c0,(void *)0x0);
              if (bVar3) {
                iVar8 = *(int *)(iVar5 + 8);
                func_0x00e97d5c(puVar14,0x18,extraout_r1);
                pSVar10 = (System_String *)(*(code *)*puStack_1b4)(uStack_1b8);
                System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                uVar4 = 0;
                if (iVar8 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar8 + 0x10) = extraout_r0;
              }
            }
          }
        }
      }
      return pWVar6;
    }
LAB_0015a7e4:
    uVar15 = func_0x00e899f0();
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    iVar8 = (int)uVar15;
    uStack_1c4 = 0x15a7e9;
    uVar9 = 0x141d7c0;
    iStack_1e0 = iVar5;
    puStack_1dc = unaff_r10;
    puStack_1d8 = unaff_r11;
    iStack_1d4 = extraout_r1;
    uStack_1d0 = uVar4;
    puStack_1cc = puVar14;
    pppuStack_1c8 = &ppuStack_198;
    if (cRam0141d7c0 == '\0') {
      puVar14 = (undefined4 *)0x1;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x2c1);
      *(undefined4 *)PTR_DAT_0127e0d8 = uVar4;
      uVar4 = func_0x00e8f1d0(0x2c2);
      *(undefined4 *)PTR_DAT_0127e0dc = uVar4;
      uVar4 = func_0x00e8f1d0(0x2c3);
      *(undefined4 *)PTR_DAT_0127e0e0 = uVar4;
      uVar4 = func_0x00e8f1d0(0x2c4);
      *(undefined4 *)PTR_DAT_0127e0e4 = uVar4;
      uVar4 = func_0x00e8f1d0(0x2c5);
      cRam0141d7c0 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0e8 = uVar4;
    }
    if (iVar11 != 0) {
      func_0x00e97d5c(&uStack_1e8,10,iVar11);
      pWVar6 = (WeaponConfig *)(*(code *)*puStack_1e4)(uStack_1e8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (pWVar6 == (WeaponConfig *)0x1) {
        puVar14 = &uStack_1e8;
        puStack_1ec = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_1f0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_1f4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_1f8 = (undefined4 *)PTR_DAT_0127e0e8;
        while( true ) {
          func_0x00e97d5c(puVar14,0x24,iVar11);
          pWVar6 = (WeaponConfig *)(*(code *)*puStack_1e4)(uStack_1e8);
          if (pWVar6 != (WeaponConfig *)0x1) break;
          func_0x00e97d5c(puVar14,0x10,iVar11);
          pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)unaff_r11,(void *)0x0);
          if (bVar3) {
            iVar5 = *(int *)(iVar8 + 0xc);
            func_0x00e97d5c(puVar14,0x18,iVar11);
            pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
            System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
            if (iVar5 == 0) {
              uVar9 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar5 + 8) = extraout_r0_00;
          }
          else {
            func_0x00e97d5c(puVar14,0x10,iVar11);
            pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar10,(System_String *)*puStack_1ec,(void *)0x0);
            if (bVar3) {
              iVar5 = *(int *)(iVar8 + 0xc);
              func_0x00e97d5c(puVar14,0x18,iVar11);
              pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
              System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
              uVar9 = 0;
              if (iVar5 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar5 + 0xc) = extraout_r0_01;
            }
            else {
              func_0x00e97d5c(puVar14,0x10,iVar11);
              pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar10,(System_String *)*puStack_1f0,(void *)0x0);
              if (bVar3) {
                iVar12 = *(int *)(iVar8 + 0xc);
                func_0x00e97d5c(puVar14,0x18,iVar11);
                pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
                iVar5 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                uVar9 = 0;
                if (iVar12 == 0) goto LAB_0015ab42;
                *(int *)(iVar12 + 0x10) = iVar5;
              }
              else {
                func_0x00e97d5c(puVar14,0x10,iVar11);
                pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::op_Equality
                                  ((void *)0x0,pSVar10,(System_String *)*puStack_1f4,(void *)0x0);
                if (bVar3) {
                  iVar5 = *(int *)(iVar8 + 0xc);
                  func_0x00e97d5c(puVar14,0x18,iVar11);
                  pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
                  System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                  uVar9 = 0;
                  if (iVar5 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar5 + 0x14) = extraout_r0_02;
                }
                else {
                  func_0x00e97d5c(puVar14,0x10,iVar11);
                  pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar3 = System.String::op_Equality
                                    ((void *)0x0,pSVar10,(System_String *)*puStack_1f8,(void *)0x0);
                  if (bVar3) {
                    iVar12 = *(int *)(iVar8 + 0xc);
                    func_0x00e97d5c(puVar14,0x18,iVar11);
                    pSVar10 = (System_String *)(*(code *)*puStack_1e4)(uStack_1e8);
                    iVar5 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                    uVar9 = 0;
                    if (iVar12 == 0) goto LAB_0015ab42;
                    *(int *)(iVar12 + 0x18) = iVar5;
                  }
                }
              }
            }
          }
        }
      }
      return pWVar6;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_1fc = 0x15ab47;
    puStack_214 = unaff_r10;
    puStack_210 = unaff_r11;
    uStack_208 = uVar9;
    puStack_204 = puVar14;
    pppiStack_200 = (int ***)&pppuStack_1c8;
    if (cRam0141d7b8 == '\0') {
      iStack_218 = iVar8;
      iStack_20c = iVar11;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x2bd);
      uVar15 = CONCAT44(iStack_20c,iStack_218);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar4;
    }
    iStack_20c = (int)((ulonglong)uVar15 >> 0x20);
    iStack_218 = (int)uVar15;
    if (extraout_r1_00 == 0) {
LAB_0015ac54:
      iStack_20c = (int)((ulonglong)uVar15 >> 0x20);
      iStack_218 = (int)uVar15;
      pWVar6 = (WeaponConfig *)func_0x00e899f0();
      return pWVar6;
    }
    func_0x00e97d5c(&uStack_220,10,extraout_r1_00);
    pWVar6 = (WeaponConfig *)(*(code *)*puStack_21c)(uStack_220);
    puVar2 = PTR_DAT_0127e0c8;
    puVar1 = PTR_DAT_0127c380;
    if (pWVar6 == (WeaponConfig *)0x1) {
      while( true ) {
        func_0x00e97d5c(&uStack_220,0x24,extraout_r1_00);
        pWVar6 = (WeaponConfig *)(*(code *)*puStack_21c)(uStack_220);
        if (pWVar6 != (WeaponConfig *)0x1) break;
        func_0x00e97d5c(&uStack_220,0x10,extraout_r1_00);
        pSVar10 = (System_String *)(*(code *)*puStack_21c)(uStack_220);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality
                          ((void *)0x0,pSVar10,*(System_String **)puVar2,(void *)0x0);
        if (bVar3) {
          func_0x00e97d5c(&uStack_220,0x18,extraout_r1_00);
          pSVar10 = (System_String *)(*(code *)*puStack_21c)(uStack_220);
          iVar5 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
          uVar15 = CONCAT44(iStack_20c,iStack_218);
          if (extraout_r2_01 == 0) goto LAB_0015ac54;
          *(int *)(extraout_r2_01 + 8) = iVar5;
        }
      }
    }
    return pWVar6;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x2b);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
  if (iStack_98 == 0) {
    uStack_90 = 6;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar13 = 7;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
    puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_bc = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_90 = uVar13;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_98);
    uStack_90 = 8;
    iVar5 = (*(code *)*puStack_a4)(uStack_a8);
    if (iVar5 == 0) {
      iVar5 = 0x5c;
      pWVar6 = (WeaponConfig *)0x0;
      goto LAB_0015a282;
    }
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
    uStack_90 = 2;
    uVar4 = (*(code *)*puStack_ac)(uStack_b0);
    uStack_90 = 3;
    pWVar6 = (WeaponConfig *)func_0x00151728(uVar4,*puStack_bc);
    if (pWVar6 == (WeaponConfig *)0x0) {
      uStack_90 = 4;
      func_0x00e899f0();
    }
    pLVar7 = pWVar6->lootConf;
    if (pLVar7 == (LootConfig *)0x0) {
      uStack_90 = 5;
      pLVar7 = (LootConfig *)func_0x00e899f0();
    }
    uVar13 = 7;
    uVar15 = CONCAT44(puStack_b4,&uStack_a8);
  } while (pLVar7->giveAtWave != iStack_b8);
  iVar5 = 0x5e;
LAB_0015a282:
  puVar1 = PTR_DAT_0127c314;
  uStack_90 = 0xffffffff;
  iVar8 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar8 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if ((iVar5 == 0x5c) || (iVar5 != 0x5e)) {
    pWVar6 = (WeaponConfig *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return pWVar6;
}



// System_Collections_Generic_List_WeaponConfig__o* GameConfig__GetWeapons (GameConfig_o* __this, const MethodInfo* method);
// RVA 0x156324

/* WARNING: Removing unreachable block (ram,0x0015a566) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameConfig::GetWeapons(GameConfig *__this,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  undefined4 extraout_r0;
  System_String *pSVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar15;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  int iStack_158;
  undefined *puStack_154;
  undefined *puStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined1 ***pppuStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  undefined *puStack_11c;
  undefined *puStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined1 **ppuStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  void *pvStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar13 = (uint)bRam0141d7ac;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a384;
  puStack_70 = &UNK_0015a4fb;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar5;
    bRam0141d7ac = 1;
  }
  uStack_90 = 0xffffffff;
  pvStack_9c = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_9c,*(void **)PTR_DAT_0127def8);
  if (__this->weaponConfTable != (System_Collections_ArrayList *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 7;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar13 = 8;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127dfa8;
    }
    while( true ) {
      uStack_90 = uVar13;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_98);
      uStack_90 = 9;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar5 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      uStack_c8 = func_0x00151728(uVar5,*puStack_c4);
      if (pvStack_9c == (void *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
      }
      uStack_90 = 5;
      func_0x00e97d5c(&uStack_b4,0x16,pvStack_9c);
      uStack_90 = 6;
      (*(code *)*puStack_b0)(uStack_b4,uStack_c8);
      uVar13 = 8;
      uVar15 = CONCAT44(puStack_c0,&uStack_ac);
    }
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    pvVar8 = pvStack_9c;
    __Unwind_SjLj_Unregister(auStack_94);
    return pvVar8;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iVar6 = extraout_r2 * 0x10;
  puVar14 = (undefined4 *)(extraout_r2 << 10);
  uStack_d4 = 0x15a5b1;
  uVar5 = 0x141d7bc;
  puStack_d8 = puVar1;
  if (cRam0141d7bc == '\0') {
    puVar14 = (undefined4 *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2be);
    *(undefined4 *)PTR_DAT_0127e0cc = uVar7;
    uVar7 = func_0x00e8f1d0(0x2bf);
    *(undefined4 *)PTR_DAT_0127e0d0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2c0);
    cRam0141d7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127e0d4 = uVar7;
  }
  if (extraout_r1 != 0) {
    func_0x00e97d5c(&uStack_f8,10,extraout_r1);
    pvVar8 = (void *)(*(code *)*puStack_f4)(uStack_f8);
    unaff_r11 = PTR_DAT_0127e0cc;
    unaff_r10 = PTR_DAT_0127c380;
    if (pvVar8 == (void *)0x1) {
      puVar14 = &uStack_f8;
      puStack_fc = (undefined4 *)PTR_DAT_0127e0d0;
      puStack_100 = (undefined4 *)PTR_DAT_0127e0d4;
      while( true ) {
        func_0x00e97d5c(puVar14,0x24,extraout_r1);
        pvVar8 = (void *)(*(code *)*puStack_f4)(uStack_f8);
        if (pvVar8 != (void *)0x1) break;
        func_0x00e97d5c(puVar14,0x10,extraout_r1);
        pSVar10 = (System_String *)(*(code *)*puStack_f4)(uStack_f8);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality
                          ((void *)0x0,pSVar10,*(System_String **)unaff_r11,(void *)0x0);
        if (bVar4) {
          iVar11 = *(int *)(iVar6 + 8);
          func_0x00e97d5c(puVar14,0x18,extraout_r1);
          pSVar10 = (System_String *)(*(code *)*puStack_f4)(uStack_f8);
          iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
          if (iVar11 == 0) {
            uVar5 = 0;
            goto LAB_0015a7e4;
          }
          *(int *)(iVar11 + 8) = iVar9;
        }
        else {
          func_0x00e97d5c(puVar14,0x10,extraout_r1);
          pSVar10 = (System_String *)(*(code *)*puStack_f4)(uStack_f8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar10,(System_String *)*puStack_fc,(void *)0x0);
          if (bVar4) {
            iVar11 = *(int *)(iVar6 + 8);
            func_0x00e97d5c(puVar14,0x18,extraout_r1);
            pSVar10 = (System_String *)(*(code *)*puStack_f4)(uStack_f8);
            iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
            uVar5 = 0;
            if (iVar11 == 0) goto LAB_0015a7e4;
            *(int *)(iVar11 + 0xc) = iVar9;
          }
          else {
            func_0x00e97d5c(puVar14,0x10,extraout_r1);
            pSVar10 = (System_String *)(*(code *)*puStack_f4)(uStack_f8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Equality
                              ((void *)0x0,pSVar10,(System_String *)*puStack_100,(void *)0x0);
            if (bVar4) {
              iVar9 = *(int *)(iVar6 + 8);
              func_0x00e97d5c(puVar14,0x18,extraout_r1);
              pSVar10 = (System_String *)(*(code *)*puStack_f4)(uStack_f8);
              System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
              uVar5 = 0;
              if (iVar9 == 0) goto LAB_0015a7e4;
              *(undefined4 *)(iVar9 + 0x10) = extraout_r0;
            }
          }
        }
      }
    }
    return pvVar8;
  }
LAB_0015a7e4:
  uVar15 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar15 >> 0x20);
  iVar9 = (int)uVar15;
  uStack_104 = 0x15a7e9;
  uVar7 = 0x141d7c0;
  iStack_120 = iVar6;
  puStack_11c = unaff_r10;
  puStack_118 = unaff_r11;
  iStack_114 = extraout_r1;
  uStack_110 = uVar5;
  puStack_10c = puVar14;
  ppuStack_108 = &puStack_d8;
  if (cRam0141d7c0 == '\0') {
    puVar14 = (undefined4 *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2c1);
    *(undefined4 *)PTR_DAT_0127e0d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2c2);
    *(undefined4 *)PTR_DAT_0127e0dc = uVar5;
    uVar5 = func_0x00e8f1d0(0x2c3);
    *(undefined4 *)PTR_DAT_0127e0e0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2c5);
    cRam0141d7c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0e8 = uVar5;
  }
  if (iVar11 != 0) {
    func_0x00e97d5c(&uStack_128,10,iVar11);
    pvVar8 = (void *)(*(code *)*puStack_124)(uStack_128);
    unaff_r11 = PTR_DAT_0127e0d8;
    unaff_r10 = PTR_DAT_0127c380;
    if (pvVar8 == (void *)0x1) {
      puVar14 = &uStack_128;
      puStack_12c = (undefined4 *)PTR_DAT_0127e0dc;
      puStack_130 = (undefined4 *)PTR_DAT_0127e0e0;
      puStack_134 = (undefined4 *)PTR_DAT_0127e0e4;
      puStack_138 = (undefined4 *)PTR_DAT_0127e0e8;
      while( true ) {
        func_0x00e97d5c(puVar14,0x24,iVar11);
        pvVar8 = (void *)(*(code *)*puStack_124)(uStack_128);
        if (pvVar8 != (void *)0x1) break;
        func_0x00e97d5c(puVar14,0x10,iVar11);
        pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality
                          ((void *)0x0,pSVar10,*(System_String **)unaff_r11,(void *)0x0);
        if (bVar4) {
          iVar6 = *(int *)(iVar9 + 0xc);
          func_0x00e97d5c(puVar14,0x18,iVar11);
          pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
          System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
          if (iVar6 == 0) {
            uVar7 = 0;
            goto LAB_0015ab42;
          }
          *(undefined4 *)(iVar6 + 8) = extraout_r0_00;
        }
        else {
          func_0x00e97d5c(puVar14,0x10,iVar11);
          pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar10,(System_String *)*puStack_12c,(void *)0x0);
          if (bVar4) {
            iVar6 = *(int *)(iVar9 + 0xc);
            func_0x00e97d5c(puVar14,0x18,iVar11);
            pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
            System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
            uVar7 = 0;
            if (iVar6 == 0) goto LAB_0015ab42;
            *(undefined4 *)(iVar6 + 0xc) = extraout_r0_01;
          }
          else {
            func_0x00e97d5c(puVar14,0x10,iVar11);
            pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar4 = System.String::op_Equality
                              ((void *)0x0,pSVar10,(System_String *)*puStack_130,(void *)0x0);
            if (bVar4) {
              iVar12 = *(int *)(iVar9 + 0xc);
              func_0x00e97d5c(puVar14,0x18,iVar11);
              pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
              iVar6 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
              uVar7 = 0;
              if (iVar12 == 0) goto LAB_0015ab42;
              *(int *)(iVar12 + 0x10) = iVar6;
            }
            else {
              func_0x00e97d5c(puVar14,0x10,iVar11);
              pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar4 = System.String::op_Equality
                                ((void *)0x0,pSVar10,(System_String *)*puStack_134,(void *)0x0);
              if (bVar4) {
                iVar6 = *(int *)(iVar9 + 0xc);
                func_0x00e97d5c(puVar14,0x18,iVar11);
                pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
                System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                uVar7 = 0;
                if (iVar6 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar6 + 0x14) = extraout_r0_02;
              }
              else {
                func_0x00e97d5c(puVar14,0x10,iVar11);
                pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar4 = System.String::op_Equality
                                  ((void *)0x0,pSVar10,(System_String *)*puStack_138,(void *)0x0);
                if (bVar4) {
                  iVar12 = *(int *)(iVar9 + 0xc);
                  func_0x00e97d5c(puVar14,0x18,iVar11);
                  pSVar10 = (System_String *)(*(code *)*puStack_124)(uStack_128);
                  iVar6 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                  uVar7 = 0;
                  if (iVar12 == 0) goto LAB_0015ab42;
                  *(int *)(iVar12 + 0x18) = iVar6;
                }
              }
            }
          }
        }
      }
    }
    return pvVar8;
  }
LAB_0015ab42:
  func_0x00e899f0();
  uStack_13c = 0x15ab47;
  puStack_154 = unaff_r10;
  puStack_150 = unaff_r11;
  uStack_148 = uVar7;
  puStack_144 = puVar14;
  pppuStack_140 = &ppuStack_108;
  if (cRam0141d7b8 == '\0') {
    iStack_158 = iVar9;
    iStack_14c = iVar11;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2bd);
    uVar15 = CONCAT44(iStack_14c,iStack_158);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar5;
  }
  iStack_14c = (int)((ulonglong)uVar15 >> 0x20);
  iStack_158 = (int)uVar15;
  if (extraout_r1_00 == 0) {
LAB_0015ac54:
    iStack_14c = (int)((ulonglong)uVar15 >> 0x20);
    iStack_158 = (int)uVar15;
    pvVar8 = (void *)func_0x00e899f0();
    return pvVar8;
  }
  func_0x00e97d5c(&uStack_160,10,extraout_r1_00);
  pvVar8 = (void *)(*(code *)*puStack_15c)(uStack_160);
  puVar3 = PTR_DAT_0127e0c8;
  puVar2 = PTR_DAT_0127c380;
  if (pvVar8 == (void *)0x1) {
    while( true ) {
      func_0x00e97d5c(&uStack_160,0x24,extraout_r1_00);
      pvVar8 = (void *)(*(code *)*puStack_15c)(uStack_160);
      if (pvVar8 != (void *)0x1) break;
      func_0x00e97d5c(&uStack_160,0x10,extraout_r1_00);
      pSVar10 = (System_String *)(*(code *)*puStack_15c)(uStack_160);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar4 = System.String::op_Equality((void *)0x0,pSVar10,*(System_String **)puVar3,(void *)0x0);
      if (bVar4) {
        func_0x00e97d5c(&uStack_160,0x18,extraout_r1_00);
        pSVar10 = (System_String *)(*(code *)*puStack_15c)(uStack_160);
        iVar6 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
        uVar15 = CONCAT44(iStack_14c,iStack_158);
        if (extraout_r2_00 == 0) goto LAB_0015ac54;
        *(int *)(extraout_r2_00 + 8) = iVar6;
      }
    }
  }
  return pvVar8;
}



// void GameConfig__LoadGlobalConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x1565b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadGlobalConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  System_String *pSVar6;
  int iVar7;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar8;
  int extraout_r1;
  int extraout_r2;
  undefined4 uVar9;
  GlobalConfig *pGVar10;
  int iVar11;
  undefined4 *unaff_r6;
  undefined4 *puVar12;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 uVar13;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int **ppiStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  GameConfig *pGStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  System_Xml_XmlReader *pSStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar9 = 0x141d7bc;
  if (cRam0141d7bc == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2be);
    *(undefined4 *)PTR_DAT_0127e0cc = uVar4;
    uVar4 = func_0x00e8f1d0(0x2bf);
    *(undefined4 *)PTR_DAT_0127e0d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c0);
    cRam0141d7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127e0d4 = uVar4;
  }
  if (reader != (System_Xml_XmlReader *)0x0) {
    func_0x00e97d5c(&uStack_28,10,reader);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    unaff_r11 = PTR_DAT_0127e0cc;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar5 == 1) {
      unaff_r6 = &uStack_28;
      puStack_2c = (undefined4 *)PTR_DAT_0127e0d0;
      puStack_30 = (undefined4 *)PTR_DAT_0127e0d4;
      while( true ) {
        func_0x00e97d5c(unaff_r6,0x24,reader);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 != 1) break;
        func_0x00e97d5c(unaff_r6,0x10,reader);
        pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality
                          ((void *)0x0,pSVar6,*(System_String **)unaff_r11,(void *)0x0);
        if (bVar3) {
          pGVar10 = __this->globalConf;
          func_0x00e97d5c(unaff_r6,0x18,reader);
          pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
          if (pGVar10 == (GlobalConfig *)0x0) {
            uVar9 = 0;
            goto LAB_0015a7e4;
          }
          pGVar10->startMoney = iVar5;
        }
        else {
          func_0x00e97d5c(unaff_r6,0x10,reader);
          pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar6,(System_String *)*puStack_2c,(void *)0x0);
          if (bVar3) {
            pGVar10 = __this->globalConf;
            func_0x00e97d5c(unaff_r6,0x18,reader);
            pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
            uVar9 = 0;
            if (pGVar10 == (GlobalConfig *)0x0) goto LAB_0015a7e4;
            pGVar10->enemyLimit = iVar5;
          }
          else {
            func_0x00e97d5c(unaff_r6,0x10,reader);
            pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar6,(System_String *)*puStack_30,(void *)0x0);
            if (bVar3) {
              pGVar10 = __this->globalConf;
              func_0x00e97d5c(unaff_r6,0x18,reader);
              pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
              uVar9 = 0;
              if (pGVar10 == (GlobalConfig *)0x0) goto LAB_0015a7e4;
              pGVar10->resolution = extraout_r0;
            }
          }
        }
      }
    }
    return;
  }
LAB_0015a7e4:
  uVar13 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  uStack_34 = 0x15a7e9;
  uVar4 = 0x141d7c0;
  puVar12 = unaff_r6;
  pGStack_50 = __this;
  puStack_4c = unaff_r10;
  puStack_48 = unaff_r11;
  pSStack_44 = reader;
  uStack_40 = uVar9;
  puStack_3c = unaff_r6;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7c0 == '\0') {
    puVar12 = (undefined4 *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c1);
    *(undefined4 *)PTR_DAT_0127e0d8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c2);
    *(undefined4 *)PTR_DAT_0127e0dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c3);
    *(undefined4 *)PTR_DAT_0127e0e0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2c5);
    cRam0141d7c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0e8 = uVar9;
  }
  if (iVar8 != 0) {
    func_0x00e97d5c(&uStack_58,10,iVar8);
    iVar7 = (*(code *)*puStack_54)(uStack_58);
    unaff_r11 = PTR_DAT_0127e0d8;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar7 == 1) {
      puVar12 = &uStack_58;
      puStack_5c = (undefined4 *)PTR_DAT_0127e0dc;
      puStack_60 = (undefined4 *)PTR_DAT_0127e0e0;
      puStack_64 = (undefined4 *)PTR_DAT_0127e0e4;
      puStack_68 = (undefined4 *)PTR_DAT_0127e0e8;
      while( true ) {
        func_0x00e97d5c(puVar12,0x24,iVar8);
        iVar7 = (*(code *)*puStack_54)(uStack_58);
        if (iVar7 != 1) break;
        func_0x00e97d5c(puVar12,0x10,iVar8);
        pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality
                          ((void *)0x0,pSVar6,*(System_String **)unaff_r11,(void *)0x0);
        if (bVar3) {
          iVar7 = *(int *)(iVar5 + 0xc);
          func_0x00e97d5c(puVar12,0x18,iVar8);
          pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
          System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
          if (iVar7 == 0) {
            uVar4 = 0;
            goto LAB_0015ab42;
          }
          *(undefined4 *)(iVar7 + 8) = extraout_r0_00;
        }
        else {
          func_0x00e97d5c(puVar12,0x10,iVar8);
          pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar6,(System_String *)*puStack_5c,(void *)0x0);
          if (bVar3) {
            iVar7 = *(int *)(iVar5 + 0xc);
            func_0x00e97d5c(puVar12,0x18,iVar8);
            pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
            System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
            uVar4 = 0;
            if (iVar7 == 0) goto LAB_0015ab42;
            *(undefined4 *)(iVar7 + 0xc) = extraout_r0_01;
          }
          else {
            func_0x00e97d5c(puVar12,0x10,iVar8);
            pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar6,(System_String *)*puStack_60,(void *)0x0);
            if (bVar3) {
              iVar11 = *(int *)(iVar5 + 0xc);
              func_0x00e97d5c(puVar12,0x18,iVar8);
              pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
              iVar7 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
              uVar4 = 0;
              if (iVar11 == 0) goto LAB_0015ab42;
              *(int *)(iVar11 + 0x10) = iVar7;
            }
            else {
              func_0x00e97d5c(puVar12,0x10,iVar8);
              pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar6,(System_String *)*puStack_64,(void *)0x0);
              if (bVar3) {
                iVar7 = *(int *)(iVar5 + 0xc);
                func_0x00e97d5c(puVar12,0x18,iVar8);
                pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
                System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
                uVar4 = 0;
                if (iVar7 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar7 + 0x14) = extraout_r0_02;
              }
              else {
                func_0x00e97d5c(puVar12,0x10,iVar8);
                pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::op_Equality
                                  ((void *)0x0,pSVar6,(System_String *)*puStack_68,(void *)0x0);
                if (bVar3) {
                  iVar11 = *(int *)(iVar5 + 0xc);
                  func_0x00e97d5c(puVar12,0x18,iVar8);
                  pSVar6 = (System_String *)(*(code *)*puStack_54)(uStack_58);
                  iVar7 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
                  uVar4 = 0;
                  if (iVar11 == 0) goto LAB_0015ab42;
                  *(int *)(iVar11 + 0x18) = iVar7;
                }
              }
            }
          }
        }
      }
    }
    return;
  }
LAB_0015ab42:
  func_0x00e899f0();
  uStack_6c = 0x15ab47;
  puStack_84 = unaff_r10;
  puStack_80 = unaff_r11;
  uStack_78 = uVar4;
  puStack_74 = puVar12;
  ppiStack_70 = &piStack_38;
  if (cRam0141d7b8 == '\0') {
    iStack_88 = iVar5;
    iStack_7c = iVar8;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2bd);
    uVar13 = CONCAT44(iStack_7c,iStack_88);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar9;
  }
  iStack_7c = (int)((ulonglong)uVar13 >> 0x20);
  iStack_88 = (int)uVar13;
  if (extraout_r1 == 0) {
LAB_0015ac54:
    iStack_7c = (int)((ulonglong)uVar13 >> 0x20);
    iStack_88 = (int)uVar13;
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_90,10,extraout_r1);
  iVar5 = (*(code *)*puStack_8c)(uStack_90);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar5 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_90,0x24,extraout_r1);
      iVar5 = (*(code *)*puStack_8c)(uStack_90);
      if (iVar5 != 1) break;
      func_0x00e97d5c(&uStack_90,0x10,extraout_r1);
      pSVar6 = (System_String *)(*(code *)*puStack_8c)(uStack_90);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
      if (bVar3) {
        func_0x00e97d5c(&uStack_90,0x18,extraout_r1);
        pSVar6 = (System_String *)(*(code *)*puStack_8c)(uStack_90);
        iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
        uVar13 = CONCAT44(iStack_7c,iStack_88);
        if (extraout_r2 == 0) goto LAB_0015ac54;
        *(int *)(extraout_r2 + 8) = iVar5;
      }
    }
  }
  return;
}



// void GameConfig__LoadPlayerConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x1567e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadPlayerConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar6;
  int extraout_r1;
  int extraout_r2;
  undefined4 uVar7;
  PlayerConfig *pPVar8;
  undefined4 *unaff_r6;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  GameConfig *pGStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  System_Xml_XmlReader *pSStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar7 = 0x141d7c0;
  if (cRam0141d7c0 == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c1);
    *(undefined4 *)PTR_DAT_0127e0d8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c2);
    *(undefined4 *)PTR_DAT_0127e0dc = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c3);
    *(undefined4 *)PTR_DAT_0127e0e0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2c5);
    cRam0141d7c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0e8 = uVar4;
  }
  if (reader != (System_Xml_XmlReader *)0x0) {
    func_0x00e97d5c(&uStack_28,10,reader);
    iVar5 = (*(code *)*uStack_24)(uStack_28);
    unaff_r11 = PTR_DAT_0127e0d8;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar5 == 1) {
      unaff_r6 = &uStack_28;
      puStack_2c = (undefined4 *)PTR_DAT_0127e0dc;
      puStack_30 = (undefined4 *)PTR_DAT_0127e0e0;
      puStack_34 = (undefined4 *)PTR_DAT_0127e0e4;
      puStack_38 = (undefined4 *)PTR_DAT_0127e0e8;
      while( true ) {
        func_0x00e97d5c(unaff_r6,0x24,reader);
        iVar5 = (*(code *)*uStack_24)(uStack_28);
        if (iVar5 != 1) break;
        func_0x00e97d5c(unaff_r6,0x10,reader);
        pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality
                          ((void *)0x0,pSVar6,*(System_String **)unaff_r11,(void *)0x0);
        if (bVar3) {
          pPVar8 = __this->playerConf;
          func_0x00e97d5c(unaff_r6,0x18,reader);
          pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
          System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
          if (pPVar8 == (PlayerConfig *)0x0) {
            uVar7 = 0;
            goto LAB_0015ab42;
          }
          pPVar8->hp = extraout_r0;
        }
        else {
          func_0x00e97d5c(unaff_r6,0x10,reader);
          pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar6,(System_String *)*puStack_2c,(void *)0x0);
          if (bVar3) {
            pPVar8 = __this->playerConf;
            func_0x00e97d5c(unaff_r6,0x18,reader);
            pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
            System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
            uVar7 = 0;
            if (pPVar8 == (PlayerConfig *)0x0) goto LAB_0015ab42;
            pPVar8->walkSpeed = extraout_r0_00;
          }
          else {
            func_0x00e97d5c(unaff_r6,0x10,reader);
            pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::op_Equality
                              ((void *)0x0,pSVar6,(System_String *)*puStack_30,(void *)0x0);
            if (bVar3) {
              pPVar8 = __this->playerConf;
              func_0x00e97d5c(unaff_r6,0x18,reader);
              pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
              iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
              uVar7 = 0;
              if (pPVar8 == (PlayerConfig *)0x0) goto LAB_0015ab42;
              pPVar8->upgradeArmorPrice = iVar5;
            }
            else {
              func_0x00e97d5c(unaff_r6,0x10,reader);
              pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar6,(System_String *)*puStack_34,(void *)0x0);
              if (bVar3) {
                pPVar8 = __this->playerConf;
                func_0x00e97d5c(unaff_r6,0x18,reader);
                pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
                System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
                uVar7 = 0;
                if (pPVar8 == (PlayerConfig *)0x0) goto LAB_0015ab42;
                pPVar8->upPriceFactor = extraout_r0_01;
              }
              else {
                func_0x00e97d5c(unaff_r6,0x10,reader);
                pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::op_Equality
                                  ((void *)0x0,pSVar6,(System_String *)*puStack_38,(void *)0x0);
                if (bVar3) {
                  pPVar8 = __this->playerConf;
                  func_0x00e97d5c(unaff_r6,0x18,reader);
                  pSVar6 = (System_String *)(*(code *)*uStack_24)(uStack_28);
                  iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
                  uVar7 = 0;
                  if (pPVar8 == (PlayerConfig *)0x0) goto LAB_0015ab42;
                  pPVar8->maxArmorLevel = iVar5;
                }
              }
            }
          }
        }
      }
    }
    return;
  }
LAB_0015ab42:
  func_0x00e899f0();
  uStack_3c = 0x15ab47;
  pGStack_58 = __this;
  puStack_54 = unaff_r10;
  puStack_50 = unaff_r11;
  pSStack_4c = reader;
  uStack_48 = uVar7;
  puStack_44 = unaff_r6;
  iStack_40 = (int)register0x00000054 + -8;
  if (cRam0141d7b8 == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2bd);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar7;
  }
  if (extraout_r1 == 0) {
LAB_0015ac54:
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_60,10,extraout_r1);
  iVar5 = (*(code *)*puStack_5c)(uStack_60);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar5 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_60,0x24,extraout_r1);
      iVar5 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar5 != 1) break;
      func_0x00e97d5c(&uStack_60,0x10,extraout_r1);
      pSVar6 = (System_String *)(*(code *)*puStack_5c)(uStack_60);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
      if (bVar3) {
        func_0x00e97d5c(&uStack_60,0x18,extraout_r1);
        pSVar6 = (System_String *)(*(code *)*puStack_5c)(uStack_60);
        iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
        if (extraout_r2 == 0) goto LAB_0015ac54;
        *(int *)(extraout_r2 + 8) = iVar5;
      }
    }
  }
  return;
}



// void GameConfig__LoadAvatarConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, AvatarConfig_o* avatarConf, const MethodInfo* method);
// RVA 0x156b48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadAvatarConf
               (GameConfig *__this,System_Xml_XmlReader *reader,AvatarConfig *avatarConf,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *pSVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d7b8 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2bd);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar4;
  }
  if (reader == (System_Xml_XmlReader *)0x0) {
LAB_0015ac54:
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_28,10,reader);
  iVar5 = (*(code *)*puStack_24)(uStack_28);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar5 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x24,reader);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 != 1) break;
      func_0x00e97d5c(&uStack_28,0x10,reader);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
      if (bVar3) {
        func_0x00e97d5c(&uStack_28,0x18,reader);
        pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
        if (avatarConf == (AvatarConfig *)0x0) goto LAB_0015ac54;
        avatarConf->price = iVar5;
      }
    }
  }
  return;
}



// void GameConfig__LoadMonstersConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x156c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadMonstersConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
  return;
}



// void GameConfig__LoadWeaponConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x156c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadWeaponConf
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  void *__this_00;
  undefined4 extraout_r0_02;
  System_String *pSVar10;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  System_String *pSVar11;
  void *pvVar12;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  System_String *extraout_r3;
  System_String *pSVar13;
  undefined4 *unaff_r6;
  WeaponConfig *pWVar14;
  undefined *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar15;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  WeaponConfig *pWStack_d8;
  undefined *puStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  System_String *pSStack_c8;
  System_String *pSStack_c4;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  System_String *pSStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [16];
  undefined4 *puStack_8c;
  System_String *pSStack_88;
  System_Xml_XmlReader *pSStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  WeaponConfig *pWStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pSVar13 = (System_String *)0x141d7c4;
  if (cRam0141d7c4 == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar8;
    uVar8 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x29c);
    *(undefined4 *)PTR_DAT_0127e044 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1a7);
    *(undefined4 *)PTR_DAT_0127d938 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c6);
    *(undefined4 *)PTR_DAT_0127e0ec = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c7);
    *(undefined4 *)PTR_DAT_0127e0f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c8);
    *(undefined4 *)PTR_DAT_0127e0f4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c9);
    *(undefined4 *)PTR_DAT_0127e0f8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ca);
    *(undefined4 *)PTR_DAT_0127e0fc = uVar8;
    uVar8 = func_0x00e8f1d0(0x2cb);
    *(undefined4 *)PTR_DAT_0127e100 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2cc);
    *(undefined4 *)PTR_DAT_0127e104 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2bd);
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2cd);
    *(undefined4 *)PTR_DAT_0127e108 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ce);
    *(undefined4 *)PTR_DAT_0127e10c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2cf);
    *(undefined4 *)PTR_DAT_0127e110 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d0);
    cRam0141d7c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e114 = uVar8;
  }
  uStack_2c = 0;
  if (reader != (System_Xml_XmlReader *)0x0) {
    func_0x00e97d5c(&uStack_28,10,reader);
    iVar9 = (*(code *)*puStack_24)(uStack_28);
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar9 == 1) {
      unaff_r11 = &uStack_28;
      puStack_30 = (undefined4 *)PTR_DAT_0127e044;
      puStack_40 = (undefined4 *)PTR_DAT_0127d938;
      piStack_38 = (int *)PTR_DAT_0127dea0;
      puStack_4c = (undefined4 *)PTR_DAT_0127d6e0;
      puStack_50 = (undefined4 *)PTR_DAT_0127d6d8;
      puStack_54 = (undefined4 *)PTR_DAT_0127e0ec;
      puStack_58 = (undefined4 *)PTR_DAT_0127e0f0;
      puStack_5c = (undefined4 *)PTR_DAT_0127e0f4;
      puStack_60 = (undefined4 *)PTR_DAT_0127e0f8;
      puStack_64 = (undefined4 *)PTR_DAT_0127e0fc;
      puStack_34 = (undefined4 *)PTR_DAT_0127e100;
      puStack_3c = (undefined4 *)PTR_DAT_0127e104;
      puStack_44 = (undefined4 *)PTR_DAT_0127e0c8;
      puStack_68 = (undefined4 *)PTR_DAT_0127e108;
      puStack_6c = (undefined4 *)PTR_DAT_0127e10c;
      puStack_70 = (undefined4 *)PTR_DAT_0127e110;
      puStack_74 = (undefined4 *)PTR_DAT_0127e114;
      unaff_r6 = (undefined4 *)PTR_DAT_0127d938;
      while( true ) {
        func_0x00e97d5c(unaff_r11,0x24,reader);
        iVar9 = (*(code *)*puStack_24)(uStack_28);
        if (iVar9 != 1) break;
        func_0x00e97d5c(unaff_r11,0x10,reader);
        pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if ((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) == 0) {
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar13,(System_String *)*puStack_30,(void *)0x0);
          if (!bVar7) goto LAB_0015af6e;
LAB_0015af54:
          func_0x00e97d5c(unaff_r11,0x18,reader);
          pvVar12 = (void *)(*(code *)*puStack_24)(uStack_28);
          if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
          weaponConf->name = pvVar12;
        }
        else {
          if (*(int *)(*(int *)unaff_r10 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar13,(System_String *)*puStack_30,(void *)0x0);
          if (bVar7) goto LAB_0015af54;
LAB_0015af6e:
          func_0x00e97d5c(unaff_r11,0x10,reader);
          pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar13,(System_String *)*unaff_r6,(void *)0x0);
          if (bVar7) {
            func_0x00e97d5c(unaff_r11,0x18,reader);
            pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (pSVar13 != (System_String *)0x0) {
              if (**(int **)(*piStack_38 + 0x50) == 0) {
                pWStack_48 = weaponConf;
                unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_4c);
                System.Collections.Generic.Dictionary<object,_int>::_ctor
                          (unaff_r6,5,(void *)*puStack_50);
                if (unaff_r6 == (undefined4 *)0x0) goto LAB_0015b45e;
                uVar8 = *puStack_54;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,0);
                uVar8 = *puStack_58;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,1);
                uVar8 = *puStack_5c;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,2);
                uVar8 = *puStack_60;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,3);
                uVar8 = *puStack_64;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar8,4);
                **(undefined4 **)(*piStack_38 + 0x50) = unaff_r6;
                weaponConf = pWStack_48;
                if (**(int **)(*piStack_38 + 0x50) == 0) goto LAB_0015b45e;
              }
              func_0x00e97d5c(unaff_r11,0x27);
              iVar9 = (*(code *)*puStack_24)(uStack_28,pSVar13,&uStack_2c);
              unaff_r6 = puStack_40;
              if (iVar9 == 1) {
                switch(uStack_2c) {
                case 0:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 1;
                  break;
                case 1:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 2;
                  break;
                case 2:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 3;
                  break;
                case 3:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 0xb;
                  break;
                case 4:
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->wType = 8;
                }
              }
            }
          }
          else {
            func_0x00e97d5c(unaff_r11,0x10,reader);
            pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar7 = System.String::op_Equality
                              ((void *)0x0,pSVar13,(System_String *)*puStack_34,(void *)0x0);
            if (bVar7) {
              func_0x00e97d5c(unaff_r11,0x18,reader);
              pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
              if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
              weaponConf->moveSpeedDrag = extraout_r0;
            }
            else {
              func_0x00e97d5c(unaff_r11,0x10,reader);
              pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar7 = System.String::op_Equality
                                ((void *)0x0,pSVar13,(System_String *)*puStack_3c,(void *)0x0);
              if (bVar7) {
                func_0x00e97d5c(unaff_r11,0x18,reader);
                pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
                if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                weaponConf->range = extraout_r0_00;
              }
              else {
                func_0x00e97d5c(unaff_r11,0x10,reader);
                pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar7 = System.String::op_Equality
                                  ((void *)0x0,pSVar13,(System_String *)*puStack_44,(void *)0x0);
                if (bVar7) {
                  func_0x00e97d5c(unaff_r11,0x18,reader);
                  pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                  iVar9 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                  if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                  weaponConf->price = iVar9;
                }
                else {
                  func_0x00e97d5c(unaff_r11,0x10,reader);
                  pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar7 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,(System_String *)*puStack_68,(void *)0x0);
                  if (bVar7) {
                    func_0x00e97d5c(unaff_r11,0x18,reader);
                    pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                    iVar9 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                    if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                    weaponConf->bulletPrice = iVar9;
                  }
                  else {
                    func_0x00e97d5c(unaff_r11,0x10,reader);
                    pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar7 = System.String::op_Equality
                                      ((void *)0x0,pSVar13,(System_String *)*puStack_6c,(void *)0x0)
                    ;
                    if (bVar7) {
                      func_0x00e97d5c(unaff_r11,0x18,reader);
                      pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                      iVar9 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                      if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                      weaponConf->initBullet = iVar9;
                    }
                    else {
                      func_0x00e97d5c(unaff_r11,0x10,reader);
                      pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                      if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar7 = System.String::op_Equality
                                        ((void *)0x0,pSVar13,(System_String *)*puStack_70,
                                         (void *)0x0);
                      if (bVar7) {
                        func_0x00e97d5c(unaff_r11,0x18,reader);
                        pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                        iVar9 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
                        if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
                        weaponConf->bullet = iVar9;
                      }
                      else {
                        func_0x00e97d5c(unaff_r11,0x10,reader);
                        pSVar13 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar7 = System.String::op_Equality
                                          ((void *)0x0,pSVar13,(System_String *)*puStack_74,
                                           (void *)0x0);
                        if (bVar7) {
                          func_0x00e97d5c(unaff_r11,0x18,reader);
                          pSVar11 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                          System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
                          if (weaponConf == (WeaponConfig *)0x0) goto LAB_0015b45e;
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
LAB_0015b45e:
  func_0x00e899f0();
  uStack_78 = 0x15b463;
  iStack_b8 = extraout_r2;
  auStack_9c._8_4_ = weaponConf;
  auStack_9c._12_4_ = unaff_r10;
  puStack_8c = unaff_r11;
  pSStack_88 = pSVar13;
  pSStack_84 = reader;
  puStack_80 = unaff_r6;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7c8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x26c);
    weaponConf = (WeaponConfig *)0x1;
    *(undefined4 *)PTR_DAT_0127df90 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar8;
    uVar8 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d1);
    *(undefined4 *)PTR_DAT_0127e118 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d2);
    *(undefined4 *)PTR_DAT_0127e11c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d3);
    *(undefined4 *)PTR_DAT_0127e120 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2d4);
    *(undefined4 *)PTR_DAT_0127e124 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b6);
    cRam0141d7c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0ac = uVar8;
  }
  iStack_a0 = 0;
  pSStack_b0 = extraout_r3;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df90);
  System.Object::_ctor(__this_00,(void *)0x0);
  pvVar12 = extraout_r1;
  pSVar13 = (System_String *)0x141d7c8;
  pSVar11 = extraout_r3;
  pWVar14 = weaponConf;
  if (extraout_r1 == (void *)0x0) goto LAB_0015b9c0;
  func_0x00e97d5c(auStack_9c,10,extraout_r1);
  iVar9 = (**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
  unaff_r10 = PTR_DAT_0127e118;
  pWVar14 = (WeaponConfig *)PTR_DAT_0127c380;
  if (iVar9 == 1) {
    pSVar13 = (System_String *)auStack_9c;
    puStack_a4 = (undefined4 *)PTR_DAT_0127e11c;
    puStack_a8 = (undefined4 *)PTR_DAT_0127e120;
    puStack_ac = (undefined4 *)PTR_DAT_0127e0e4;
    puStack_b4 = (undefined4 *)PTR_DAT_0127e124;
    while( true ) {
      func_0x00e97d5c(pSVar13,0x24,extraout_r1);
      iVar9 = (**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
      weaponConf = pWVar14;
      if (iVar9 != 1) break;
      func_0x00e97d5c(pSVar13,0x10,extraout_r1);
      pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
      if ((*(byte *)(*(int *)pWVar14 + 0xad) & 1) == 0) {
        bVar7 = System.String::op_Equality
                          ((void *)0x0,pSVar11,*(System_String **)unaff_r10,(void *)0x0);
        if (!bVar7) goto LAB_0015b692;
LAB_0015b66e:
        func_0x00e97d5c(pSVar13,0x18,extraout_r1);
        pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
        System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
        if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
        *(undefined4 *)((int)__this_00 + 8) = extraout_r0_02;
      }
      else {
        if (*(int *)(*(int *)pWVar14 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        bVar7 = System.String::op_Equality
                          ((void *)0x0,pSVar11,*(System_String **)unaff_r10,(void *)0x0);
        if (bVar7) goto LAB_0015b66e;
LAB_0015b692:
        func_0x00e97d5c(pSVar13,0x10,extraout_r1);
        pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
        if (((*(byte *)(*(int *)pWVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pWVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar7 = System.String::op_Equality
                          ((void *)0x0,pSVar11,(System_String *)*puStack_a4,(void *)0x0);
        if (bVar7) {
          func_0x00e97d5c(pSVar13,0x18,extraout_r1);
          pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
          System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
          if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
          *(undefined4 *)((int)__this_00 + 0xc) = extraout_r0_03;
        }
        else {
          func_0x00e97d5c(pSVar13,0x10,extraout_r1);
          pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
          if (((*(byte *)(*(int *)pWVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pWVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar11,(System_String *)*puStack_a8,(void *)0x0);
          if (bVar7) {
            func_0x00e97d5c(pSVar13,0x18,extraout_r1);
            pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
            System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
            if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
            *(undefined4 *)((int)__this_00 + 0x10) = extraout_r0_04;
          }
          else {
            func_0x00e97d5c(pSVar13,0x10,extraout_r1);
            pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
            if (((*(byte *)(*(int *)pWVar14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pWVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar7 = System.String::op_Equality
                              ((void *)0x0,pSVar11,(System_String *)*puStack_ac,(void *)0x0);
            if (bVar7) {
              func_0x00e97d5c(pSVar13,0x18,extraout_r1);
              pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
              System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
              if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
              *(undefined4 *)((int)__this_00 + 0x14) = extraout_r0_05;
            }
            else {
              func_0x00e97d5c(pSVar13,0x10,extraout_r1);
              pSVar11 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
              if (((*(byte *)(*(int *)pWVar14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pWVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar7 = System.String::op_Equality
                                ((void *)0x0,pSVar11,(System_String *)*puStack_b4,(void *)0x0);
              if (bVar7) {
                func_0x00e97d5c(pSVar13,0x18,extraout_r1);
                pSVar10 = (System_String *)(**(code **)auStack_9c._4_4_)(auStack_9c._0_4_);
                iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                if (__this_00 == (void *)0x0) goto LAB_0015b9c0;
                uVar15 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                *(int *)((int)__this_00 + 0x18) = (int)uVar15;
              }
            }
          }
        }
      }
    }
  }
  pWVar14 = weaponConf;
  unaff_r10 = PTR_DAT_0127dea0;
  if (pSStack_b0 != (System_String *)0x0) {
    pSVar13 = pSStack_b0;
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0127dea0 + 0x50) + 4) == 0) {
      pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor
                (pvVar12,3,*(void **)PTR_DAT_0127d6d8);
      if (pvVar12 == (void *)0x0) goto LAB_0015b9c0;
      uVar8 = *(undefined4 *)PTR_DAT_0127e0a4;
      func_0x00e97d5c(auStack_9c,0x12,pvVar12);
      (**(code **)auStack_9c._4_4_)(auStack_9c._0_4_,uVar8,0);
      uVar8 = *(undefined4 *)PTR_DAT_0127e0a8;
      func_0x00e97d5c(auStack_9c,0x12,pvVar12);
      (**(code **)auStack_9c._4_4_)(auStack_9c._0_4_,uVar8,1);
      pWVar14 = *(WeaponConfig **)PTR_DAT_0127e0ac;
      func_0x00e97d5c(auStack_9c,0x12,pvVar12);
      pSVar11 = *(System_String **)auStack_9c._4_4_;
      (*(code *)pSVar11)(auStack_9c._0_4_,pWVar14,2);
      *(void **)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) = pvVar12;
      if (*(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) == 0) goto LAB_0015b9c0;
    }
    func_0x00e97d5c(auStack_9c,0x27);
    pSVar11 = *(System_String **)auStack_9c._4_4_;
    iVar9 = (*(code *)pSVar11)(auStack_9c._0_4_,pSStack_b0,&iStack_a0);
    if (iVar9 == 1) {
      if (iStack_a0 == 2) {
        if (iStack_b8 == 0) {
LAB_0015b9c0:
          func_0x00e899f0();
          uStack_bc = 0x15b9c5;
          pWStack_d8 = pWVar14;
          puStack_d4 = unaff_r10;
          pvStack_d0 = __this_00;
          pvStack_cc = pvVar12;
          pSStack_c8 = pSVar13;
          pSStack_c4 = pSVar11;
          ppiStack_c0 = &piStack_7c;
          if (cRam0141d7b4 == '\0') {
            uVar8 = func_0x00e8e7f8(0x26b);
            *(undefined4 *)PTR_DAT_0127df24 = uVar8;
            uVar8 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar8;
            uVar8 = func_0x00e8f1d0(0x2b8);
            *(undefined4 *)PTR_DAT_0127e0b4 = uVar8;
            uVar8 = func_0x00e8f1d0(0x2b9);
            *(undefined4 *)PTR_DAT_0127e0b8 = uVar8;
            uVar8 = func_0x00e8f1d0(0x2ba);
            *(undefined4 *)PTR_DAT_0127e0bc = uVar8;
            uVar8 = func_0x00e8f1d0(699);
            *(undefined4 *)PTR_DAT_0127e0c0 = uVar8;
            uVar8 = func_0x00e8f1d0(700);
            cRam0141d7b4 = '\x01';
            *(undefined4 *)PTR_DAT_0127e0c4 = uVar8;
          }
          pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
          System.Object::_ctor(pvVar12,(void *)0x0);
          if (extraout_r1_00 != 0) {
            func_0x00e97d5c(&uStack_e0,10,extraout_r1_00);
            iVar9 = (*(code *)*puStack_dc)(uStack_e0);
            puVar6 = PTR_DAT_0127e0c4;
            puVar5 = PTR_DAT_0127e0c0;
            puVar4 = PTR_DAT_0127e0bc;
            puVar3 = PTR_DAT_0127e0b8;
            puVar2 = PTR_DAT_0127e0b4;
            puVar1 = PTR_DAT_0127c380;
            if (iVar9 == 1) {
              while( true ) {
                func_0x00e97d5c(&uStack_e0,0x24,extraout_r1_00);
                iVar9 = (*(code *)*puStack_dc)(uStack_e0);
                if (iVar9 != 1) break;
                func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                if ((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) {
                  bVar7 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,*(System_String **)puVar2,(void *)0x0);
                  if (!bVar7) goto LAB_0015bb54;
LAB_0015bb30:
                  func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                  pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                  iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                  if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                  *(int *)((int)pvVar12 + 8) = iVar9;
                }
                else {
                  if (*(int *)(*(int *)puVar1 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  bVar7 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,*(System_String **)puVar2,(void *)0x0);
                  if (bVar7) goto LAB_0015bb30;
LAB_0015bb54:
                  func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                  pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar7 = System.String::op_Equality
                                    ((void *)0x0,pSVar13,*(System_String **)puVar3,(void *)0x0);
                  if (bVar7) {
                    func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                    pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                    iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                    if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                    *(int *)((int)pvVar12 + 0xc) = iVar9;
                  }
                  else {
                    func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                    pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar7 = System.String::op_Equality
                                      ((void *)0x0,pSVar13,*(System_String **)puVar4,(void *)0x0);
                    if (bVar7) {
                      func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                      pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                      iVar9 = System.Int32::Parse((void *)0x0,pSVar13,(void *)0x0);
                      if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                      *(int *)((int)pvVar12 + 0x10) = iVar9;
                    }
                    else {
                      func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                      pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar7 = System.String::op_Equality
                                        ((void *)0x0,pSVar13,*(System_String **)puVar5,(void *)0x0);
                      if (bVar7) {
                        func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                        pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                        System.Single::Parse((void *)0x0,pSVar13,(void *)0x0);
                        if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                        *(undefined4 *)((int)pvVar12 + 0x14) = extraout_r0_06;
                      }
                      else {
                        func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                        pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar7 = System.String::op_Equality
                                          ((void *)0x0,pSVar13,*(System_String **)puVar6,(void *)0x0
                                          );
                        if (bVar7) {
                          func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                          pSVar13 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
                          System.Single::Parse((void *)0x0,pSVar13,(void *)0x0);
                          if (pvVar12 == (void *)0x0) goto LAB_0015bd60;
                          *(undefined4 *)((int)pvVar12 + 0x18) = extraout_r0_07;
                        }
                      }
                    }
                  }
                }
              }
            }
            if (extraout_r2_00 != 0) {
              *(void **)(extraout_r2_00 + 0x3c) = pvVar12;
              return;
            }
          }
LAB_0015bd60:
          uVar15 = func_0x00e899f0();
          *(int *)((int)uVar15 + 8) = (int)((ulonglong)uVar15 >> 0x20);
          return;
        }
        *(void **)(iStack_b8 + 0x38) = __this_00;
      }
      else if (iStack_a0 == 1) {
        if (iStack_b8 == 0) goto LAB_0015b9c0;
        *(void **)(iStack_b8 + 0x34) = __this_00;
      }
      else if (iStack_a0 == 0) {
        if (iStack_b8 == 0) goto LAB_0015b9c0;
        *(void **)(iStack_b8 + 0x30) = __this_00;
      }
    }
  }
  return;
}



// void GameConfig__LoadUpgradeConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, System_String_o* uType, const MethodInfo* method);
// RVA 0x157464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadUpgradeConf
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               System_String *uType,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  UpgradeConfig *__this_00;
  int iVar8;
  float extraout_r0;
  System_String *pSVar9;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  void *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int extraout_r1;
  int extraout_r2;
  System_String *pSVar10;
  undefined *unaff_r8;
  undefined *puVar11;
  undefined *unaff_r10;
  undefined8 uVar12;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  UpgradeConfig *pUStack_5c;
  System_Xml_XmlReader *pSStack_58;
  System_String *pSStack_54;
  System_String *pSStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  WeaponConfig *pWStack_44;
  undefined4 *puStack_40;
  System_String *pSStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  pSVar10 = (System_String *)0x141d7c8;
  pWStack_44 = weaponConf;
  if (cRam0141d7c8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x26c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127df90 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar7;
    uVar7 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2d1);
    *(undefined4 *)PTR_DAT_0127e118 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2d2);
    *(undefined4 *)PTR_DAT_0127e11c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2d3);
    *(undefined4 *)PTR_DAT_0127e120 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2d4);
    *(undefined4 *)PTR_DAT_0127e124 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2b6);
    cRam0141d7c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0ac = uVar7;
  }
  iStack_2c = 0;
  pSStack_3c = uType;
  __this_00 = (UpgradeConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df90);
  System.Object::_ctor(__this_00,(void *)0x0);
  puVar11 = unaff_r8;
  if (reader == (System_Xml_XmlReader *)0x0) goto LAB_0015b9c0;
  func_0x00e97d5c(&pvStack_28,10,reader);
  iVar8 = (*(code *)*uStack_24)(pvStack_28);
  unaff_r10 = PTR_DAT_0127e118;
  puVar11 = PTR_DAT_0127c380;
  if (iVar8 == 1) {
    pSVar10 = (System_String *)&pvStack_28;
    puStack_30 = (undefined4 *)PTR_DAT_0127e11c;
    puStack_34 = (undefined4 *)PTR_DAT_0127e120;
    puStack_38 = (undefined4 *)PTR_DAT_0127e0e4;
    puStack_40 = (undefined4 *)PTR_DAT_0127e124;
    while( true ) {
      func_0x00e97d5c(pSVar10,0x24,reader);
      iVar8 = (*(code *)*uStack_24)(pvStack_28);
      unaff_r8 = puVar11;
      if (iVar8 != 1) break;
      func_0x00e97d5c(pSVar10,0x10,reader);
      uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
      if ((*(byte *)(*(int *)puVar11 + 0xad) & 1) == 0) {
        bVar6 = System.String::op_Equality
                          ((void *)0x0,uType,*(System_String **)unaff_r10,(void *)0x0);
        if (!bVar6) goto LAB_0015b692;
LAB_0015b66e:
        func_0x00e97d5c(pSVar10,0x18,reader);
        pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
        System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
        if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
        __this_00->baseData = extraout_r0;
      }
      else {
        if (*(int *)(*(int *)puVar11 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        bVar6 = System.String::op_Equality
                          ((void *)0x0,uType,*(System_String **)unaff_r10,(void *)0x0);
        if (bVar6) goto LAB_0015b66e;
LAB_0015b692:
        func_0x00e97d5c(pSVar10,0x10,reader);
        uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar6 = System.String::op_Equality
                          ((void *)0x0,uType,(System_String *)*puStack_30,(void *)0x0);
        if (bVar6) {
          func_0x00e97d5c(pSVar10,0x18,reader);
          pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
          System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
          if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
          __this_00->upFactor = extraout_r0_00;
        }
        else {
          func_0x00e97d5c(pSVar10,0x10,reader);
          uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar6 = System.String::op_Equality
                            ((void *)0x0,uType,(System_String *)*puStack_34,(void *)0x0);
          if (bVar6) {
            func_0x00e97d5c(pSVar10,0x18,reader);
            pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
            System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
            if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
            __this_00->basePrice = extraout_r0_01;
          }
          else {
            func_0x00e97d5c(pSVar10,0x10,reader);
            uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
            if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar6 = System.String::op_Equality
                              ((void *)0x0,uType,(System_String *)*puStack_38,(void *)0x0);
            if (bVar6) {
              func_0x00e97d5c(pSVar10,0x18,reader);
              pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
              System.Single::Parse((void *)0x0,pSVar9,(void *)0x0);
              if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
              __this_00->upPriceFactor = extraout_r0_02;
            }
            else {
              func_0x00e97d5c(pSVar10,0x10,reader);
              uType = (System_String *)(*(code *)*uStack_24)(pvStack_28);
              if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar6 = System.String::op_Equality
                                ((void *)0x0,uType,(System_String *)*puStack_40,(void *)0x0);
              if (bVar6) {
                func_0x00e97d5c(pSVar10,0x18,reader);
                pSVar9 = (System_String *)(*(code *)*uStack_24)(pvStack_28);
                iVar8 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
                if (__this_00 == (UpgradeConfig *)0x0) goto LAB_0015b9c0;
                uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                __this_00->maxLevel = (float)uVar12;
              }
            }
          }
        }
      }
    }
  }
  puVar11 = unaff_r8;
  pSVar10 = pSStack_3c;
  unaff_r10 = PTR_DAT_0127dea0;
  if (pSStack_3c != (System_String *)0x0) {
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0127dea0 + 0x50) + 4) == 0) {
      reader = (System_Xml_XmlReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor(reader,3,*(void **)PTR_DAT_0127d6d8)
      ;
      if (reader == (System_Xml_XmlReader *)0x0) goto LAB_0015b9c0;
      uVar7 = *(undefined4 *)PTR_DAT_0127e0a4;
      func_0x00e97d5c(&pvStack_28,0x12,reader);
      (*(code *)*uStack_24)(pvStack_28,uVar7,0);
      uVar7 = *(undefined4 *)PTR_DAT_0127e0a8;
      func_0x00e97d5c(&pvStack_28,0x12,reader);
      (*(code *)*uStack_24)(pvStack_28,uVar7,1);
      puVar11 = *(undefined **)PTR_DAT_0127e0ac;
      func_0x00e97d5c(&pvStack_28,0x12,reader);
      uType = (System_String *)*uStack_24;
      (*(code *)uType)(pvStack_28,puVar11,2);
      *(System_Xml_XmlReader **)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) = reader;
      if (*(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) == 0) goto LAB_0015b9c0;
    }
    func_0x00e97d5c(&pvStack_28,0x27);
    uType = (System_String *)*uStack_24;
    iVar8 = (*(code *)uType)(pvStack_28,pSVar10,&iStack_2c);
    if (iVar8 == 1) {
      if (iStack_2c == 2) {
        if (pWStack_44 == (WeaponConfig *)0x0) {
LAB_0015b9c0:
          func_0x00e899f0();
          uStack_48 = 0x15b9c5;
          puStack_64 = puVar11;
          puStack_60 = unaff_r10;
          pUStack_5c = __this_00;
          pSStack_58 = reader;
          pSStack_54 = pSVar10;
          pSStack_50 = uType;
          iStack_4c = (int)register0x00000054 + -8;
          if (cRam0141d7b4 == '\0') {
            uVar7 = func_0x00e8e7f8(0x26b);
            *(undefined4 *)PTR_DAT_0127df24 = uVar7;
            uVar7 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar7;
            uVar7 = func_0x00e8f1d0(0x2b8);
            *(undefined4 *)PTR_DAT_0127e0b4 = uVar7;
            uVar7 = func_0x00e8f1d0(0x2b9);
            *(undefined4 *)PTR_DAT_0127e0b8 = uVar7;
            uVar7 = func_0x00e8f1d0(0x2ba);
            *(undefined4 *)PTR_DAT_0127e0bc = uVar7;
            uVar7 = func_0x00e8f1d0(699);
            *(undefined4 *)PTR_DAT_0127e0c0 = uVar7;
            uVar7 = func_0x00e8f1d0(700);
            cRam0141d7b4 = '\x01';
            *(undefined4 *)PTR_DAT_0127e0c4 = uVar7;
          }
          __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
          System.Object::_ctor(__this_01,(void *)0x0);
          if (extraout_r1 != 0) {
            func_0x00e97d5c(&uStack_6c,10,extraout_r1);
            iVar8 = (*(code *)*puStack_68)(uStack_6c);
            puVar5 = PTR_DAT_0127e0c4;
            puVar4 = PTR_DAT_0127e0c0;
            puVar3 = PTR_DAT_0127e0bc;
            puVar2 = PTR_DAT_0127e0b8;
            puVar1 = PTR_DAT_0127e0b4;
            puVar11 = PTR_DAT_0127c380;
            if (iVar8 == 1) {
              while( true ) {
                func_0x00e97d5c(&uStack_6c,0x24,extraout_r1);
                iVar8 = (*(code *)*puStack_68)(uStack_6c);
                if (iVar8 != 1) break;
                func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                if ((*(byte *)(*(int *)puVar11 + 0xad) & 1) == 0) {
                  bVar6 = System.String::op_Equality
                                    ((void *)0x0,pSVar10,*(System_String **)puVar1,(void *)0x0);
                  if (!bVar6) goto LAB_0015bb54;
LAB_0015bb30:
                  func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                  pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                  iVar8 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                  if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                  *(int *)((int)__this_01 + 8) = iVar8;
                }
                else {
                  if (*(int *)(*(int *)puVar11 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  bVar6 = System.String::op_Equality
                                    ((void *)0x0,pSVar10,*(System_String **)puVar1,(void *)0x0);
                  if (bVar6) goto LAB_0015bb30;
LAB_0015bb54:
                  func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                  pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar6 = System.String::op_Equality
                                    ((void *)0x0,pSVar10,*(System_String **)puVar2,(void *)0x0);
                  if (bVar6) {
                    func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                    pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                    iVar8 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                    if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                    *(int *)((int)__this_01 + 0xc) = iVar8;
                  }
                  else {
                    func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                    pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar6 = System.String::op_Equality
                                      ((void *)0x0,pSVar10,*(System_String **)puVar3,(void *)0x0);
                    if (bVar6) {
                      func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                      pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                      iVar8 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
                      if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                      *(int *)((int)__this_01 + 0x10) = iVar8;
                    }
                    else {
                      func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                      pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar6 = System.String::op_Equality
                                        ((void *)0x0,pSVar10,*(System_String **)puVar4,(void *)0x0);
                      if (bVar6) {
                        func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                        pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                        System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                        if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                        *(undefined4 *)((int)__this_01 + 0x14) = extraout_r0_03;
                      }
                      else {
                        func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                        pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar6 = System.String::op_Equality
                                          ((void *)0x0,pSVar10,*(System_String **)puVar5,(void *)0x0
                                          );
                        if (bVar6) {
                          func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                          pSVar10 = (System_String *)(*(code *)*puStack_68)(uStack_6c);
                          System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                          if (__this_01 == (void *)0x0) goto LAB_0015bd60;
                          *(undefined4 *)((int)__this_01 + 0x18) = extraout_r0_04;
                        }
                      }
                    }
                  }
                }
              }
            }
            if (extraout_r2 != 0) {
              *(void **)(extraout_r2 + 0x3c) = __this_01;
              return;
            }
          }
LAB_0015bd60:
          uVar12 = func_0x00e899f0();
          *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20);
          return;
        }
        pWStack_44->accuracyConf = __this_00;
      }
      else if (iStack_2c == 1) {
        if (pWStack_44 == (WeaponConfig *)0x0) goto LAB_0015b9c0;
        pWStack_44->attackRateConf = __this_00;
      }
      else if (iStack_2c == 0) {
        if (pWStack_44 == (WeaponConfig *)0x0) goto LAB_0015b9c0;
        pWStack_44->damageConf = __this_00;
      }
    }
  }
  return;
}



// void GameConfig__LoadLootWeapon (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x1579c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadLootWeapon
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  LootConfig *__this_00;
  int iVar9;
  float extraout_r0;
  float extraout_r0_00;
  System_String *pSVar10;
  undefined8 uVar11;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d7b4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x26b);
    *(undefined4 *)PTR_DAT_0127df24 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b8);
    *(undefined4 *)PTR_DAT_0127e0b4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b9);
    *(undefined4 *)PTR_DAT_0127e0b8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ba);
    *(undefined4 *)PTR_DAT_0127e0bc = uVar8;
    uVar8 = func_0x00e8f1d0(699);
    *(undefined4 *)PTR_DAT_0127e0c0 = uVar8;
    uVar8 = func_0x00e8f1d0(700);
    cRam0141d7b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c4 = uVar8;
  }
  __this_00 = (LootConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (reader != (System_Xml_XmlReader *)0x0) {
    func_0x00e97d5c(&uStack_28,10,reader);
    iVar9 = (*(code *)*puStack_24)(uStack_28);
    puVar6 = PTR_DAT_0127e0c4;
    puVar5 = PTR_DAT_0127e0c0;
    puVar4 = PTR_DAT_0127e0bc;
    puVar3 = PTR_DAT_0127e0b8;
    puVar2 = PTR_DAT_0127e0b4;
    puVar1 = PTR_DAT_0127c380;
    if (iVar9 == 1) {
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x24,reader);
        iVar9 = (*(code *)*puStack_24)(uStack_28);
        if (iVar9 != 1) break;
        func_0x00e97d5c(&uStack_28,0x10,reader);
        pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if ((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) {
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)puVar2,(void *)0x0);
          if (!bVar7) goto LAB_0015bb54;
LAB_0015bb30:
          func_0x00e97d5c(&uStack_28,0x18,reader);
          pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
          if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
          __this_00->giveAtWave = iVar9;
        }
        else {
          if (*(int *)(*(int *)puVar1 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)puVar2,(void *)0x0);
          if (bVar7) goto LAB_0015bb30;
LAB_0015bb54:
          func_0x00e97d5c(&uStack_28,0x10,reader);
          pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)puVar3,(void *)0x0);
          if (bVar7) {
            func_0x00e97d5c(&uStack_28,0x18,reader);
            pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
            if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
            __this_00->fromWave = iVar9;
          }
          else {
            func_0x00e97d5c(&uStack_28,0x10,reader);
            pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar7 = System.String::op_Equality
                              ((void *)0x0,pSVar10,*(System_String **)puVar4,(void *)0x0);
            if (bVar7) {
              func_0x00e97d5c(&uStack_28,0x18,reader);
              pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
              if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
              __this_00->toWave = iVar9;
            }
            else {
              func_0x00e97d5c(&uStack_28,0x10,reader);
              pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar7 = System.String::op_Equality
                                ((void *)0x0,pSVar10,*(System_String **)puVar5,(void *)0x0);
              if (bVar7) {
                func_0x00e97d5c(&uStack_28,0x18,reader);
                pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
                __this_00->rate = extraout_r0;
              }
              else {
                func_0x00e97d5c(&uStack_28,0x10,reader);
                pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar7 = System.String::op_Equality
                                  ((void *)0x0,pSVar10,*(System_String **)puVar6,(void *)0x0);
                if (bVar7) {
                  func_0x00e97d5c(&uStack_28,0x18,reader);
                  pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                  System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                  if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
                  __this_00->increaseRate = extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
    if (weaponConf != (WeaponConfig *)0x0) {
      weaponConf->lootConf = __this_00;
      return;
    }
  }
LAB_0015bd60:
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}




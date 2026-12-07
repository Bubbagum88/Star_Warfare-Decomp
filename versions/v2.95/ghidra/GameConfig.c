// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GameConfig___ctor (GameConfig_o* __this, const MethodInfo* method);
// RVA 0x151afc

int GameConfig::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d794 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar3;
    cRam0141d794 = '\x01';
  }
  puVar1 = PTR_DAT_0127c98c;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  puVar2 = PTR_DAT_0127d284;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.ArrayList::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Hashtable::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  return param_1;
}



// void GameConfig__LoadFromXML (GameConfig_o* __this, System_String_o* path, const MethodInfo* method);
// RVA 0x15342c

undefined4 GameConfig::LoadFromXML(int param_1,int param_2)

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
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 extraout_r2;
  undefined *puVar18;
  undefined4 *puVar19;
  undefined *unaff_r6;
  undefined8 uVar20;
  undefined4 uStack_4c;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d7b0 == '\0') {
    uVar12 = func_0x00e8e7f8(0x269);
    *(undefined4 *)PTR_DAT_0127deb4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x26a);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127df38 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x24b);
    *(undefined4 *)PTR_DAT_0127df58 = uVar12;
    uVar12 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar12;
    uVar12 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2a2);
    *(undefined4 *)PTR_DAT_0127e05c = uVar12;
    uVar12 = func_0x00e8f1d0(0x2a3);
    *(undefined4 *)PTR_DAT_0127e060 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b0);
    *(undefined4 *)PTR_DAT_0127e094 = uVar12;
    uVar12 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b1);
    *(undefined4 *)PTR_DAT_0127e098 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b2);
    *(undefined4 *)PTR_DAT_0127e09c = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b3);
    *(undefined4 *)PTR_DAT_0127e0a0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b6);
    *(undefined4 *)PTR_DAT_0127e0ac = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b7);
    cRam0141d7b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0b0 = uVar12;
  }
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb4);
  System.Object::_ctor(uVar12,0);
  *(undefined4 *)(param_1 + 8) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df38);
  System.Object::_ctor(uVar12,0);
  *(undefined4 *)(param_1 + 0xc) = uVar12;
  iVar15 = param_1;
  if (param_2 == 0) {
    piVar14 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e060,0);
    if (piVar14 == (int *)0x0) goto LAB_00157b32;
    unaff_r6 = (undefined *)(uint)*(byte *)(*piVar14 + 0xa8);
    puVar18 = (undefined *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
    if (((unaff_r6 < puVar18) ||
        (*(int *)(*(int *)(*piVar14 + 0x58) + (int)puVar18 * 4 + -4) != *(int *)PTR_DAT_0127c7f4))
       || (piVar14 == (int *)0x0)) goto LAB_00157b32;
    iStack_40 = 0;
    uVar12 = UnityEngine.TextAsset::get_text(piVar14,0);
    iStack_44 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df58);
    System.IO.StringReader::_ctor(iStack_44,uVar12,0);
    iVar13 = System.Xml.XmlReader::Create(0,iStack_44,0);
  }
  else {
    unaff_r6 = (undefined *)UnityEngine.Application::get_dataPath(0,0);
    puVar18 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = System.String::Concat(0,unaff_r6,param_2,0);
    iVar13 = System.IO.Directory::Exists(0,uVar12,0);
    if (iVar13 == 0) {
      System.IO.Directory::CreateDirectory(0,uVar12,0);
    }
    if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_44 = 0;
    uVar12 = System.String::Concat(0,uVar12,*(undefined4 *)PTR_DAT_0127e05c,0);
    iStack_40 = System.IO.File::Open(0,uVar12,3,0);
    iVar13 = System.Xml.XmlReader::Create(0,iStack_40,0);
  }
  puVar11 = PTR_DAT_0127e0b0;
  puVar10 = PTR_DAT_0127e0ac;
  puVar9 = PTR_DAT_0127e0a8;
  puVar8 = PTR_DAT_0127e0a4;
  puVar7 = PTR_DAT_0127e0a0;
  puVar6 = PTR_DAT_0127e09c;
  puVar5 = PTR_DAT_0127e098;
  puVar4 = PTR_DAT_0127e094;
  puVar3 = PTR_DAT_0127dfa8;
  puVar2 = PTR_DAT_0127ddec;
  puVar1 = PTR_DAT_0127cfe0;
  puVar18 = PTR_DAT_0127c380;
  if (iVar13 != 0) {
    uStack_4c = 0;
LAB_00157abc:
    while( true ) {
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                func_0x00e97d5c(&uStack_28,0x25,iVar13);
                iVar15 = (*(code *)*puStack_24)(uStack_28);
                if (iVar15 != 1) {
                  func_0x00e97d5c(&uStack_28,0x1a,iVar13);
                  uVar12 = (*(code *)*puStack_24)(uStack_28);
                  if (iStack_44 != 0) {
                    func_0x00e97d5c(&uStack_28,5);
                    uVar12 = (*(code *)*puStack_24)(uStack_28);
                  }
                  if (iStack_40 != 0) {
                    func_0x00e97d5c(&uStack_28,0xc);
                    uVar12 = (*(code *)*puStack_24)(uStack_28);
                  }
                  return uVar12;
                }
                func_0x00e97d5c(&uStack_28,0x13,iVar13);
                iVar15 = (*(code *)*puStack_24)(uStack_28);
              } while (iVar15 != 1);
              func_0x00e97d5c(&uStack_28,0x10,iVar13);
              uVar12 = (*(code *)*puStack_24)(uStack_28);
              if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar4,0);
              if (iVar15 != 1) break;
              LoadGlobalConf(param_1,iVar13);
            }
            func_0x00e97d5c(&uStack_28,0x10,iVar13);
            uVar12 = (*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar1,0);
            if (iVar15 != 1) break;
            LoadPlayerConf(param_1,iVar13);
          }
          func_0x00e97d5c(&uStack_28,0x10,iVar13);
          uVar12 = (*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar5,0);
          unaff_r6 = puVar18;
          if (iVar15 != 1) break;
          iVar15 = func_0x00e919f4(*(undefined4 *)puVar2);
          uVar12 = System.Object::_ctor(iVar15,0);
          LoadAvatarConf(uVar12,iVar13,iVar15);
          if (*(int *)(param_1 + 0x10) == 0) goto LAB_00157b32;
          func_0x00e97d5c(&uStack_28,0x1e);
          (*(code *)*puStack_24)(uStack_28,iVar15);
        }
        func_0x00e97d5c(&uStack_28,0x10,iVar13);
        uVar12 = (*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar6,0);
      } while (iVar15 != 0);
      func_0x00e97d5c(&uStack_28,0x10,iVar13);
      uVar12 = (*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar7,0);
      if (iVar15 != 1) break;
      uStack_4c = func_0x00e919f4(*(undefined4 *)puVar3);
      uVar12 = System.Object::_ctor(uStack_4c,0);
      LoadWeaponConf(uVar12,iVar13,uStack_4c);
      iVar15 = param_1;
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_00157b32;
      func_0x00e97d5c(&uStack_28,0x1e);
      (*(code *)*puStack_24)(uStack_28,uStack_4c);
    }
    func_0x00e97d5c(&uStack_28,0x10,iVar13);
    uVar12 = (*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar8,0);
    puVar19 = (undefined4 *)puVar8;
    if (iVar15 != 1) {
      func_0x00e97d5c(&uStack_28,0x10,iVar13);
      uVar12 = (*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar9,0);
      puVar19 = (undefined4 *)puVar9;
      if (iVar15 != 1) {
        func_0x00e97d5c(&uStack_28,0x10,iVar13);
        uVar12 = (*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar10,0);
        puVar19 = (undefined4 *)puVar10;
        if (iVar15 != 1) {
          func_0x00e97d5c(&uStack_28,0x10,iVar13);
          uVar12 = (*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar15 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar11,0);
          if (iVar15 == 1) {
            LoadLootWeapon(1,iVar13,uStack_4c);
          }
          goto LAB_00157abc;
        }
      }
    }
    LoadUpgradeConf(1,iVar13,uStack_4c,*puVar19);
    goto LAB_00157abc;
  }
LAB_00157b32:
  iVar13 = func_0x00e899f0();
  if (cRam0141d77c == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar12;
    cRam0141d77c = '\x01';
  }
  iVar16 = func_0x00e919f4(uVar12);
  NetworkManager::_ctor(iVar16,0);
  *(int *)(iVar13 + 0xc) = iVar16;
  if (iVar16 != 0) {
    NetworkManager::StartNetwork
              (iVar16,*(undefined4 *)(iVar16 + 0xc),*(undefined4 *)(iVar16 + 0x10),0);
    return *(undefined4 *)(iVar13 + 0xc);
  }
  uVar20 = func_0x00e899f0();
  if (cRam0141d780 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar12;
    cRam0141d780 = '\x01';
  }
  iVar17 = func_0x00e919f4(uVar12);
  NetworkManager::_ctor(iVar17,0);
  *(int *)((int)uVar20 + 0xc) = iVar17;
  if (iVar17 != 0) {
    NetworkManager::StartNetwork
              (iVar17,(int)((ulonglong)uVar20 >> 0x20),extraout_r2,0,iVar15,iVar13,iVar16,unaff_r6);
    return *(undefined4 *)((int)uVar20 + 0xc);
  }
  iVar15 = func_0x00e899f0();
  if (*(int *)(iVar15 + 0xc) == 0) {
    return 0;
  }
  uVar12 = NetworkManager::CloseConnection(*(int *)(iVar15 + 0xc),0);
  *(undefined4 *)(iVar15 + 0xc) = 0;
  return uVar12;
}



// MonsterConfig_o* GameConfig__GetMonsterConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x155a7c

/* WARNING: Removing unreachable block (ram,0x0015a08e) */
/* WARNING: Removing unreachable block (ram,0x0015a566) */

int * GameConfig::GetMonsterConfig(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int extraout_r1;
  int *piVar9;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar10;
  int extraout_r1_02;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined8 uVar13;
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
  int *piStack_33c;
  int iStack_338;
  undefined1 auStack_334 [4];
  uint uStack_330;
  undefined *puStack_31c;
  int iStack_318;
  undefined4 ****ppppuStack_314;
  int iStack_310;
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
  int iStack_258;
  undefined4 ****ppppuStack_254;
  int iStack_250;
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
  int *piStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int ***pppiStack_184;
  int iStack_180;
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
  int iStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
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
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d798 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1d4);
    *(undefined4 *)PTR_DAT_0127d804 = uVar4;
    cRam0141d798 = '\x01';
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x00e97d5c(&iStack_1c,0x1e);
    piVar5 = (int *)(*(code *)*puStack_18)(iStack_1c,param_2);
    if (piVar5 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127d804 + 0xa8);
      piVar9 = (int *)0x0;
      if ((uVar11 <= *(byte *)(*piVar5 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127d804)) {
        piVar9 = piVar5;
      }
    }
    return piVar9;
  }
  uVar13 = func_0x00e899f0();
  uStack_d8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar6 = (int)uVar13;
  uStack_20 = 0x159b05;
  puStack_8c = auStack_f0;
  iStack_98 = iRam00159d90 + 0x159b3e;
  uVar11 = (uint)bRam0141d79c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00159d94 | 1) + 0x159b56;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    bRam0141d79c = 1;
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
  }
  if (*(int *)(iVar6 + 0x18) != 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iStack_b8 == 0) {
      uStack_b0 = 7;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar11 = 8;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_c8);
      puStack_d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127dfa8;
      piStack_e4 = (int *)PTR_DAT_0127c380;
    }
    do {
      uStack_b0 = uVar11;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_b8);
      uStack_b0 = 9;
      iVar6 = (*(code *)*puStack_c4)(uStack_c8);
      if (iVar6 == 0) {
        iVar6 = 0x57;
        piVar5 = (int *)0x0;
        goto LAB_00159cf6;
      }
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d0,0,*puStack_d4,iStack_b8);
      uStack_b0 = 2;
      uVar4 = (*(code *)*puStack_cc)(uStack_d0);
      uStack_b0 = 3;
      piVar5 = (int *)func_0x00151728(uVar4,*puStack_e0);
      if (piVar5 == (int *)0x0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        piVar5 = extraout_r2;
      }
      piStack_dc = piVar5;
      iVar6 = piStack_dc[3];
      if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
        uStack_b0 = 5;
        iStack_e8 = iVar6;
        func_0x00e97f1c();
        iVar6 = iStack_e8;
      }
      uStack_b0 = 6;
      iVar6 = System.String::op_Equality(0,iVar6,uStack_d8,0);
      uVar13 = CONCAT44(puStack_d4,&uStack_c8);
      uVar11 = 8;
    } while (iVar6 == 0);
    iVar6 = 0x59;
    piVar5 = piStack_dc;
LAB_00159cf6:
    puVar1 = PTR_DAT_0127c314;
    uStack_b0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
    if ((iVar6 == 0x57) || (iVar6 != 0x59)) {
      piVar5 = (int *)0x0;
    }
    __Unwind_SjLj_Unregister(auStack_b4);
    return piVar5;
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  iStack_fc = iVar6 << 0x1f;
  uStack_f4 = 0x159d91;
  uStack_100 = 0x141d79c;
  iStack_104 = iVar6;
  ppiStack_f8 = &piStack_24;
  if (cRam0141d7a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar4;
    cRam0141d7a0 = '\x01';
  }
  if (iRam283af390 != 0) {
    func_0x00e97d5c(&uStack_10c,0x15);
    piVar5 = (int *)(*(code *)*puStack_108)(uStack_10c,extraout_r1 + -1);
    if (piVar5 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127ddec + 0xa8);
      piVar9 = (int *)0x0;
      if ((uVar11 <= *(byte *)(*piVar5 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127ddec)) {
        piVar9 = piVar5;
      }
    }
    return piVar9;
  }
  uVar13 = func_0x00e899f0();
  cVar3 = cRam0141d7a4;
  iStack_1d4 = (int)((ulonglong)uVar13 >> 0x20);
  uStack_110 = 0x159e21;
  puStack_17c = auStack_1e0;
  iStack_188 = iRam0015a0d8 + 0x159e5a;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam0015a0dc | 1) + 0x159e72;
  pppiStack_184 = (int ***)&pppiStack_114;
  pppiStack_114 = &ppiStack_f8;
  __Unwind_SjLj_Register(auStack_1a4);
  if (cVar3 == '\0') {
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar4;
    cRam0141d7a4 = '\x01';
  }
  uStack_1a0 = 0xffffffff;
  piStack_1ac = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_1a0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(piStack_1ac,*(undefined4 *)PTR_DAT_0127def8);
  if (*(int *)((int)uVar13 + 0x18) != 0) {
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
      iVar6 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar4 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      iVar6 = func_0x00151728(uVar4,*puStack_1d8);
      if (iVar6 == 0) {
        uStack_1a0 = 4;
        iVar6 = func_0x00e899f0();
      }
      iVar7 = *(int *)(iVar6 + 0x3c);
      if (iVar7 == 0) {
        uStack_1a0 = 5;
        iVar6 = func_0x00e899f0();
        iVar7 = extraout_r3;
      }
      if ((*(int *)(iVar7 + 0xc) <= iStack_1d4) && (iStack_1d4 <= *(int *)(iVar7 + 0x10))) {
        iStack_1dc = iVar6;
        if (piStack_1ac == (int *)0x0) {
          uStack_1a0 = 6;
          func_0x00e899f0();
        }
        uStack_1a0 = 7;
        func_0x00e97d5c(&uStack_1c4,0x16,piStack_1ac);
        uStack_1a0 = 8;
        (*(code *)*puStack_1c0)(uStack_1c4,iStack_1dc);
      }
    }
    uStack_1a0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    piVar5 = piStack_1ac;
    __Unwind_SjLj_Unregister(auStack_1a4);
    return piVar5;
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_1a0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1e4 = 0x15a0d9;
  puStack_24c = auStack_2a0;
  iStack_258 = iRam0015a31c + 0x15a11a;
  uVar11 = (uint)bRam0141d7a8;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  iStack_250 = (uRam0015a320 | 1) + 0x15a132;
  iStack_298 = extraout_r1_00;
  ppppuStack_254 = &pppiStack_1e8;
  pppiStack_1e8 = (int ***)&pppiStack_114;
  __Unwind_SjLj_Register(auStack_274);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_270 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_270 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_270 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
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
    iStack_318 = iRam0015a5b0 + 0x15a35c;
    uVar11 = (uint)bRam0141d7ac;
    puStack_31c = PTR____gxx_personality_sj0_0127c070;
    iStack_310 = (uRam0015a5b4 | 1) + 0x15a374;
    ppppuStack_314 = &ppppuStack_2a8;
    ppppuStack_2a8 = &pppiStack_1e8;
    __Unwind_SjLj_Register(auStack_334,iStack_310,extraout_r3_00 << 4);
    if (uVar11 == 0) {
      uVar11 = 0xffffffff;
      uStack_330 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar4;
      uStack_330 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      uStack_330 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
      uStack_330 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uStack_330 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar4;
      bRam0141d7ac = 1;
    }
    uStack_330 = 0xffffffff;
    piStack_33c = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_330 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(piStack_33c,*(undefined4 *)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2_00 * 0x10 + 0x18) != 0) {
      uStack_330 = 0xffffffff;
      func_0x00e97d5c(&uStack_344,0x2b);
      uStack_330 = 0xffffffff;
      iStack_338 = (*(code *)*puStack_340)(uStack_344);
      if (iStack_338 == 0) {
        uStack_330 = 7;
        uVar13 = func_0x00e899f0();
      }
      else {
        uVar11 = 8;
        uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_34c);
        puStack_360 = (undefined4 *)PTR_DAT_0127c754;
        puStack_364 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_330 = uVar11;
        func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_338);
        uStack_330 = 9;
        iVar6 = (*(code *)*puStack_348)(uStack_34c);
        puVar1 = PTR_DAT_0127c314;
        if (iVar6 == 0) break;
        uStack_330 = 1;
        func_0x00e97d9c(&uStack_35c,0,*puStack_360,iStack_338);
        uStack_330 = 2;
        uVar4 = (*(code *)*puStack_358)(uStack_35c);
        uStack_330 = 3;
        uStack_368 = func_0x00151728(uVar4,*puStack_364);
        if (piStack_33c == (int *)0x0) {
          uStack_330 = 4;
          func_0x00e899f0();
        }
        uStack_330 = 5;
        func_0x00e97d5c(&uStack_354,0x16,piStack_33c);
        uStack_330 = 6;
        (*(code *)*puStack_350)(uStack_354,uStack_368);
        uVar11 = 8;
        uVar13 = CONCAT44(puStack_360,&uStack_34c);
      }
      uStack_330 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_338,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar6 != 0) {
        uStack_330 = 0xffffffff;
        func_0x00e97d9c(&uStack_344,0,*(undefined4 *)puVar1);
        uStack_330 = 0xffffffff;
        (*(code *)*puStack_340)(uStack_344);
      }
      piVar5 = piStack_33c;
      __Unwind_SjLj_Unregister(auStack_334);
      return piVar5;
    }
    uStack_330 = 0xffffffff;
    func_0x00e899f0();
    uStack_330 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_330 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar6 = extraout_r2_01 * 0x10;
    puVar12 = (undefined4 *)(extraout_r2_01 << 10);
    uStack_374 = 0x15a5b1;
    uVar4 = 0x141d7bc;
    uStack_390 = unaff_r8;
    ppppuStack_378 = &ppppuStack_2a8;
    if (cRam0141d7bc == '\0') {
      puVar12 = (undefined4 *)0x1;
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
    if (extraout_r1_01 != 0) {
      func_0x00e97d5c(&uStack_398,10,extraout_r1_01);
      piVar5 = (int *)(*(code *)*puStack_394)(uStack_398);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (piVar5 == (int *)0x1) {
        puVar12 = &uStack_398;
        puStack_39c = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_3a0 = (undefined4 *)PTR_DAT_0127e0d4;
        uVar8 = extraout_s0;
        while( true ) {
          func_0x00e97d5c(uVar8,puVar12,0x24,extraout_r1_01);
          piVar5 = (int *)(*(code *)*puStack_394)(uStack_398);
          if (piVar5 != (int *)0x1) break;
          func_0x00e97d5c(puVar12,0x10,extraout_r1_01);
          uVar4 = (*(code *)*puStack_394)(uStack_398);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = System.String::op_Equality(0,uVar4,*(undefined4 *)unaff_r11,0);
          if (iVar7 == 1) {
            iVar7 = *(int *)(iVar6 + 8);
            func_0x00e97d5c(puVar12,0x18,extraout_r1_01);
            uVar4 = (*(code *)*puStack_394)(uStack_398);
            uVar4 = System.Int32::Parse(0,uVar4,0);
            if (iVar7 == 0) {
              uVar4 = 0;
              goto LAB_0015a7e4;
            }
            *(undefined4 *)(iVar7 + 8) = uVar4;
            uVar8 = extraout_s0_00;
          }
          else {
            func_0x00e97d5c(puVar12,0x10,extraout_r1_01);
            uVar4 = (*(code *)*puStack_394)(uStack_398);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = System.String::op_Equality(0,uVar4,*puStack_39c,0);
            if (iVar7 == 1) {
              iVar7 = *(int *)(iVar6 + 8);
              func_0x00e97d5c(puVar12,0x18,extraout_r1_01);
              uVar4 = (*(code *)*puStack_394)(uStack_398);
              uVar8 = System.Int32::Parse(0,uVar4,0);
              uVar4 = 0;
              if (iVar7 == 0) goto LAB_0015a7e4;
              *(undefined4 *)(iVar7 + 0xc) = uVar8;
              uVar8 = extraout_s0_01;
            }
            else {
              func_0x00e97d5c(puVar12,0x10,extraout_r1_01);
              uVar4 = (*(code *)*puStack_394)(uStack_398);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = System.String::op_Equality(0,uVar4,*puStack_3a0,0);
              uVar8 = extraout_s0_02;
              if (iVar7 == 1) {
                iVar7 = *(int *)(iVar6 + 8);
                func_0x00e97d5c(puVar12,0x18,extraout_r1_01);
                uVar4 = (*(code *)*puStack_394)(uStack_398);
                uVar8 = System.Single::Parse(0,uVar4,0);
                uVar4 = 0;
                if (iVar7 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar7 + 0x10) = uVar8;
              }
            }
          }
        }
      }
      return piVar5;
    }
LAB_0015a7e4:
    uVar13 = func_0x00e899f0();
    iVar10 = (int)((ulonglong)uVar13 >> 0x20);
    iVar7 = (int)uVar13;
    uStack_3a4 = 0x15a7e9;
    uVar8 = 0x141d7c0;
    iStack_3c0 = iVar6;
    puStack_3bc = unaff_r10;
    puStack_3b8 = unaff_r11;
    iStack_3b4 = extraout_r1_01;
    uStack_3b0 = uVar4;
    puStack_3ac = puVar12;
    ppppuStack_3a8 = &ppppuStack_378;
    if (cRam0141d7c0 == '\0') {
      puVar12 = (undefined4 *)0x1;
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
    if (iVar10 != 0) {
      func_0x00e97d5c(&uStack_3c8,10,iVar10);
      piVar5 = (int *)(*(code *)*puStack_3c4)(uStack_3c8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (piVar5 == (int *)0x1) {
        puVar12 = &uStack_3c8;
        puStack_3cc = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_3d0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_3d4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_3d8 = (undefined4 *)PTR_DAT_0127e0e8;
        uVar4 = extraout_s0_03;
        while( true ) {
          func_0x00e97d5c(uVar4,puVar12,0x24,iVar10);
          piVar5 = (int *)(*(code *)*puStack_3c4)(uStack_3c8);
          if (piVar5 != (int *)0x1) break;
          func_0x00e97d5c(puVar12,0x10,iVar10);
          uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)unaff_r11,0);
          if (iVar6 == 1) {
            iVar6 = *(int *)(iVar7 + 0xc);
            func_0x00e97d5c(puVar12,0x18,iVar10);
            uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
            uVar4 = System.Single::Parse(0,uVar4,0);
            if (iVar6 == 0) {
              uVar8 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar6 + 8) = uVar4;
          }
          else {
            func_0x00e97d5c(puVar12,0x10,iVar10);
            uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = System.String::op_Equality(0,uVar4,*puStack_3cc,0);
            if (iVar6 == 1) {
              iVar6 = *(int *)(iVar7 + 0xc);
              func_0x00e97d5c(puVar12,0x18,iVar10);
              uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
              uVar4 = System.Single::Parse(0,uVar4,0);
              uVar8 = 0;
              if (iVar6 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar6 + 0xc) = uVar4;
            }
            else {
              func_0x00e97d5c(puVar12,0x10,iVar10);
              uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.String::op_Equality(0,uVar4,*puStack_3d0,0);
              if (iVar6 == 1) {
                iVar6 = *(int *)(iVar7 + 0xc);
                func_0x00e97d5c(puVar12,0x18,iVar10);
                uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
                uVar4 = System.Int32::Parse(0,uVar4,0);
                uVar8 = 0;
                if (iVar6 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar6 + 0x10) = uVar4;
                uVar4 = extraout_s0_04;
              }
              else {
                func_0x00e97d5c(puVar12,0x10,iVar10);
                uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = System.String::op_Equality(0,uVar4,*puStack_3d4,0);
                if (iVar6 == 1) {
                  iVar6 = *(int *)(iVar7 + 0xc);
                  func_0x00e97d5c(puVar12,0x18,iVar10);
                  uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
                  uVar4 = System.Single::Parse(0,uVar4,0);
                  uVar8 = 0;
                  if (iVar6 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar6 + 0x14) = uVar4;
                }
                else {
                  func_0x00e97d5c(puVar12,0x10,iVar10);
                  uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = System.String::op_Equality(0,uVar4,*puStack_3d8,0);
                  uVar4 = extraout_s0_05;
                  if (iVar6 == 1) {
                    iVar6 = *(int *)(iVar7 + 0xc);
                    func_0x00e97d5c(puVar12,0x18,iVar10);
                    uVar4 = (*(code *)*puStack_3c4)(uStack_3c8);
                    uVar4 = System.Int32::Parse(0,uVar4,0);
                    uVar8 = 0;
                    if (iVar6 == 0) goto LAB_0015ab42;
                    *(undefined4 *)(iVar6 + 0x18) = uVar4;
                    uVar4 = extraout_s0_06;
                  }
                }
              }
            }
          }
        }
      }
      return piVar5;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_3dc = 0x15ab47;
    puStack_3f4 = unaff_r10;
    puStack_3f0 = unaff_r11;
    uStack_3e8 = uVar8;
    puStack_3e4 = puVar12;
    ppppuStack_3e0 = &ppppuStack_3a8;
    if (cRam0141d7b8 == '\0') {
      iStack_3f8 = iVar7;
      iStack_3ec = iVar10;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x2bd);
      uVar13 = CONCAT44(iStack_3ec,iStack_3f8);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar4;
    }
    iStack_3ec = (int)((ulonglong)uVar13 >> 0x20);
    iStack_3f8 = (int)uVar13;
    if (extraout_r1_02 == 0) {
LAB_0015ac54:
      iStack_3ec = (int)((ulonglong)uVar13 >> 0x20);
      iStack_3f8 = (int)uVar13;
      piVar5 = (int *)func_0x00e899f0();
      return piVar5;
    }
    func_0x00e97d5c(&uStack_400,10,extraout_r1_02);
    piVar5 = (int *)(*(code *)*puStack_3fc)(uStack_400);
    puVar2 = PTR_DAT_0127e0c8;
    puVar1 = PTR_DAT_0127c380;
    if (piVar5 == (int *)0x1) {
      while( true ) {
        func_0x00e97d5c(&uStack_400,0x24,extraout_r1_02);
        piVar5 = (int *)(*(code *)*puStack_3fc)(uStack_400);
        if (piVar5 != (int *)0x1) break;
        func_0x00e97d5c(&uStack_400,0x10,extraout_r1_02);
        uVar4 = (*(code *)*puStack_3fc)(uStack_400);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar2,0);
        if (iVar6 == 1) {
          func_0x00e97d5c(&uStack_400,0x18,extraout_r1_02);
          uVar4 = (*(code *)*puStack_3fc)(uStack_400);
          uVar4 = System.Int32::Parse(0,uVar4,0);
          uVar13 = CONCAT44(iStack_3ec,iStack_3f8);
          if (extraout_r2_02 == 0) goto LAB_0015ac54;
          *(undefined4 *)(extraout_r2_02 + 8) = uVar4;
        }
      }
    }
    return piVar5;
  }
  uStack_270 = 0xffffffff;
  func_0x00e97d5c(&uStack_280,0x2b);
  uStack_270 = 0xffffffff;
  iStack_278 = (*(code *)*puStack_27c)(uStack_280);
  if (iStack_278 == 0) {
    uStack_270 = 6;
    uVar13 = func_0x00e899f0();
  }
  else {
    uVar11 = 7;
    uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_288);
    puStack_294 = (undefined4 *)PTR_DAT_0127c754;
    puStack_29c = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_270 = uVar11;
    func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_278);
    uStack_270 = 8;
    iVar6 = (*(code *)*puStack_284)(uStack_288);
    if (iVar6 == 0) {
      iVar6 = 0x5c;
      piVar5 = (int *)0x0;
      goto LAB_0015a282;
    }
    uStack_270 = 1;
    func_0x00e97d9c(&uStack_290,0,*puStack_294,iStack_278);
    uStack_270 = 2;
    uVar4 = (*(code *)*puStack_28c)(uStack_290);
    uStack_270 = 3;
    piVar5 = (int *)func_0x00151728(uVar4,*puStack_29c);
    if (piVar5 == (int *)0x0) {
      uStack_270 = 4;
      func_0x00e899f0();
    }
    iVar6 = piVar5[0xf];
    if (iVar6 == 0) {
      uStack_270 = 5;
      iVar6 = func_0x00e899f0();
    }
    uVar11 = 7;
    uVar13 = CONCAT44(puStack_294,&uStack_288);
  } while (*(int *)(iVar6 + 8) != iStack_298);
  iVar6 = 0x5e;
LAB_0015a282:
  puVar1 = PTR_DAT_0127c314;
  uStack_270 = 0xffffffff;
  iVar7 = func_0x00e91ac4(iStack_278,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar7 != 0) {
    uStack_270 = 0xffffffff;
    func_0x00e97d9c(&uStack_280,0,*(undefined4 *)puVar1);
    uStack_270 = 0xffffffff;
    (*(code *)*puStack_27c)(uStack_280);
  }
  if ((iVar6 == 0x5c) || (iVar6 != 0x5e)) {
    piVar5 = (int *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_274);
  return piVar5;
}



// WeaponConfig_o* GameConfig__GetWeaponConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x155b04

/* WARNING: Removing unreachable block (ram,0x0015a08e) */
/* WARNING: Removing unreachable block (ram,0x0015a566) */

int * GameConfig::GetWeaponConfig(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  int *piVar10;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar11;
  int extraout_r1_02;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined8 uVar14;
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
  int *piStack_31c;
  int iStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  int iStack_2f8;
  undefined4 ****ppppuStack_2f4;
  int iStack_2f0;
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
  int iStack_238;
  int ***pppiStack_234;
  int iStack_230;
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
  int *piStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  undefined1 ***pppuStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  undefined1 **ppuStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  int iStack_c8;
  int *piStack_c4;
  undefined4 *puStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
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
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam00159d90 + 0x159b3e;
  uVar12 = (uint)bRam0141d79c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00159d94 | 1) + 0x159b56;
  uStack_b8 = param_2;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    bRam0141d79c = 1;
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 7;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar12 = 8;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127dfa8;
      piStack_c4 = (int *)PTR_DAT_0127c380;
    }
    do {
      uStack_90 = uVar12;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_98);
      uStack_90 = 9;
      iVar6 = (*(code *)*puStack_a4)(uStack_a8);
      if (iVar6 == 0) {
        iVar6 = 0x57;
        piVar7 = (int *)0x0;
        goto LAB_00159cf6;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
      uStack_90 = 2;
      uVar5 = (*(code *)*puStack_ac)(uStack_b0);
      uStack_90 = 3;
      piVar7 = (int *)func_0x00151728(uVar5,*puStack_c0);
      if (piVar7 == (int *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        piVar7 = extraout_r2;
      }
      piStack_bc = piVar7;
      iVar6 = piStack_bc[3];
      if (((*(byte *)(*piStack_c4 + 0xad) & 1) != 0) && (*(int *)(*piStack_c4 + 0x60) == 0)) {
        uStack_90 = 5;
        iStack_c8 = iVar6;
        func_0x00e97f1c();
        iVar6 = iStack_c8;
      }
      uStack_90 = 6;
      iVar6 = System.String::op_Equality(0,iVar6,uStack_b8,0);
      uVar14 = CONCAT44(puStack_b4,&uStack_a8);
      uVar12 = 8;
    } while (iVar6 == 0);
    iVar6 = 0x59;
    piVar7 = piStack_bc;
LAB_00159cf6:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if ((iVar6 == 0x57) || (iVar6 != 0x59)) {
      piVar7 = (int *)0x0;
    }
    __Unwind_SjLj_Unregister(auStack_94);
    return piVar7;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  iStack_dc = param_1 << 0x1f;
  uStack_d4 = 0x159d91;
  uStack_e0 = 0x141d79c;
  iStack_e4 = param_1;
  puStack_d8 = puVar1;
  if (cRam0141d7a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar5;
    cRam0141d7a0 = '\x01';
  }
  if (iRam283af390 != 0) {
    func_0x00e97d5c(&uStack_ec,0x15);
    piVar7 = (int *)(*(code *)*puStack_e8)(uStack_ec,extraout_r1 + -1);
    if (piVar7 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127ddec + 0xa8);
      piVar10 = (int *)0x0;
      if ((uVar12 <= *(byte *)(*piVar7 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar7 + 0x58) + uVar12 * 4 + -4) == *(int *)PTR_DAT_0127ddec)) {
        piVar10 = piVar7;
      }
    }
    return piVar10;
  }
  uVar14 = func_0x00e899f0();
  cVar4 = cRam0141d7a4;
  iStack_1b4 = (int)((ulonglong)uVar14 >> 0x20);
  uStack_f0 = 0x159e21;
  puStack_15c = auStack_1c0;
  iStack_168 = iRam0015a0d8 + 0x159e5a;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam0015a0dc | 1) + 0x159e72;
  pppuStack_164 = &ppuStack_f4;
  ppuStack_f4 = &puStack_d8;
  __Unwind_SjLj_Register(auStack_184);
  if (cVar4 == '\0') {
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_180 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar5;
    cRam0141d7a4 = '\x01';
  }
  uStack_180 = 0xffffffff;
  piStack_18c = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_180 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(piStack_18c,*(undefined4 *)PTR_DAT_0127def8);
  if (*(int *)((int)uVar14 + 0x18) != 0) {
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
      iVar6 = (*(code *)*puStack_198)(uStack_19c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_180 = 1;
      func_0x00e97d9c(&uStack_1ac,0,*puStack_1b0,iStack_188);
      uStack_180 = 2;
      uVar5 = (*(code *)*puStack_1a8)(uStack_1ac);
      uStack_180 = 3;
      iVar6 = func_0x00151728(uVar5,*puStack_1b8);
      if (iVar6 == 0) {
        uStack_180 = 4;
        iVar6 = func_0x00e899f0();
      }
      iVar8 = *(int *)(iVar6 + 0x3c);
      if (iVar8 == 0) {
        uStack_180 = 5;
        iVar6 = func_0x00e899f0();
        iVar8 = extraout_r3;
      }
      if ((*(int *)(iVar8 + 0xc) <= iStack_1b4) && (iStack_1b4 <= *(int *)(iVar8 + 0x10))) {
        iStack_1bc = iVar6;
        if (piStack_18c == (int *)0x0) {
          uStack_180 = 6;
          func_0x00e899f0();
        }
        uStack_180 = 7;
        func_0x00e97d5c(&uStack_1a4,0x16,piStack_18c);
        uStack_180 = 8;
        (*(code *)*puStack_1a0)(uStack_1a4,iStack_1bc);
      }
    }
    uStack_180 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_188,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)puVar2);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
    }
    piVar7 = piStack_18c;
    __Unwind_SjLj_Unregister(auStack_184);
    return piVar7;
  }
  uStack_180 = 0xffffffff;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_180 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1c4 = 0x15a0d9;
  puStack_22c = auStack_280;
  iStack_238 = iRam0015a31c + 0x15a11a;
  uVar12 = (uint)bRam0141d7a8;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  iStack_230 = (uRam0015a320 | 1) + 0x15a132;
  iStack_278 = extraout_r1_00;
  pppiStack_234 = (int ***)&pppuStack_1c8;
  pppuStack_1c8 = &ppuStack_f4;
  __Unwind_SjLj_Register(auStack_254);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
    uStack_250 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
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
    iStack_2f8 = iRam0015a5b0 + 0x15a35c;
    uVar12 = (uint)bRam0141d7ac;
    puStack_2fc = PTR____gxx_personality_sj0_0127c070;
    iStack_2f0 = (uRam0015a5b4 | 1) + 0x15a374;
    ppppuStack_2f4 = &pppiStack_288;
    pppiStack_288 = (int ***)&pppuStack_1c8;
    __Unwind_SjLj_Register(auStack_314,iStack_2f0,extraout_r3_00 << 4);
    if (uVar12 == 0) {
      uVar12 = 0xffffffff;
      uStack_310 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar5;
      uStack_310 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      uStack_310 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar5;
      uStack_310 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      uStack_310 = 0xffffffff;
      uVar5 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar5;
      bRam0141d7ac = 1;
    }
    uStack_310 = 0xffffffff;
    piStack_31c = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(piStack_31c,*(undefined4 *)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2_00 * 0x10 + 0x18) != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d5c(&uStack_324,0x2b);
      uStack_310 = 0xffffffff;
      iStack_318 = (*(code *)*puStack_320)(uStack_324);
      if (iStack_318 == 0) {
        uStack_310 = 7;
        uVar14 = func_0x00e899f0();
      }
      else {
        uVar12 = 8;
        uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_32c);
        puStack_340 = (undefined4 *)PTR_DAT_0127c754;
        puStack_344 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_310 = uVar12;
        func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_318);
        uStack_310 = 9;
        iVar6 = (*(code *)*puStack_328)(uStack_32c);
        puVar2 = PTR_DAT_0127c314;
        if (iVar6 == 0) break;
        uStack_310 = 1;
        func_0x00e97d9c(&uStack_33c,0,*puStack_340,iStack_318);
        uStack_310 = 2;
        uVar5 = (*(code *)*puStack_338)(uStack_33c);
        uStack_310 = 3;
        uStack_348 = func_0x00151728(uVar5,*puStack_344);
        if (piStack_31c == (int *)0x0) {
          uStack_310 = 4;
          func_0x00e899f0();
        }
        uStack_310 = 5;
        func_0x00e97d5c(&uStack_334,0x16,piStack_31c);
        uStack_310 = 6;
        (*(code *)*puStack_330)(uStack_334,uStack_348);
        uVar12 = 8;
        uVar14 = CONCAT44(puStack_340,&uStack_32c);
      }
      uStack_310 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_318,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar6 != 0) {
        uStack_310 = 0xffffffff;
        func_0x00e97d9c(&uStack_324,0,*(undefined4 *)puVar2);
        uStack_310 = 0xffffffff;
        (*(code *)*puStack_320)(uStack_324);
      }
      piVar7 = piStack_31c;
      __Unwind_SjLj_Unregister(auStack_314);
      return piVar7;
    }
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
    uStack_310 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_310 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar6 = extraout_r2_01 * 0x10;
    puVar13 = (undefined4 *)(extraout_r2_01 << 10);
    uStack_354 = 0x15a5b1;
    uVar5 = 0x141d7bc;
    uStack_370 = unaff_r8;
    ppppuStack_358 = &pppiStack_288;
    if (cRam0141d7bc == '\0') {
      puVar13 = (undefined4 *)0x1;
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
      func_0x00e97d5c(&uStack_378,10,extraout_r1_01);
      piVar7 = (int *)(*(code *)*puStack_374)(uStack_378);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (piVar7 == (int *)0x1) {
        puVar13 = &uStack_378;
        puStack_37c = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_380 = (undefined4 *)PTR_DAT_0127e0d4;
        uVar9 = extraout_s0;
        while( true ) {
          func_0x00e97d5c(uVar9,puVar13,0x24,extraout_r1_01);
          piVar7 = (int *)(*(code *)*puStack_374)(uStack_378);
          if (piVar7 != (int *)0x1) break;
          func_0x00e97d5c(puVar13,0x10,extraout_r1_01);
          uVar5 = (*(code *)*puStack_374)(uStack_378);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = System.String::op_Equality(0,uVar5,*(undefined4 *)unaff_r11,0);
          if (iVar8 == 1) {
            iVar8 = *(int *)(iVar6 + 8);
            func_0x00e97d5c(puVar13,0x18,extraout_r1_01);
            uVar5 = (*(code *)*puStack_374)(uStack_378);
            uVar5 = System.Int32::Parse(0,uVar5,0);
            if (iVar8 == 0) {
              uVar5 = 0;
              goto LAB_0015a7e4;
            }
            *(undefined4 *)(iVar8 + 8) = uVar5;
            uVar9 = extraout_s0_00;
          }
          else {
            func_0x00e97d5c(puVar13,0x10,extraout_r1_01);
            uVar5 = (*(code *)*puStack_374)(uStack_378);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = System.String::op_Equality(0,uVar5,*puStack_37c,0);
            if (iVar8 == 1) {
              iVar8 = *(int *)(iVar6 + 8);
              func_0x00e97d5c(puVar13,0x18,extraout_r1_01);
              uVar5 = (*(code *)*puStack_374)(uStack_378);
              uVar9 = System.Int32::Parse(0,uVar5,0);
              uVar5 = 0;
              if (iVar8 == 0) goto LAB_0015a7e4;
              *(undefined4 *)(iVar8 + 0xc) = uVar9;
              uVar9 = extraout_s0_01;
            }
            else {
              func_0x00e97d5c(puVar13,0x10,extraout_r1_01);
              uVar5 = (*(code *)*puStack_374)(uStack_378);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::op_Equality(0,uVar5,*puStack_380,0);
              uVar9 = extraout_s0_02;
              if (iVar8 == 1) {
                iVar8 = *(int *)(iVar6 + 8);
                func_0x00e97d5c(puVar13,0x18,extraout_r1_01);
                uVar5 = (*(code *)*puStack_374)(uStack_378);
                uVar9 = System.Single::Parse(0,uVar5,0);
                uVar5 = 0;
                if (iVar8 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar8 + 0x10) = uVar9;
              }
            }
          }
        }
      }
      return piVar7;
    }
LAB_0015a7e4:
    uVar14 = func_0x00e899f0();
    iVar11 = (int)((ulonglong)uVar14 >> 0x20);
    iVar8 = (int)uVar14;
    uStack_384 = 0x15a7e9;
    uVar9 = 0x141d7c0;
    iStack_3a0 = iVar6;
    puStack_39c = unaff_r10;
    puStack_398 = unaff_r11;
    iStack_394 = extraout_r1_01;
    uStack_390 = uVar5;
    puStack_38c = puVar13;
    ppppuStack_388 = &ppppuStack_358;
    if (cRam0141d7c0 == '\0') {
      puVar13 = (undefined4 *)0x1;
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
      func_0x00e97d5c(&uStack_3a8,10,iVar11);
      piVar7 = (int *)(*(code *)*puStack_3a4)(uStack_3a8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (piVar7 == (int *)0x1) {
        puVar13 = &uStack_3a8;
        puStack_3ac = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_3b0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_3b4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_3b8 = (undefined4 *)PTR_DAT_0127e0e8;
        uVar5 = extraout_s0_03;
        while( true ) {
          func_0x00e97d5c(uVar5,puVar13,0x24,iVar11);
          piVar7 = (int *)(*(code *)*puStack_3a4)(uStack_3a8);
          if (piVar7 != (int *)0x1) break;
          func_0x00e97d5c(puVar13,0x10,iVar11);
          uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = System.String::op_Equality(0,uVar5,*(undefined4 *)unaff_r11,0);
          if (iVar6 == 1) {
            iVar6 = *(int *)(iVar8 + 0xc);
            func_0x00e97d5c(puVar13,0x18,iVar11);
            uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
            uVar5 = System.Single::Parse(0,uVar5,0);
            if (iVar6 == 0) {
              uVar9 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar6 + 8) = uVar5;
          }
          else {
            func_0x00e97d5c(puVar13,0x10,iVar11);
            uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = System.String::op_Equality(0,uVar5,*puStack_3ac,0);
            if (iVar6 == 1) {
              iVar6 = *(int *)(iVar8 + 0xc);
              func_0x00e97d5c(puVar13,0x18,iVar11);
              uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
              uVar5 = System.Single::Parse(0,uVar5,0);
              uVar9 = 0;
              if (iVar6 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar6 + 0xc) = uVar5;
            }
            else {
              func_0x00e97d5c(puVar13,0x10,iVar11);
              uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.String::op_Equality(0,uVar5,*puStack_3b0,0);
              if (iVar6 == 1) {
                iVar6 = *(int *)(iVar8 + 0xc);
                func_0x00e97d5c(puVar13,0x18,iVar11);
                uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
                uVar5 = System.Int32::Parse(0,uVar5,0);
                uVar9 = 0;
                if (iVar6 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar6 + 0x10) = uVar5;
                uVar5 = extraout_s0_04;
              }
              else {
                func_0x00e97d5c(puVar13,0x10,iVar11);
                uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = System.String::op_Equality(0,uVar5,*puStack_3b4,0);
                if (iVar6 == 1) {
                  iVar6 = *(int *)(iVar8 + 0xc);
                  func_0x00e97d5c(puVar13,0x18,iVar11);
                  uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
                  uVar5 = System.Single::Parse(0,uVar5,0);
                  uVar9 = 0;
                  if (iVar6 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar6 + 0x14) = uVar5;
                }
                else {
                  func_0x00e97d5c(puVar13,0x10,iVar11);
                  uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = System.String::op_Equality(0,uVar5,*puStack_3b8,0);
                  uVar5 = extraout_s0_05;
                  if (iVar6 == 1) {
                    iVar6 = *(int *)(iVar8 + 0xc);
                    func_0x00e97d5c(puVar13,0x18,iVar11);
                    uVar5 = (*(code *)*puStack_3a4)(uStack_3a8);
                    uVar5 = System.Int32::Parse(0,uVar5,0);
                    uVar9 = 0;
                    if (iVar6 == 0) goto LAB_0015ab42;
                    *(undefined4 *)(iVar6 + 0x18) = uVar5;
                    uVar5 = extraout_s0_06;
                  }
                }
              }
            }
          }
        }
      }
      return piVar7;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_3bc = 0x15ab47;
    puStack_3d4 = unaff_r10;
    puStack_3d0 = unaff_r11;
    uStack_3c8 = uVar9;
    puStack_3c4 = puVar13;
    ppppuStack_3c0 = &ppppuStack_388;
    if (cRam0141d7b8 == '\0') {
      iStack_3d8 = iVar8;
      iStack_3cc = iVar11;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x2bd);
      uVar14 = CONCAT44(iStack_3cc,iStack_3d8);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar5;
    }
    iStack_3cc = (int)((ulonglong)uVar14 >> 0x20);
    iStack_3d8 = (int)uVar14;
    if (extraout_r1_02 == 0) {
LAB_0015ac54:
      iStack_3cc = (int)((ulonglong)uVar14 >> 0x20);
      iStack_3d8 = (int)uVar14;
      piVar7 = (int *)func_0x00e899f0();
      return piVar7;
    }
    func_0x00e97d5c(&uStack_3e0,10,extraout_r1_02);
    piVar7 = (int *)(*(code *)*puStack_3dc)(uStack_3e0);
    puVar3 = PTR_DAT_0127e0c8;
    puVar2 = PTR_DAT_0127c380;
    if (piVar7 == (int *)0x1) {
      while( true ) {
        func_0x00e97d5c(&uStack_3e0,0x24,extraout_r1_02);
        piVar7 = (int *)(*(code *)*puStack_3dc)(uStack_3e0);
        if (piVar7 != (int *)0x1) break;
        func_0x00e97d5c(&uStack_3e0,0x10,extraout_r1_02);
        uVar5 = (*(code *)*puStack_3dc)(uStack_3e0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = System.String::op_Equality(0,uVar5,*(undefined4 *)puVar3,0);
        if (iVar6 == 1) {
          func_0x00e97d5c(&uStack_3e0,0x18,extraout_r1_02);
          uVar5 = (*(code *)*puStack_3dc)(uStack_3e0);
          uVar5 = System.Int32::Parse(0,uVar5,0);
          uVar14 = CONCAT44(iStack_3cc,iStack_3d8);
          if (extraout_r2_02 == 0) goto LAB_0015ac54;
          *(undefined4 *)(extraout_r2_02 + 8) = uVar5;
        }
      }
    }
    return piVar7;
  }
  uStack_250 = 0xffffffff;
  func_0x00e97d5c(&uStack_260,0x2b);
  uStack_250 = 0xffffffff;
  iStack_258 = (*(code *)*puStack_25c)(uStack_260);
  if (iStack_258 == 0) {
    uStack_250 = 6;
    uVar14 = func_0x00e899f0();
  }
  else {
    uVar12 = 7;
    uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_268);
    puStack_274 = (undefined4 *)PTR_DAT_0127c754;
    puStack_27c = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_250 = uVar12;
    func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_258);
    uStack_250 = 8;
    iVar6 = (*(code *)*puStack_264)(uStack_268);
    if (iVar6 == 0) {
      iVar6 = 0x5c;
      piVar7 = (int *)0x0;
      goto LAB_0015a282;
    }
    uStack_250 = 1;
    func_0x00e97d9c(&uStack_270,0,*puStack_274,iStack_258);
    uStack_250 = 2;
    uVar5 = (*(code *)*puStack_26c)(uStack_270);
    uStack_250 = 3;
    piVar7 = (int *)func_0x00151728(uVar5,*puStack_27c);
    if (piVar7 == (int *)0x0) {
      uStack_250 = 4;
      func_0x00e899f0();
    }
    iVar6 = piVar7[0xf];
    if (iVar6 == 0) {
      uStack_250 = 5;
      iVar6 = func_0x00e899f0();
    }
    uVar12 = 7;
    uVar14 = CONCAT44(puStack_274,&uStack_268);
  } while (*(int *)(iVar6 + 8) != iStack_278);
  iVar6 = 0x5e;
LAB_0015a282:
  puVar2 = PTR_DAT_0127c314;
  uStack_250 = 0xffffffff;
  iVar8 = func_0x00e91ac4(iStack_258,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar8 != 0) {
    uStack_250 = 0xffffffff;
    func_0x00e97d9c(&uStack_260,0,*(undefined4 *)puVar2);
    uStack_250 = 0xffffffff;
    (*(code *)*puStack_25c)(uStack_260);
  }
  if ((iVar6 == 0x5c) || (iVar6 != 0x5e)) {
    piVar7 = (int *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_254);
  return piVar7;
}



// AvatarConfig_o* GameConfig__GetAvatarConfig (GameConfig_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x155d98

/* WARNING: Removing unreachable block (ram,0x0015a08e) */
/* WARNING: Removing unreachable block (ram,0x0015a566) */

int * GameConfig::GetAvatarConfig(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int extraout_r1;
  int extraout_r1_00;
  int iVar9;
  int extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar10;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined8 uVar13;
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
  int *piStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  int iStack_228;
  int ***pppiStack_224;
  int iStack_220;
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
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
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
  int *piStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d7a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar4;
    cRam0141d7a0 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&iStack_1c,0x15);
    piVar5 = (int *)(*(code *)*puStack_18)(iStack_1c,param_2 + -1);
    if (piVar5 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127ddec + 0xa8);
      piVar8 = (int *)0x0;
      if ((uVar11 <= *(byte *)(*piVar5 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127ddec)) {
        piVar8 = piVar5;
      }
    }
    return piVar8;
  }
  uVar13 = func_0x00e899f0();
  cVar3 = cRam0141d7a4;
  iStack_e4 = (int)((ulonglong)uVar13 >> 0x20);
  uStack_20 = 0x159e21;
  puStack_8c = auStack_f0;
  iStack_98 = iRam0015a0d8 + 0x159e5a;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0015a0dc | 1) + 0x159e72;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar3 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar4;
    cRam0141d7a4 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  piStack_bc = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_b0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(piStack_bc,*(undefined4 *)PTR_DAT_0127def8);
  if (*(int *)((int)uVar13 + 0x18) != 0) {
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
      iVar6 = (*(code *)*puStack_c8)(uStack_cc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_dc,0,*puStack_e0,iStack_b8);
      uStack_b0 = 2;
      uVar4 = (*(code *)*puStack_d8)(uStack_dc);
      uStack_b0 = 3;
      iVar6 = func_0x00151728(uVar4,*puStack_e8);
      if (iVar6 == 0) {
        uStack_b0 = 4;
        iVar6 = func_0x00e899f0();
      }
      iVar10 = *(int *)(iVar6 + 0x3c);
      if (iVar10 == 0) {
        uStack_b0 = 5;
        iVar6 = func_0x00e899f0();
        iVar10 = extraout_r3;
      }
      if ((*(int *)(iVar10 + 0xc) <= iStack_e4) && (iStack_e4 <= *(int *)(iVar10 + 0x10))) {
        iStack_ec = iVar6;
        if (piStack_bc == (int *)0x0) {
          uStack_b0 = 6;
          func_0x00e899f0();
        }
        uStack_b0 = 7;
        func_0x00e97d5c(&uStack_d4,0x16,piStack_bc);
        uStack_b0 = 8;
        (*(code *)*puStack_d0)(uStack_d4,iStack_ec);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    piVar5 = piStack_bc;
    __Unwind_SjLj_Unregister(auStack_b4);
    return piVar5;
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_f4 = 0x15a0d9;
  puStack_15c = auStack_1b0;
  iStack_168 = iRam0015a31c + 0x15a11a;
  uVar11 = (uint)bRam0141d7a8;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam0015a320 | 1) + 0x15a132;
  iStack_1a8 = extraout_r1;
  pppiStack_164 = &ppiStack_f8;
  ppiStack_f8 = &piStack_24;
  __Unwind_SjLj_Register(auStack_184);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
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
    iStack_228 = iRam0015a5b0 + 0x15a35c;
    uVar11 = (uint)bRam0141d7ac;
    puStack_22c = PTR____gxx_personality_sj0_0127c070;
    iStack_220 = (uRam0015a5b4 | 1) + 0x15a374;
    pppiStack_224 = (int ***)&pppiStack_1b8;
    pppiStack_1b8 = &ppiStack_f8;
    __Unwind_SjLj_Register(auStack_244,iStack_220,extraout_r3_00 << 4);
    if (uVar11 == 0) {
      uVar11 = 0xffffffff;
      uStack_240 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar4;
      uStack_240 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      uStack_240 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
      uStack_240 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uStack_240 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar4;
      bRam0141d7ac = 1;
    }
    uStack_240 = 0xffffffff;
    piStack_24c = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_240 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(piStack_24c,*(undefined4 *)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2 * 0x10 + 0x18) != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x2b);
      uStack_240 = 0xffffffff;
      iStack_248 = (*(code *)*puStack_250)(uStack_254);
      if (iStack_248 == 0) {
        uStack_240 = 7;
        uVar13 = func_0x00e899f0();
      }
      else {
        uVar11 = 8;
        uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
        puStack_270 = (undefined4 *)PTR_DAT_0127c754;
        puStack_274 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_240 = uVar11;
        func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_248);
        uStack_240 = 9;
        iVar6 = (*(code *)*puStack_258)(uStack_25c);
        puVar1 = PTR_DAT_0127c314;
        if (iVar6 == 0) break;
        uStack_240 = 1;
        func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
        uStack_240 = 2;
        uVar4 = (*(code *)*puStack_268)(uStack_26c);
        uStack_240 = 3;
        uStack_278 = func_0x00151728(uVar4,*puStack_274);
        if (piStack_24c == (int *)0x0) {
          uStack_240 = 4;
          func_0x00e899f0();
        }
        uStack_240 = 5;
        func_0x00e97d5c(&uStack_264,0x16,piStack_24c);
        uStack_240 = 6;
        (*(code *)*puStack_260)(uStack_264,uStack_278);
        uVar11 = 8;
        uVar13 = CONCAT44(puStack_270,&uStack_25c);
      }
      uStack_240 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar6 != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar1);
        uStack_240 = 0xffffffff;
        (*(code *)*puStack_250)(uStack_254);
      }
      piVar5 = piStack_24c;
      __Unwind_SjLj_Unregister(auStack_244);
      return piVar5;
    }
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    uStack_240 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_240 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar6 = extraout_r2_00 * 0x10;
    puVar12 = (undefined4 *)(extraout_r2_00 << 10);
    uStack_284 = 0x15a5b1;
    uVar4 = 0x141d7bc;
    pppiStack_288 = (int ***)&pppiStack_1b8;
    if (cRam0141d7bc == '\0') {
      puVar12 = (undefined4 *)0x1;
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
    if (extraout_r1_00 != 0) {
      func_0x00e97d5c(&uStack_2a8,10,extraout_r1_00);
      piVar5 = (int *)(*(code *)*puStack_2a4)(uStack_2a8);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (piVar5 == (int *)0x1) {
        puVar12 = &uStack_2a8;
        puStack_2ac = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_2b0 = (undefined4 *)PTR_DAT_0127e0d4;
        uVar7 = extraout_s0;
        while( true ) {
          func_0x00e97d5c(uVar7,puVar12,0x24,extraout_r1_00);
          piVar5 = (int *)(*(code *)*puStack_2a4)(uStack_2a8);
          if (piVar5 != (int *)0x1) break;
          func_0x00e97d5c(puVar12,0x10,extraout_r1_00);
          uVar4 = (*(code *)*puStack_2a4)(uStack_2a8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = System.String::op_Equality(0,uVar4,*(undefined4 *)unaff_r11,0);
          if (iVar10 == 1) {
            iVar10 = *(int *)(iVar6 + 8);
            func_0x00e97d5c(puVar12,0x18,extraout_r1_00);
            uVar4 = (*(code *)*puStack_2a4)(uStack_2a8);
            uVar4 = System.Int32::Parse(0,uVar4,0);
            if (iVar10 == 0) {
              uVar4 = 0;
              goto LAB_0015a7e4;
            }
            *(undefined4 *)(iVar10 + 8) = uVar4;
            uVar7 = extraout_s0_00;
          }
          else {
            func_0x00e97d5c(puVar12,0x10,extraout_r1_00);
            uVar4 = (*(code *)*puStack_2a4)(uStack_2a8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::op_Equality(0,uVar4,*puStack_2ac,0);
            if (iVar10 == 1) {
              iVar10 = *(int *)(iVar6 + 8);
              func_0x00e97d5c(puVar12,0x18,extraout_r1_00);
              uVar4 = (*(code *)*puStack_2a4)(uStack_2a8);
              uVar7 = System.Int32::Parse(0,uVar4,0);
              uVar4 = 0;
              if (iVar10 == 0) goto LAB_0015a7e4;
              *(undefined4 *)(iVar10 + 0xc) = uVar7;
              uVar7 = extraout_s0_01;
            }
            else {
              func_0x00e97d5c(puVar12,0x10,extraout_r1_00);
              uVar4 = (*(code *)*puStack_2a4)(uStack_2a8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = System.String::op_Equality(0,uVar4,*puStack_2b0,0);
              uVar7 = extraout_s0_02;
              if (iVar10 == 1) {
                iVar10 = *(int *)(iVar6 + 8);
                func_0x00e97d5c(puVar12,0x18,extraout_r1_00);
                uVar4 = (*(code *)*puStack_2a4)(uStack_2a8);
                uVar7 = System.Single::Parse(0,uVar4,0);
                uVar4 = 0;
                if (iVar10 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar10 + 0x10) = uVar7;
              }
            }
          }
        }
      }
      return piVar5;
    }
LAB_0015a7e4:
    uVar13 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar13 >> 0x20);
    iVar10 = (int)uVar13;
    uStack_2b4 = 0x15a7e9;
    uVar7 = 0x141d7c0;
    iStack_2d0 = iVar6;
    puStack_2cc = unaff_r10;
    puStack_2c8 = unaff_r11;
    iStack_2c4 = extraout_r1_00;
    uStack_2c0 = uVar4;
    puStack_2bc = puVar12;
    ppppuStack_2b8 = &pppiStack_288;
    if (cRam0141d7c0 == '\0') {
      puVar12 = (undefined4 *)0x1;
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
    if (iVar9 != 0) {
      func_0x00e97d5c(&uStack_2d8,10,iVar9);
      piVar5 = (int *)(*(code *)*puStack_2d4)(uStack_2d8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (piVar5 == (int *)0x1) {
        puVar12 = &uStack_2d8;
        puStack_2dc = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_2e0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_2e4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_2e8 = (undefined4 *)PTR_DAT_0127e0e8;
        uVar4 = extraout_s0_03;
        while( true ) {
          func_0x00e97d5c(uVar4,puVar12,0x24,iVar9);
          piVar5 = (int *)(*(code *)*puStack_2d4)(uStack_2d8);
          if (piVar5 != (int *)0x1) break;
          func_0x00e97d5c(puVar12,0x10,iVar9);
          uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)unaff_r11,0);
          if (iVar6 == 1) {
            iVar6 = *(int *)(iVar10 + 0xc);
            func_0x00e97d5c(puVar12,0x18,iVar9);
            uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
            uVar4 = System.Single::Parse(0,uVar4,0);
            if (iVar6 == 0) {
              uVar7 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar6 + 8) = uVar4;
          }
          else {
            func_0x00e97d5c(puVar12,0x10,iVar9);
            uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = System.String::op_Equality(0,uVar4,*puStack_2dc,0);
            if (iVar6 == 1) {
              iVar6 = *(int *)(iVar10 + 0xc);
              func_0x00e97d5c(puVar12,0x18,iVar9);
              uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
              uVar4 = System.Single::Parse(0,uVar4,0);
              uVar7 = 0;
              if (iVar6 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar6 + 0xc) = uVar4;
            }
            else {
              func_0x00e97d5c(puVar12,0x10,iVar9);
              uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.String::op_Equality(0,uVar4,*puStack_2e0,0);
              if (iVar6 == 1) {
                iVar6 = *(int *)(iVar10 + 0xc);
                func_0x00e97d5c(puVar12,0x18,iVar9);
                uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
                uVar4 = System.Int32::Parse(0,uVar4,0);
                uVar7 = 0;
                if (iVar6 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar6 + 0x10) = uVar4;
                uVar4 = extraout_s0_04;
              }
              else {
                func_0x00e97d5c(puVar12,0x10,iVar9);
                uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = System.String::op_Equality(0,uVar4,*puStack_2e4,0);
                if (iVar6 == 1) {
                  iVar6 = *(int *)(iVar10 + 0xc);
                  func_0x00e97d5c(puVar12,0x18,iVar9);
                  uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
                  uVar4 = System.Single::Parse(0,uVar4,0);
                  uVar7 = 0;
                  if (iVar6 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar6 + 0x14) = uVar4;
                }
                else {
                  func_0x00e97d5c(puVar12,0x10,iVar9);
                  uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = System.String::op_Equality(0,uVar4,*puStack_2e8,0);
                  uVar4 = extraout_s0_05;
                  if (iVar6 == 1) {
                    iVar6 = *(int *)(iVar10 + 0xc);
                    func_0x00e97d5c(puVar12,0x18,iVar9);
                    uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
                    uVar4 = System.Int32::Parse(0,uVar4,0);
                    uVar7 = 0;
                    if (iVar6 == 0) goto LAB_0015ab42;
                    *(undefined4 *)(iVar6 + 0x18) = uVar4;
                    uVar4 = extraout_s0_06;
                  }
                }
              }
            }
          }
        }
      }
      return piVar5;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_2ec = 0x15ab47;
    puStack_304 = unaff_r10;
    puStack_300 = unaff_r11;
    uStack_2f8 = uVar7;
    puStack_2f4 = puVar12;
    ppppuStack_2f0 = &ppppuStack_2b8;
    if (cRam0141d7b8 == '\0') {
      iStack_308 = iVar10;
      iStack_2fc = iVar9;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x2bd);
      uVar13 = CONCAT44(iStack_2fc,iStack_308);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar4;
    }
    iStack_2fc = (int)((ulonglong)uVar13 >> 0x20);
    iStack_308 = (int)uVar13;
    if (extraout_r1_01 == 0) {
LAB_0015ac54:
      iStack_2fc = (int)((ulonglong)uVar13 >> 0x20);
      iStack_308 = (int)uVar13;
      piVar5 = (int *)func_0x00e899f0();
      return piVar5;
    }
    func_0x00e97d5c(&uStack_310,10,extraout_r1_01);
    piVar5 = (int *)(*(code *)*puStack_30c)(uStack_310);
    puVar2 = PTR_DAT_0127e0c8;
    puVar1 = PTR_DAT_0127c380;
    if (piVar5 == (int *)0x1) {
      while( true ) {
        func_0x00e97d5c(&uStack_310,0x24,extraout_r1_01);
        piVar5 = (int *)(*(code *)*puStack_30c)(uStack_310);
        if (piVar5 != (int *)0x1) break;
        func_0x00e97d5c(&uStack_310,0x10,extraout_r1_01);
        uVar4 = (*(code *)*puStack_30c)(uStack_310);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar2,0);
        if (iVar6 == 1) {
          func_0x00e97d5c(&uStack_310,0x18,extraout_r1_01);
          uVar4 = (*(code *)*puStack_30c)(uStack_310);
          uVar4 = System.Int32::Parse(0,uVar4,0);
          uVar13 = CONCAT44(iStack_2fc,iStack_308);
          if (extraout_r2_01 == 0) goto LAB_0015ac54;
          *(undefined4 *)(extraout_r2_01 + 8) = uVar4;
        }
      }
    }
    return piVar5;
  }
  uStack_180 = 0xffffffff;
  func_0x00e97d5c(&uStack_190,0x2b);
  uStack_180 = 0xffffffff;
  iStack_188 = (*(code *)*puStack_18c)(uStack_190);
  if (iStack_188 == 0) {
    uStack_180 = 6;
    uVar13 = func_0x00e899f0();
  }
  else {
    uVar11 = 7;
    uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_198);
    puStack_1a4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_1ac = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_180 = uVar11;
    func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_188);
    uStack_180 = 8;
    iVar6 = (*(code *)*puStack_194)(uStack_198);
    if (iVar6 == 0) {
      iVar6 = 0x5c;
      piVar5 = (int *)0x0;
      goto LAB_0015a282;
    }
    uStack_180 = 1;
    func_0x00e97d9c(&uStack_1a0,0,*puStack_1a4,iStack_188);
    uStack_180 = 2;
    uVar4 = (*(code *)*puStack_19c)(uStack_1a0);
    uStack_180 = 3;
    piVar5 = (int *)func_0x00151728(uVar4,*puStack_1ac);
    if (piVar5 == (int *)0x0) {
      uStack_180 = 4;
      func_0x00e899f0();
    }
    iVar6 = piVar5[0xf];
    if (iVar6 == 0) {
      uStack_180 = 5;
      iVar6 = func_0x00e899f0();
    }
    uVar11 = 7;
    uVar13 = CONCAT44(puStack_1a4,&uStack_198);
  } while (*(int *)(iVar6 + 8) != iStack_1a8);
  iVar6 = 0x5e;
LAB_0015a282:
  puVar1 = PTR_DAT_0127c314;
  uStack_180 = 0xffffffff;
  iVar10 = func_0x00e91ac4(iStack_188,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar10 != 0) {
    uStack_180 = 0xffffffff;
    func_0x00e97d9c(&uStack_190,0,*(undefined4 *)puVar1);
    uStack_180 = 0xffffffff;
    (*(code *)*puStack_18c)(uStack_190);
  }
  if ((iVar6 == 0x5c) || (iVar6 != 0x5e)) {
    piVar5 = (int *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_184);
  return piVar5;
}



// System_Collections_Generic_List_WeaponConfig__o* GameConfig__GetPossibleLootWeapons (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x155e20

/* WARNING: Removing unreachable block (ram,0x0015a08e) */
/* WARNING: Removing unreachable block (ram,0x0015a566) */

int GameConfig::GetPossibleLootWeapons(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar8;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined8 uVar11;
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
  int iStack_22c;
  int iStack_228;
  undefined1 auStack_224 [4];
  uint uStack_220;
  undefined *puStack_20c;
  int iStack_208;
  undefined1 ***pppuStack_204;
  int iStack_200;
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
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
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
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141d7a4;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0015a0d8 + 0x159e5a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015a0dc | 1) + 0x159e72;
  iStack_c4 = param_2;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar4;
    cRam0141d7a4 = '\x01';
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_9c,*(undefined4 *)PTR_DAT_0127def8);
  if (*(int *)(param_1 + 0x18) != 0) {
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
      iVar5 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar5 = func_0x00151728(uVar4,*puStack_c8);
      if (iVar5 == 0) {
        uStack_90 = 4;
        iVar5 = func_0x00e899f0();
      }
      iVar8 = *(int *)(iVar5 + 0x3c);
      if (iVar8 == 0) {
        uStack_90 = 5;
        iVar5 = func_0x00e899f0();
        iVar8 = extraout_r3;
      }
      if ((*(int *)(iVar8 + 0xc) <= iStack_c4) && (iStack_c4 <= *(int *)(iVar8 + 0x10))) {
        iStack_cc = iVar5;
        if (iStack_9c == 0) {
          uStack_90 = 6;
          func_0x00e899f0();
        }
        uStack_90 = 7;
        func_0x00e97d5c(&uStack_b4,0x16,iStack_9c);
        uStack_90 = 8;
        (*(code *)*puStack_b0)(uStack_b4,iStack_cc);
      }
    }
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    iVar5 = iStack_9c;
    __Unwind_SjLj_Unregister(auStack_94);
    return iVar5;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_d4 = 0x15a0d9;
  puStack_13c = auStack_190;
  iStack_148 = iRam0015a31c + 0x15a11a;
  uVar9 = (uint)bRam0141d7a8;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam0015a320 | 1) + 0x15a132;
  iStack_188 = extraout_r1;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_164);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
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
    iStack_208 = iRam0015a5b0 + 0x15a35c;
    uVar9 = (uint)bRam0141d7ac;
    puStack_20c = PTR____gxx_personality_sj0_0127c070;
    iStack_200 = (uRam0015a5b4 | 1) + 0x15a374;
    pppuStack_204 = &ppuStack_198;
    ppuStack_198 = &puStack_d8;
    __Unwind_SjLj_Register(auStack_224,iStack_200,extraout_r3_00 << 4);
    if (uVar9 == 0) {
      uVar9 = 0xffffffff;
      uStack_220 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar4;
      uStack_220 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      uStack_220 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
      uStack_220 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uStack_220 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar4;
      bRam0141d7ac = 1;
    }
    uStack_220 = 0xffffffff;
    iStack_22c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_220 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(iStack_22c,*(undefined4 *)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2 * 0x10 + 0x18) != 0) {
      uStack_220 = 0xffffffff;
      func_0x00e97d5c(&uStack_234,0x2b);
      uStack_220 = 0xffffffff;
      iStack_228 = (*(code *)*puStack_230)(uStack_234);
      if (iStack_228 == 0) {
        uStack_220 = 7;
        uVar11 = func_0x00e899f0();
      }
      else {
        uVar9 = 8;
        uVar11 = CONCAT44(PTR_DAT_0127c754,&uStack_23c);
        puStack_250 = (undefined4 *)PTR_DAT_0127c754;
        puStack_254 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_220 = uVar9;
        func_0x00e97d9c((int)uVar11,1,*(undefined4 *)((ulonglong)uVar11 >> 0x20),iStack_228);
        uStack_220 = 9;
        iVar5 = (*(code *)*puStack_238)(uStack_23c);
        puVar1 = PTR_DAT_0127c314;
        if (iVar5 == 0) break;
        uStack_220 = 1;
        func_0x00e97d9c(&uStack_24c,0,*puStack_250,iStack_228);
        uStack_220 = 2;
        uVar4 = (*(code *)*puStack_248)(uStack_24c);
        uStack_220 = 3;
        uStack_258 = func_0x00151728(uVar4,*puStack_254);
        if (iStack_22c == 0) {
          uStack_220 = 4;
          func_0x00e899f0();
        }
        uStack_220 = 5;
        func_0x00e97d5c(&uStack_244,0x16,iStack_22c);
        uStack_220 = 6;
        (*(code *)*puStack_240)(uStack_244,uStack_258);
        uVar9 = 8;
        uVar11 = CONCAT44(puStack_250,&uStack_23c);
      }
      uStack_220 = 0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_228,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        uStack_220 = 0xffffffff;
        func_0x00e97d9c(&uStack_234,0,*(undefined4 *)puVar1);
        uStack_220 = 0xffffffff;
        (*(code *)*puStack_230)(uStack_234);
      }
      iVar5 = iStack_22c;
      __Unwind_SjLj_Unregister(auStack_224);
      return iVar5;
    }
    uStack_220 = 0xffffffff;
    func_0x00e899f0();
    uStack_220 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_220 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar5 = extraout_r2_00 * 0x10;
    puVar10 = (undefined4 *)(extraout_r2_00 << 10);
    uStack_264 = 0x15a5b1;
    uVar4 = 0x141d7bc;
    pppuStack_268 = &ppuStack_198;
    if (cRam0141d7bc == '\0') {
      puVar10 = (undefined4 *)0x1;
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
    if (extraout_r1_00 != 0) {
      func_0x00e97d5c(&uStack_288,10,extraout_r1_00);
      iVar8 = (*(code *)*puStack_284)(uStack_288);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (iVar8 == 1) {
        puVar10 = &uStack_288;
        puStack_28c = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_290 = (undefined4 *)PTR_DAT_0127e0d4;
        uVar7 = extraout_s0;
        while( true ) {
          func_0x00e97d5c(uVar7,puVar10,0x24,extraout_r1_00);
          iVar8 = (*(code *)*puStack_284)(uStack_288);
          if (iVar8 != 1) break;
          func_0x00e97d5c(puVar10,0x10,extraout_r1_00);
          uVar4 = (*(code *)*puStack_284)(uStack_288);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = System.String::op_Equality(0,uVar4,*(undefined4 *)unaff_r11,0);
          if (iVar8 == 1) {
            iVar8 = *(int *)(iVar5 + 8);
            func_0x00e97d5c(puVar10,0x18,extraout_r1_00);
            uVar4 = (*(code *)*puStack_284)(uStack_288);
            uVar4 = System.Int32::Parse(0,uVar4,0);
            if (iVar8 == 0) {
              uVar4 = 0;
              goto LAB_0015a7e4;
            }
            *(undefined4 *)(iVar8 + 8) = uVar4;
            uVar7 = extraout_s0_00;
          }
          else {
            func_0x00e97d5c(puVar10,0x10,extraout_r1_00);
            uVar4 = (*(code *)*puStack_284)(uStack_288);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = System.String::op_Equality(0,uVar4,*puStack_28c,0);
            if (iVar8 == 1) {
              iVar8 = *(int *)(iVar5 + 8);
              func_0x00e97d5c(puVar10,0x18,extraout_r1_00);
              uVar4 = (*(code *)*puStack_284)(uStack_288);
              uVar7 = System.Int32::Parse(0,uVar4,0);
              uVar4 = 0;
              if (iVar8 == 0) goto LAB_0015a7e4;
              *(undefined4 *)(iVar8 + 0xc) = uVar7;
              uVar7 = extraout_s0_01;
            }
            else {
              func_0x00e97d5c(puVar10,0x10,extraout_r1_00);
              uVar4 = (*(code *)*puStack_284)(uStack_288);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::op_Equality(0,uVar4,*puStack_290,0);
              uVar7 = extraout_s0_02;
              if (iVar8 == 1) {
                iVar8 = *(int *)(iVar5 + 8);
                func_0x00e97d5c(puVar10,0x18,extraout_r1_00);
                uVar4 = (*(code *)*puStack_284)(uStack_288);
                uVar7 = System.Single::Parse(0,uVar4,0);
                uVar4 = 0;
                if (iVar8 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar8 + 0x10) = uVar7;
              }
            }
          }
        }
      }
      return iVar8;
    }
LAB_0015a7e4:
    uVar11 = func_0x00e899f0();
    iVar6 = (int)((ulonglong)uVar11 >> 0x20);
    iVar8 = (int)uVar11;
    uStack_294 = 0x15a7e9;
    uVar7 = 0x141d7c0;
    iStack_2b0 = iVar5;
    puStack_2ac = unaff_r10;
    puStack_2a8 = unaff_r11;
    iStack_2a4 = extraout_r1_00;
    uStack_2a0 = uVar4;
    puStack_29c = puVar10;
    pppiStack_298 = (int ***)&pppuStack_268;
    if (cRam0141d7c0 == '\0') {
      puVar10 = (undefined4 *)0x1;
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
    if (iVar6 != 0) {
      func_0x00e97d5c(&uStack_2b8,10,iVar6);
      iVar5 = (*(code *)*puStack_2b4)(uStack_2b8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (iVar5 == 1) {
        puVar10 = &uStack_2b8;
        puStack_2bc = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_2c0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_2c4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_2c8 = (undefined4 *)PTR_DAT_0127e0e8;
        uVar4 = extraout_s0_03;
        while( true ) {
          func_0x00e97d5c(uVar4,puVar10,0x24,iVar6);
          iVar5 = (*(code *)*puStack_2b4)(uStack_2b8);
          if (iVar5 != 1) break;
          func_0x00e97d5c(puVar10,0x10,iVar6);
          uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::op_Equality(0,uVar4,*(undefined4 *)unaff_r11,0);
          if (iVar5 == 1) {
            iVar5 = *(int *)(iVar8 + 0xc);
            func_0x00e97d5c(puVar10,0x18,iVar6);
            uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
            uVar4 = System.Single::Parse(0,uVar4,0);
            if (iVar5 == 0) {
              uVar7 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar5 + 8) = uVar4;
          }
          else {
            func_0x00e97d5c(puVar10,0x10,iVar6);
            uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::op_Equality(0,uVar4,*puStack_2bc,0);
            if (iVar5 == 1) {
              iVar5 = *(int *)(iVar8 + 0xc);
              func_0x00e97d5c(puVar10,0x18,iVar6);
              uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
              uVar4 = System.Single::Parse(0,uVar4,0);
              uVar7 = 0;
              if (iVar5 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar5 + 0xc) = uVar4;
            }
            else {
              func_0x00e97d5c(puVar10,0x10,iVar6);
              uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = System.String::op_Equality(0,uVar4,*puStack_2c0,0);
              if (iVar5 == 1) {
                iVar5 = *(int *)(iVar8 + 0xc);
                func_0x00e97d5c(puVar10,0x18,iVar6);
                uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
                uVar4 = System.Int32::Parse(0,uVar4,0);
                uVar7 = 0;
                if (iVar5 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar5 + 0x10) = uVar4;
                uVar4 = extraout_s0_04;
              }
              else {
                func_0x00e97d5c(puVar10,0x10,iVar6);
                uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = System.String::op_Equality(0,uVar4,*puStack_2c4,0);
                if (iVar5 == 1) {
                  iVar5 = *(int *)(iVar8 + 0xc);
                  func_0x00e97d5c(puVar10,0x18,iVar6);
                  uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
                  uVar4 = System.Single::Parse(0,uVar4,0);
                  uVar7 = 0;
                  if (iVar5 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar5 + 0x14) = uVar4;
                }
                else {
                  func_0x00e97d5c(puVar10,0x10,iVar6);
                  uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = System.String::op_Equality(0,uVar4,*puStack_2c8,0);
                  uVar4 = extraout_s0_05;
                  if (iVar5 == 1) {
                    iVar5 = *(int *)(iVar8 + 0xc);
                    func_0x00e97d5c(puVar10,0x18,iVar6);
                    uVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
                    uVar4 = System.Int32::Parse(0,uVar4,0);
                    uVar7 = 0;
                    if (iVar5 == 0) goto LAB_0015ab42;
                    *(undefined4 *)(iVar5 + 0x18) = uVar4;
                    uVar4 = extraout_s0_06;
                  }
                }
              }
            }
          }
        }
      }
      return iVar5;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_2cc = 0x15ab47;
    puStack_2e4 = unaff_r10;
    puStack_2e0 = unaff_r11;
    uStack_2d8 = uVar7;
    puStack_2d4 = puVar10;
    ppppuStack_2d0 = &pppiStack_298;
    if (cRam0141d7b8 == '\0') {
      iStack_2e8 = iVar8;
      iStack_2dc = iVar6;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x2bd);
      uVar11 = CONCAT44(iStack_2dc,iStack_2e8);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar4;
    }
    iStack_2dc = (int)((ulonglong)uVar11 >> 0x20);
    iStack_2e8 = (int)uVar11;
    if (extraout_r1_01 == 0) {
LAB_0015ac54:
      iStack_2dc = (int)((ulonglong)uVar11 >> 0x20);
      iStack_2e8 = (int)uVar11;
      iVar5 = func_0x00e899f0();
      return iVar5;
    }
    func_0x00e97d5c(&uStack_2f0,10,extraout_r1_01);
    iVar5 = (*(code *)*puStack_2ec)(uStack_2f0);
    puVar2 = PTR_DAT_0127e0c8;
    puVar1 = PTR_DAT_0127c380;
    if (iVar5 == 1) {
      while( true ) {
        func_0x00e97d5c(&uStack_2f0,0x24,extraout_r1_01);
        iVar5 = (*(code *)*puStack_2ec)(uStack_2f0);
        if (iVar5 != 1) break;
        func_0x00e97d5c(&uStack_2f0,0x10,extraout_r1_01);
        uVar4 = (*(code *)*puStack_2ec)(uStack_2f0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar2,0);
        if (iVar5 == 1) {
          func_0x00e97d5c(&uStack_2f0,0x18,extraout_r1_01);
          uVar4 = (*(code *)*puStack_2ec)(uStack_2f0);
          uVar4 = System.Int32::Parse(0,uVar4,0);
          uVar11 = CONCAT44(iStack_2dc,iStack_2e8);
          if (extraout_r2_01 == 0) goto LAB_0015ac54;
          *(undefined4 *)(extraout_r2_01 + 8) = uVar4;
        }
      }
    }
    return iVar5;
  }
  uStack_160 = 0xffffffff;
  func_0x00e97d5c(&uStack_170,0x2b);
  uStack_160 = 0xffffffff;
  iStack_168 = (*(code *)*puStack_16c)(uStack_170);
  if (iStack_168 == 0) {
    uStack_160 = 6;
    uVar11 = func_0x00e899f0();
  }
  else {
    uVar9 = 7;
    uVar11 = CONCAT44(PTR_DAT_0127c754,&uStack_178);
    puStack_184 = (undefined4 *)PTR_DAT_0127c754;
    puStack_18c = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_160 = uVar9;
    func_0x00e97d9c((int)uVar11,1,*(undefined4 *)((ulonglong)uVar11 >> 0x20),iStack_168);
    uStack_160 = 8;
    iVar5 = (*(code *)*puStack_174)(uStack_178);
    if (iVar5 == 0) {
      iVar8 = 0x5c;
      iVar5 = 0;
      goto LAB_0015a282;
    }
    uStack_160 = 1;
    func_0x00e97d9c(&uStack_180,0,*puStack_184,iStack_168);
    uStack_160 = 2;
    uVar4 = (*(code *)*puStack_17c)(uStack_180);
    uStack_160 = 3;
    iVar5 = func_0x00151728(uVar4,*puStack_18c);
    if (iVar5 == 0) {
      uStack_160 = 4;
      func_0x00e899f0();
    }
    iVar8 = *(int *)(iVar5 + 0x3c);
    if (iVar8 == 0) {
      uStack_160 = 5;
      iVar8 = func_0x00e899f0();
    }
    uVar9 = 7;
    uVar11 = CONCAT44(puStack_184,&uStack_178);
  } while (*(int *)(iVar8 + 8) != iStack_188);
  iVar8 = 0x5e;
LAB_0015a282:
  puVar1 = PTR_DAT_0127c314;
  uStack_160 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)puVar1);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
  }
  if ((iVar8 == 0x5c) || (iVar8 != 0x5e)) {
    iVar5 = 0;
  }
  __Unwind_SjLj_Unregister(auStack_164);
  return iVar5;
}



// WeaponConfig_o* GameConfig__GetUnLockWeapon (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x1560e0

/* WARNING: Removing unreachable block (ram,0x0015a566) */

int GameConfig::GetUnLockWeapon(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined8 uVar10;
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
  int iStack_15c;
  int iStack_158;
  undefined1 auStack_154 [4];
  uint uStack_150;
  undefined *puStack_13c;
  int iStack_138;
  undefined1 **ppuStack_134;
  int iStack_130;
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
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStack_c0;
  iStack_78 = iRam0015a31c + 0x15a11a;
  uVar8 = (uint)bRam0141d7a8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015a320 | 1) + 0x15a132;
  iStack_b8 = param_2;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    bRam0141d7a8 = 1;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_90 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_c4 = 0x15a31d;
    puStack_12c = auStack_190;
    iStack_138 = iRam0015a5b0 + 0x15a35c;
    uVar8 = (uint)bRam0141d7ac;
    puStack_13c = PTR____gxx_personality_sj0_0127c070;
    iStack_130 = (uRam0015a5b4 | 1) + 0x15a374;
    ppuStack_134 = &puStack_c8;
    puStack_c8 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStack_154,iStack_130,extraout_r3 << 4);
    if (uVar8 == 0) {
      uVar8 = 0xffffffff;
      uStack_150 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x268);
      *(undefined4 *)PTR_DAT_0127df0c = uVar3;
      uStack_150 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      uStack_150 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x266);
      *(undefined4 *)PTR_DAT_0127dfa8 = uVar3;
      uStack_150 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      uStack_150 = 0xffffffff;
      uVar3 = func_0x00e8e864(0x80000172);
      *(undefined4 *)PTR_DAT_0127def8 = uVar3;
      bRam0141d7ac = 1;
    }
    uStack_150 = 0xffffffff;
    iStack_15c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
    uStack_150 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::_ctor(iStack_15c,*(undefined4 *)PTR_DAT_0127def8);
    if (*(int *)(extraout_r2 * 0x10 + 0x18) != 0) {
      uStack_150 = 0xffffffff;
      func_0x00e97d5c(&uStack_164,0x2b);
      uStack_150 = 0xffffffff;
      iStack_158 = (*(code *)*puStack_160)(uStack_164);
      if (iStack_158 == 0) {
        uStack_150 = 7;
        uVar10 = func_0x00e899f0();
      }
      else {
        uVar8 = 8;
        uVar10 = CONCAT44(PTR_DAT_0127c754,&uStack_16c);
        puStack_180 = (undefined4 *)PTR_DAT_0127c754;
        puStack_184 = (undefined4 *)PTR_DAT_0127dfa8;
      }
      while( true ) {
        uStack_150 = uVar8;
        func_0x00e97d9c((int)uVar10,1,*(undefined4 *)((ulonglong)uVar10 >> 0x20),iStack_158);
        uStack_150 = 9;
        iVar4 = (*(code *)*puStack_168)(uStack_16c);
        puVar1 = PTR_DAT_0127c314;
        if (iVar4 == 0) break;
        uStack_150 = 1;
        func_0x00e97d9c(&uStack_17c,0,*puStack_180,iStack_158);
        uStack_150 = 2;
        uVar3 = (*(code *)*puStack_178)(uStack_17c);
        uStack_150 = 3;
        uStack_188 = func_0x00151728(uVar3,*puStack_184);
        if (iStack_15c == 0) {
          uStack_150 = 4;
          func_0x00e899f0();
        }
        uStack_150 = 5;
        func_0x00e97d5c(&uStack_174,0x16,iStack_15c);
        uStack_150 = 6;
        (*(code *)*puStack_170)(uStack_174,uStack_188);
        uVar8 = 8;
        uVar10 = CONCAT44(puStack_180,&uStack_16c);
      }
      uStack_150 = 0xffffffff;
      iVar4 = func_0x00e91ac4(iStack_158,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar4 != 0) {
        uStack_150 = 0xffffffff;
        func_0x00e97d9c(&uStack_164,0,*(undefined4 *)puVar1);
        uStack_150 = 0xffffffff;
        (*(code *)*puStack_160)(uStack_164);
      }
      iVar4 = iStack_15c;
      __Unwind_SjLj_Unregister(auStack_154);
      return iVar4;
    }
    uStack_150 = 0xffffffff;
    func_0x00e899f0();
    uStack_150 = 0xffffffff;
    func_0x0014db34(unaff_r8);
    uStack_150 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar4 = extraout_r2_00 * 0x10;
    puVar9 = (undefined4 *)(extraout_r2_00 << 10);
    uStack_194 = 0x15a5b1;
    uVar3 = 0x141d7bc;
    ppuStack_198 = &puStack_c8;
    if (cRam0141d7bc == '\0') {
      puVar9 = (undefined4 *)0x1;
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
      func_0x00e97d5c(&uStack_1b8,10,extraout_r1);
      iVar5 = (*(code *)*puStack_1b4)(uStack_1b8);
      unaff_r11 = PTR_DAT_0127e0cc;
      unaff_r10 = PTR_DAT_0127c380;
      if (iVar5 == 1) {
        puVar9 = &uStack_1b8;
        puStack_1bc = (undefined4 *)PTR_DAT_0127e0d0;
        puStack_1c0 = (undefined4 *)PTR_DAT_0127e0d4;
        uVar7 = extraout_s0;
        while( true ) {
          func_0x00e97d5c(uVar7,puVar9,0x24,extraout_r1);
          iVar5 = (*(code *)*puStack_1b4)(uStack_1b8);
          if (iVar5 != 1) break;
          func_0x00e97d5c(puVar9,0x10,extraout_r1);
          uVar3 = (*(code *)*puStack_1b4)(uStack_1b8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::op_Equality(0,uVar3,*(undefined4 *)unaff_r11,0);
          if (iVar5 == 1) {
            iVar5 = *(int *)(iVar4 + 8);
            func_0x00e97d5c(puVar9,0x18,extraout_r1);
            uVar3 = (*(code *)*puStack_1b4)(uStack_1b8);
            uVar3 = System.Int32::Parse(0,uVar3,0);
            if (iVar5 == 0) {
              uVar3 = 0;
              goto LAB_0015a7e4;
            }
            *(undefined4 *)(iVar5 + 8) = uVar3;
            uVar7 = extraout_s0_00;
          }
          else {
            func_0x00e97d5c(puVar9,0x10,extraout_r1);
            uVar3 = (*(code *)*puStack_1b4)(uStack_1b8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::op_Equality(0,uVar3,*puStack_1bc,0);
            if (iVar5 == 1) {
              iVar5 = *(int *)(iVar4 + 8);
              func_0x00e97d5c(puVar9,0x18,extraout_r1);
              uVar3 = (*(code *)*puStack_1b4)(uStack_1b8);
              uVar7 = System.Int32::Parse(0,uVar3,0);
              uVar3 = 0;
              if (iVar5 == 0) goto LAB_0015a7e4;
              *(undefined4 *)(iVar5 + 0xc) = uVar7;
              uVar7 = extraout_s0_01;
            }
            else {
              func_0x00e97d5c(puVar9,0x10,extraout_r1);
              uVar3 = (*(code *)*puStack_1b4)(uStack_1b8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = System.String::op_Equality(0,uVar3,*puStack_1c0,0);
              uVar7 = extraout_s0_02;
              if (iVar5 == 1) {
                iVar5 = *(int *)(iVar4 + 8);
                func_0x00e97d5c(puVar9,0x18,extraout_r1);
                uVar3 = (*(code *)*puStack_1b4)(uStack_1b8);
                uVar7 = System.Single::Parse(0,uVar3,0);
                uVar3 = 0;
                if (iVar5 == 0) goto LAB_0015a7e4;
                *(undefined4 *)(iVar5 + 0x10) = uVar7;
              }
            }
          }
        }
      }
      return iVar5;
    }
LAB_0015a7e4:
    uVar10 = func_0x00e899f0();
    iVar6 = (int)((ulonglong)uVar10 >> 0x20);
    iVar5 = (int)uVar10;
    uStack_1c4 = 0x15a7e9;
    uVar7 = 0x141d7c0;
    iStack_1e0 = iVar4;
    puStack_1dc = unaff_r10;
    puStack_1d8 = unaff_r11;
    iStack_1d4 = extraout_r1;
    uStack_1d0 = uVar3;
    puStack_1cc = puVar9;
    pppuStack_1c8 = &ppuStack_198;
    if (cRam0141d7c0 == '\0') {
      puVar9 = (undefined4 *)0x1;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x2c1);
      *(undefined4 *)PTR_DAT_0127e0d8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x2c2);
      *(undefined4 *)PTR_DAT_0127e0dc = uVar3;
      uVar3 = func_0x00e8f1d0(0x2c3);
      *(undefined4 *)PTR_DAT_0127e0e0 = uVar3;
      uVar3 = func_0x00e8f1d0(0x2c4);
      *(undefined4 *)PTR_DAT_0127e0e4 = uVar3;
      uVar3 = func_0x00e8f1d0(0x2c5);
      cRam0141d7c0 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0e8 = uVar3;
    }
    if (iVar6 != 0) {
      func_0x00e97d5c(&uStack_1e8,10,iVar6);
      iVar4 = (*(code *)*puStack_1e4)(uStack_1e8);
      unaff_r11 = PTR_DAT_0127e0d8;
      unaff_r10 = PTR_DAT_0127c380;
      if (iVar4 == 1) {
        puVar9 = &uStack_1e8;
        puStack_1ec = (undefined4 *)PTR_DAT_0127e0dc;
        puStack_1f0 = (undefined4 *)PTR_DAT_0127e0e0;
        puStack_1f4 = (undefined4 *)PTR_DAT_0127e0e4;
        puStack_1f8 = (undefined4 *)PTR_DAT_0127e0e8;
        uVar3 = extraout_s0_03;
        while( true ) {
          func_0x00e97d5c(uVar3,puVar9,0x24,iVar6);
          iVar4 = (*(code *)*puStack_1e4)(uStack_1e8);
          if (iVar4 != 1) break;
          func_0x00e97d5c(puVar9,0x10,iVar6);
          uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)unaff_r11,0);
          if (iVar4 == 1) {
            iVar4 = *(int *)(iVar5 + 0xc);
            func_0x00e97d5c(puVar9,0x18,iVar6);
            uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
            uVar3 = System.Single::Parse(0,uVar3,0);
            if (iVar4 == 0) {
              uVar7 = 0;
              goto LAB_0015ab42;
            }
            *(undefined4 *)(iVar4 + 8) = uVar3;
          }
          else {
            func_0x00e97d5c(puVar9,0x10,iVar6);
            uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = System.String::op_Equality(0,uVar3,*puStack_1ec,0);
            if (iVar4 == 1) {
              iVar4 = *(int *)(iVar5 + 0xc);
              func_0x00e97d5c(puVar9,0x18,iVar6);
              uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
              uVar3 = System.Single::Parse(0,uVar3,0);
              uVar7 = 0;
              if (iVar4 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar4 + 0xc) = uVar3;
            }
            else {
              func_0x00e97d5c(puVar9,0x10,iVar6);
              uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = System.String::op_Equality(0,uVar3,*puStack_1f0,0);
              if (iVar4 == 1) {
                iVar4 = *(int *)(iVar5 + 0xc);
                func_0x00e97d5c(puVar9,0x18,iVar6);
                uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
                uVar3 = System.Int32::Parse(0,uVar3,0);
                uVar7 = 0;
                if (iVar4 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar4 + 0x10) = uVar3;
                uVar3 = extraout_s0_04;
              }
              else {
                func_0x00e97d5c(puVar9,0x10,iVar6);
                uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = System.String::op_Equality(0,uVar3,*puStack_1f4,0);
                if (iVar4 == 1) {
                  iVar4 = *(int *)(iVar5 + 0xc);
                  func_0x00e97d5c(puVar9,0x18,iVar6);
                  uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
                  uVar3 = System.Single::Parse(0,uVar3,0);
                  uVar7 = 0;
                  if (iVar4 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar4 + 0x14) = uVar3;
                }
                else {
                  func_0x00e97d5c(puVar9,0x10,iVar6);
                  uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = System.String::op_Equality(0,uVar3,*puStack_1f8,0);
                  uVar3 = extraout_s0_05;
                  if (iVar4 == 1) {
                    iVar4 = *(int *)(iVar5 + 0xc);
                    func_0x00e97d5c(puVar9,0x18,iVar6);
                    uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
                    uVar3 = System.Int32::Parse(0,uVar3,0);
                    uVar7 = 0;
                    if (iVar4 == 0) goto LAB_0015ab42;
                    *(undefined4 *)(iVar4 + 0x18) = uVar3;
                    uVar3 = extraout_s0_06;
                  }
                }
              }
            }
          }
        }
      }
      return iVar4;
    }
LAB_0015ab42:
    func_0x00e899f0();
    uStack_1fc = 0x15ab47;
    puStack_214 = unaff_r10;
    puStack_210 = unaff_r11;
    uStack_208 = uVar7;
    puStack_204 = puVar9;
    pppiStack_200 = (int ***)&pppuStack_1c8;
    if (cRam0141d7b8 == '\0') {
      iStack_218 = iVar5;
      iStack_20c = iVar6;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x2bd);
      uVar10 = CONCAT44(iStack_20c,iStack_218);
      cRam0141d7b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127e0c8 = uVar3;
    }
    iStack_20c = (int)((ulonglong)uVar10 >> 0x20);
    iStack_218 = (int)uVar10;
    if (extraout_r1_00 == 0) {
LAB_0015ac54:
      iStack_20c = (int)((ulonglong)uVar10 >> 0x20);
      iStack_218 = (int)uVar10;
      iVar4 = func_0x00e899f0();
      return iVar4;
    }
    func_0x00e97d5c(&uStack_220,10,extraout_r1_00);
    iVar4 = (*(code *)*puStack_21c)(uStack_220);
    puVar2 = PTR_DAT_0127e0c8;
    puVar1 = PTR_DAT_0127c380;
    if (iVar4 == 1) {
      while( true ) {
        func_0x00e97d5c(&uStack_220,0x24,extraout_r1_00);
        iVar4 = (*(code *)*puStack_21c)(uStack_220);
        if (iVar4 != 1) break;
        func_0x00e97d5c(&uStack_220,0x10,extraout_r1_00);
        uVar3 = (*(code *)*puStack_21c)(uStack_220);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)puVar2,0);
        if (iVar4 == 1) {
          func_0x00e97d5c(&uStack_220,0x18,extraout_r1_00);
          uVar3 = (*(code *)*puStack_21c)(uStack_220);
          uVar3 = System.Int32::Parse(0,uVar3,0);
          uVar10 = CONCAT44(iStack_20c,iStack_218);
          if (extraout_r2_01 == 0) goto LAB_0015ac54;
          *(undefined4 *)(extraout_r2_01 + 8) = uVar3;
        }
      }
    }
    return iVar4;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x2b);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
  if (iStack_98 == 0) {
    uStack_90 = 6;
    uVar10 = func_0x00e899f0();
  }
  else {
    uVar8 = 7;
    uVar10 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
    puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_bc = (undefined4 *)PTR_DAT_0127dfa8;
  }
  do {
    uStack_90 = uVar8;
    func_0x00e97d9c((int)uVar10,1,*(undefined4 *)((ulonglong)uVar10 >> 0x20),iStack_98);
    uStack_90 = 8;
    iVar4 = (*(code *)*puStack_a4)(uStack_a8);
    if (iVar4 == 0) {
      iVar5 = 0x5c;
      iVar4 = 0;
      goto LAB_0015a282;
    }
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
    uStack_90 = 2;
    uVar3 = (*(code *)*puStack_ac)(uStack_b0);
    uStack_90 = 3;
    iVar4 = func_0x00151728(uVar3,*puStack_bc);
    if (iVar4 == 0) {
      uStack_90 = 4;
      func_0x00e899f0();
    }
    iVar5 = *(int *)(iVar4 + 0x3c);
    if (iVar5 == 0) {
      uStack_90 = 5;
      iVar5 = func_0x00e899f0();
    }
    uVar8 = 7;
    uVar10 = CONCAT44(puStack_b4,&uStack_a8);
  } while (*(int *)(iVar5 + 8) != iStack_b8);
  iVar5 = 0x5e;
LAB_0015a282:
  puVar1 = PTR_DAT_0127c314;
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  if ((iVar5 == 0x5c) || (iVar5 != 0x5e)) {
    iVar4 = 0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar4;
}



// System_Collections_Generic_List_WeaponConfig__o* GameConfig__GetWeapons (GameConfig_o* __this, const MethodInfo* method);
// RVA 0x156324

/* WARNING: Removing unreachable block (ram,0x0015a566) */

int GameConfig::GetWeapons(int param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined8 uVar11;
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
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0015a5b0 + 0x15a35c;
  uVar9 = (uint)bRam0141d7ac;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015a5b4 | 1) + 0x15a374;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x268);
    *(undefined4 *)PTR_DAT_0127df0c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000172);
    *(undefined4 *)PTR_DAT_0127def8 = uVar4;
    bRam0141d7ac = 1;
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df0c);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_9c,*(undefined4 *)PTR_DAT_0127def8);
  if (*(int *)(param_1 + 0x18) != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 7;
      uVar11 = func_0x00e899f0();
    }
    else {
      uVar9 = 8;
      uVar11 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127dfa8;
    }
    while( true ) {
      uStack_90 = uVar9;
      func_0x00e97d9c((int)uVar11,1,*(undefined4 *)((ulonglong)uVar11 >> 0x20),iStack_98);
      uStack_90 = 9;
      iVar5 = (*(code *)*puStack_a8)(uStack_ac);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      uStack_c8 = func_0x00151728(uVar4,*puStack_c4);
      if (iStack_9c == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
      }
      uStack_90 = 5;
      func_0x00e97d5c(&uStack_b4,0x16,iStack_9c);
      uStack_90 = 6;
      (*(code *)*puStack_b0)(uStack_b4,uStack_c8);
      uVar9 = 8;
      uVar11 = CONCAT44(puStack_c0,&uStack_ac);
    }
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    iVar5 = iStack_9c;
    __Unwind_SjLj_Unregister(auStack_94);
    return iVar5;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iVar5 = extraout_r2 * 0x10;
  puVar10 = (undefined4 *)(extraout_r2 << 10);
  uStack_d4 = 0x15a5b1;
  uVar4 = 0x141d7bc;
  puStack_d8 = puVar1;
  if (cRam0141d7bc == '\0') {
    puVar10 = (undefined4 *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2be);
    *(undefined4 *)PTR_DAT_0127e0cc = uVar6;
    uVar6 = func_0x00e8f1d0(0x2bf);
    *(undefined4 *)PTR_DAT_0127e0d0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2c0);
    cRam0141d7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127e0d4 = uVar6;
  }
  if (extraout_r1 != 0) {
    func_0x00e97d5c(&uStack_f8,10,extraout_r1);
    iVar7 = (*(code *)*puStack_f4)(uStack_f8);
    unaff_r11 = PTR_DAT_0127e0cc;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar7 == 1) {
      puVar10 = &uStack_f8;
      puStack_fc = (undefined4 *)PTR_DAT_0127e0d0;
      puStack_100 = (undefined4 *)PTR_DAT_0127e0d4;
      uVar6 = extraout_s0;
      while( true ) {
        func_0x00e97d5c(uVar6,puVar10,0x24,extraout_r1);
        iVar7 = (*(code *)*puStack_f4)(uStack_f8);
        if (iVar7 != 1) break;
        func_0x00e97d5c(puVar10,0x10,extraout_r1);
        uVar4 = (*(code *)*puStack_f4)(uStack_f8);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = System.String::op_Equality(0,uVar4,*(undefined4 *)unaff_r11,0);
        if (iVar7 == 1) {
          iVar7 = *(int *)(iVar5 + 8);
          func_0x00e97d5c(puVar10,0x18,extraout_r1);
          uVar4 = (*(code *)*puStack_f4)(uStack_f8);
          uVar4 = System.Int32::Parse(0,uVar4,0);
          if (iVar7 == 0) {
            uVar4 = 0;
            goto LAB_0015a7e4;
          }
          *(undefined4 *)(iVar7 + 8) = uVar4;
          uVar6 = extraout_s0_00;
        }
        else {
          func_0x00e97d5c(puVar10,0x10,extraout_r1);
          uVar4 = (*(code *)*puStack_f4)(uStack_f8);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = System.String::op_Equality(0,uVar4,*puStack_fc,0);
          if (iVar7 == 1) {
            iVar7 = *(int *)(iVar5 + 8);
            func_0x00e97d5c(puVar10,0x18,extraout_r1);
            uVar4 = (*(code *)*puStack_f4)(uStack_f8);
            uVar6 = System.Int32::Parse(0,uVar4,0);
            uVar4 = 0;
            if (iVar7 == 0) goto LAB_0015a7e4;
            *(undefined4 *)(iVar7 + 0xc) = uVar6;
            uVar6 = extraout_s0_01;
          }
          else {
            func_0x00e97d5c(puVar10,0x10,extraout_r1);
            uVar4 = (*(code *)*puStack_f4)(uStack_f8);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = System.String::op_Equality(0,uVar4,*puStack_100,0);
            uVar6 = extraout_s0_02;
            if (iVar7 == 1) {
              iVar7 = *(int *)(iVar5 + 8);
              func_0x00e97d5c(puVar10,0x18,extraout_r1);
              uVar4 = (*(code *)*puStack_f4)(uStack_f8);
              uVar6 = System.Single::Parse(0,uVar4,0);
              uVar4 = 0;
              if (iVar7 == 0) goto LAB_0015a7e4;
              *(undefined4 *)(iVar7 + 0x10) = uVar6;
            }
          }
        }
      }
    }
    return iVar7;
  }
LAB_0015a7e4:
  uVar11 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  uStack_104 = 0x15a7e9;
  uVar6 = 0x141d7c0;
  iStack_120 = iVar5;
  puStack_11c = unaff_r10;
  puStack_118 = unaff_r11;
  iStack_114 = extraout_r1;
  uStack_110 = uVar4;
  puStack_10c = puVar10;
  ppuStack_108 = &puStack_d8;
  if (cRam0141d7c0 == '\0') {
    puVar10 = (undefined4 *)0x1;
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
  if (iVar8 != 0) {
    func_0x00e97d5c(&uStack_128,10,iVar8);
    iVar5 = (*(code *)*puStack_124)(uStack_128);
    unaff_r11 = PTR_DAT_0127e0d8;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar5 == 1) {
      puVar10 = &uStack_128;
      puStack_12c = (undefined4 *)PTR_DAT_0127e0dc;
      puStack_130 = (undefined4 *)PTR_DAT_0127e0e0;
      puStack_134 = (undefined4 *)PTR_DAT_0127e0e4;
      puStack_138 = (undefined4 *)PTR_DAT_0127e0e8;
      uVar4 = extraout_s0_03;
      while( true ) {
        func_0x00e97d5c(uVar4,puVar10,0x24,iVar8);
        iVar5 = (*(code *)*puStack_124)(uStack_128);
        if (iVar5 != 1) break;
        func_0x00e97d5c(puVar10,0x10,iVar8);
        uVar4 = (*(code *)*puStack_124)(uStack_128);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::op_Equality(0,uVar4,*(undefined4 *)unaff_r11,0);
        if (iVar5 == 1) {
          iVar5 = *(int *)(iVar7 + 0xc);
          func_0x00e97d5c(puVar10,0x18,iVar8);
          uVar4 = (*(code *)*puStack_124)(uStack_128);
          uVar4 = System.Single::Parse(0,uVar4,0);
          if (iVar5 == 0) {
            uVar6 = 0;
            goto LAB_0015ab42;
          }
          *(undefined4 *)(iVar5 + 8) = uVar4;
        }
        else {
          func_0x00e97d5c(puVar10,0x10,iVar8);
          uVar4 = (*(code *)*puStack_124)(uStack_128);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::op_Equality(0,uVar4,*puStack_12c,0);
          if (iVar5 == 1) {
            iVar5 = *(int *)(iVar7 + 0xc);
            func_0x00e97d5c(puVar10,0x18,iVar8);
            uVar4 = (*(code *)*puStack_124)(uStack_128);
            uVar4 = System.Single::Parse(0,uVar4,0);
            uVar6 = 0;
            if (iVar5 == 0) goto LAB_0015ab42;
            *(undefined4 *)(iVar5 + 0xc) = uVar4;
          }
          else {
            func_0x00e97d5c(puVar10,0x10,iVar8);
            uVar4 = (*(code *)*puStack_124)(uStack_128);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::op_Equality(0,uVar4,*puStack_130,0);
            if (iVar5 == 1) {
              iVar5 = *(int *)(iVar7 + 0xc);
              func_0x00e97d5c(puVar10,0x18,iVar8);
              uVar4 = (*(code *)*puStack_124)(uStack_128);
              uVar4 = System.Int32::Parse(0,uVar4,0);
              uVar6 = 0;
              if (iVar5 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar5 + 0x10) = uVar4;
              uVar4 = extraout_s0_04;
            }
            else {
              func_0x00e97d5c(puVar10,0x10,iVar8);
              uVar4 = (*(code *)*puStack_124)(uStack_128);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = System.String::op_Equality(0,uVar4,*puStack_134,0);
              if (iVar5 == 1) {
                iVar5 = *(int *)(iVar7 + 0xc);
                func_0x00e97d5c(puVar10,0x18,iVar8);
                uVar4 = (*(code *)*puStack_124)(uStack_128);
                uVar4 = System.Single::Parse(0,uVar4,0);
                uVar6 = 0;
                if (iVar5 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar5 + 0x14) = uVar4;
              }
              else {
                func_0x00e97d5c(puVar10,0x10,iVar8);
                uVar4 = (*(code *)*puStack_124)(uStack_128);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = System.String::op_Equality(0,uVar4,*puStack_138,0);
                uVar4 = extraout_s0_05;
                if (iVar5 == 1) {
                  iVar5 = *(int *)(iVar7 + 0xc);
                  func_0x00e97d5c(puVar10,0x18,iVar8);
                  uVar4 = (*(code *)*puStack_124)(uStack_128);
                  uVar4 = System.Int32::Parse(0,uVar4,0);
                  uVar6 = 0;
                  if (iVar5 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar5 + 0x18) = uVar4;
                  uVar4 = extraout_s0_06;
                }
              }
            }
          }
        }
      }
    }
    return iVar5;
  }
LAB_0015ab42:
  func_0x00e899f0();
  uStack_13c = 0x15ab47;
  puStack_154 = unaff_r10;
  puStack_150 = unaff_r11;
  uStack_148 = uVar6;
  puStack_144 = puVar10;
  pppuStack_140 = &ppuStack_108;
  if (cRam0141d7b8 == '\0') {
    iStack_158 = iVar7;
    iStack_14c = iVar8;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2bd);
    uVar11 = CONCAT44(iStack_14c,iStack_158);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar4;
  }
  iStack_14c = (int)((ulonglong)uVar11 >> 0x20);
  iStack_158 = (int)uVar11;
  if (extraout_r1_00 == 0) {
LAB_0015ac54:
    iStack_14c = (int)((ulonglong)uVar11 >> 0x20);
    iStack_158 = (int)uVar11;
    iVar5 = func_0x00e899f0();
    return iVar5;
  }
  func_0x00e97d5c(&uStack_160,10,extraout_r1_00);
  iVar5 = (*(code *)*puStack_15c)(uStack_160);
  puVar3 = PTR_DAT_0127e0c8;
  puVar2 = PTR_DAT_0127c380;
  if (iVar5 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_160,0x24,extraout_r1_00);
      iVar5 = (*(code *)*puStack_15c)(uStack_160);
      if (iVar5 != 1) break;
      func_0x00e97d5c(&uStack_160,0x10,extraout_r1_00);
      uVar4 = (*(code *)*puStack_15c)(uStack_160);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar3,0);
      if (iVar5 == 1) {
        func_0x00e97d5c(&uStack_160,0x18,extraout_r1_00);
        uVar4 = (*(code *)*puStack_15c)(uStack_160);
        uVar4 = System.Int32::Parse(0,uVar4,0);
        uVar11 = CONCAT44(iStack_14c,iStack_158);
        if (extraout_r2_00 == 0) goto LAB_0015ac54;
        *(undefined4 *)(extraout_r2_00 + 8) = uVar4;
      }
    }
  }
  return iVar5;
}



// void GameConfig__LoadGlobalConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x1565b8

void GameConfig::LoadGlobalConf(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r2;
  undefined4 uVar7;
  undefined4 *unaff_r6;
  undefined4 *puVar8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined8 uVar9;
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
  int iStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar7 = 0x141d7bc;
  if (cRam0141d7bc == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2be);
    *(undefined4 *)PTR_DAT_0127e0cc = uVar3;
    uVar3 = func_0x00e8f1d0(0x2bf);
    *(undefined4 *)PTR_DAT_0127e0d0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2c0);
    cRam0141d7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127e0d4 = uVar3;
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_28,10,param_2);
    iVar4 = (*(code *)*puStack_24)(uStack_28);
    unaff_r11 = PTR_DAT_0127e0cc;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar4 == 1) {
      unaff_r6 = &uStack_28;
      puStack_2c = (undefined4 *)PTR_DAT_0127e0d0;
      puStack_30 = (undefined4 *)PTR_DAT_0127e0d4;
      uVar3 = extraout_s0;
      while( true ) {
        func_0x00e97d5c(uVar3,unaff_r6,0x24,param_2);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 != 1) break;
        func_0x00e97d5c(unaff_r6,0x10,param_2);
        uVar7 = (*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = System.String::op_Equality(0,uVar7,*(undefined4 *)unaff_r11,0);
        if (iVar4 == 1) {
          iVar4 = *(int *)(param_1 + 8);
          func_0x00e97d5c(unaff_r6,0x18,param_2);
          uVar7 = (*(code *)*puStack_24)(uStack_28);
          uVar7 = System.Int32::Parse(0,uVar7,0);
          if (iVar4 == 0) {
            uVar7 = 0;
            goto LAB_0015a7e4;
          }
          *(undefined4 *)(iVar4 + 8) = uVar7;
          uVar3 = extraout_s0_00;
        }
        else {
          func_0x00e97d5c(unaff_r6,0x10,param_2);
          uVar7 = (*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::op_Equality(0,uVar7,*puStack_2c,0);
          if (iVar4 == 1) {
            iVar4 = *(int *)(param_1 + 8);
            func_0x00e97d5c(unaff_r6,0x18,param_2);
            uVar7 = (*(code *)*puStack_24)(uStack_28);
            uVar3 = System.Int32::Parse(0,uVar7,0);
            uVar7 = 0;
            if (iVar4 == 0) goto LAB_0015a7e4;
            *(undefined4 *)(iVar4 + 0xc) = uVar3;
            uVar3 = extraout_s0_01;
          }
          else {
            func_0x00e97d5c(unaff_r6,0x10,param_2);
            uVar7 = (*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = System.String::op_Equality(0,uVar7,*puStack_30,0);
            uVar3 = extraout_s0_02;
            if (iVar4 == 1) {
              iVar4 = *(int *)(param_1 + 8);
              func_0x00e97d5c(unaff_r6,0x18,param_2);
              uVar7 = (*(code *)*puStack_24)(uStack_28);
              uVar3 = System.Single::Parse(0,uVar7,0);
              uVar7 = 0;
              if (iVar4 == 0) goto LAB_0015a7e4;
              *(undefined4 *)(iVar4 + 0x10) = uVar3;
            }
          }
        }
      }
    }
    return;
  }
LAB_0015a7e4:
  uVar9 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  uStack_34 = 0x15a7e9;
  uVar3 = 0x141d7c0;
  puVar8 = unaff_r6;
  iStack_50 = param_1;
  puStack_4c = unaff_r10;
  puStack_48 = unaff_r11;
  iStack_44 = param_2;
  uStack_40 = uVar7;
  puStack_3c = unaff_r6;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7c0 == '\0') {
    puVar8 = (undefined4 *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2c1);
    *(undefined4 *)PTR_DAT_0127e0d8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2c2);
    *(undefined4 *)PTR_DAT_0127e0dc = uVar7;
    uVar7 = func_0x00e8f1d0(0x2c3);
    *(undefined4 *)PTR_DAT_0127e0e0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2c5);
    cRam0141d7c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0e8 = uVar7;
  }
  if (iVar6 != 0) {
    func_0x00e97d5c(&uStack_58,10,iVar6);
    iVar5 = (*(code *)*puStack_54)(uStack_58);
    unaff_r11 = PTR_DAT_0127e0d8;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar5 == 1) {
      puVar8 = &uStack_58;
      puStack_5c = (undefined4 *)PTR_DAT_0127e0dc;
      puStack_60 = (undefined4 *)PTR_DAT_0127e0e0;
      puStack_64 = (undefined4 *)PTR_DAT_0127e0e4;
      puStack_68 = (undefined4 *)PTR_DAT_0127e0e8;
      uVar7 = extraout_s0_03;
      while( true ) {
        func_0x00e97d5c(uVar7,puVar8,0x24,iVar6);
        iVar5 = (*(code *)*puStack_54)(uStack_58);
        if (iVar5 != 1) break;
        func_0x00e97d5c(puVar8,0x10,iVar6);
        uVar7 = (*(code *)*puStack_54)(uStack_58);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::op_Equality(0,uVar7,*(undefined4 *)unaff_r11,0);
        if (iVar5 == 1) {
          iVar5 = *(int *)(iVar4 + 0xc);
          func_0x00e97d5c(puVar8,0x18,iVar6);
          uVar7 = (*(code *)*puStack_54)(uStack_58);
          uVar7 = System.Single::Parse(0,uVar7,0);
          if (iVar5 == 0) {
            uVar3 = 0;
            goto LAB_0015ab42;
          }
          *(undefined4 *)(iVar5 + 8) = uVar7;
        }
        else {
          func_0x00e97d5c(puVar8,0x10,iVar6);
          uVar7 = (*(code *)*puStack_54)(uStack_58);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::op_Equality(0,uVar7,*puStack_5c,0);
          if (iVar5 == 1) {
            iVar5 = *(int *)(iVar4 + 0xc);
            func_0x00e97d5c(puVar8,0x18,iVar6);
            uVar7 = (*(code *)*puStack_54)(uStack_58);
            uVar7 = System.Single::Parse(0,uVar7,0);
            uVar3 = 0;
            if (iVar5 == 0) goto LAB_0015ab42;
            *(undefined4 *)(iVar5 + 0xc) = uVar7;
          }
          else {
            func_0x00e97d5c(puVar8,0x10,iVar6);
            uVar7 = (*(code *)*puStack_54)(uStack_58);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::op_Equality(0,uVar7,*puStack_60,0);
            if (iVar5 == 1) {
              iVar5 = *(int *)(iVar4 + 0xc);
              func_0x00e97d5c(puVar8,0x18,iVar6);
              uVar7 = (*(code *)*puStack_54)(uStack_58);
              uVar7 = System.Int32::Parse(0,uVar7,0);
              uVar3 = 0;
              if (iVar5 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar5 + 0x10) = uVar7;
              uVar7 = extraout_s0_04;
            }
            else {
              func_0x00e97d5c(puVar8,0x10,iVar6);
              uVar7 = (*(code *)*puStack_54)(uStack_58);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = System.String::op_Equality(0,uVar7,*puStack_64,0);
              if (iVar5 == 1) {
                iVar5 = *(int *)(iVar4 + 0xc);
                func_0x00e97d5c(puVar8,0x18,iVar6);
                uVar7 = (*(code *)*puStack_54)(uStack_58);
                uVar7 = System.Single::Parse(0,uVar7,0);
                uVar3 = 0;
                if (iVar5 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar5 + 0x14) = uVar7;
              }
              else {
                func_0x00e97d5c(puVar8,0x10,iVar6);
                uVar7 = (*(code *)*puStack_54)(uStack_58);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = System.String::op_Equality(0,uVar7,*puStack_68,0);
                uVar7 = extraout_s0_05;
                if (iVar5 == 1) {
                  iVar5 = *(int *)(iVar4 + 0xc);
                  func_0x00e97d5c(puVar8,0x18,iVar6);
                  uVar7 = (*(code *)*puStack_54)(uStack_58);
                  uVar7 = System.Int32::Parse(0,uVar7,0);
                  uVar3 = 0;
                  if (iVar5 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar5 + 0x18) = uVar7;
                  uVar7 = extraout_s0_06;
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
  uStack_78 = uVar3;
  puStack_74 = puVar8;
  ppiStack_70 = &piStack_38;
  if (cRam0141d7b8 == '\0') {
    iStack_88 = iVar4;
    iStack_7c = iVar6;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2bd);
    uVar9 = CONCAT44(iStack_7c,iStack_88);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar7;
  }
  iStack_7c = (int)((ulonglong)uVar9 >> 0x20);
  iStack_88 = (int)uVar9;
  if (extraout_r1 == 0) {
LAB_0015ac54:
    iStack_7c = (int)((ulonglong)uVar9 >> 0x20);
    iStack_88 = (int)uVar9;
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_90,10,extraout_r1);
  iVar4 = (*(code *)*puStack_8c)(uStack_90);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar4 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_90,0x24,extraout_r1);
      iVar4 = (*(code *)*puStack_8c)(uStack_90);
      if (iVar4 != 1) break;
      func_0x00e97d5c(&uStack_90,0x10,extraout_r1);
      uVar7 = (*(code *)*puStack_8c)(uStack_90);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::op_Equality(0,uVar7,*(undefined4 *)puVar2,0);
      if (iVar4 == 1) {
        func_0x00e97d5c(&uStack_90,0x18,extraout_r1);
        uVar7 = (*(code *)*puStack_8c)(uStack_90);
        uVar7 = System.Int32::Parse(0,uVar7,0);
        uVar9 = CONCAT44(iStack_7c,iStack_88);
        if (extraout_r2 == 0) goto LAB_0015ac54;
        *(undefined4 *)(extraout_r2 + 8) = uVar7;
      }
    }
  }
  return;
}



// void GameConfig__LoadPlayerConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x1567e8

void GameConfig::LoadPlayerConf(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r2;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  int iStack_4c;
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
  
  uVar5 = 0x141d7c0;
  if (cRam0141d7c0 == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2c1);
    *(undefined4 *)PTR_DAT_0127e0d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2c2);
    *(undefined4 *)PTR_DAT_0127e0dc = uVar3;
    uVar3 = func_0x00e8f1d0(0x2c3);
    *(undefined4 *)PTR_DAT_0127e0e0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2c5);
    cRam0141d7c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0e8 = uVar3;
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_28,10,param_2);
    iVar4 = (*(code *)*uStack_24)(uStack_28);
    unaff_r11 = PTR_DAT_0127e0d8;
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar4 == 1) {
      unaff_r6 = &uStack_28;
      puStack_2c = (undefined4 *)PTR_DAT_0127e0dc;
      puStack_30 = (undefined4 *)PTR_DAT_0127e0e0;
      puStack_34 = (undefined4 *)PTR_DAT_0127e0e4;
      puStack_38 = (undefined4 *)PTR_DAT_0127e0e8;
      uVar3 = extraout_s0;
      while( true ) {
        func_0x00e97d5c(uVar3,unaff_r6,0x24,param_2);
        iVar4 = (*(code *)*uStack_24)(uStack_28);
        if (iVar4 != 1) break;
        func_0x00e97d5c(unaff_r6,0x10,param_2);
        uVar5 = (*(code *)*uStack_24)(uStack_28);
        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = System.String::op_Equality(0,uVar5,*(undefined4 *)unaff_r11,0);
        if (iVar4 == 1) {
          iVar4 = *(int *)(param_1 + 0xc);
          func_0x00e97d5c(unaff_r6,0x18,param_2);
          uVar5 = (*(code *)*uStack_24)(uStack_28);
          uVar3 = System.Single::Parse(0,uVar5,0);
          if (iVar4 == 0) {
            uVar5 = 0;
            goto LAB_0015ab42;
          }
          *(undefined4 *)(iVar4 + 8) = uVar3;
        }
        else {
          func_0x00e97d5c(unaff_r6,0x10,param_2);
          uVar5 = (*(code *)*uStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::op_Equality(0,uVar5,*puStack_2c,0);
          if (iVar4 == 1) {
            iVar4 = *(int *)(param_1 + 0xc);
            func_0x00e97d5c(unaff_r6,0x18,param_2);
            uVar5 = (*(code *)*uStack_24)(uStack_28);
            uVar3 = System.Single::Parse(0,uVar5,0);
            uVar5 = 0;
            if (iVar4 == 0) goto LAB_0015ab42;
            *(undefined4 *)(iVar4 + 0xc) = uVar3;
          }
          else {
            func_0x00e97d5c(unaff_r6,0x10,param_2);
            uVar5 = (*(code *)*uStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = System.String::op_Equality(0,uVar5,*puStack_30,0);
            if (iVar4 == 1) {
              iVar4 = *(int *)(param_1 + 0xc);
              func_0x00e97d5c(unaff_r6,0x18,param_2);
              uVar5 = (*(code *)*uStack_24)(uStack_28);
              uVar3 = System.Int32::Parse(0,uVar5,0);
              uVar5 = 0;
              if (iVar4 == 0) goto LAB_0015ab42;
              *(undefined4 *)(iVar4 + 0x10) = uVar3;
              uVar3 = extraout_s0_00;
            }
            else {
              func_0x00e97d5c(unaff_r6,0x10,param_2);
              uVar5 = (*(code *)*uStack_24)(uStack_28);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = System.String::op_Equality(0,uVar5,*puStack_34,0);
              if (iVar4 == 1) {
                iVar4 = *(int *)(param_1 + 0xc);
                func_0x00e97d5c(unaff_r6,0x18,param_2);
                uVar5 = (*(code *)*uStack_24)(uStack_28);
                uVar3 = System.Single::Parse(0,uVar5,0);
                uVar5 = 0;
                if (iVar4 == 0) goto LAB_0015ab42;
                *(undefined4 *)(iVar4 + 0x14) = uVar3;
              }
              else {
                func_0x00e97d5c(unaff_r6,0x10,param_2);
                uVar5 = (*(code *)*uStack_24)(uStack_28);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = System.String::op_Equality(0,uVar5,*puStack_38,0);
                uVar3 = extraout_s0_01;
                if (iVar4 == 1) {
                  iVar4 = *(int *)(param_1 + 0xc);
                  func_0x00e97d5c(unaff_r6,0x18,param_2);
                  uVar5 = (*(code *)*uStack_24)(uStack_28);
                  uVar3 = System.Int32::Parse(0,uVar5,0);
                  uVar5 = 0;
                  if (iVar4 == 0) goto LAB_0015ab42;
                  *(undefined4 *)(iVar4 + 0x18) = uVar3;
                  uVar3 = extraout_s0_02;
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
  iStack_58 = param_1;
  puStack_54 = unaff_r10;
  puStack_50 = unaff_r11;
  iStack_4c = param_2;
  uStack_48 = uVar5;
  puStack_44 = unaff_r6;
  iStack_40 = (int)register0x00000054 + -8;
  if (cRam0141d7b8 == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2bd);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar5;
  }
  if (extraout_r1 == 0) {
LAB_0015ac54:
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_60,10,extraout_r1);
  iVar4 = (*(code *)*puStack_5c)(uStack_60);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar4 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_60,0x24,extraout_r1);
      iVar4 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar4 != 1) break;
      func_0x00e97d5c(&uStack_60,0x10,extraout_r1);
      uVar5 = (*(code *)*puStack_5c)(uStack_60);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::op_Equality(0,uVar5,*(undefined4 *)puVar2,0);
      if (iVar4 == 1) {
        func_0x00e97d5c(&uStack_60,0x18,extraout_r1);
        uVar5 = (*(code *)*puStack_5c)(uStack_60);
        uVar5 = System.Int32::Parse(0,uVar5,0);
        if (extraout_r2 == 0) goto LAB_0015ac54;
        *(undefined4 *)(extraout_r2 + 8) = uVar5;
      }
    }
  }
  return;
}



// void GameConfig__LoadAvatarConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, AvatarConfig_o* avatarConf, const MethodInfo* method);
// RVA 0x156b48

void GameConfig::LoadAvatarConf(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d7b8 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2bd);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar3;
  }
  if (param_2 == 0) {
LAB_0015ac54:
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_28,10,param_2);
  iVar4 = (*(code *)*puStack_24)(uStack_28);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar4 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x24,param_2);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 != 1) break;
      func_0x00e97d5c(&uStack_28,0x10,param_2);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::op_Equality(0,uVar3,*(undefined4 *)puVar2,0);
      if (iVar4 == 1) {
        func_0x00e97d5c(&uStack_28,0x18,param_2);
        uVar3 = (*(code *)*puStack_24)(uStack_28);
        uVar3 = System.Int32::Parse(0,uVar3,0);
        if (param_3 == 0) goto LAB_0015ac54;
        *(undefined4 *)(param_3 + 8) = uVar3;
      }
    }
  }
  return;
}



// void GameConfig__LoadMonstersConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x156c58

void GameConfig::LoadMonstersConf(void)

{
  return;
}



// void GameConfig__LoadWeaponConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x156c5c

void GameConfig::LoadWeaponConf(undefined4 param_1,int param_2,undefined *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  code *extraout_r3;
  int iVar11;
  code *pcVar12;
  undefined4 *unaff_r6;
  undefined *puVar13;
  undefined *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined *puStack_d8;
  undefined *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  code *pcStack_c8;
  code *pcStack_c4;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 *puStack_b4;
  code *pcStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  int iStack_84;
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
  undefined *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar11 = 0x141d7c4;
  if (cRam0141d7c4 == '\0') {
    unaff_r6 = (undefined4 *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar6;
    uVar6 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x29c);
    *(undefined4 *)PTR_DAT_0127e044 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1a7);
    *(undefined4 *)PTR_DAT_0127d938 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2c6);
    *(undefined4 *)PTR_DAT_0127e0ec = uVar6;
    uVar6 = func_0x00e8f1d0(0x2c7);
    *(undefined4 *)PTR_DAT_0127e0f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2c8);
    *(undefined4 *)PTR_DAT_0127e0f4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2c9);
    *(undefined4 *)PTR_DAT_0127e0f8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2ca);
    *(undefined4 *)PTR_DAT_0127e0fc = uVar6;
    uVar6 = func_0x00e8f1d0(0x2cb);
    *(undefined4 *)PTR_DAT_0127e100 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2cc);
    *(undefined4 *)PTR_DAT_0127e104 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2bd);
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2cd);
    *(undefined4 *)PTR_DAT_0127e108 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2ce);
    *(undefined4 *)PTR_DAT_0127e10c = uVar6;
    uVar6 = func_0x00e8f1d0(0x2cf);
    *(undefined4 *)PTR_DAT_0127e110 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d0);
    cRam0141d7c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e114 = uVar6;
  }
  uStack_2c = 0;
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_28,10,param_2);
    iVar11 = (*(code *)*puStack_24)(uStack_28);
    unaff_r10 = PTR_DAT_0127c380;
    if (iVar11 == 1) {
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
      uVar6 = extraout_s0;
      while( true ) {
        func_0x00e97d5c(uVar6,unaff_r11,0x24,param_2);
        iVar11 = (*(code *)*puStack_24)(uStack_28);
        if (iVar11 != 1) break;
        func_0x00e97d5c(unaff_r11,0x10,param_2);
        iVar11 = (*(code *)*puStack_24)(uStack_28);
        if ((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) == 0) {
          iVar7 = System.String::op_Equality(0,iVar11,*puStack_30,0);
          if (iVar7 == 0) goto LAB_0015af6e;
LAB_0015af54:
          func_0x00e97d5c(unaff_r11,0x18,param_2);
          uVar6 = (*(code *)*puStack_24)(uStack_28);
          if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
          *(undefined4 *)(param_3 + 0xc) = uVar6;
          uVar6 = extraout_s0_00;
        }
        else {
          if (*(int *)(*(int *)unaff_r10 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar7 = System.String::op_Equality(0,iVar11,*puStack_30,0);
          if (iVar7 == 1) goto LAB_0015af54;
LAB_0015af6e:
          func_0x00e97d5c(unaff_r11,0x10,param_2);
          uVar6 = (*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = System.String::op_Equality(0,uVar6,*unaff_r6,0);
          if (iVar11 == 1) {
            func_0x00e97d5c(unaff_r11,0x18,param_2);
            iVar11 = (*(code *)*puStack_24)(uStack_28);
            uVar6 = extraout_s0_01;
            if (iVar11 != 0) {
              if (**(int **)(*piStack_38 + 0x50) == 0) {
                puStack_48 = param_3;
                unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_4c);
                System.Collections.Generic.Dictionary<object,_int>::_ctor(unaff_r6,5,*puStack_50);
                if (unaff_r6 == (undefined4 *)0x0) goto LAB_0015b45e;
                uVar6 = *puStack_54;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar6,0);
                uVar6 = *puStack_58;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar6,1);
                uVar6 = *puStack_5c;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar6,2);
                uVar6 = *puStack_60;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar6,3);
                uVar6 = *puStack_64;
                func_0x00e97d5c(unaff_r11,0x12,unaff_r6);
                (*(code *)*puStack_24)(uStack_28,uVar6,4);
                **(undefined4 **)(*piStack_38 + 0x50) = unaff_r6;
                param_3 = puStack_48;
                if (**(int **)(*piStack_38 + 0x50) == 0) goto LAB_0015b45e;
              }
              func_0x00e97d5c(unaff_r11,0x27);
              iVar7 = (*(code *)*puStack_24)(uStack_28,iVar11,&uStack_2c);
              unaff_r6 = puStack_40;
              uVar6 = extraout_s0_02;
              if (iVar7 == 1) {
                switch(uStack_2c) {
                case 0:
                  if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                  *(undefined4 *)(param_3 + 0x10) = 1;
                  break;
                case 1:
                  if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                  *(undefined4 *)(param_3 + 0x10) = 2;
                  break;
                case 2:
                  if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                  *(undefined4 *)(param_3 + 0x10) = 3;
                  break;
                case 3:
                  if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                  *(undefined4 *)(param_3 + 0x10) = 0xb;
                  break;
                case 4:
                  if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                  *(undefined4 *)(param_3 + 0x10) = 8;
                }
              }
            }
          }
          else {
            func_0x00e97d5c(unaff_r11,0x10,param_2);
            iVar11 = (*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = System.String::op_Equality(0,iVar11,*puStack_34,0);
            if (iVar7 == 1) {
              func_0x00e97d5c(unaff_r11,0x18,param_2);
              uVar6 = (*(code *)*puStack_24)(uStack_28);
              uVar6 = System.Single::Parse(0,uVar6,0);
              if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
              *(undefined4 *)(param_3 + 0x14) = uVar6;
            }
            else {
              func_0x00e97d5c(unaff_r11,0x10,param_2);
              iVar11 = (*(code *)*puStack_24)(uStack_28);
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = System.String::op_Equality(0,iVar11,*puStack_3c,0);
              if (iVar7 == 1) {
                func_0x00e97d5c(unaff_r11,0x18,param_2);
                uVar6 = (*(code *)*puStack_24)(uStack_28);
                uVar6 = System.Single::Parse(0,uVar6,0);
                if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                *(undefined4 *)(param_3 + 0x18) = uVar6;
              }
              else {
                func_0x00e97d5c(unaff_r11,0x10,param_2);
                iVar11 = (*(code *)*puStack_24)(uStack_28);
                if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar7 = System.String::op_Equality(0,iVar11,*puStack_44,0);
                if (iVar7 == 1) {
                  func_0x00e97d5c(unaff_r11,0x18,param_2);
                  uVar6 = (*(code *)*puStack_24)(uStack_28);
                  uVar6 = System.Int32::Parse(0,uVar6,0);
                  if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                  *(undefined4 *)(param_3 + 0x1c) = uVar6;
                  uVar6 = extraout_s0_03;
                }
                else {
                  func_0x00e97d5c(unaff_r11,0x10,param_2);
                  iVar11 = (*(code *)*puStack_24)(uStack_28);
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = System.String::op_Equality(0,iVar11,*puStack_68,0);
                  if (iVar7 == 1) {
                    func_0x00e97d5c(unaff_r11,0x18,param_2);
                    uVar6 = (*(code *)*puStack_24)(uStack_28);
                    uVar6 = System.Int32::Parse(0,uVar6,0);
                    if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                    *(undefined4 *)(param_3 + 0x20) = uVar6;
                    uVar6 = extraout_s0_04;
                  }
                  else {
                    func_0x00e97d5c(unaff_r11,0x10,param_2);
                    iVar11 = (*(code *)*puStack_24)(uStack_28);
                    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar7 = System.String::op_Equality(0,iVar11,*puStack_6c,0);
                    if (iVar7 == 1) {
                      func_0x00e97d5c(unaff_r11,0x18,param_2);
                      uVar6 = (*(code *)*puStack_24)(uStack_28);
                      uVar6 = System.Int32::Parse(0,uVar6,0);
                      if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                      *(undefined4 *)(param_3 + 0x24) = uVar6;
                      uVar6 = extraout_s0_05;
                    }
                    else {
                      func_0x00e97d5c(unaff_r11,0x10,param_2);
                      iVar11 = (*(code *)*puStack_24)(uStack_28);
                      if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar7 = System.String::op_Equality(0,iVar11,*puStack_70,0);
                      if (iVar7 == 1) {
                        func_0x00e97d5c(unaff_r11,0x18,param_2);
                        uVar6 = (*(code *)*puStack_24)(uStack_28);
                        uVar6 = System.Int32::Parse(0,uVar6,0);
                        if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                        *(undefined4 *)(param_3 + 0x28) = uVar6;
                        uVar6 = extraout_s0_06;
                      }
                      else {
                        func_0x00e97d5c(unaff_r11,0x10,param_2);
                        iVar11 = (*(code *)*puStack_24)(uStack_28);
                        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar7 = System.String::op_Equality(0,iVar11,*puStack_74,0);
                        uVar6 = extraout_s0_07;
                        if (iVar7 == 1) {
                          func_0x00e97d5c(unaff_r11,0x18,param_2);
                          uVar6 = (*(code *)*puStack_24)(uStack_28);
                          uVar6 = System.Single::Parse(0,uVar6,0);
                          if (param_3 == (undefined *)0x0) goto LAB_0015b45e;
                          *(undefined4 *)(param_3 + 0x2c) = uVar6;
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
  puStack_94 = param_3;
  puStack_90 = unaff_r10;
  puStack_8c = unaff_r11;
  iStack_88 = iVar11;
  iStack_84 = param_2;
  puStack_80 = unaff_r6;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x26c);
    param_3 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127df90 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar6;
    uVar6 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d1);
    *(undefined4 *)PTR_DAT_0127e118 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d2);
    *(undefined4 *)PTR_DAT_0127e11c = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d3);
    *(undefined4 *)PTR_DAT_0127e120 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d4);
    *(undefined4 *)PTR_DAT_0127e124 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2b6);
    cRam0141d7c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0ac = uVar6;
  }
  iStack_a0 = 0;
  pcStack_b0 = extraout_r3;
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df90);
  System.Object::_ctor(iVar7,0);
  iVar11 = extraout_r1;
  pcVar12 = (code *)0x141d7c8;
  pcVar10 = extraout_r3;
  puVar13 = param_3;
  if (extraout_r1 == 0) goto LAB_0015b9c0;
  func_0x00e97d5c(&uStack_9c,10,extraout_r1);
  iVar8 = (*(code *)*puStack_98)(uStack_9c);
  unaff_r10 = PTR_DAT_0127e118;
  puVar13 = PTR_DAT_0127c380;
  uVar14 = (ulonglong)extraout_s0_08;
  if (iVar8 == 1) {
    pcVar12 = (code *)&uStack_9c;
    puStack_a4 = (undefined4 *)PTR_DAT_0127e11c;
    puStack_a8 = (undefined4 *)PTR_DAT_0127e120;
    puStack_ac = (undefined4 *)PTR_DAT_0127e0e4;
    puStack_b4 = (undefined4 *)PTR_DAT_0127e124;
    while( true ) {
      func_0x00e97d5c((int)uVar14,pcVar12,0x24,extraout_r1);
      iVar8 = (*(code *)*puStack_98)(uStack_9c);
      param_3 = puVar13;
      if (iVar8 != 1) break;
      func_0x00e97d5c(pcVar12,0x10,extraout_r1);
      pcVar10 = (code *)(*(code *)*puStack_98)(uStack_9c);
      if ((*(byte *)(*(int *)puVar13 + 0xad) & 1) == 0) {
        iVar8 = System.String::op_Equality(0,pcVar10,*(undefined4 *)unaff_r10,0);
        if (iVar8 == 0) goto LAB_0015b692;
LAB_0015b66e:
        func_0x00e97d5c(pcVar12,0x18,extraout_r1);
        uVar6 = (*(code *)*puStack_98)(uStack_9c);
        uVar9 = System.Single::Parse(0,uVar6,0);
        if (iVar7 == 0) goto LAB_0015b9c0;
        uVar14 = (ulonglong)uVar9;
        *(uint *)(iVar7 + 8) = uVar9;
      }
      else {
        if (*(int *)(*(int *)puVar13 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar8 = System.String::op_Equality(0,pcVar10,*(undefined4 *)unaff_r10,0);
        if (iVar8 == 1) goto LAB_0015b66e;
LAB_0015b692:
        func_0x00e97d5c(pcVar12,0x10,extraout_r1);
        pcVar10 = (code *)(*(code *)*puStack_98)(uStack_9c);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = System.String::op_Equality(0,pcVar10,*puStack_a4,0);
        if (iVar8 == 1) {
          func_0x00e97d5c(pcVar12,0x18,extraout_r1);
          uVar6 = (*(code *)*puStack_98)(uStack_9c);
          uVar9 = System.Single::Parse(0,uVar6,0);
          if (iVar7 == 0) goto LAB_0015b9c0;
          uVar14 = (ulonglong)uVar9;
          *(uint *)(iVar7 + 0xc) = uVar9;
        }
        else {
          func_0x00e97d5c(pcVar12,0x10,extraout_r1);
          pcVar10 = (code *)(*(code *)*puStack_98)(uStack_9c);
          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = System.String::op_Equality(0,pcVar10,*puStack_a8,0);
          if (iVar8 == 1) {
            func_0x00e97d5c(pcVar12,0x18,extraout_r1);
            uVar6 = (*(code *)*puStack_98)(uStack_9c);
            uVar9 = System.Single::Parse(0,uVar6,0);
            if (iVar7 == 0) goto LAB_0015b9c0;
            uVar14 = (ulonglong)uVar9;
            *(uint *)(iVar7 + 0x10) = uVar9;
          }
          else {
            func_0x00e97d5c(pcVar12,0x10,extraout_r1);
            pcVar10 = (code *)(*(code *)*puStack_98)(uStack_9c);
            if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = System.String::op_Equality(0,pcVar10,*puStack_ac,0);
            if (iVar8 == 1) {
              func_0x00e97d5c(pcVar12,0x18,extraout_r1);
              uVar6 = (*(code *)*puStack_98)(uStack_9c);
              uVar9 = System.Single::Parse(0,uVar6,0);
              if (iVar7 == 0) goto LAB_0015b9c0;
              uVar14 = (ulonglong)uVar9;
              *(uint *)(iVar7 + 0x14) = uVar9;
            }
            else {
              func_0x00e97d5c(pcVar12,0x10,extraout_r1);
              pcVar10 = (code *)(*(code *)*puStack_98)(uStack_9c);
              if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::op_Equality(0,pcVar10,*puStack_b4,0);
              uVar14 = (ulonglong)extraout_s0_09;
              if (iVar8 == 1) {
                func_0x00e97d5c(pcVar12,0x18,extraout_r1);
                uVar6 = (*(code *)*puStack_98)(uStack_9c);
                uVar6 = System.Int32::Parse(0,uVar6,0);
                if (iVar7 == 0) goto LAB_0015b9c0;
                uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                *(int *)(iVar7 + 0x18) = (int)uVar14;
              }
            }
          }
        }
      }
    }
  }
  puVar13 = param_3;
  unaff_r10 = PTR_DAT_0127dea0;
  if (pcStack_b0 != (code *)0x0) {
    pcVar12 = pcStack_b0;
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0127dea0 + 0x50) + 4) == 0) {
      iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor
                (iVar11,3,*(undefined4 *)PTR_DAT_0127d6d8);
      if (iVar11 == 0) goto LAB_0015b9c0;
      uVar6 = *(undefined4 *)PTR_DAT_0127e0a4;
      func_0x00e97d5c(&uStack_9c,0x12,iVar11);
      (*(code *)*puStack_98)(uStack_9c,uVar6,0);
      uVar6 = *(undefined4 *)PTR_DAT_0127e0a8;
      func_0x00e97d5c(&uStack_9c,0x12,iVar11);
      (*(code *)*puStack_98)(uStack_9c,uVar6,1);
      puVar13 = *(undefined **)PTR_DAT_0127e0ac;
      func_0x00e97d5c(&uStack_9c,0x12,iVar11);
      pcVar10 = (code *)*puStack_98;
      (*pcVar10)(uStack_9c,puVar13,2);
      *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) = iVar11;
      if (*(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) == 0) goto LAB_0015b9c0;
    }
    func_0x00e97d5c(&uStack_9c,0x27);
    pcVar10 = (code *)*puStack_98;
    iVar8 = (*pcVar10)(uStack_9c,pcStack_b0,&iStack_a0);
    if (iVar8 == 1) {
      if (iStack_a0 == 2) {
        if (iStack_b8 == 0) {
LAB_0015b9c0:
          func_0x00e899f0();
          uStack_bc = 0x15b9c5;
          puStack_d8 = puVar13;
          puStack_d4 = unaff_r10;
          iStack_d0 = iVar7;
          iStack_cc = iVar11;
          pcStack_c8 = pcVar12;
          pcStack_c4 = pcVar10;
          ppiStack_c0 = &piStack_7c;
          if (cRam0141d7b4 == '\0') {
            uVar6 = func_0x00e8e7f8(0x26b);
            *(undefined4 *)PTR_DAT_0127df24 = uVar6;
            uVar6 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar6;
            uVar6 = func_0x00e8f1d0(0x2b8);
            *(undefined4 *)PTR_DAT_0127e0b4 = uVar6;
            uVar6 = func_0x00e8f1d0(0x2b9);
            *(undefined4 *)PTR_DAT_0127e0b8 = uVar6;
            uVar6 = func_0x00e8f1d0(0x2ba);
            *(undefined4 *)PTR_DAT_0127e0bc = uVar6;
            uVar6 = func_0x00e8f1d0(699);
            *(undefined4 *)PTR_DAT_0127e0c0 = uVar6;
            uVar6 = func_0x00e8f1d0(700);
            cRam0141d7b4 = '\x01';
            *(undefined4 *)PTR_DAT_0127e0c4 = uVar6;
          }
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
          System.Object::_ctor(iVar11,0);
          if (extraout_r1_00 != 0) {
            func_0x00e97d5c(&uStack_e0,10,extraout_r1_00);
            iVar7 = (*(code *)*puStack_dc)(uStack_e0);
            puVar5 = PTR_DAT_0127e0c4;
            puVar4 = PTR_DAT_0127e0c0;
            puVar3 = PTR_DAT_0127e0bc;
            puVar2 = PTR_DAT_0127e0b8;
            puVar1 = PTR_DAT_0127e0b4;
            puVar13 = PTR_DAT_0127c380;
            if (iVar7 == 1) {
              uVar6 = extraout_s0_10;
              while( true ) {
                func_0x00e97d5c(uVar6,&uStack_e0,0x24,extraout_r1_00);
                iVar7 = (*(code *)*puStack_dc)(uStack_e0);
                if (iVar7 != 1) break;
                func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                if ((*(byte *)(*(int *)puVar13 + 0xad) & 1) == 0) {
                  iVar7 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar1,0);
                  if (iVar7 == 0) goto LAB_0015bb54;
LAB_0015bb30:
                  func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                  uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                  uVar6 = System.Int32::Parse(0,uVar6,0);
                  if (iVar11 == 0) goto LAB_0015bd60;
                  *(undefined4 *)(iVar11 + 8) = uVar6;
                  uVar6 = extraout_s0_11;
                }
                else {
                  if (*(int *)(*(int *)puVar13 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar7 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar1,0);
                  if (iVar7 == 1) goto LAB_0015bb30;
LAB_0015bb54:
                  func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                  uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar2,0);
                  if (iVar7 == 1) {
                    func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                    uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                    uVar6 = System.Int32::Parse(0,uVar6,0);
                    if (iVar11 == 0) goto LAB_0015bd60;
                    *(undefined4 *)(iVar11 + 0xc) = uVar6;
                    uVar6 = extraout_s0_12;
                  }
                  else {
                    func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                    uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar7 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar3,0);
                    if (iVar7 == 1) {
                      func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                      uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                      uVar6 = System.Int32::Parse(0,uVar6,0);
                      if (iVar11 == 0) goto LAB_0015bd60;
                      *(undefined4 *)(iVar11 + 0x10) = uVar6;
                      uVar6 = extraout_s0_13;
                    }
                    else {
                      func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                      uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar7 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar4,0);
                      if (iVar7 == 1) {
                        func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                        uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                        uVar6 = System.Single::Parse(0,uVar6,0);
                        if (iVar11 == 0) goto LAB_0015bd60;
                        *(undefined4 *)(iVar11 + 0x14) = uVar6;
                      }
                      else {
                        func_0x00e97d5c(&uStack_e0,0x10,extraout_r1_00);
                        uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar7 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar5,0);
                        uVar6 = extraout_s0_14;
                        if (iVar7 == 1) {
                          func_0x00e97d5c(&uStack_e0,0x18,extraout_r1_00);
                          uVar6 = (*(code *)*puStack_dc)(uStack_e0);
                          uVar6 = System.Single::Parse(0,uVar6,0);
                          if (iVar11 == 0) goto LAB_0015bd60;
                          *(undefined4 *)(iVar11 + 0x18) = uVar6;
                        }
                      }
                    }
                  }
                }
              }
            }
            if (extraout_r2_00 != 0) {
              *(int *)(extraout_r2_00 + 0x3c) = iVar11;
              return;
            }
          }
LAB_0015bd60:
          uVar15 = func_0x00e899f0();
          *(int *)((int)uVar15 + 8) = (int)((ulonglong)uVar15 >> 0x20);
          return;
        }
        *(int *)(iStack_b8 + 0x38) = iVar7;
      }
      else if (iStack_a0 == 1) {
        if (iStack_b8 == 0) goto LAB_0015b9c0;
        *(int *)(iStack_b8 + 0x34) = iVar7;
      }
      else if (iStack_a0 == 0) {
        if (iStack_b8 == 0) goto LAB_0015b9c0;
        *(int *)(iStack_b8 + 0x30) = iVar7;
      }
    }
  }
  return;
}



// void GameConfig__LoadUpgradeConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, System_String_o* uType, const MethodInfo* method);
// RVA 0x157464

void GameConfig::LoadUpgradeConf(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int extraout_r1;
  int extraout_r2;
  code *pcVar10;
  undefined *unaff_r8;
  undefined *puVar11;
  undefined *unaff_r10;
  uint extraout_s0;
  uint extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  int iStack_5c;
  int iStack_58;
  code *pcStack_54;
  code *pcStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  code *pcStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar10 = (code *)0x141d7c8;
  iStack_44 = param_3;
  if (cRam0141d7c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x26c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127df90 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar6;
    uVar6 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d1);
    *(undefined4 *)PTR_DAT_0127e118 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d2);
    *(undefined4 *)PTR_DAT_0127e11c = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d3);
    *(undefined4 *)PTR_DAT_0127e120 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2c4);
    *(undefined4 *)PTR_DAT_0127e0e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2d4);
    *(undefined4 *)PTR_DAT_0127e124 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2b6);
    cRam0141d7c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0ac = uVar6;
  }
  iStack_2c = 0;
  pcStack_3c = param_4;
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df90);
  System.Object::_ctor(iVar7,0);
  puVar11 = unaff_r8;
  if (param_2 == 0) goto LAB_0015b9c0;
  func_0x00e97d5c(&uStack_28,10,param_2);
  iVar8 = (*(code *)*uStack_24)(uStack_28);
  unaff_r10 = PTR_DAT_0127e118;
  puVar11 = PTR_DAT_0127c380;
  uVar12 = (ulonglong)extraout_s0;
  if (iVar8 == 1) {
    pcVar10 = (code *)&uStack_28;
    puStack_30 = (undefined4 *)PTR_DAT_0127e11c;
    puStack_34 = (undefined4 *)PTR_DAT_0127e120;
    puStack_38 = (undefined4 *)PTR_DAT_0127e0e4;
    puStack_40 = (undefined4 *)PTR_DAT_0127e124;
    while( true ) {
      func_0x00e97d5c((int)uVar12,pcVar10,0x24,param_2);
      iVar8 = (*(code *)*uStack_24)(uStack_28);
      unaff_r8 = puVar11;
      if (iVar8 != 1) break;
      func_0x00e97d5c(pcVar10,0x10,param_2);
      param_4 = (code *)(*(code *)*uStack_24)(uStack_28);
      if ((*(byte *)(*(int *)puVar11 + 0xad) & 1) == 0) {
        iVar8 = System.String::op_Equality(0,param_4,*(undefined4 *)unaff_r10,0);
        if (iVar8 == 0) goto LAB_0015b692;
LAB_0015b66e:
        func_0x00e97d5c(pcVar10,0x18,param_2);
        uVar6 = (*(code *)*uStack_24)(uStack_28);
        uVar9 = System.Single::Parse(0,uVar6,0);
        if (iVar7 == 0) goto LAB_0015b9c0;
        uVar12 = (ulonglong)uVar9;
        *(uint *)(iVar7 + 8) = uVar9;
      }
      else {
        if (*(int *)(*(int *)puVar11 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar8 = System.String::op_Equality(0,param_4,*(undefined4 *)unaff_r10,0);
        if (iVar8 == 1) goto LAB_0015b66e;
LAB_0015b692:
        func_0x00e97d5c(pcVar10,0x10,param_2);
        param_4 = (code *)(*(code *)*uStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = System.String::op_Equality(0,param_4,*puStack_30,0);
        if (iVar8 == 1) {
          func_0x00e97d5c(pcVar10,0x18,param_2);
          uVar6 = (*(code *)*uStack_24)(uStack_28);
          uVar9 = System.Single::Parse(0,uVar6,0);
          if (iVar7 == 0) goto LAB_0015b9c0;
          uVar12 = (ulonglong)uVar9;
          *(uint *)(iVar7 + 0xc) = uVar9;
        }
        else {
          func_0x00e97d5c(pcVar10,0x10,param_2);
          param_4 = (code *)(*(code *)*uStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = System.String::op_Equality(0,param_4,*puStack_34,0);
          if (iVar8 == 1) {
            func_0x00e97d5c(pcVar10,0x18,param_2);
            uVar6 = (*(code *)*uStack_24)(uStack_28);
            uVar9 = System.Single::Parse(0,uVar6,0);
            if (iVar7 == 0) goto LAB_0015b9c0;
            uVar12 = (ulonglong)uVar9;
            *(uint *)(iVar7 + 0x10) = uVar9;
          }
          else {
            func_0x00e97d5c(pcVar10,0x10,param_2);
            param_4 = (code *)(*(code *)*uStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = System.String::op_Equality(0,param_4,*puStack_38,0);
            if (iVar8 == 1) {
              func_0x00e97d5c(pcVar10,0x18,param_2);
              uVar6 = (*(code *)*uStack_24)(uStack_28);
              uVar9 = System.Single::Parse(0,uVar6,0);
              if (iVar7 == 0) goto LAB_0015b9c0;
              uVar12 = (ulonglong)uVar9;
              *(uint *)(iVar7 + 0x14) = uVar9;
            }
            else {
              func_0x00e97d5c(pcVar10,0x10,param_2);
              param_4 = (code *)(*(code *)*uStack_24)(uStack_28);
              if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::op_Equality(0,param_4,*puStack_40,0);
              uVar12 = (ulonglong)extraout_s0_00;
              if (iVar8 == 1) {
                func_0x00e97d5c(pcVar10,0x18,param_2);
                uVar6 = (*(code *)*uStack_24)(uStack_28);
                uVar6 = System.Int32::Parse(0,uVar6,0);
                if (iVar7 == 0) goto LAB_0015b9c0;
                uVar12 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                *(int *)(iVar7 + 0x18) = (int)uVar12;
              }
            }
          }
        }
      }
    }
  }
  puVar11 = unaff_r8;
  pcVar10 = pcStack_3c;
  unaff_r10 = PTR_DAT_0127dea0;
  if (pcStack_3c != (code *)0x0) {
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0127dea0 + 0x50) + 4) == 0) {
      param_2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor
                (param_2,3,*(undefined4 *)PTR_DAT_0127d6d8);
      if (param_2 == 0) goto LAB_0015b9c0;
      uVar6 = *(undefined4 *)PTR_DAT_0127e0a4;
      func_0x00e97d5c(&uStack_28,0x12,param_2);
      (*(code *)*uStack_24)(uStack_28,uVar6,0);
      uVar6 = *(undefined4 *)PTR_DAT_0127e0a8;
      func_0x00e97d5c(&uStack_28,0x12,param_2);
      (*(code *)*uStack_24)(uStack_28,uVar6,1);
      puVar11 = *(undefined **)PTR_DAT_0127e0ac;
      func_0x00e97d5c(&uStack_28,0x12,param_2);
      param_4 = (code *)*uStack_24;
      (*param_4)(uStack_28,puVar11,2);
      *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) = param_2;
      if (*(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 4) == 0) goto LAB_0015b9c0;
    }
    func_0x00e97d5c(&uStack_28,0x27);
    param_4 = (code *)*uStack_24;
    iVar8 = (*param_4)(uStack_28,pcVar10,&iStack_2c);
    if (iVar8 == 1) {
      if (iStack_2c == 2) {
        if (iStack_44 == 0) {
LAB_0015b9c0:
          func_0x00e899f0();
          uStack_48 = 0x15b9c5;
          puStack_64 = puVar11;
          puStack_60 = unaff_r10;
          iStack_5c = iVar7;
          iStack_58 = param_2;
          pcStack_54 = pcVar10;
          pcStack_50 = param_4;
          iStack_4c = (int)register0x00000054 + -8;
          if (cRam0141d7b4 == '\0') {
            uVar6 = func_0x00e8e7f8(0x26b);
            *(undefined4 *)PTR_DAT_0127df24 = uVar6;
            uVar6 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar6;
            uVar6 = func_0x00e8f1d0(0x2b8);
            *(undefined4 *)PTR_DAT_0127e0b4 = uVar6;
            uVar6 = func_0x00e8f1d0(0x2b9);
            *(undefined4 *)PTR_DAT_0127e0b8 = uVar6;
            uVar6 = func_0x00e8f1d0(0x2ba);
            *(undefined4 *)PTR_DAT_0127e0bc = uVar6;
            uVar6 = func_0x00e8f1d0(699);
            *(undefined4 *)PTR_DAT_0127e0c0 = uVar6;
            uVar6 = func_0x00e8f1d0(700);
            cRam0141d7b4 = '\x01';
            *(undefined4 *)PTR_DAT_0127e0c4 = uVar6;
          }
          iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
          System.Object::_ctor(iVar7,0);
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
              uVar6 = extraout_s0_01;
              while( true ) {
                func_0x00e97d5c(uVar6,&uStack_6c,0x24,extraout_r1);
                iVar8 = (*(code *)*puStack_68)(uStack_6c);
                if (iVar8 != 1) break;
                func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                uVar6 = (*(code *)*puStack_68)(uStack_6c);
                if ((*(byte *)(*(int *)puVar11 + 0xad) & 1) == 0) {
                  iVar8 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar1,0);
                  if (iVar8 == 0) goto LAB_0015bb54;
LAB_0015bb30:
                  func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                  uVar6 = (*(code *)*puStack_68)(uStack_6c);
                  uVar6 = System.Int32::Parse(0,uVar6,0);
                  if (iVar7 == 0) goto LAB_0015bd60;
                  *(undefined4 *)(iVar7 + 8) = uVar6;
                  uVar6 = extraout_s0_02;
                }
                else {
                  if (*(int *)(*(int *)puVar11 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar8 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar1,0);
                  if (iVar8 == 1) goto LAB_0015bb30;
LAB_0015bb54:
                  func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                  uVar6 = (*(code *)*puStack_68)(uStack_6c);
                  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar8 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar2,0);
                  if (iVar8 == 1) {
                    func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                    uVar6 = (*(code *)*puStack_68)(uStack_6c);
                    uVar6 = System.Int32::Parse(0,uVar6,0);
                    if (iVar7 == 0) goto LAB_0015bd60;
                    *(undefined4 *)(iVar7 + 0xc) = uVar6;
                    uVar6 = extraout_s0_03;
                  }
                  else {
                    func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                    uVar6 = (*(code *)*puStack_68)(uStack_6c);
                    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar8 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar3,0);
                    if (iVar8 == 1) {
                      func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                      uVar6 = (*(code *)*puStack_68)(uStack_6c);
                      uVar6 = System.Int32::Parse(0,uVar6,0);
                      if (iVar7 == 0) goto LAB_0015bd60;
                      *(undefined4 *)(iVar7 + 0x10) = uVar6;
                      uVar6 = extraout_s0_04;
                    }
                    else {
                      func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                      uVar6 = (*(code *)*puStack_68)(uStack_6c);
                      if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar4,0);
                      if (iVar8 == 1) {
                        func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                        uVar6 = (*(code *)*puStack_68)(uStack_6c);
                        uVar6 = System.Single::Parse(0,uVar6,0);
                        if (iVar7 == 0) goto LAB_0015bd60;
                        *(undefined4 *)(iVar7 + 0x14) = uVar6;
                      }
                      else {
                        func_0x00e97d5c(&uStack_6c,0x10,extraout_r1);
                        uVar6 = (*(code *)*puStack_68)(uStack_6c);
                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = System.String::op_Equality(0,uVar6,*(undefined4 *)puVar5,0);
                        uVar6 = extraout_s0_05;
                        if (iVar8 == 1) {
                          func_0x00e97d5c(&uStack_6c,0x18,extraout_r1);
                          uVar6 = (*(code *)*puStack_68)(uStack_6c);
                          uVar6 = System.Single::Parse(0,uVar6,0);
                          if (iVar7 == 0) goto LAB_0015bd60;
                          *(undefined4 *)(iVar7 + 0x18) = uVar6;
                        }
                      }
                    }
                  }
                }
              }
            }
            if (extraout_r2 != 0) {
              *(int *)(extraout_r2 + 0x3c) = iVar7;
              return;
            }
          }
LAB_0015bd60:
          uVar13 = func_0x00e899f0();
          *(int *)((int)uVar13 + 8) = (int)((ulonglong)uVar13 >> 0x20);
          return;
        }
        *(int *)(iStack_44 + 0x38) = iVar7;
      }
      else if (iStack_2c == 1) {
        if (iStack_44 == 0) goto LAB_0015b9c0;
        *(int *)(iStack_44 + 0x34) = iVar7;
      }
      else if (iStack_2c == 0) {
        if (iStack_44 == 0) goto LAB_0015b9c0;
        *(int *)(iStack_44 + 0x30) = iVar7;
      }
    }
  }
  return;
}



// void GameConfig__LoadLootWeapon (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x1579c4

void GameConfig::LoadLootWeapon(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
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
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
  System.Object::_ctor(iVar8,0);
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_28,10,param_2);
    iVar9 = (*(code *)*puStack_24)(uStack_28);
    puVar6 = PTR_DAT_0127e0c4;
    puVar5 = PTR_DAT_0127e0c0;
    puVar4 = PTR_DAT_0127e0bc;
    puVar3 = PTR_DAT_0127e0b8;
    puVar2 = PTR_DAT_0127e0b4;
    puVar1 = PTR_DAT_0127c380;
    if (iVar9 == 1) {
      uVar7 = extraout_s0;
      while( true ) {
        func_0x00e97d5c(uVar7,&uStack_28,0x24,param_2);
        iVar9 = (*(code *)*puStack_24)(uStack_28);
        if (iVar9 != 1) break;
        func_0x00e97d5c(&uStack_28,0x10,param_2);
        uVar7 = (*(code *)*puStack_24)(uStack_28);
        if ((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) {
          iVar9 = System.String::op_Equality(0,uVar7,*(undefined4 *)puVar2,0);
          if (iVar9 == 0) goto LAB_0015bb54;
LAB_0015bb30:
          func_0x00e97d5c(&uStack_28,0x18,param_2);
          uVar7 = (*(code *)*puStack_24)(uStack_28);
          uVar7 = System.Int32::Parse(0,uVar7,0);
          if (iVar8 == 0) goto LAB_0015bd60;
          *(undefined4 *)(iVar8 + 8) = uVar7;
          uVar7 = extraout_s0_00;
        }
        else {
          if (*(int *)(*(int *)puVar1 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar9 = System.String::op_Equality(0,uVar7,*(undefined4 *)puVar2,0);
          if (iVar9 == 1) goto LAB_0015bb30;
LAB_0015bb54:
          func_0x00e97d5c(&uStack_28,0x10,param_2);
          uVar7 = (*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = System.String::op_Equality(0,uVar7,*(undefined4 *)puVar3,0);
          if (iVar9 == 1) {
            func_0x00e97d5c(&uStack_28,0x18,param_2);
            uVar7 = (*(code *)*puStack_24)(uStack_28);
            uVar7 = System.Int32::Parse(0,uVar7,0);
            if (iVar8 == 0) goto LAB_0015bd60;
            *(undefined4 *)(iVar8 + 0xc) = uVar7;
            uVar7 = extraout_s0_01;
          }
          else {
            func_0x00e97d5c(&uStack_28,0x10,param_2);
            uVar7 = (*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = System.String::op_Equality(0,uVar7,*(undefined4 *)puVar4,0);
            if (iVar9 == 1) {
              func_0x00e97d5c(&uStack_28,0x18,param_2);
              uVar7 = (*(code *)*puStack_24)(uStack_28);
              uVar7 = System.Int32::Parse(0,uVar7,0);
              if (iVar8 == 0) goto LAB_0015bd60;
              *(undefined4 *)(iVar8 + 0x10) = uVar7;
              uVar7 = extraout_s0_02;
            }
            else {
              func_0x00e97d5c(&uStack_28,0x10,param_2);
              uVar7 = (*(code *)*puStack_24)(uStack_28);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = System.String::op_Equality(0,uVar7,*(undefined4 *)puVar5,0);
              if (iVar9 == 1) {
                func_0x00e97d5c(&uStack_28,0x18,param_2);
                uVar7 = (*(code *)*puStack_24)(uStack_28);
                uVar7 = System.Single::Parse(0,uVar7,0);
                if (iVar8 == 0) goto LAB_0015bd60;
                *(undefined4 *)(iVar8 + 0x14) = uVar7;
              }
              else {
                func_0x00e97d5c(&uStack_28,0x10,param_2);
                uVar7 = (*(code *)*puStack_24)(uStack_28);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar9 = System.String::op_Equality(0,uVar7,*(undefined4 *)puVar6,0);
                uVar7 = extraout_s0_03;
                if (iVar9 == 1) {
                  func_0x00e97d5c(&uStack_28,0x18,param_2);
                  uVar7 = (*(code *)*puStack_24)(uStack_28);
                  uVar7 = System.Single::Parse(0,uVar7,0);
                  if (iVar8 == 0) goto LAB_0015bd60;
                  *(undefined4 *)(iVar8 + 0x18) = uVar7;
                }
              }
            }
          }
        }
      }
    }
    if (param_3 != 0) {
      *(int *)(param_3 + 0x3c) = iVar8;
      return;
    }
  }
LAB_0015bd60:
  uVar10 = func_0x00e899f0();
  *(int *)((int)uVar10 + 8) = (int)((ulonglong)uVar10 >> 0x20);
  return;
}




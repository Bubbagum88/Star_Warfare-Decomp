// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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

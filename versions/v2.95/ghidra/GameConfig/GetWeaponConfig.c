// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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

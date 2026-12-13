// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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

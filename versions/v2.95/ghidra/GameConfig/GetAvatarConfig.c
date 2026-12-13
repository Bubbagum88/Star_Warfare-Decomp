// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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

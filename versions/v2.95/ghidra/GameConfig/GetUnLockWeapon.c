// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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

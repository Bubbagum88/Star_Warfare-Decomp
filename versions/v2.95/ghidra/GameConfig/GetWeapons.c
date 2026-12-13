// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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

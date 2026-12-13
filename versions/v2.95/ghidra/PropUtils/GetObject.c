// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* PropUtils__GetObject (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe4b2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PropUtils::GetObject(PropUtils *__this,System_String *key,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  uint *puVar10;
  System_String *pSVar11;
  uint extraout_r0;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar15;
  undefined4 *__this_00;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  ulonglong unaff_d8;
  undefined8 in_d16;
  undefined8 uVar16;
  longlong lVar17;
  undefined1 auStack_3b0 [8];
  int *piStack_3a8;
  undefined4 *puStack_3a4;
  int iStack_3a0;
  undefined4 *puStack_39c;
  undefined1 auStack_398 [4];
  undefined1 auStack_394 [4];
  int iStack_390;
  undefined *puStack_37c;
  undefined *puStack_378;
  int ****ppppiStack_374;
  undefined *puStack_370;
  undefined1 *puStack_36c;
  ulonglong uStack_360;
  int ***pppiStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  int iStack_2f4;
  uint uStack_2f0;
  undefined4 uStack_2ec;
  int **ppiStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [12];
  int *piStack_2d4;
  int iStack_2d0;
  undefined4 *puStack_2cc;
  undefined1 auStack_2c8 [4];
  undefined1 auStack_2c4 [4];
  int iStack_2c0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  int **ppiStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  ulonglong uStack_290;
  int *piStack_238;
  undefined4 uStack_234;
  undefined1 auStack_230 [12];
  int *piStack_224;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  uint uStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  int *piStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  ulonglong uStack_1e0;
  int aiStack_188 [2];
  undefined1 auStack_180 [12];
  int *piStack_174;
  int iStack_170;
  undefined4 *puStack_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  int iStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  int iStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&iStack_18,0x26);
    iVar4 = (*(code *)*puStack_14)(iStack_18,key);
    if (iVar4 != 1) {
      return (void *)0x0;
    }
    if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&iStack_18,0x1e);
      pvVar5 = (void *)(*(code *)*puStack_14)(iStack_18,key);
      return pvVar5;
    }
  }
  uVar16 = func_0x00e899f0();
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_1c = 0xe8b73;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStack_d0;
  uVar15 = (uint)bRam0141cd00;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259090;
  puStack_90 = &UNK_000e8db1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    iStack_b0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(2);
    bRam0141cd00 = 1;
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar6;
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_000e8e06:
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar15 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x26);
    iStack_b0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_bc)(iStack_c0,uVar12);
    if (iVar7 != 1) {
LAB_000e8d1c:
      pvVar5 = (void *)0x0;
LAB_000e8d1e:
      __Unwind_SjLj_Unregister(auStack_b4);
      return pvVar5;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    uVar15 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x1e);
    iStack_b0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_bc)(iStack_c0,uVar12);
    if (iVar7 == 0) goto LAB_000e8d1c;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    uVar15 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x1e);
    iStack_b0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_bc)(iStack_c0,uVar12);
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c380)) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d5c(&iStack_c0,3);
      iStack_b0 = 0xffffffff;
      pSVar11 = (System_String *)(*(code *)*puStack_bc)(iStack_c0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
        iStack_b0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iStack_b0 = 0xffffffff;
      bVar3 = System.Boolean::Parse((void *)0x0,pSVar11,(void *)0x0);
      pvVar5 = (void *)(uint)bVar3;
      goto LAB_000e8d1e;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    iVar4 = -1;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x1e);
    iStack_b0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_bc)(iStack_c0,uVar12);
    uVar15 = 0;
    if (piVar8 != (int *)0x0) {
      if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c1e8 + 0x18)) {
        iStack_b0 = 0xffffffff;
        piStack_c4 = piVar8;
        func_0x00e89e94(&iStack_c0);
        iStack_b0 = 1;
        func_0x00e89b0c(iStack_c0);
        iStack_b0 = 2;
        func_0x00e89944();
        piVar8 = piStack_c4;
        if ((undefined *)(iStack_c0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar14 = (int *)(iStack_c0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar14);
            iVar4 = *piVar14;
            bVar3 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar3);
          *piVar14 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_c0 + -0xc),auStack_b8);
          }
        }
      }
      iStack_b0 = 0xffffffff;
      pcVar9 = (char *)func_0x00e91bd4(piVar8);
      pvVar5 = (void *)(uint)(*pcVar9 != '\0');
      goto LAB_000e8d1e;
    }
  }
  iStack_b0 = iVar4;
  uVar16 = func_0x00e899f0();
  cVar2 = cRam0141cd04;
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  aiStack_d8[0] = uVar15 << 0x17;
  aiStack_d8[1] = 0xe8e17;
  piStack_144 = aiStack_d8;
  puStack_13c = auStack_180;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01259098;
  puStack_140 = &UNK_000e9011;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar2 == '\0') {
    iStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    iStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(9);
    cRam0141cd04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c378 = uVar6;
  }
  if (*(int *)(iVar7 + 8) == 0) {
LAB_000e9066:
    iStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_d8 = CONCAT44(iVar4 << 7,iVar4 << 7);
    iStack_160 = 0xffffffff;
    func_0x00e97d5c(&iStack_170,0x26);
    iStack_160 = 0xffffffff;
    iVar4 = (*(code *)*puStack_16c)(iStack_170,uVar12);
    if (iVar4 != 1) {
LAB_000e8fcc:
      __Unwind_SjLj_Unregister(auStack_164);
      return (void *)unaff_d8;
    }
    if (*(int *)(iVar7 + 8) == 0) goto LAB_000e9066;
    iStack_160 = 0xffffffff;
    func_0x00e97d5c(&iStack_170,0x1e);
    iStack_160 = 0xffffffff;
    iVar4 = (*(code *)*puStack_16c)(iStack_170,uVar12);
    if (iVar4 == 0) goto LAB_000e8fcc;
    if (*(int *)(iVar7 + 8) == 0) goto LAB_000e9066;
    iVar7 = -1;
    iStack_160 = 0xffffffff;
    func_0x00e97d5c(&iStack_170,0x1e);
    iStack_160 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_16c)(iStack_170,uVar12);
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        iStack_160 = 0xffffffff;
        func_0x00e97d5c(&iStack_170,3,piVar8);
        iStack_160 = 0xffffffff;
        pSVar11 = (System_String *)(*(code *)*puStack_16c)(iStack_170);
        iStack_160 = 0xffffffff;
        System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
        unaff_d8 = (ulonglong)extraout_r0;
      }
      else {
        if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
          iStack_160 = 0xffffffff;
          piStack_174 = piVar8;
          func_0x00e89e94(&iStack_170);
          iStack_160 = 1;
          func_0x00e89b0c(iStack_170);
          iStack_160 = 2;
          func_0x00e89944();
          piVar8 = piStack_174;
          if ((undefined *)(iStack_170 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar14 = (int *)(iStack_170 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar14);
              iVar4 = *piVar14;
              bVar3 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar3);
            *piVar14 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_170 + -0xc),auStack_168);
            }
          }
        }
        iStack_160 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar8);
        unaff_d8 = (ulonglong)*puVar10;
      }
      goto LAB_000e8fcc;
    }
  }
  iStack_160 = iVar7;
  uVar16 = func_0x00e899f0();
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  aiStack_188[0] = extraout_r2 << 4;
  pvVar5 = (void *)(extraout_r3 << 6);
  aiStack_188[1] = 0xe9077;
  puStack_1ec = auStack_230;
  uVar15 = (uint)bRam0141cd08;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_012590a0;
  puStack_1f0 = &UNK_000e9269;
  piStack_1f4 = aiStack_188;
  uStack_1e0 = unaff_d8;
  __Unwind_SjLj_Register(auStack_214);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_210 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_210 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd);
    bRam0141cd08 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_000e92be:
    uStack_210 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar15 = 0xffffffff;
    uStack_210 = 0xffffffff;
    func_0x00e97d5c(&iStack_220,0x26);
    uStack_210 = 0xffffffff;
    iVar7 = (*(code *)*puStack_21c)(iStack_220,uVar12);
    if (iVar7 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_214);
      return pvVar5;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e92be;
    uVar15 = 0xffffffff;
    uStack_210 = 0xffffffff;
    func_0x00e97d5c(&iStack_220,0x1e);
    uStack_210 = 0xffffffff;
    iVar7 = (*(code *)*puStack_21c)(iStack_220,uVar12);
    if (iVar7 == 0) goto LAB_000e9226;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e92be;
    uVar15 = 0xffffffff;
    uStack_210 = 0xffffffff;
    func_0x00e97d5c(&iStack_220,0x1e);
    uStack_210 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_21c)(iStack_220,uVar12);
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        uStack_210 = 0xffffffff;
        func_0x00e97d5c(&iStack_220,3,piVar8);
        uStack_210 = 0xffffffff;
        pSVar11 = (System_String *)(*(code *)*puStack_21c)(iStack_220);
        uStack_210 = 0xffffffff;
        pvVar5 = (void *)System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
          uStack_210 = 0xffffffff;
          piStack_224 = piVar8;
          func_0x00e89e94(&iStack_220);
          uStack_210 = 1;
          func_0x00e89b0c(iStack_220);
          uStack_210 = 2;
          func_0x00e89944();
          piVar8 = piStack_224;
          if ((undefined *)(iStack_220 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar14 = (int *)(iStack_220 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar14);
              iVar4 = *piVar14;
              bVar3 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar3);
            *piVar14 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_220 + -0xc),auStack_218);
            }
          }
        }
        uStack_210 = 0xffffffff;
        piVar8 = (int *)func_0x00e91bd4(piVar8);
        pvVar5 = (void *)*piVar8;
      }
      goto LAB_000e9226;
    }
  }
  uStack_210 = uVar15;
  uVar16 = func_0x00e899f0();
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  uStack_234 = 0xe92cf;
  puStack_29c = auStack_2e0;
  uVar15 = (uint)bRam0141cd0c;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_012590a8;
  puStack_2a0 = &UNK_000e94c9;
  ppiStack_2a4 = &piStack_238;
  uStack_290 = unaff_d8;
  piStack_238 = aiStack_188;
  __Unwind_SjLj_Register(auStack_2c4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    iStack_2c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    iStack_2c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar6;
    bRam0141cd0c = 1;
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_000e951e:
    iStack_2c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar15 = 0xffffffff;
    iStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2d0,0x26);
    iStack_2c0 = 0xffffffff;
    uVar16 = (*(code *)*puStack_2cc)(iStack_2d0,uVar12);
    lVar17 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),extraout_r2_00 << 6);
    if ((int)uVar16 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_2c4,(int)((ulonglong)lVar17 >> 0x20));
      return (void *)lVar17;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e951e;
    uVar15 = 0xffffffff;
    iStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2d0,0x1e);
    iStack_2c0 = 0xffffffff;
    uVar16 = (*(code *)*puStack_2cc)(iStack_2d0,uVar12);
    lVar17 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),extraout_r2_00 << 6);
    if ((int)uVar16 == 0) goto LAB_000e9484;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e951e;
    iVar4 = -1;
    iStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2d0,0x1e);
    iStack_2c0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_2cc)(iStack_2d0,uVar12);
    uVar15 = 0;
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        iStack_2c0 = 0xffffffff;
        func_0x00e97d5c(&iStack_2d0,3,piVar8);
        iStack_2c0 = 0xffffffff;
        pSVar11 = (System_String *)(*(code *)*puStack_2cc)(iStack_2d0);
        iStack_2c0 = 0xffffffff;
        lVar17 = System.Int64::Parse((void *)0x0,pSVar11,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_2c0 = 0xffffffff;
          piStack_2d4 = piVar8;
          func_0x00e89e94(&iStack_2d0);
          iStack_2c0 = 1;
          func_0x00e89b0c(iStack_2d0);
          iStack_2c0 = 2;
          func_0x00e89944();
          piVar8 = piStack_2d4;
          if ((undefined *)(iStack_2d0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar14 = (int *)(iStack_2d0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar14);
              iVar4 = *piVar14;
              bVar3 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar3);
            *piVar14 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_2d0 + -0xc),auStack_2c8);
            }
          }
        }
        iStack_2c0 = 0xffffffff;
        uVar16 = func_0x00e91bd4(piVar8);
        lVar17 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)uVar16);
      }
      goto LAB_000e9484;
    }
  }
  iStack_2c0 = iVar4;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,iVar4 + 0x58);
  iVar7 = extraout_r3_00 * 0x40;
  uStack_2e4 = 0xe952f;
  iStack_2f4 = iVar4;
  uStack_2f0 = uVar15;
  uStack_2ec = uVar12;
  ppiStack_2e8 = &piStack_238;
  if (cRam0141cd10 == '\0') {
    uVar12 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
  }
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c(&uStack_300,0x26);
    iVar4 = (*(code *)*puStack_2fc)(uStack_300,extraout_r1);
    if (iVar4 != 1) {
LAB_000e95d4:
      puVar1 = PTR_DAT_0127c380;
      iVar4 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return (void *)**(undefined4 **)(iVar4 + 0x50);
    }
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x00e97d5c(&uStack_300,0x1e);
      iVar4 = (*(code *)*puStack_2fc)(uStack_300,extraout_r1);
      if (iVar4 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar7 + 8) != 0) {
        func_0x00e97d5c(&uStack_300,0x1e);
        iVar4 = (*(code *)*puStack_2fc)(uStack_300,extraout_r1);
        if (iVar4 != 0) {
          func_0x00e97d5c(&uStack_300,3);
          pvVar5 = (void *)(*(code *)*puStack_2fc)(uStack_300);
          return pvVar5;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  cVar2 = cRam0141cd14;
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  __this_00 = (undefined4 *)uVar16;
  uStack_304 = 0xe9607;
  ppppiStack_374 = &pppiStack_308;
  puStack_36c = auStack_3b0;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  puStack_378 = &UNK_012590b0;
  puStack_370 = &UNK_000e97b1;
  uStack_360 = unaff_d8;
  pppiStack_308 = &ppiStack_2e8;
  __Unwind_SjLj_Register(auStack_394);
  if (cVar2 == '\0') {
    iStack_390 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar12;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar4 + 8) != 0) {
    iStack_390 = 0xffffffff;
    func_0x00e97d5c(&iStack_3a0,0x26);
    iStack_390 = 0xffffffff;
    iVar7 = (*(code *)*puStack_39c)(iStack_3a0,extraout_r2_01);
    if (iVar7 != 1) {
LAB_000e9764:
      iStack_390 = 0xffffffff;
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
LAB_000e9770:
      pvVar5 = (void *)__Unwind_SjLj_Unregister(auStack_394);
      return pvVar5;
    }
    if (*(int *)(iVar4 + 8) != 0) {
      iStack_390 = 0xffffffff;
      func_0x00e97d5c(&iStack_3a0,0x1e);
      iStack_390 = 0xffffffff;
      iVar7 = (*(code *)*puStack_39c)(iStack_3a0,extraout_r2_01);
      if (iVar7 == 0) goto LAB_000e9764;
      if (*(int *)(iVar4 + 8) != 0) {
        iVar4 = -1;
        iStack_390 = 0xffffffff;
        func_0x00e97d5c(&iStack_3a0,0x1e);
        iStack_390 = 0xffffffff;
        piVar8 = (int *)(*(code *)*puStack_39c)(iStack_3a0,extraout_r2_01);
        if (piVar8 != (int *)0x0) {
          if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_390 = 0xffffffff;
            piStack_3a8 = piVar8;
            puStack_3a4 = __this_00;
            func_0x00e89e94(&iStack_3a0);
            iStack_390 = 1;
            func_0x00e89b0c(iStack_3a0);
            iStack_390 = 2;
            func_0x00e89944();
            __this_00 = puStack_3a4;
            piVar8 = piStack_3a8;
            if ((undefined *)(iStack_3a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar14 = (int *)(iStack_3a0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar14);
                iVar4 = *piVar14;
                bVar3 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar3);
              *piVar14 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_3a0 + -0xc),auStack_398);
              }
            }
          }
          iStack_390 = 0xffffffff;
          puVar13 = (undefined4 *)func_0x00e91bd4(piVar8);
          uVar12 = puVar13[1];
          *__this_00 = *puVar13;
          __this_00[1] = uVar12;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_390 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_390 = iVar4;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

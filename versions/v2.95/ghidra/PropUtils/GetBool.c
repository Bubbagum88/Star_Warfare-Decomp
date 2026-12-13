// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool PropUtils__GetBool (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe4b74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PropUtils::GetBool(PropUtils *__this,System_String *key,void *method)

{
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  System_String *pSVar11;
  uint extraout_r0;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar15;
  bool bVar16;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  ulonglong unaff_d8;
  undefined8 in_d16;
  undefined8 uVar17;
  longlong lVar18;
  undefined1 auStack_390 [8];
  int *piStack_388;
  undefined4 *puStack_384;
  int iStack_380;
  undefined4 *puStack_37c;
  undefined1 auStack_378 [4];
  undefined1 auStack_374 [4];
  int iStack_370;
  undefined *puStack_35c;
  undefined *puStack_358;
  int ****ppppiStack_354;
  undefined *puStack_350;
  undefined1 *puStack_34c;
  ulonglong uStack_340;
  int ***pppiStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  int iStack_2d4;
  uint uStack_2d0;
  undefined4 uStack_2cc;
  int **ppiStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [12];
  int *piStack_2b4;
  int iStack_2b0;
  undefined4 *puStack_2ac;
  undefined1 auStack_2a8 [4];
  undefined1 auStack_2a4 [4];
  int iStack_2a0;
  undefined *puStack_28c;
  undefined *puStack_288;
  int **ppiStack_284;
  undefined *puStack_280;
  undefined1 *puStack_27c;
  ulonglong uStack_270;
  int *piStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [12];
  int *piStack_204;
  int iStack_200;
  undefined4 *puStack_1fc;
  undefined1 auStack_1f8 [4];
  undefined1 auStack_1f4 [4];
  uint uStack_1f0;
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  int *piStack_1d4;
  undefined *puStack_1d0;
  undefined1 *puStack_1cc;
  ulonglong uStack_1c0;
  int aiStack_168 [2];
  undefined1 auStack_160 [12];
  int *piStack_154;
  int iStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  int iStack_140;
  undefined *puStack_12c;
  undefined *puStack_128;
  int *piStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  int aiStack_b8 [2];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  PropUtils *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  uVar15 = (uint)bRam0141cd00;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259090;
  puStack_70 = &UNK_000e8db1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    pPStack_90 = (PropUtils *)0xffffffff;
    uVar4 = func_0x00e8e7f8(2);
    bRam0141cd00 = 1;
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
  }
  if (__this->m_Props == (System_Collections_Hashtable *)0x0) {
LAB_000e8e06:
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar15 = 0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    pPStack_90 = (PropUtils *)0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,key);
    if (iVar5 != 1) {
LAB_000e8d1c:
      bVar16 = false;
LAB_000e8d1e:
      __Unwind_SjLj_Unregister(auStack_94);
      return bVar16;
    }
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e8e06;
    uVar15 = 0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    pPStack_90 = (PropUtils *)0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,key);
    if (iVar5 == 0) goto LAB_000e8d1c;
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e8e06;
    uVar15 = 0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    pPStack_90 = (PropUtils *)0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,key);
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c380)) {
      pPStack_90 = (PropUtils *)0xffffffff;
      func_0x00e97d5c(&iStack_a0,3);
      pPStack_90 = (PropUtils *)0xffffffff;
      pSVar11 = (System_String *)(*(code *)*puStack_9c)(iStack_a0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
        pPStack_90 = (PropUtils *)0xffffffff;
        func_0x00e97f1c();
      }
      pPStack_90 = (PropUtils *)0xffffffff;
      bVar16 = System.Boolean::Parse((void *)0x0,pSVar11,(void *)0x0);
      goto LAB_000e8d1e;
    }
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e8e06;
    __this = (PropUtils *)0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    pPStack_90 = (PropUtils *)0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,key);
    uVar15 = 0;
    if (piVar6 != (int *)0x0) {
      if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c1e8 + 0x18)) {
        pPStack_90 = (PropUtils *)0xffffffff;
        piStack_a4 = piVar6;
        func_0x00e89e94(&iStack_a0);
        pPStack_90 = (PropUtils *)0x1;
        func_0x00e89b0c(iStack_a0);
        pPStack_90 = (PropUtils *)0x2;
        func_0x00e89944();
        piVar6 = piStack_a4;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar14 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar14);
            iVar5 = *piVar14;
            bVar16 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar16);
          *piVar14 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
      }
      pPStack_90 = (PropUtils *)0xffffffff;
      pcVar7 = (char *)func_0x00e91bd4(piVar6);
      bVar16 = *pcVar7 != '\0';
      goto LAB_000e8d1e;
    }
  }
  pPStack_90 = __this;
  uVar17 = func_0x00e899f0();
  cVar2 = cRam0141cd04;
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  aiStack_b8[0] = uVar15 << 0x17;
  aiStack_b8[1] = 0xe8e17;
  piStack_124 = aiStack_b8;
  puStack_11c = auStack_160;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  puStack_128 = &UNK_01259098;
  puStack_120 = &UNK_000e9011;
  __Unwind_SjLj_Register(auStack_144);
  if (cVar2 == '\0') {
    iStack_140 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iStack_140 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(9);
    cRam0141cd04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c378 = uVar8;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_000e9066:
    iStack_140 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_d8 = CONCAT44((int)__this << 7,(int)__this << 7);
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x26);
    iStack_140 = 0xffffffff;
    iVar9 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    if (iVar9 != 1) {
LAB_000e8fcc:
      __Unwind_SjLj_Unregister(auStack_144);
      return SUB81(unaff_d8,0);
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e9066;
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    iStack_140 = 0xffffffff;
    iVar9 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    if (iVar9 == 0) goto LAB_000e8fcc;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e9066;
    iVar5 = -1;
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    iStack_140 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_14c)(iStack_150,uVar4);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_140 = 0xffffffff;
        func_0x00e97d5c(&iStack_150,3,piVar6);
        iStack_140 = 0xffffffff;
        pSVar11 = (System_String *)(*(code *)*puStack_14c)(iStack_150);
        iStack_140 = 0xffffffff;
        System.Single::Parse((void *)0x0,pSVar11,(void *)0x0);
        unaff_d8 = (ulonglong)extraout_r0;
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
          iStack_140 = 0xffffffff;
          piStack_154 = piVar6;
          func_0x00e89e94(&iStack_150);
          iStack_140 = 1;
          func_0x00e89b0c(iStack_150);
          iStack_140 = 2;
          func_0x00e89944();
          piVar6 = piStack_154;
          if ((undefined *)(iStack_150 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar14 = (int *)(iStack_150 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar14);
              iVar5 = *piVar14;
              bVar16 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar16);
            *piVar14 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_150 + -0xc),auStack_148);
            }
          }
        }
        iStack_140 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar6);
        unaff_d8 = (ulonglong)*puVar10;
      }
      goto LAB_000e8fcc;
    }
  }
  iStack_140 = iVar5;
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  aiStack_168[0] = extraout_r2 << 4;
  uVar3 = (undefined1)(extraout_r3 << 6);
  aiStack_168[1] = 0xe9077;
  puStack_1cc = auStack_210;
  uVar15 = (uint)bRam0141cd08;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  puStack_1d8 = &UNK_012590a0;
  puStack_1d0 = &UNK_000e9269;
  piStack_1d4 = aiStack_168;
  uStack_1c0 = unaff_d8;
  __Unwind_SjLj_Register(auStack_1f4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uStack_1f0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd);
    bRam0141cd08 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_000e92be:
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar15 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x26);
    uStack_1f0 = 0xffffffff;
    iVar9 = (*(code *)*puStack_1fc)(iStack_200,uVar4);
    if (iVar9 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_1f4);
      return (bool)uVar3;
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e92be;
    uVar15 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x1e);
    uStack_1f0 = 0xffffffff;
    iVar9 = (*(code *)*puStack_1fc)(iStack_200,uVar4);
    if (iVar9 == 0) goto LAB_000e9226;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e92be;
    uVar15 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x1e);
    uStack_1f0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_1fc)(iStack_200,uVar4);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        uStack_1f0 = 0xffffffff;
        func_0x00e97d5c(&iStack_200,3,piVar6);
        uStack_1f0 = 0xffffffff;
        pSVar11 = (System_String *)(*(code *)*puStack_1fc)(iStack_200);
        uStack_1f0 = 0xffffffff;
        iVar5 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
        uVar3 = (undefined1)iVar5;
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
          uStack_1f0 = 0xffffffff;
          piStack_204 = piVar6;
          func_0x00e89e94(&iStack_200);
          uStack_1f0 = 1;
          func_0x00e89b0c(iStack_200);
          uStack_1f0 = 2;
          func_0x00e89944();
          piVar6 = piStack_204;
          if ((undefined *)(iStack_200 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar14 = (int *)(iStack_200 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar14);
              iVar5 = *piVar14;
              bVar16 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar16);
            *piVar14 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_200 + -0xc),auStack_1f8);
            }
          }
        }
        uStack_1f0 = 0xffffffff;
        puVar12 = (undefined4 *)func_0x00e91bd4(piVar6);
        uVar3 = (undefined1)*puVar12;
      }
      goto LAB_000e9226;
    }
  }
  uStack_1f0 = uVar15;
  uVar17 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  uStack_214 = 0xe92cf;
  puStack_27c = auStack_2c0;
  uVar15 = (uint)bRam0141cd0c;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  puStack_288 = &UNK_012590a8;
  puStack_280 = &UNK_000e94c9;
  ppiStack_284 = &piStack_218;
  uStack_270 = unaff_d8;
  piStack_218 = aiStack_168;
  __Unwind_SjLj_Register(auStack_2a4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    iStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar8;
    bRam0141cd0c = 1;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_000e951e:
    iStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar15 = 0xffffffff;
    iStack_2a0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2b0,0x26);
    iStack_2a0 = 0xffffffff;
    uVar17 = (*(code *)*puStack_2ac)(iStack_2b0,uVar4);
    lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),extraout_r2_00 << 6);
    if ((int)uVar17 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_2a4,(int)((ulonglong)lVar18 >> 0x20));
      return SUB81(lVar18,0);
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    uVar15 = 0xffffffff;
    iStack_2a0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2b0,0x1e);
    iStack_2a0 = 0xffffffff;
    uVar17 = (*(code *)*puStack_2ac)(iStack_2b0,uVar4);
    lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),extraout_r2_00 << 6);
    if ((int)uVar17 == 0) goto LAB_000e9484;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    iVar5 = -1;
    iStack_2a0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2b0,0x1e);
    iStack_2a0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_2ac)(iStack_2b0,uVar4);
    uVar15 = 0;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_2a0 = 0xffffffff;
        func_0x00e97d5c(&iStack_2b0,3,piVar6);
        iStack_2a0 = 0xffffffff;
        pSVar11 = (System_String *)(*(code *)*puStack_2ac)(iStack_2b0);
        iStack_2a0 = 0xffffffff;
        lVar18 = System.Int64::Parse((void *)0x0,pSVar11,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_2a0 = 0xffffffff;
          piStack_2b4 = piVar6;
          func_0x00e89e94(&iStack_2b0);
          iStack_2a0 = 1;
          func_0x00e89b0c(iStack_2b0);
          iStack_2a0 = 2;
          func_0x00e89944();
          piVar6 = piStack_2b4;
          if ((undefined *)(iStack_2b0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar14 = (int *)(iStack_2b0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar14);
              iVar5 = *piVar14;
              bVar16 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar16);
            *piVar14 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_2b0 + -0xc),auStack_2a8);
            }
          }
        }
        iStack_2a0 = 0xffffffff;
        uVar17 = func_0x00e91bd4(piVar6);
        lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)uVar17);
      }
      goto LAB_000e9484;
    }
  }
  iStack_2a0 = iVar5;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,iVar5 + 0x58);
  iVar9 = extraout_r3_00 * 0x40;
  uStack_2c4 = 0xe952f;
  iStack_2d4 = iVar5;
  uStack_2d0 = uVar15;
  uStack_2cc = uVar4;
  ppiStack_2c8 = &piStack_218;
  if (cRam0141cd10 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (*(int *)(iVar9 + 8) != 0) {
    func_0x00e97d5c(&uStack_2e0,0x26);
    iVar5 = (*(code *)*puStack_2dc)(uStack_2e0,extraout_r1);
    if (iVar5 != 1) {
LAB_000e95d4:
      puVar1 = PTR_DAT_0127c380;
      iVar5 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      return (bool)(char)**(undefined4 **)(iVar5 + 0x50);
    }
    if (*(int *)(iVar9 + 8) != 0) {
      func_0x00e97d5c(&uStack_2e0,0x1e);
      iVar5 = (*(code *)*puStack_2dc)(uStack_2e0,extraout_r1);
      if (iVar5 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar9 + 8) != 0) {
        func_0x00e97d5c(&uStack_2e0,0x1e);
        iVar5 = (*(code *)*puStack_2dc)(uStack_2e0,extraout_r1);
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_2e0,3);
          uVar3 = (*(code *)*puStack_2dc)(uStack_2e0);
          return (bool)uVar3;
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  cVar2 = cRam0141cd14;
  iVar5 = (int)((ulonglong)uVar17 >> 0x20);
  puVar12 = (undefined4 *)uVar17;
  uStack_2e4 = 0xe9607;
  ppppiStack_354 = &pppiStack_2e8;
  puStack_34c = auStack_390;
  puStack_35c = PTR____gxx_personality_sj0_0127c070;
  puStack_358 = &UNK_012590b0;
  puStack_350 = &UNK_000e97b1;
  uStack_340 = unaff_d8;
  pppiStack_2e8 = &ppiStack_2c8;
  __Unwind_SjLj_Register(auStack_374);
  if (cVar2 == '\0') {
    iStack_370 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar5 + 8) != 0) {
    iStack_370 = 0xffffffff;
    func_0x00e97d5c(&iStack_380,0x26);
    iStack_370 = 0xffffffff;
    iVar9 = (*(code *)*puStack_37c)(iStack_380,extraout_r2_01);
    if (iVar9 != 1) {
LAB_000e9764:
      iStack_370 = 0xffffffff;
      UnityEngine.Vector2::get_zero(puVar12,(void *)0x0);
LAB_000e9770:
      uVar3 = __Unwind_SjLj_Unregister(auStack_374);
      return (bool)uVar3;
    }
    if (*(int *)(iVar5 + 8) != 0) {
      iStack_370 = 0xffffffff;
      func_0x00e97d5c(&iStack_380,0x1e);
      iStack_370 = 0xffffffff;
      iVar9 = (*(code *)*puStack_37c)(iStack_380,extraout_r2_01);
      if (iVar9 == 0) goto LAB_000e9764;
      if (*(int *)(iVar5 + 8) != 0) {
        iVar5 = -1;
        iStack_370 = 0xffffffff;
        func_0x00e97d5c(&iStack_380,0x1e);
        iStack_370 = 0xffffffff;
        piVar6 = (int *)(*(code *)*puStack_37c)(iStack_380,extraout_r2_01);
        if (piVar6 != (int *)0x0) {
          if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_370 = 0xffffffff;
            piStack_388 = piVar6;
            puStack_384 = puVar12;
            func_0x00e89e94(&iStack_380);
            iStack_370 = 1;
            func_0x00e89b0c(iStack_380);
            iStack_370 = 2;
            func_0x00e89944();
            puVar12 = puStack_384;
            piVar6 = piStack_388;
            if ((undefined *)(iStack_380 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar14 = (int *)(iStack_380 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar14);
                iVar5 = *piVar14;
                bVar16 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar16);
              *piVar14 = iVar5 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar5 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_380 + -0xc),auStack_378);
              }
            }
          }
          iStack_370 = 0xffffffff;
          puVar13 = (undefined4 *)func_0x00e91bd4(piVar6);
          uVar4 = puVar13[1];
          *puVar12 = *puVar13;
          puVar12[1] = uVar4;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_370 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_370 = iVar5;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PropUtils__SetProp (PropUtils_o* __this, System_String_o* key, Il2CppObject* value, const MethodInfo* method);
// RVA 0xe4ad0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::SetProp(PropUtils *__this,System_String *key,void *value,void *method)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  System_String *pSVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  uint uVar11;
  undefined4 *__this_00;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar12;
  longlong lVar13;
  undefined1 auStack_3d0 [8];
  int *piStack_3c8;
  undefined4 *puStack_3c4;
  int iStack_3c0;
  undefined4 *puStack_3bc;
  undefined1 auStack_3b8 [4];
  undefined1 auStack_3b4 [4];
  int iStack_3b0;
  undefined *puStack_39c;
  undefined *puStack_398;
  int ****ppppiStack_394;
  undefined *puStack_390;
  undefined1 *puStack_38c;
  undefined8 uStack_380;
  int ***pppiStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  int iStack_314;
  uint uStack_310;
  undefined4 uStack_30c;
  int **ppiStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [12];
  int *piStack_2f4;
  int iStack_2f0;
  undefined4 *puStack_2ec;
  undefined1 auStack_2e8 [4];
  undefined1 auStack_2e4 [4];
  int iStack_2e0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int **ppiStack_2c4;
  undefined *puStack_2c0;
  undefined1 *puStack_2bc;
  undefined8 uStack_2b0;
  int *piStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [12];
  int *piStack_244;
  int iStack_240;
  undefined4 *puStack_23c;
  undefined1 auStack_238 [4];
  undefined1 auStack_234 [4];
  uint uStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  int *piStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  undefined8 uStack_200;
  int aiStack_1a8 [2];
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [4];
  int iStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int *piStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int aiStack_f8 [2];
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  int iStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  void *pvStack_2c;
  System_String *pSStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&iStack_1c,0x26);
    iVar3 = (*(code *)*puStack_18)(iStack_1c,key);
    if (iVar3 == 1) {
      if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e8b28;
      func_0x00e97d5c(&iStack_1c,0x25);
      (*(code *)*puStack_18)(iStack_1c,key);
    }
    if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&iStack_1c,0x1f);
      (*(code *)*puStack_18)(iStack_1c,key,value);
      return;
    }
  }
LAB_000e8b28:
  uVar12 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uStack_20 = 0xe8b2d;
  pvStack_2c = value;
  pSStack_28 = key;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar12 + 8) != 0) {
    func_0x00e97d5c(&uStack_34,0x26);
    iVar3 = (*(code *)*puStack_30)(uStack_34,uVar8);
    if (iVar3 != 1) {
      return;
    }
    if (*(int *)((int)uVar12 + 8) != 0) {
      func_0x00e97d5c(&uStack_34,0x1e);
      (*(code *)*puStack_30)(uStack_34,uVar8);
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  uStack_38 = 0xe8b73;
  pppiStack_b4 = &ppiStack_3c;
  puStack_ac = auStack_f0;
  uVar11 = (uint)bRam0141cd00;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01259090;
  puStack_b0 = &UNK_000e8db1;
  ppiStack_3c = &piStack_24;
  __Unwind_SjLj_Register(auStack_d4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    iStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(2);
    bRam0141cd00 = 1;
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
  }
  if (*(int *)(iVar3 + 8) == 0) {
LAB_000e8e06:
    iStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar11 = 0xffffffff;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&iStack_e0,0x26);
    iStack_d0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_dc)(iStack_e0,uVar8);
    if (iVar5 != 1) {
LAB_000e8d1e:
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
    if (*(int *)(iVar3 + 8) == 0) goto LAB_000e8e06;
    uVar11 = 0xffffffff;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&iStack_e0,0x1e);
    iStack_d0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_dc)(iStack_e0,uVar8);
    if (iVar5 == 0) goto LAB_000e8d1e;
    if (*(int *)(iVar3 + 8) == 0) goto LAB_000e8e06;
    uVar11 = 0xffffffff;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&iStack_e0,0x1e);
    iStack_d0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_dc)(iStack_e0,uVar8);
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c380)) {
      iStack_d0 = 0xffffffff;
      func_0x00e97d5c(&iStack_e0,3);
      iStack_d0 = 0xffffffff;
      pSVar7 = (System_String *)(*(code *)*puStack_dc)(iStack_e0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
        iStack_d0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iStack_d0 = 0xffffffff;
      System.Boolean::Parse((void *)0x0,pSVar7,(void *)0x0);
      goto LAB_000e8d1e;
    }
    if (*(int *)(iVar3 + 8) == 0) goto LAB_000e8e06;
    iVar3 = -1;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&iStack_e0,0x1e);
    iStack_d0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_dc)(iStack_e0,uVar8);
    uVar11 = 0;
    if (piVar6 != (int *)0x0) {
      if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c1e8 + 0x18)) {
        iStack_d0 = 0xffffffff;
        piStack_e4 = piVar6;
        func_0x00e89e94(&iStack_e0);
        iStack_d0 = 1;
        func_0x00e89b0c(iStack_e0);
        iStack_d0 = 2;
        func_0x00e89944();
        piVar6 = piStack_e4;
        if ((undefined *)(iStack_e0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar10 = (int *)(iStack_e0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar3 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_e0 + -0xc),auStack_d8);
          }
        }
      }
      iStack_d0 = 0xffffffff;
      func_0x00e91bd4(piVar6);
      goto LAB_000e8d1e;
    }
  }
  iStack_d0 = iVar3;
  uVar12 = func_0x00e899f0();
  cVar2 = cRam0141cd04;
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  aiStack_f8[0] = uVar11 << 0x17;
  aiStack_f8[1] = 0xe8e17;
  piStack_164 = aiStack_f8;
  puStack_15c = auStack_1a0;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_01259098;
  puStack_160 = &UNK_000e9011;
  __Unwind_SjLj_Register(auStack_184);
  if (cVar2 == '\0') {
    iStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_180 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(9);
    cRam0141cd04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_000e9066:
    iStack_180 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_d8 = CONCAT44(iVar3 << 7,iVar3 << 7);
    iStack_180 = 0xffffffff;
    func_0x00e97d5c(&iStack_190,0x26);
    iStack_180 = 0xffffffff;
    iVar3 = (*(code *)*puStack_18c)(iStack_190,uVar8);
    if (iVar3 != 1) {
LAB_000e8fcc:
      __Unwind_SjLj_Unregister(auStack_184);
      return;
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e9066;
    iStack_180 = 0xffffffff;
    func_0x00e97d5c(&iStack_190,0x1e);
    iStack_180 = 0xffffffff;
    iVar3 = (*(code *)*puStack_18c)(iStack_190,uVar8);
    if (iVar3 == 0) goto LAB_000e8fcc;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e9066;
    iVar5 = -1;
    iStack_180 = 0xffffffff;
    func_0x00e97d5c(&iStack_190,0x1e);
    iStack_180 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_18c)(iStack_190,uVar8);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_180 = 0xffffffff;
        func_0x00e97d5c(&iStack_190,3,piVar6);
        iStack_180 = 0xffffffff;
        pSVar7 = (System_String *)(*(code *)*puStack_18c)(iStack_190);
        iStack_180 = 0xffffffff;
        System.Single::Parse((void *)0x0,pSVar7,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
          iStack_180 = 0xffffffff;
          piStack_194 = piVar6;
          func_0x00e89e94(&iStack_190);
          iStack_180 = 1;
          func_0x00e89b0c(iStack_190);
          iStack_180 = 2;
          func_0x00e89944();
          piVar6 = piStack_194;
          if ((undefined *)(iStack_190 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_190 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar3 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_190 + -0xc),auStack_188);
            }
          }
        }
        iStack_180 = 0xffffffff;
        func_0x00e91bd4(piVar6);
      }
      goto LAB_000e8fcc;
    }
  }
  iStack_180 = iVar5;
  uVar12 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  aiStack_1a8[0] = extraout_r2 << 4;
  aiStack_1a8[1] = 0xe9077;
  puStack_20c = auStack_250;
  uVar11 = (uint)bRam0141cd08;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_012590a0;
  puStack_210 = &UNK_000e9269;
  piStack_214 = aiStack_1a8;
  uStack_200 = unaff_d8;
  __Unwind_SjLj_Register(auStack_234);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    bRam0141cd08 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
  }
  if (*(int *)(iVar3 + 8) == 0) {
LAB_000e92be:
    uStack_230 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar11 = 0xffffffff;
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&iStack_240,0x26);
    uStack_230 = 0xffffffff;
    iVar5 = (*(code *)*puStack_23c)(iStack_240,uVar8);
    if (iVar5 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_234);
      return;
    }
    if (*(int *)(iVar3 + 8) == 0) goto LAB_000e92be;
    uVar11 = 0xffffffff;
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&iStack_240,0x1e);
    uStack_230 = 0xffffffff;
    iVar5 = (*(code *)*puStack_23c)(iStack_240,uVar8);
    if (iVar5 == 0) goto LAB_000e9226;
    if (*(int *)(iVar3 + 8) == 0) goto LAB_000e92be;
    uVar11 = 0xffffffff;
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&iStack_240,0x1e);
    uStack_230 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_23c)(iStack_240,uVar8);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        uStack_230 = 0xffffffff;
        func_0x00e97d5c(&iStack_240,3,piVar6);
        uStack_230 = 0xffffffff;
        pSVar7 = (System_String *)(*(code *)*puStack_23c)(iStack_240);
        uStack_230 = 0xffffffff;
        System.Int32::Parse((void *)0x0,pSVar7,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
          uStack_230 = 0xffffffff;
          piStack_244 = piVar6;
          func_0x00e89e94(&iStack_240);
          uStack_230 = 1;
          func_0x00e89b0c(iStack_240);
          uStack_230 = 2;
          func_0x00e89944();
          piVar6 = piStack_244;
          if ((undefined *)(iStack_240 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_240 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar3 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_240 + -0xc),auStack_238);
            }
          }
        }
        uStack_230 = 0xffffffff;
        func_0x00e91bd4(piVar6);
      }
      goto LAB_000e9226;
    }
  }
  uStack_230 = uVar11;
  uVar12 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  uStack_254 = 0xe92cf;
  puStack_2bc = auStack_300;
  uVar11 = (uint)bRam0141cd0c;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_012590a8;
  puStack_2c0 = &UNK_000e94c9;
  ppiStack_2c4 = &piStack_258;
  uStack_2b0 = unaff_d8;
  piStack_258 = aiStack_1a8;
  __Unwind_SjLj_Register(auStack_2e4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    iStack_2e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_2e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar4;
    bRam0141cd0c = 1;
  }
  if (*(int *)(iVar3 + 8) == 0) {
LAB_000e951e:
    iStack_2e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar11 = 0xffffffff;
    iStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2f0,0x26);
    iStack_2e0 = 0xffffffff;
    uVar12 = (*(code *)*puStack_2ec)(iStack_2f0,uVar8);
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_2e4,uVar4);
      return;
    }
    if (*(int *)(iVar3 + 8) == 0) goto LAB_000e951e;
    uVar11 = 0xffffffff;
    iStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2f0,0x1e);
    iStack_2e0 = 0xffffffff;
    uVar12 = (*(code *)*puStack_2ec)(iStack_2f0,uVar8);
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) goto LAB_000e9484;
    if (*(int *)(iVar3 + 8) == 0) goto LAB_000e951e;
    iVar3 = -1;
    iStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2f0,0x1e);
    iStack_2e0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_2ec)(iStack_2f0,uVar8);
    uVar11 = 0;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_2e0 = 0xffffffff;
        func_0x00e97d5c(&iStack_2f0,3,piVar6);
        iStack_2e0 = 0xffffffff;
        pSVar7 = (System_String *)(*(code *)*puStack_2ec)(iStack_2f0);
        iStack_2e0 = 0xffffffff;
        lVar13 = System.Int64::Parse((void *)0x0,pSVar7,(void *)0x0);
        uVar4 = (undefined4)((ulonglong)lVar13 >> 0x20);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_2e0 = 0xffffffff;
          piStack_2f4 = piVar6;
          func_0x00e89e94(&iStack_2f0);
          iStack_2e0 = 1;
          func_0x00e89b0c(iStack_2f0);
          iStack_2e0 = 2;
          func_0x00e89944();
          piVar6 = piStack_2f4;
          if ((undefined *)(iStack_2f0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_2f0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar3 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_2f0 + -0xc),auStack_2e8);
            }
          }
        }
        iStack_2e0 = 0xffffffff;
        func_0x00e91bd4(piVar6);
        uVar4 = extraout_r1;
      }
      goto LAB_000e9484;
    }
  }
  iStack_2e0 = iVar3;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,iVar3 + 0x58);
  iVar5 = extraout_r3 * 0x40;
  uStack_304 = 0xe952f;
  iStack_314 = iVar3;
  uStack_310 = uVar11;
  uStack_30c = uVar8;
  ppiStack_308 = &piStack_258;
  if (cRam0141cd10 == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
  }
  if (*(int *)(iVar5 + 8) != 0) {
    func_0x00e97d5c(&uStack_320,0x26);
    iVar3 = (*(code *)*puStack_31c)(uStack_320,extraout_r1_00);
    if (iVar3 != 1) {
LAB_000e95d4:
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      return;
    }
    if (*(int *)(iVar5 + 8) != 0) {
      func_0x00e97d5c(&uStack_320,0x1e);
      iVar3 = (*(code *)*puStack_31c)(uStack_320,extraout_r1_00);
      if (iVar3 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar5 + 8) != 0) {
        func_0x00e97d5c(&uStack_320,0x1e);
        iVar3 = (*(code *)*puStack_31c)(uStack_320,extraout_r1_00);
        if (iVar3 != 0) {
          func_0x00e97d5c(&uStack_320,3);
          (*(code *)*puStack_31c)(uStack_320);
          return;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  cVar2 = cRam0141cd14;
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  __this_00 = (undefined4 *)uVar12;
  uStack_324 = 0xe9607;
  ppppiStack_394 = &pppiStack_328;
  puStack_38c = auStack_3d0;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  puStack_398 = &UNK_012590b0;
  puStack_390 = &UNK_000e97b1;
  uStack_380 = unaff_d8;
  pppiStack_328 = &ppiStack_308;
  __Unwind_SjLj_Register(auStack_3b4);
  if (cVar2 == '\0') {
    iStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar8;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar3 + 8) != 0) {
    iStack_3b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_3c0,0x26);
    iStack_3b0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_3bc)(iStack_3c0,extraout_r2_00);
    if (iVar5 != 1) {
LAB_000e9764:
      iStack_3b0 = 0xffffffff;
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
LAB_000e9770:
      __Unwind_SjLj_Unregister(auStack_3b4);
      return;
    }
    if (*(int *)(iVar3 + 8) != 0) {
      iStack_3b0 = 0xffffffff;
      func_0x00e97d5c(&iStack_3c0,0x1e);
      iStack_3b0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_3bc)(iStack_3c0,extraout_r2_00);
      if (iVar5 == 0) goto LAB_000e9764;
      if (*(int *)(iVar3 + 8) != 0) {
        iVar3 = -1;
        iStack_3b0 = 0xffffffff;
        func_0x00e97d5c(&iStack_3c0,0x1e);
        iStack_3b0 = 0xffffffff;
        piVar6 = (int *)(*(code *)*puStack_3bc)(iStack_3c0,extraout_r2_00);
        if (piVar6 != (int *)0x0) {
          if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_3b0 = 0xffffffff;
            piStack_3c8 = piVar6;
            puStack_3c4 = __this_00;
            func_0x00e89e94(&iStack_3c0);
            iStack_3b0 = 1;
            func_0x00e89b0c(iStack_3c0);
            iStack_3b0 = 2;
            func_0x00e89944();
            __this_00 = puStack_3c4;
            piVar6 = piStack_3c8;
            if ((undefined *)(iStack_3c0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar10 = (int *)(iStack_3c0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                iVar3 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar3 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar3 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_3c0 + -0xc),auStack_3b8);
              }
            }
          }
          iStack_3b0 = 0xffffffff;
          puVar9 = (undefined4 *)func_0x00e91bd4(piVar6);
          uVar8 = puVar9[1];
          *__this_00 = *puVar9;
          __this_00[1] = uVar8;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_3b0 = iVar3;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

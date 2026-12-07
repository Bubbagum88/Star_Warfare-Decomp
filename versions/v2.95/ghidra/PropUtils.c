// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PropUtils___ctor (PropUtils_o* __this, const MethodInfo* method);
// RVA 0xe49cc

int PropUtils::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ccfc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141ccfc = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.Hashtable::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void PropUtils__Clear (PropUtils_o* __this, const MethodInfo* method);
// RVA 0xe4a28

void PropUtils::Clear(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_10,0x22);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar5 = func_0x00e899f0();
  if (*(int *)((int)uVar5 + 8) != 0) {
    func_0x00e97d5c(&uStack_24,0x25);
    (*(code *)*puStack_20)(uStack_24,(int)((ulonglong)uVar5 >> 0x20));
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar1 != 0) {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar1 + 0xc); uVar4 = uVar4 + 1) {
      iVar3 = *(int *)((int)uVar5 + 8);
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) {
        func_0x00e899f0();
        return;
      }
      uVar2 = *(undefined4 *)(iVar1 + 0x10 + uVar4 * 4);
      func_0x00e97d5c(&uStack_4c,0x25,iVar3);
      (*(code *)*puStack_48)(uStack_4c,uVar2);
    }
  }
  return;
}



// void PropUtils__RemoveProp (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe4a4c

void PropUtils::RemoveProp(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x25);
    (*(code *)*puStack_10)(uStack_14,param_2);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar1 != 0) {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar1 + 0xc); uVar4 = uVar4 + 1) {
      iVar3 = *(int *)((int)uVar5 + 8);
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) {
        func_0x00e899f0();
        return;
      }
      uVar2 = *(undefined4 *)(iVar1 + 0x10 + uVar4 * 4);
      func_0x00e97d5c(&uStack_3c,0x25,iVar3);
      (*(code *)*puStack_38)(uStack_3c,uVar2);
    }
  }
  return;
}



// void PropUtils__RemoveProps (PropUtils_o* __this, System_String_array* keys, const MethodInfo* method);
// RVA 0xe4a74

void PropUtils::RemoveProps(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (param_2 != 0) {
    for (uVar3 = 0; (int)uVar3 < (int)*(uint *)(param_2 + 0xc); uVar3 = uVar3 + 1) {
      iVar2 = *(int *)(param_1 + 8);
      if (*(uint *)(param_2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar2 == 0) {
        func_0x00e899f0();
        return;
      }
      uVar1 = *(undefined4 *)(param_2 + 0x10 + uVar3 * 4);
      func_0x00e97d5c(&uStack_28,0x25,iVar2);
      (*(code *)*puStack_24)(uStack_28,uVar1);
    }
  }
  return;
}



// void PropUtils__SetProp (PropUtils_o* __this, System_String_o* key, Il2CppObject* value, const MethodInfo* method);
// RVA 0xe4ad0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint PropUtils::SetProp(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  ulonglong unaff_d8;
  undefined8 in_d16;
  undefined8 uVar16;
  undefined1 auStack_3d0 [8];
  int *piStack_3c8;
  undefined4 *puStack_3c4;
  int iStack_3c0;
  undefined4 *puStack_3bc;
  undefined1 auStack_3b8 [4];
  undefined1 auStack_3b4 [4];
  int iStack_3b0;
  undefined *puStack_39c;
  int iStack_398;
  int ****ppppiStack_394;
  int iStack_390;
  undefined1 *puStack_38c;
  ulonglong uStack_380;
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
  int iStack_2c8;
  int **ppiStack_2c4;
  int iStack_2c0;
  undefined1 *puStack_2bc;
  ulonglong uStack_2b0;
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
  int iStack_218;
  int *piStack_214;
  int iStack_210;
  undefined1 *puStack_20c;
  ulonglong uStack_200;
  int aiStack_1a8 [2];
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [4];
  int iStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int *piStack_164;
  int iStack_160;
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
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&iStack_1c,0x26);
    iVar4 = (*(code *)*puStack_18)(iStack_1c,param_2);
    if (iVar4 == 1) {
      if (*(int *)(param_1 + 8) == 0) goto LAB_000e8b28;
      func_0x00e97d5c(&iStack_1c,0x25);
      (*(code *)*puStack_18)(iStack_1c,param_2);
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d5c(&iStack_1c,0x1f);
      uVar5 = (*(code *)*puStack_18)(iStack_1c,param_2,param_3);
      return uVar5;
    }
  }
LAB_000e8b28:
  uVar16 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_20 = 0xe8b2d;
  uStack_2c = param_3;
  uStack_28 = param_2;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar16 + 8) != 0) {
    func_0x00e97d5c(&uStack_34,0x26);
    iVar4 = (*(code *)*puStack_30)(uStack_34,uVar11);
    if (iVar4 != 1) {
      return 0;
    }
    if (*(int *)((int)uVar16 + 8) != 0) {
      func_0x00e97d5c(&uStack_34,0x1e);
      uVar5 = (*(code *)*puStack_30)(uStack_34,uVar11);
      return uVar5;
    }
  }
  uVar16 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_38 = 0xe8b73;
  pppiStack_b4 = &ppiStack_3c;
  puStack_ac = auStack_f0;
  iStack_b8 = iRam000e8e18 + 0xe8bae;
  uVar5 = (uint)bRam0141cd00;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam000e8e1c | 1) + 0xe8bc6;
  ppiStack_3c = &piStack_24;
  __Unwind_SjLj_Register(auStack_d4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    iStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    iStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(2);
    bRam0141cd00 = 1;
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar6;
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_000e8e06:
    iStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&iStack_e0,0x26);
    iStack_d0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_dc)(iStack_e0,uVar11);
    if (iVar7 != 1) {
LAB_000e8d1c:
      uVar5 = 0;
LAB_000e8d1e:
      __Unwind_SjLj_Unregister(auStack_d4);
      return uVar5;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    uVar5 = 0xffffffff;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&iStack_e0,0x1e);
    iStack_d0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_dc)(iStack_e0,uVar11);
    if (iVar7 == 0) goto LAB_000e8d1c;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    uVar5 = 0xffffffff;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&iStack_e0,0x1e);
    iStack_d0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_dc)(iStack_e0,uVar11);
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c380)) {
      iStack_d0 = 0xffffffff;
      func_0x00e97d5c(&iStack_e0,3);
      iStack_d0 = 0xffffffff;
      uVar11 = (*(code *)*puStack_dc)(iStack_e0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
        iStack_d0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iStack_d0 = 0xffffffff;
      uVar5 = System.Boolean::Parse(0,uVar11,0);
      goto LAB_000e8d1e;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    iVar4 = -1;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&iStack_e0,0x1e);
    iStack_d0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_dc)(iStack_e0,uVar11);
    uVar5 = 0;
    if (piVar8 != (int *)0x0) {
      if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c1e8 + 0x18)) {
        iStack_d0 = 0xffffffff;
        piStack_e4 = piVar8;
        func_0x00e89e94(&iStack_e0);
        iStack_d0 = 1;
        func_0x00e89b0c(iStack_e0);
        iStack_d0 = 2;
        func_0x00e89944();
        piVar8 = piStack_e4;
        if ((undefined *)(iStack_e0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar13 = (int *)(iStack_e0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar4 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_e0 + -0xc),auStack_d8);
          }
        }
      }
      iStack_d0 = 0xffffffff;
      pcVar9 = (char *)func_0x00e91bd4(piVar8);
      uVar5 = (uint)(*pcVar9 != '\0');
      goto LAB_000e8d1e;
    }
  }
  iStack_d0 = iVar4;
  uVar16 = func_0x00e899f0();
  cVar3 = cRam0141cd04;
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  aiStack_f8[0] = uVar5 << 0x17;
  aiStack_f8[1] = 0xe8e17;
  piStack_164 = aiStack_f8;
  puStack_15c = auStack_1a0;
  iStack_168 = iRam000e9078 + 0xe8e5c;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam000e907c | 1) + 0xe8e76;
  __Unwind_SjLj_Register(auStack_184);
  if (cVar3 == '\0') {
    iStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    iStack_180 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(9);
    cRam0141cd04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c378 = uVar6;
  }
  if (*(int *)(iVar7 + 8) == 0) {
LAB_000e9066:
    iStack_180 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_d8 = CONCAT44(iVar4 << 7,iVar4 << 7);
    iStack_180 = 0xffffffff;
    func_0x00e97d5c(&iStack_190,0x26);
    iStack_180 = 0xffffffff;
    iVar4 = (*(code *)*puStack_18c)(iStack_190,uVar11);
    if (iVar4 != 1) {
LAB_000e8fcc:
      __Unwind_SjLj_Unregister(auStack_184);
      return (uint)unaff_d8;
    }
    if (*(int *)(iVar7 + 8) == 0) goto LAB_000e9066;
    iStack_180 = 0xffffffff;
    func_0x00e97d5c(&iStack_190,0x1e);
    iStack_180 = 0xffffffff;
    iVar4 = (*(code *)*puStack_18c)(iStack_190,uVar11);
    if (iVar4 == 0) goto LAB_000e8fcc;
    if (*(int *)(iVar7 + 8) == 0) goto LAB_000e9066;
    iVar7 = -1;
    iStack_180 = 0xffffffff;
    func_0x00e97d5c(&iStack_190,0x1e);
    iStack_180 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_18c)(iStack_190,uVar11);
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        iStack_180 = 0xffffffff;
        func_0x00e97d5c(&iStack_190,3,piVar8);
        iStack_180 = 0xffffffff;
        uVar11 = (*(code *)*puStack_18c)(iStack_190);
        iStack_180 = 0xffffffff;
        uVar5 = System.Single::Parse(0,uVar11,0);
        unaff_d8 = (ulonglong)uVar5;
      }
      else {
        if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
          iStack_180 = 0xffffffff;
          piStack_194 = piVar8;
          func_0x00e89e94(&iStack_190);
          iStack_180 = 1;
          func_0x00e89b0c(iStack_190);
          iStack_180 = 2;
          func_0x00e89944();
          piVar8 = piStack_194;
          if ((undefined *)(iStack_190 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar13 = (int *)(iStack_190 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar4 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_190 + -0xc),auStack_188);
            }
          }
        }
        iStack_180 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar8);
        unaff_d8 = (ulonglong)*puVar10;
      }
      goto LAB_000e8fcc;
    }
  }
  iStack_180 = iVar7;
  uVar16 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  aiStack_1a8[0] = extraout_r2 << 4;
  uVar5 = extraout_r3 << 6;
  aiStack_1a8[1] = 0xe9077;
  puStack_20c = auStack_250;
  iStack_218 = iRam000e92d0 + 0xe90bc;
  uVar14 = (uint)bRam0141cd08;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_210 = (uRam000e92d4 | 1) + 0xe90d6;
  piStack_214 = aiStack_1a8;
  uStack_200 = unaff_d8;
  __Unwind_SjLj_Register(auStack_234);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_230 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_230 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd);
    bRam0141cd08 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_000e92be:
    uStack_230 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar14 = 0xffffffff;
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&iStack_240,0x26);
    uStack_230 = 0xffffffff;
    iVar7 = (*(code *)*puStack_23c)(iStack_240,uVar11);
    if (iVar7 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_234);
      return uVar5;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e92be;
    uVar14 = 0xffffffff;
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&iStack_240,0x1e);
    uStack_230 = 0xffffffff;
    iVar7 = (*(code *)*puStack_23c)(iStack_240,uVar11);
    if (iVar7 == 0) goto LAB_000e9226;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e92be;
    uVar14 = 0xffffffff;
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&iStack_240,0x1e);
    uStack_230 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_23c)(iStack_240,uVar11);
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        uStack_230 = 0xffffffff;
        func_0x00e97d5c(&iStack_240,3,piVar8);
        uStack_230 = 0xffffffff;
        uVar11 = (*(code *)*puStack_23c)(iStack_240);
        uStack_230 = 0xffffffff;
        uVar5 = System.Int32::Parse(0,uVar11,0);
      }
      else {
        if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
          uStack_230 = 0xffffffff;
          piStack_244 = piVar8;
          func_0x00e89e94(&iStack_240);
          uStack_230 = 1;
          func_0x00e89b0c(iStack_240);
          uStack_230 = 2;
          func_0x00e89944();
          piVar8 = piStack_244;
          if ((undefined *)(iStack_240 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar13 = (int *)(iStack_240 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar4 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_240 + -0xc),auStack_238);
            }
          }
        }
        uStack_230 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar8);
        uVar5 = *puVar10;
      }
      goto LAB_000e9226;
    }
  }
  uStack_230 = uVar14;
  uVar16 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  uVar14 = extraout_r2_00 << 6;
  uStack_254 = 0xe92cf;
  puStack_2bc = auStack_300;
  iStack_2c8 = iRam000e9530 + 0xe9314;
  uVar5 = (uint)bRam0141cd0c;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  iStack_2c0 = (uRam000e9534 | 1) + 0xe9330;
  ppiStack_2c4 = &piStack_258;
  uStack_2b0 = unaff_d8;
  piStack_258 = aiStack_1a8;
  __Unwind_SjLj_Register(auStack_2e4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    iStack_2e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    iStack_2e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar6;
    bRam0141cd0c = 1;
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_000e951e:
    iStack_2e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    iStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2f0,0x26);
    iStack_2e0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_2ec)(iStack_2f0,uVar11);
    if (iVar7 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_2e4);
      return uVar14;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e951e;
    uVar5 = 0xffffffff;
    iStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2f0,0x1e);
    iStack_2e0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_2ec)(iStack_2f0,uVar11);
    if (iVar7 == 0) goto LAB_000e9484;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e951e;
    iVar4 = -1;
    iStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2f0,0x1e);
    iStack_2e0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_2ec)(iStack_2f0,uVar11);
    uVar5 = 0;
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        iStack_2e0 = 0xffffffff;
        func_0x00e97d5c(&iStack_2f0,3,piVar8);
        iStack_2e0 = 0xffffffff;
        uVar11 = (*(code *)*puStack_2ec)(iStack_2f0);
        iStack_2e0 = 0xffffffff;
        uVar14 = System.Int64::Parse(0,uVar11,0);
      }
      else {
        if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_2e0 = 0xffffffff;
          piStack_2f4 = piVar8;
          func_0x00e89e94(&iStack_2f0);
          iStack_2e0 = 1;
          func_0x00e89b0c(iStack_2f0);
          iStack_2e0 = 2;
          func_0x00e89944();
          piVar8 = piStack_2f4;
          if ((undefined *)(iStack_2f0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar13 = (int *)(iStack_2f0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar4 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_2f0 + -0xc),auStack_2e8);
            }
          }
        }
        iStack_2e0 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar8);
        uVar14 = *puVar10;
      }
      goto LAB_000e9484;
    }
  }
  iStack_2e0 = iVar4;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,iVar4 + 0x58);
  iVar7 = extraout_r3_00 * 0x40;
  uStack_304 = 0xe952f;
  iStack_314 = iVar4;
  uStack_310 = uVar5;
  uStack_30c = uVar11;
  ppiStack_308 = &piStack_258;
  if (cRam0141cd10 == '\0') {
    uVar11 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
  }
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c(&uStack_320,0x26);
    iVar4 = (*(code *)*puStack_31c)(uStack_320,extraout_r1);
    if (iVar4 != 1) {
LAB_000e95d4:
      puVar2 = PTR_DAT_0127c380;
      iVar4 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      return **(uint **)(iVar4 + 0x50);
    }
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x00e97d5c(&uStack_320,0x1e);
      iVar4 = (*(code *)*puStack_31c)(uStack_320,extraout_r1);
      if (iVar4 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar7 + 8) != 0) {
        func_0x00e97d5c(&uStack_320,0x1e);
        iVar4 = (*(code *)*puStack_31c)(uStack_320,extraout_r1);
        if (iVar4 != 0) {
          func_0x00e97d5c(&uStack_320,3);
          uVar5 = (*(code *)*puStack_31c)(uStack_320);
          return uVar5;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  cVar3 = cRam0141cd14;
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_324 = 0xe9607;
  ppppiStack_394 = &pppiStack_328;
  puStack_38c = auStack_3d0;
  iStack_398 = _DAT_000e9818 + 0xe9644;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  iStack_390 = (_DAT_000e981c | 1) + 0xe965c;
  uStack_380 = unaff_d8;
  pppiStack_328 = &ppiStack_308;
  __Unwind_SjLj_Register(auStack_3b4);
  if (cVar3 == '\0') {
    iStack_3b0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar11;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar4 + 8) != 0) {
    iStack_3b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_3c0,0x26);
    iStack_3b0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_3bc)(iStack_3c0,extraout_r2_01);
    if (iVar7 != 1) {
LAB_000e9764:
      iStack_3b0 = 0xffffffff;
      UnityEngine.Vector2::get_zero(puVar15,0,0);
LAB_000e9770:
      uVar5 = __Unwind_SjLj_Unregister(auStack_3b4);
      return uVar5;
    }
    if (*(int *)(iVar4 + 8) != 0) {
      iStack_3b0 = 0xffffffff;
      func_0x00e97d5c(&iStack_3c0,0x1e);
      iStack_3b0 = 0xffffffff;
      iVar7 = (*(code *)*puStack_3bc)(iStack_3c0,extraout_r2_01);
      if (iVar7 == 0) goto LAB_000e9764;
      if (*(int *)(iVar4 + 8) != 0) {
        iVar4 = -1;
        iStack_3b0 = 0xffffffff;
        func_0x00e97d5c(&iStack_3c0,0x1e);
        iStack_3b0 = 0xffffffff;
        piVar8 = (int *)(*(code *)*puStack_3bc)(iStack_3c0,extraout_r2_01);
        if (piVar8 != (int *)0x0) {
          if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_3b0 = 0xffffffff;
            piStack_3c8 = piVar8;
            puStack_3c4 = puVar15;
            func_0x00e89e94(&iStack_3c0);
            iStack_3b0 = 1;
            func_0x00e89b0c(iStack_3c0);
            iStack_3b0 = 2;
            func_0x00e89944();
            puVar15 = puStack_3c4;
            piVar8 = piStack_3c8;
            if ((undefined *)(iStack_3c0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar13 = (int *)(iStack_3c0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar13);
                iVar4 = *piVar13;
                bVar1 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar1);
              *piVar13 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_3c0 + -0xc),auStack_3b8);
              }
            }
          }
          iStack_3b0 = 0xffffffff;
          puVar12 = (undefined4 *)func_0x00e91bd4(piVar8);
          uVar11 = puVar12[1];
          *puVar15 = *puVar12;
          puVar15[1] = uVar11;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_3b0 = iVar4;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Il2CppObject* PropUtils__GetObject (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe4b2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint PropUtils::GetObject(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  ulonglong unaff_d8;
  undefined8 in_d16;
  undefined8 uVar16;
  undefined1 auStack_3b0 [8];
  int *piStack_3a8;
  undefined4 *puStack_3a4;
  int iStack_3a0;
  undefined4 *puStack_39c;
  undefined1 auStack_398 [4];
  undefined1 auStack_394 [4];
  int iStack_390;
  undefined *puStack_37c;
  int iStack_378;
  int ****ppppiStack_374;
  int iStack_370;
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
  int iStack_2a8;
  int **ppiStack_2a4;
  int iStack_2a0;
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
  int iStack_1f8;
  int *piStack_1f4;
  int iStack_1f0;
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
  int iStack_148;
  int *piStack_144;
  int iStack_140;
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
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&iStack_18,0x26);
    iVar4 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar4 != 1) {
      return 0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d5c(&iStack_18,0x1e);
      uVar5 = (*(code *)*puStack_14)(iStack_18,param_2);
      return uVar5;
    }
  }
  uVar16 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_1c = 0xe8b73;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStack_d0;
  iStack_98 = iRam000e8e18 + 0xe8bae;
  uVar5 = (uint)bRam0141cd00;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam000e8e1c | 1) + 0xe8bc6;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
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
    uVar5 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x26);
    iStack_b0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_bc)(iStack_c0,uVar11);
    if (iVar7 != 1) {
LAB_000e8d1c:
      uVar5 = 0;
LAB_000e8d1e:
      __Unwind_SjLj_Unregister(auStack_b4);
      return uVar5;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    uVar5 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x1e);
    iStack_b0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_bc)(iStack_c0,uVar11);
    if (iVar7 == 0) goto LAB_000e8d1c;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    uVar5 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x1e);
    iStack_b0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_bc)(iStack_c0,uVar11);
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c380)) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d5c(&iStack_c0,3);
      iStack_b0 = 0xffffffff;
      uVar11 = (*(code *)*puStack_bc)(iStack_c0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
        iStack_b0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iStack_b0 = 0xffffffff;
      uVar5 = System.Boolean::Parse(0,uVar11,0);
      goto LAB_000e8d1e;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e8e06;
    iVar4 = -1;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x1e);
    iStack_b0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_bc)(iStack_c0,uVar11);
    uVar5 = 0;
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
          piVar13 = (int *)(iStack_c0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar4 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_c0 + -0xc),auStack_b8);
          }
        }
      }
      iStack_b0 = 0xffffffff;
      pcVar9 = (char *)func_0x00e91bd4(piVar8);
      uVar5 = (uint)(*pcVar9 != '\0');
      goto LAB_000e8d1e;
    }
  }
  iStack_b0 = iVar4;
  uVar16 = func_0x00e899f0();
  cVar3 = cRam0141cd04;
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  aiStack_d8[0] = uVar5 << 0x17;
  aiStack_d8[1] = 0xe8e17;
  piStack_144 = aiStack_d8;
  puStack_13c = auStack_180;
  iStack_148 = iRam000e9078 + 0xe8e5c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam000e907c | 1) + 0xe8e76;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar3 == '\0') {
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
    iVar4 = (*(code *)*puStack_16c)(iStack_170,uVar11);
    if (iVar4 != 1) {
LAB_000e8fcc:
      __Unwind_SjLj_Unregister(auStack_164);
      return (uint)unaff_d8;
    }
    if (*(int *)(iVar7 + 8) == 0) goto LAB_000e9066;
    iStack_160 = 0xffffffff;
    func_0x00e97d5c(&iStack_170,0x1e);
    iStack_160 = 0xffffffff;
    iVar4 = (*(code *)*puStack_16c)(iStack_170,uVar11);
    if (iVar4 == 0) goto LAB_000e8fcc;
    if (*(int *)(iVar7 + 8) == 0) goto LAB_000e9066;
    iVar7 = -1;
    iStack_160 = 0xffffffff;
    func_0x00e97d5c(&iStack_170,0x1e);
    iStack_160 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_16c)(iStack_170,uVar11);
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        iStack_160 = 0xffffffff;
        func_0x00e97d5c(&iStack_170,3,piVar8);
        iStack_160 = 0xffffffff;
        uVar11 = (*(code *)*puStack_16c)(iStack_170);
        iStack_160 = 0xffffffff;
        uVar5 = System.Single::Parse(0,uVar11,0);
        unaff_d8 = (ulonglong)uVar5;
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
            piVar13 = (int *)(iStack_170 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar4 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar4 + -1;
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
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  aiStack_188[0] = extraout_r2 << 4;
  uVar5 = extraout_r3 << 6;
  aiStack_188[1] = 0xe9077;
  puStack_1ec = auStack_230;
  iStack_1f8 = iRam000e92d0 + 0xe90bc;
  uVar14 = (uint)bRam0141cd08;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  iStack_1f0 = (uRam000e92d4 | 1) + 0xe90d6;
  piStack_1f4 = aiStack_188;
  uStack_1e0 = unaff_d8;
  __Unwind_SjLj_Register(auStack_214);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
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
    uVar14 = 0xffffffff;
    uStack_210 = 0xffffffff;
    func_0x00e97d5c(&iStack_220,0x26);
    uStack_210 = 0xffffffff;
    iVar7 = (*(code *)*puStack_21c)(iStack_220,uVar11);
    if (iVar7 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_214);
      return uVar5;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e92be;
    uVar14 = 0xffffffff;
    uStack_210 = 0xffffffff;
    func_0x00e97d5c(&iStack_220,0x1e);
    uStack_210 = 0xffffffff;
    iVar7 = (*(code *)*puStack_21c)(iStack_220,uVar11);
    if (iVar7 == 0) goto LAB_000e9226;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e92be;
    uVar14 = 0xffffffff;
    uStack_210 = 0xffffffff;
    func_0x00e97d5c(&iStack_220,0x1e);
    uStack_210 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_21c)(iStack_220,uVar11);
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        uStack_210 = 0xffffffff;
        func_0x00e97d5c(&iStack_220,3,piVar8);
        uStack_210 = 0xffffffff;
        uVar11 = (*(code *)*puStack_21c)(iStack_220);
        uStack_210 = 0xffffffff;
        uVar5 = System.Int32::Parse(0,uVar11,0);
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
            piVar13 = (int *)(iStack_220 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar4 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_220 + -0xc),auStack_218);
            }
          }
        }
        uStack_210 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar8);
        uVar5 = *puVar10;
      }
      goto LAB_000e9226;
    }
  }
  uStack_210 = uVar14;
  uVar16 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  uVar14 = extraout_r2_00 << 6;
  uStack_234 = 0xe92cf;
  puStack_29c = auStack_2e0;
  iStack_2a8 = iRam000e9530 + 0xe9314;
  uVar5 = (uint)bRam0141cd0c;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  iStack_2a0 = (uRam000e9534 | 1) + 0xe9330;
  ppiStack_2a4 = &piStack_238;
  uStack_290 = unaff_d8;
  piStack_238 = aiStack_188;
  __Unwind_SjLj_Register(auStack_2c4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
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
    uVar5 = 0xffffffff;
    iStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2d0,0x26);
    iStack_2c0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_2cc)(iStack_2d0,uVar11);
    if (iVar7 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_2c4);
      return uVar14;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e951e;
    uVar5 = 0xffffffff;
    iStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2d0,0x1e);
    iStack_2c0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_2cc)(iStack_2d0,uVar11);
    if (iVar7 == 0) goto LAB_000e9484;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e951e;
    iVar4 = -1;
    iStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2d0,0x1e);
    iStack_2c0 = 0xffffffff;
    piVar8 = (int *)(*(code *)*puStack_2cc)(iStack_2d0,uVar11);
    uVar5 = 0;
    if (piVar8 != (int *)0x0) {
      if (*piVar8 == *(int *)PTR_DAT_0127c380) {
        iStack_2c0 = 0xffffffff;
        func_0x00e97d5c(&iStack_2d0,3,piVar8);
        iStack_2c0 = 0xffffffff;
        uVar11 = (*(code *)*puStack_2cc)(iStack_2d0);
        iStack_2c0 = 0xffffffff;
        uVar14 = System.Int64::Parse(0,uVar11,0);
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
            piVar13 = (int *)(iStack_2d0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar4 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_2d0 + -0xc),auStack_2c8);
            }
          }
        }
        iStack_2c0 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar8);
        uVar14 = *puVar10;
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
  uStack_2f0 = uVar5;
  uStack_2ec = uVar11;
  ppiStack_2e8 = &piStack_238;
  if (cRam0141cd10 == '\0') {
    uVar11 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
  }
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c(&uStack_300,0x26);
    iVar4 = (*(code *)*puStack_2fc)(uStack_300,extraout_r1);
    if (iVar4 != 1) {
LAB_000e95d4:
      puVar2 = PTR_DAT_0127c380;
      iVar4 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      return **(uint **)(iVar4 + 0x50);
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
          uVar5 = (*(code *)*puStack_2fc)(uStack_300);
          return uVar5;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  cVar3 = cRam0141cd14;
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_304 = 0xe9607;
  ppppiStack_374 = &pppiStack_308;
  puStack_36c = auStack_3b0;
  iStack_378 = _DAT_000e9818 + 0xe9644;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  iStack_370 = (_DAT_000e981c | 1) + 0xe965c;
  uStack_360 = unaff_d8;
  pppiStack_308 = &ppiStack_2e8;
  __Unwind_SjLj_Register(auStack_394);
  if (cVar3 == '\0') {
    iStack_390 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar11;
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
      UnityEngine.Vector2::get_zero(puVar15,0,0);
LAB_000e9770:
      uVar5 = __Unwind_SjLj_Unregister(auStack_394);
      return uVar5;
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
            puStack_3a4 = puVar15;
            func_0x00e89e94(&iStack_3a0);
            iStack_390 = 1;
            func_0x00e89b0c(iStack_3a0);
            iStack_390 = 2;
            func_0x00e89944();
            puVar15 = puStack_3a4;
            piVar8 = piStack_3a8;
            if ((undefined *)(iStack_3a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar13 = (int *)(iStack_3a0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar13);
                iVar4 = *piVar13;
                bVar1 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar1);
              *piVar13 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_3a0 + -0xc),auStack_398);
              }
            }
          }
          iStack_390 = 0xffffffff;
          puVar12 = (undefined4 *)func_0x00e91bd4(piVar8);
          uVar11 = puVar12[1];
          *puVar15 = *puVar12;
          puVar15[1] = uVar11;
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



// bool PropUtils__GetBool (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe4b74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint PropUtils::GetBool(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  ulonglong unaff_d8;
  undefined8 in_d16;
  undefined8 uVar16;
  undefined1 auStack_390 [8];
  int *piStack_388;
  undefined4 *puStack_384;
  int iStack_380;
  undefined4 *puStack_37c;
  undefined1 auStack_378 [4];
  undefined1 auStack_374 [4];
  int iStack_370;
  undefined *puStack_35c;
  int iStack_358;
  int ****ppppiStack_354;
  int iStack_350;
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
  int iStack_288;
  int **ppiStack_284;
  int iStack_280;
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
  int iStack_1d8;
  int *piStack_1d4;
  int iStack_1d0;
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
  int iStack_128;
  int *piStack_124;
  int iStack_120;
  undefined1 *puStack_11c;
  int aiStack_b8 [2];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = iRam000e8e18 + 0xe8bae;
  uVar13 = (uint)bRam0141cd00;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000e8e1c | 1) + 0xe8bc6;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(2);
    bRam0141cd00 = 1;
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_000e8e06:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    iStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,param_2);
    if (iVar5 != 1) {
LAB_000e8d1c:
      uVar13 = 0;
LAB_000e8d1e:
      __Unwind_SjLj_Unregister(auStack_94);
      return uVar13;
    }
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e8e06;
    uVar13 = 0xffffffff;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    iStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,param_2);
    if (iVar5 == 0) goto LAB_000e8d1c;
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e8e06;
    uVar13 = 0xffffffff;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    iStack_90 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,param_2);
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c380)) {
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&iStack_a0,3);
      iStack_90 = 0xffffffff;
      uVar4 = (*(code *)*puStack_9c)(iStack_a0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
        iStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      iStack_90 = 0xffffffff;
      uVar13 = System.Boolean::Parse(0,uVar4,0);
      goto LAB_000e8d1e;
    }
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e8e06;
    param_1 = -1;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    iStack_90 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,param_2);
    uVar13 = 0;
    if (piVar6 != (int *)0x0) {
      if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c1e8 + 0x18)) {
        iStack_90 = 0xffffffff;
        piStack_a4 = piVar6;
        func_0x00e89e94(&iStack_a0);
        iStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        iStack_90 = 2;
        func_0x00e89944();
        piVar6 = piStack_a4;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar12 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar5 = *piVar12;
            bVar1 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar1);
          *piVar12 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
      }
      iStack_90 = 0xffffffff;
      pcVar7 = (char *)func_0x00e91bd4(piVar6);
      uVar13 = (uint)(*pcVar7 != '\0');
      goto LAB_000e8d1e;
    }
  }
  iStack_90 = param_1;
  uVar16 = func_0x00e899f0();
  cVar3 = cRam0141cd04;
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar5 = (int)uVar16;
  aiStack_b8[0] = uVar13 << 0x17;
  aiStack_b8[1] = 0xe8e17;
  piStack_124 = aiStack_b8;
  puStack_11c = auStack_160;
  iStack_128 = iRam000e9078 + 0xe8e5c;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  iStack_120 = (uRam000e907c | 1) + 0xe8e76;
  __Unwind_SjLj_Register(auStack_144);
  if (cVar3 == '\0') {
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
    unaff_d8 = CONCAT44(param_1 << 7,param_1 << 7);
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x26);
    iStack_140 = 0xffffffff;
    iVar9 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    if (iVar9 != 1) {
LAB_000e8fcc:
      __Unwind_SjLj_Unregister(auStack_144);
      return (uint)unaff_d8;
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
        uVar4 = (*(code *)*puStack_14c)(iStack_150);
        iStack_140 = 0xffffffff;
        uVar13 = System.Single::Parse(0,uVar4,0);
        unaff_d8 = (ulonglong)uVar13;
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
            piVar12 = (int *)(iStack_150 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar5 + -1;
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
  uVar16 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar5 = (int)uVar16;
  aiStack_168[0] = extraout_r2 << 4;
  uVar13 = extraout_r3 << 6;
  aiStack_168[1] = 0xe9077;
  puStack_1cc = auStack_210;
  iStack_1d8 = iRam000e92d0 + 0xe90bc;
  uVar14 = (uint)bRam0141cd08;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  iStack_1d0 = (uRam000e92d4 | 1) + 0xe90d6;
  piStack_1d4 = aiStack_168;
  uStack_1c0 = unaff_d8;
  __Unwind_SjLj_Register(auStack_1f4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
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
    uVar14 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x26);
    uStack_1f0 = 0xffffffff;
    iVar9 = (*(code *)*puStack_1fc)(iStack_200,uVar4);
    if (iVar9 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_1f4);
      return uVar13;
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e92be;
    uVar14 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x1e);
    uStack_1f0 = 0xffffffff;
    iVar9 = (*(code *)*puStack_1fc)(iStack_200,uVar4);
    if (iVar9 == 0) goto LAB_000e9226;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e92be;
    uVar14 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x1e);
    uStack_1f0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_1fc)(iStack_200,uVar4);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        uStack_1f0 = 0xffffffff;
        func_0x00e97d5c(&iStack_200,3,piVar6);
        uStack_1f0 = 0xffffffff;
        uVar4 = (*(code *)*puStack_1fc)(iStack_200);
        uStack_1f0 = 0xffffffff;
        uVar13 = System.Int32::Parse(0,uVar4,0);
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
            piVar12 = (int *)(iStack_200 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_200 + -0xc),auStack_1f8);
            }
          }
        }
        uStack_1f0 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar6);
        uVar13 = *puVar10;
      }
      goto LAB_000e9226;
    }
  }
  uStack_1f0 = uVar14;
  uVar16 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar5 = (int)uVar16;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  uVar14 = extraout_r2_00 << 6;
  uStack_214 = 0xe92cf;
  puStack_27c = auStack_2c0;
  iStack_288 = iRam000e9530 + 0xe9314;
  uVar13 = (uint)bRam0141cd0c;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  iStack_280 = (uRam000e9534 | 1) + 0xe9330;
  ppiStack_284 = &piStack_218;
  uStack_270 = unaff_d8;
  piStack_218 = aiStack_168;
  __Unwind_SjLj_Register(auStack_2a4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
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
    uVar13 = 0xffffffff;
    iStack_2a0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2b0,0x26);
    iStack_2a0 = 0xffffffff;
    iVar9 = (*(code *)*puStack_2ac)(iStack_2b0,uVar4);
    if (iVar9 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_2a4);
      return uVar14;
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    uVar13 = 0xffffffff;
    iStack_2a0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2b0,0x1e);
    iStack_2a0 = 0xffffffff;
    iVar9 = (*(code *)*puStack_2ac)(iStack_2b0,uVar4);
    if (iVar9 == 0) goto LAB_000e9484;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    iVar5 = -1;
    iStack_2a0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2b0,0x1e);
    iStack_2a0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_2ac)(iStack_2b0,uVar4);
    uVar13 = 0;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_2a0 = 0xffffffff;
        func_0x00e97d5c(&iStack_2b0,3,piVar6);
        iStack_2a0 = 0xffffffff;
        uVar4 = (*(code *)*puStack_2ac)(iStack_2b0);
        iStack_2a0 = 0xffffffff;
        uVar14 = System.Int64::Parse(0,uVar4,0);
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
            piVar12 = (int *)(iStack_2b0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_2b0 + -0xc),auStack_2a8);
            }
          }
        }
        iStack_2a0 = 0xffffffff;
        puVar10 = (uint *)func_0x00e91bd4(piVar6);
        uVar14 = *puVar10;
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
  uStack_2d0 = uVar13;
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
      puVar2 = PTR_DAT_0127c380;
      iVar5 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      return **(uint **)(iVar5 + 0x50);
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
          uVar13 = (*(code *)*puStack_2dc)(uStack_2e0);
          return uVar13;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  cVar3 = cRam0141cd14;
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_2e4 = 0xe9607;
  ppppiStack_354 = &pppiStack_2e8;
  puStack_34c = auStack_390;
  iStack_358 = _DAT_000e9818 + 0xe9644;
  puStack_35c = PTR____gxx_personality_sj0_0127c070;
  iStack_350 = (_DAT_000e981c | 1) + 0xe965c;
  uStack_340 = unaff_d8;
  pppiStack_2e8 = &ppiStack_2c8;
  __Unwind_SjLj_Register(auStack_374);
  if (cVar3 == '\0') {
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
      UnityEngine.Vector2::get_zero(puVar15,0,0);
LAB_000e9770:
      uVar13 = __Unwind_SjLj_Unregister(auStack_374);
      return uVar13;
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
            puStack_384 = puVar15;
            func_0x00e89e94(&iStack_380);
            iStack_370 = 1;
            func_0x00e89b0c(iStack_380);
            iStack_370 = 2;
            func_0x00e89944();
            puVar15 = puStack_384;
            piVar6 = piStack_388;
            if ((undefined *)(iStack_380 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar12 = (int *)(iStack_380 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar12);
                iVar5 = *piVar12;
                bVar1 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar1);
              *piVar12 = iVar5 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar5 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_380 + -0xc),auStack_378);
              }
            }
          }
          iStack_370 = 0xffffffff;
          puVar11 = (undefined4 *)func_0x00e91bd4(piVar6);
          uVar4 = puVar11[1];
          *puVar15 = *puVar11;
          puVar15[1] = uVar4;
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



// float PropUtils__GetFloat (PropUtils_o* __this, System_String_o* key, float ret, const MethodInfo* method);
// RVA 0xe4e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PropUtils::GetFloat(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 extraout_r1;
  int extraout_r2;
  int iVar13;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar14;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  ulonglong unaff_d8;
  undefined8 in_d16;
  undefined8 uVar15;
  undefined1 auStack_2e0 [8];
  int *piStack_2d8;
  undefined4 *puStack_2d4;
  int iStack_2d0;
  undefined4 *puStack_2cc;
  undefined1 auStack_2c8 [4];
  undefined1 auStack_2c4 [4];
  int iStack_2c0;
  undefined *puStack_2ac;
  int iStack_2a8;
  undefined4 ****ppppuStack_2a4;
  int iStack_2a0;
  undefined1 *puStack_29c;
  ulonglong uStack_290;
  int ***pppiStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  int iStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  int **ppiStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [12];
  int *piStack_204;
  int iStack_200;
  undefined4 *puStack_1fc;
  undefined1 auStack_1f8 [4];
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined *puStack_1dc;
  int iStack_1d8;
  int **ppiStack_1d4;
  int iStack_1d0;
  undefined1 *puStack_1cc;
  ulonglong uStack_1c0;
  int *piStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [12];
  int *piStack_154;
  int iStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  uint uStack_140;
  undefined *puStack_12c;
  int iStack_128;
  int *piStack_124;
  int iStack_120;
  undefined1 *puStack_11c;
  ulonglong uStack_110;
  int aiStack_b8 [2];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141cd04;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = iRam000e9078 + 0xe8e5c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000e907c | 1) + 0xe8e76;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(9);
    cRam0141cd04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_000e9066:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_d8 = CONCAT44(param_3,param_3);
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    iStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,param_2);
    if (iVar5 != 1) {
LAB_000e8fcc:
      __Unwind_SjLj_Unregister(auStack_94);
      return (int)unaff_d8;
    }
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e9066;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    iStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,param_2);
    if (iVar5 == 0) goto LAB_000e8fcc;
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e9066;
    param_1 = -1;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    iStack_90 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,param_2);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&iStack_a0,3,piVar6);
        iStack_90 = 0xffffffff;
        uVar4 = (*(code *)*puStack_9c)(iStack_a0);
        iStack_90 = 0xffffffff;
        uVar8 = System.Single::Parse(0,uVar4,0);
        unaff_d8 = (ulonglong)uVar8;
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
          iStack_90 = 0xffffffff;
          piStack_a4 = piVar6;
          func_0x00e89e94(&iStack_a0);
          iStack_90 = 1;
          func_0x00e89b0c(iStack_a0);
          iStack_90 = 2;
          func_0x00e89944();
          piVar6 = piStack_a4;
          if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar12 = (int *)(iStack_a0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
            }
          }
        }
        iStack_90 = 0xffffffff;
        puVar7 = (uint *)func_0x00e91bd4(piVar6);
        unaff_d8 = (ulonglong)*puVar7;
      }
      goto LAB_000e8fcc;
    }
  }
  iStack_90 = param_1;
  uVar15 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  aiStack_b8[0] = extraout_r2 << 4;
  iVar13 = extraout_r3 << 6;
  aiStack_b8[1] = 0xe9077;
  puStack_11c = auStack_160;
  iStack_128 = iRam000e92d0 + 0xe90bc;
  uVar8 = (uint)bRam0141cd08;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  iStack_120 = (uRam000e92d4 | 1) + 0xe90d6;
  piStack_124 = aiStack_b8;
  uStack_110 = unaff_d8;
  __Unwind_SjLj_Register(auStack_144);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_140 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_140 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd);
    bRam0141cd08 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_000e92be:
    uStack_140 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    uStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x26);
    uStack_140 = 0xffffffff;
    iVar10 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    if (iVar10 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_144);
      return iVar13;
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e92be;
    uVar8 = 0xffffffff;
    uStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    uStack_140 = 0xffffffff;
    iVar10 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    if (iVar10 == 0) goto LAB_000e9226;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e92be;
    uVar8 = 0xffffffff;
    uStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    uStack_140 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_14c)(iStack_150,uVar4);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        uStack_140 = 0xffffffff;
        func_0x00e97d5c(&iStack_150,3,piVar6);
        uStack_140 = 0xffffffff;
        uVar4 = (*(code *)*puStack_14c)(iStack_150);
        uStack_140 = 0xffffffff;
        iVar13 = System.Int32::Parse(0,uVar4,0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
          uStack_140 = 0xffffffff;
          piStack_154 = piVar6;
          func_0x00e89e94(&iStack_150);
          uStack_140 = 1;
          func_0x00e89b0c(iStack_150);
          uStack_140 = 2;
          func_0x00e89944();
          piVar6 = piStack_154;
          if ((undefined *)(iStack_150 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar12 = (int *)(iStack_150 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_150 + -0xc),auStack_148);
            }
          }
        }
        uStack_140 = 0xffffffff;
        piVar6 = (int *)func_0x00e91bd4(piVar6);
        iVar13 = *piVar6;
      }
      goto LAB_000e9226;
    }
  }
  uStack_140 = uVar8;
  uVar15 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  iVar13 = extraout_r2_00 << 6;
  uStack_164 = 0xe92cf;
  puStack_1cc = auStack_210;
  iStack_1d8 = iRam000e9530 + 0xe9314;
  uVar8 = (uint)bRam0141cd0c;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  iStack_1d0 = (uRam000e9534 | 1) + 0xe9330;
  ppiStack_1d4 = &piStack_168;
  uStack_1c0 = unaff_d8;
  piStack_168 = aiStack_b8;
  __Unwind_SjLj_Register(auStack_1f4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    iStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    iStack_1f0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar9;
    bRam0141cd0c = 1;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_000e951e:
    iStack_1f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    iStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x26);
    iStack_1f0 = 0xffffffff;
    iVar10 = (*(code *)*puStack_1fc)(iStack_200,uVar4);
    if (iVar10 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_1f4);
      return iVar13;
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    uVar8 = 0xffffffff;
    iStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x1e);
    iStack_1f0 = 0xffffffff;
    iVar10 = (*(code *)*puStack_1fc)(iStack_200,uVar4);
    if (iVar10 == 0) goto LAB_000e9484;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    iVar5 = -1;
    iStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x1e);
    iStack_1f0 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_1fc)(iStack_200,uVar4);
    uVar8 = 0;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_1f0 = 0xffffffff;
        func_0x00e97d5c(&iStack_200,3,piVar6);
        iStack_1f0 = 0xffffffff;
        uVar4 = (*(code *)*puStack_1fc)(iStack_200);
        iStack_1f0 = 0xffffffff;
        iVar13 = System.Int64::Parse(0,uVar4,0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_1f0 = 0xffffffff;
          piStack_204 = piVar6;
          func_0x00e89e94(&iStack_200);
          iStack_1f0 = 1;
          func_0x00e89b0c(iStack_200);
          iStack_1f0 = 2;
          func_0x00e89944();
          piVar6 = piStack_204;
          if ((undefined *)(iStack_200 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar12 = (int *)(iStack_200 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_200 + -0xc),auStack_1f8);
            }
          }
        }
        iStack_1f0 = 0xffffffff;
        piVar6 = (int *)func_0x00e91bd4(piVar6);
        iVar13 = *piVar6;
      }
      goto LAB_000e9484;
    }
  }
  iStack_1f0 = iVar5;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,iVar5 + 0x58);
  iVar13 = extraout_r3_00 * 0x40;
  uStack_214 = 0xe952f;
  iStack_224 = iVar5;
  uStack_220 = uVar8;
  uStack_21c = uVar4;
  ppiStack_218 = &piStack_168;
  if (cRam0141cd10 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (*(int *)(iVar13 + 8) != 0) {
    func_0x00e97d5c(&uStack_230,0x26);
    iVar5 = (*(code *)*puStack_22c)(uStack_230,extraout_r1);
    if (iVar5 != 1) {
LAB_000e95d4:
      puVar2 = PTR_DAT_0127c380;
      iVar5 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      return **(int **)(iVar5 + 0x50);
    }
    if (*(int *)(iVar13 + 8) != 0) {
      func_0x00e97d5c(&uStack_230,0x1e);
      iVar5 = (*(code *)*puStack_22c)(uStack_230,extraout_r1);
      if (iVar5 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar13 + 8) != 0) {
        func_0x00e97d5c(&uStack_230,0x1e);
        iVar5 = (*(code *)*puStack_22c)(uStack_230,extraout_r1);
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_230,3);
          iVar5 = (*(code *)*puStack_22c)(uStack_230);
          return iVar5;
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  cVar3 = cRam0141cd14;
  iVar5 = (int)((ulonglong)uVar15 >> 0x20);
  puVar14 = (undefined4 *)uVar15;
  uStack_234 = 0xe9607;
  ppppuStack_2a4 = &pppiStack_238;
  puStack_29c = auStack_2e0;
  iStack_2a8 = _DAT_000e9818 + 0xe9644;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  iStack_2a0 = (_DAT_000e981c | 1) + 0xe965c;
  uStack_290 = unaff_d8;
  pppiStack_238 = &ppiStack_218;
  __Unwind_SjLj_Register(auStack_2c4);
  if (cVar3 == '\0') {
    iStack_2c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar5 + 8) != 0) {
    iStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2d0,0x26);
    iStack_2c0 = 0xffffffff;
    iVar13 = (*(code *)*puStack_2cc)(iStack_2d0,extraout_r2_01);
    if (iVar13 != 1) {
LAB_000e9764:
      iStack_2c0 = 0xffffffff;
      UnityEngine.Vector2::get_zero(puVar14,0,0);
LAB_000e9770:
      iVar5 = __Unwind_SjLj_Unregister(auStack_2c4);
      return iVar5;
    }
    if (*(int *)(iVar5 + 8) != 0) {
      iStack_2c0 = 0xffffffff;
      func_0x00e97d5c(&iStack_2d0,0x1e);
      iStack_2c0 = 0xffffffff;
      iVar13 = (*(code *)*puStack_2cc)(iStack_2d0,extraout_r2_01);
      if (iVar13 == 0) goto LAB_000e9764;
      if (*(int *)(iVar5 + 8) != 0) {
        iVar5 = -1;
        iStack_2c0 = 0xffffffff;
        func_0x00e97d5c(&iStack_2d0,0x1e);
        iStack_2c0 = 0xffffffff;
        piVar6 = (int *)(*(code *)*puStack_2cc)(iStack_2d0,extraout_r2_01);
        if (piVar6 != (int *)0x0) {
          if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_2c0 = 0xffffffff;
            piStack_2d8 = piVar6;
            puStack_2d4 = puVar14;
            func_0x00e89e94(&iStack_2d0);
            iStack_2c0 = 1;
            func_0x00e89b0c(iStack_2d0);
            iStack_2c0 = 2;
            func_0x00e89944();
            puVar14 = puStack_2d4;
            piVar6 = piStack_2d8;
            if ((undefined *)(iStack_2d0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar12 = (int *)(iStack_2d0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar12);
                iVar5 = *piVar12;
                bVar1 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar1);
              *piVar12 = iVar5 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar5 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_2d0 + -0xc),auStack_2c8);
              }
            }
          }
          iStack_2c0 = 0xffffffff;
          puVar11 = (undefined4 *)func_0x00e91bd4(piVar6);
          uVar4 = puVar11[1];
          *puVar14 = *puVar11;
          puVar14[1] = uVar4;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_2c0 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_2c0 = iVar5;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PropUtils__GetInt (PropUtils_o* __this, System_String_o* key, int32_t ret, const MethodInfo* method);
// RVA 0xe5080

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PropUtils::GetInt(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 extraout_r1;
  int extraout_r2;
  int iVar11;
  undefined4 extraout_r2_00;
  int extraout_r3;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  undefined8 in_d16;
  undefined8 uVar14;
  undefined1 auStack_230 [8];
  int *piStack_228;
  undefined4 *puStack_224;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  int iStack_210;
  undefined *puStack_1fc;
  int iStack_1f8;
  int ***pppiStack_1f4;
  int iStack_1f0;
  undefined1 *puStack_1ec;
  undefined1 ***pppuStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [12];
  int *piStack_154;
  int iStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  int iStack_140;
  undefined *puStack_12c;
  int iStack_128;
  undefined1 **ppuStack_124;
  int iStack_120;
  undefined1 *puStack_11c;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStack_b0;
  iStack_78 = iRam000e92d0 + 0xe90bc;
  uVar12 = (uint)bRam0141cd08;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000e92d4 | 1) + 0xe90d6;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    bRam0141cd08 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_000e92be:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    uStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,param_2);
    if (iVar5 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_94);
      return param_3;
    }
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e92be;
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    uStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,param_2);
    if (iVar5 == 0) goto LAB_000e9226;
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e92be;
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    uStack_90 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,param_2);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&iStack_a0,3,piVar6);
        uStack_90 = 0xffffffff;
        uVar4 = (*(code *)*puStack_9c)(iStack_a0);
        uStack_90 = 0xffffffff;
        param_3 = System.Int32::Parse(0,uVar4,0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
          uStack_90 = 0xffffffff;
          piStack_a4 = piVar6;
          func_0x00e89e94(&iStack_a0);
          uStack_90 = 1;
          func_0x00e89b0c(iStack_a0);
          uStack_90 = 2;
          func_0x00e89944();
          piVar6 = piStack_a4;
          if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_a0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar5 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
            }
          }
        }
        uStack_90 = 0xffffffff;
        piVar6 = (int *)func_0x00e91bd4(piVar6);
        param_3 = *piVar6;
      }
      goto LAB_000e9226;
    }
  }
  uStack_90 = uVar12;
  uVar14 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  iVar11 = extraout_r2 << 6;
  uStack_b4 = 0xe92cf;
  puStack_11c = auStack_160;
  iStack_128 = iRam000e9530 + 0xe9314;
  uVar12 = (uint)bRam0141cd0c;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  iStack_120 = (uRam000e9534 | 1) + 0xe9330;
  ppuStack_124 = &puStack_b8;
  puStack_b8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_144);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    iStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    iStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar7;
    bRam0141cd0c = 1;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_000e951e:
    iStack_140 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x26);
    iStack_140 = 0xffffffff;
    iVar8 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    if (iVar8 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_144);
      return iVar11;
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    uVar12 = 0xffffffff;
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    iStack_140 = 0xffffffff;
    iVar8 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    if (iVar8 == 0) goto LAB_000e9484;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    iVar5 = -1;
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    iStack_140 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_14c)(iStack_150,uVar4);
    uVar12 = 0;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_140 = 0xffffffff;
        func_0x00e97d5c(&iStack_150,3,piVar6);
        iStack_140 = 0xffffffff;
        uVar4 = (*(code *)*puStack_14c)(iStack_150);
        iStack_140 = 0xffffffff;
        iVar11 = System.Int64::Parse(0,uVar4,0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_140 = 0xffffffff;
          piStack_154 = piVar6;
          func_0x00e89e94(&iStack_150);
          iStack_140 = 1;
          func_0x00e89b0c(iStack_150);
          iStack_140 = 2;
          func_0x00e89944();
          piVar6 = piStack_154;
          if ((undefined *)(iStack_150 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_150 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar5 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_150 + -0xc),auStack_148);
            }
          }
        }
        iStack_140 = 0xffffffff;
        piVar6 = (int *)func_0x00e91bd4(piVar6);
        iVar11 = *piVar6;
      }
      goto LAB_000e9484;
    }
  }
  iStack_140 = iVar5;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,iVar5 + 0x58);
  iVar11 = extraout_r3 * 0x40;
  uStack_164 = 0xe952f;
  iStack_174 = iVar5;
  uStack_170 = uVar12;
  uStack_16c = uVar4;
  ppuStack_168 = &puStack_b8;
  if (cRam0141cd10 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (*(int *)(iVar11 + 8) != 0) {
    func_0x00e97d5c(&uStack_180,0x26);
    iVar5 = (*(code *)*puStack_17c)(uStack_180,extraout_r1);
    if (iVar5 != 1) {
LAB_000e95d4:
      puVar2 = PTR_DAT_0127c380;
      iVar5 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      return **(int **)(iVar5 + 0x50);
    }
    if (*(int *)(iVar11 + 8) != 0) {
      func_0x00e97d5c(&uStack_180,0x1e);
      iVar5 = (*(code *)*puStack_17c)(uStack_180,extraout_r1);
      if (iVar5 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar11 + 8) != 0) {
        func_0x00e97d5c(&uStack_180,0x1e);
        iVar5 = (*(code *)*puStack_17c)(uStack_180,extraout_r1);
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_180,3);
          iVar5 = (*(code *)*puStack_17c)(uStack_180);
          return iVar5;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  cVar3 = cRam0141cd14;
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  puVar13 = (undefined4 *)uVar14;
  uStack_184 = 0xe9607;
  pppiStack_1f4 = (int ***)&pppuStack_188;
  puStack_1ec = auStack_230;
  iStack_1f8 = _DAT_000e9818 + 0xe9644;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  iStack_1f0 = (_DAT_000e981c | 1) + 0xe965c;
  pppuStack_188 = &ppuStack_168;
  __Unwind_SjLj_Register(auStack_214);
  if (cVar3 == '\0') {
    iStack_210 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar5 + 8) != 0) {
    iStack_210 = 0xffffffff;
    func_0x00e97d5c(&iStack_220,0x26);
    iStack_210 = 0xffffffff;
    iVar11 = (*(code *)*puStack_21c)(iStack_220,extraout_r2_00);
    if (iVar11 != 1) {
LAB_000e9764:
      iStack_210 = 0xffffffff;
      UnityEngine.Vector2::get_zero(puVar13,0,0);
LAB_000e9770:
      iVar5 = __Unwind_SjLj_Unregister(auStack_214);
      return iVar5;
    }
    if (*(int *)(iVar5 + 8) != 0) {
      iStack_210 = 0xffffffff;
      func_0x00e97d5c(&iStack_220,0x1e);
      iStack_210 = 0xffffffff;
      iVar11 = (*(code *)*puStack_21c)(iStack_220,extraout_r2_00);
      if (iVar11 == 0) goto LAB_000e9764;
      if (*(int *)(iVar5 + 8) != 0) {
        iVar5 = -1;
        iStack_210 = 0xffffffff;
        func_0x00e97d5c(&iStack_220,0x1e);
        iStack_210 = 0xffffffff;
        piVar6 = (int *)(*(code *)*puStack_21c)(iStack_220,extraout_r2_00);
        if (piVar6 != (int *)0x0) {
          if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_210 = 0xffffffff;
            piStack_228 = piVar6;
            puStack_224 = puVar13;
            func_0x00e89e94(&iStack_220);
            iStack_210 = 1;
            func_0x00e89b0c(iStack_220);
            iStack_210 = 2;
            func_0x00e89944();
            puVar13 = puStack_224;
            piVar6 = piStack_228;
            if ((undefined *)(iStack_220 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar10 = (int *)(iStack_220 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                iVar5 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar5 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar5 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_220 + -0xc),auStack_218);
              }
            }
          }
          iStack_210 = 0xffffffff;
          puVar9 = (undefined4 *)func_0x00e91bd4(piVar6);
          uVar4 = puVar9[1];
          *puVar13 = *puVar9;
          puVar13[1] = uVar4;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_210 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_210 = iVar5;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int64_t PropUtils__GetLong (PropUtils_o* __this, System_String_o* key, int64_t ret, const MethodInfo* method);
// RVA 0xe52d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 PropUtils::GetLong(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  int extraout_r3;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 in_cr0;
  undefined8 uVar14;
  undefined1 auStack_180 [8];
  int *piStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  undefined4 *puStack_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  int iStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 ***pppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 **ppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = iRam000e9530 + 0xe9314;
  uVar12 = (uint)bRam0141cd0c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000e9534 | 1) + 0xe9330;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar5;
    bRam0141cd0c = 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_000e951e:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    iStack_90 = 0xffffffff;
    iVar6 = (*(code *)*puStack_9c)(iStack_a0,param_2);
    uVar14 = CONCAT44(param_4,param_3);
    if (iVar6 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_94);
      return uVar14;
    }
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e951e;
    uVar12 = 0xffffffff;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    iStack_90 = 0xffffffff;
    iVar6 = (*(code *)*puStack_9c)(iStack_a0,param_2);
    uVar14 = CONCAT44(param_4,param_3);
    if (iVar6 == 0) goto LAB_000e9484;
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e951e;
    param_1 = -1;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    iStack_90 = 0xffffffff;
    piVar7 = (int *)(*(code *)*puStack_9c)(iStack_a0,param_2);
    uVar12 = 0;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 == *(int *)PTR_DAT_0127c380) {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&iStack_a0,3,piVar7);
        iStack_90 = 0xffffffff;
        uVar5 = (*(code *)*puStack_9c)(iStack_a0);
        iStack_90 = 0xffffffff;
        uVar14 = System.Int64::Parse(0,uVar5,0);
      }
      else {
        if (*(int *)(*piVar7 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_90 = 0xffffffff;
          piStack_a4 = piVar7;
          func_0x00e89e94(&iStack_a0);
          iStack_90 = 1;
          func_0x00e89b0c(iStack_a0);
          iStack_90 = 2;
          func_0x00e89944();
          piVar7 = piStack_a4;
          if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar11 = (int *)(iStack_a0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar11);
              iVar6 = *piVar11;
              bVar2 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar2);
            *piVar11 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
            }
          }
        }
        iStack_90 = 0xffffffff;
        puVar8 = (undefined8 *)func_0x00e91bd4(piVar7);
        uVar14 = *puVar8;
      }
      goto LAB_000e9484;
    }
  }
  iStack_90 = param_1;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,param_1 + 0x58);
  iVar6 = extraout_r3 * 0x40;
  uStack_b4 = 0xe952f;
  uStack_c8 = param_4;
  iStack_c4 = param_1;
  uStack_c0 = uVar12;
  uStack_bc = param_2;
  puStack_b8 = puVar1;
  if (cRam0141cd10 == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  if (*(int *)(iVar6 + 8) != 0) {
    func_0x00e97d5c(&uStack_d0,0x26);
    iVar9 = (*(code *)*puStack_cc)(uStack_d0,extraout_r1);
    if (iVar9 != 1) {
LAB_000e95d4:
      puVar3 = PTR_DAT_0127c380;
      iVar6 = *(int *)PTR_DAT_0127c380;
      uVar12 = (uint)*(byte *)(iVar6 + 0xad);
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (uVar12 = *(uint *)(iVar6 + 0x60), uVar12 == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar12 = extraout_r1_00;
      }
      return CONCAT44(uVar12,**(undefined4 **)(iVar6 + 0x50));
    }
    if (*(int *)(iVar6 + 8) != 0) {
      func_0x00e97d5c(&uStack_d0,0x1e);
      iVar9 = (*(code *)*puStack_cc)(uStack_d0,extraout_r1);
      if (iVar9 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar6 + 8) != 0) {
        func_0x00e97d5c(&uStack_d0,0x1e);
        iVar6 = (*(code *)*puStack_cc)(uStack_d0,extraout_r1);
        if (iVar6 != 0) {
          func_0x00e97d5c(&uStack_d0,3);
          uVar14 = (*(code *)*puStack_cc)(uStack_d0);
          return uVar14;
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  cVar4 = cRam0141cd14;
  iVar6 = (int)((ulonglong)uVar14 >> 0x20);
  puVar13 = (undefined4 *)uVar14;
  uStack_d4 = 0xe9607;
  pppuStack_144 = &ppuStack_d8;
  puStack_13c = auStack_180;
  iStack_148 = _DAT_000e9818 + 0xe9644;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (_DAT_000e981c | 1) + 0xe965c;
  ppuStack_d8 = &puStack_b8;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar4 == '\0') {
    iStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar5;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar6 + 8) != 0) {
    iStack_160 = 0xffffffff;
    func_0x00e97d5c(&iStack_170,0x26);
    iStack_160 = 0xffffffff;
    iVar9 = (*(code *)*puStack_16c)(iStack_170,extraout_r2);
    if (iVar9 != 1) {
LAB_000e9764:
      iStack_160 = 0xffffffff;
      UnityEngine.Vector2::get_zero(puVar13,0,0);
LAB_000e9770:
      uVar14 = __Unwind_SjLj_Unregister(auStack_164);
      return uVar14;
    }
    if (*(int *)(iVar6 + 8) != 0) {
      iStack_160 = 0xffffffff;
      func_0x00e97d5c(&iStack_170,0x1e);
      iStack_160 = 0xffffffff;
      iVar9 = (*(code *)*puStack_16c)(iStack_170,extraout_r2);
      if (iVar9 == 0) goto LAB_000e9764;
      if (*(int *)(iVar6 + 8) != 0) {
        iVar6 = -1;
        iStack_160 = 0xffffffff;
        func_0x00e97d5c(&iStack_170,0x1e);
        iStack_160 = 0xffffffff;
        piVar7 = (int *)(*(code *)*puStack_16c)(iStack_170,extraout_r2);
        if (piVar7 != (int *)0x0) {
          if (*(int *)(*piVar7 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_160 = 0xffffffff;
            piStack_178 = piVar7;
            puStack_174 = puVar13;
            func_0x00e89e94(&iStack_170);
            iStack_160 = 1;
            func_0x00e89b0c(iStack_170);
            iStack_160 = 2;
            func_0x00e89944();
            puVar13 = puStack_174;
            piVar7 = piStack_178;
            if ((undefined *)(iStack_170 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar11 = (int *)(iStack_170 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar11);
                iVar6 = *piVar11;
                bVar2 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar2);
              *piVar11 = iVar6 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar6 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_170 + -0xc),auStack_168);
              }
            }
          }
          iStack_160 = 0xffffffff;
          puVar10 = (undefined4 *)func_0x00e91bd4(piVar7);
          uVar5 = puVar10[1];
          *puVar13 = *puVar10;
          puVar13[1] = uVar5;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_160 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_160 = iVar6;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* PropUtils__GetString (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe5538

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PropUtils::GetString(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 extraout_r2;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined1 auStack_d0 [8];
  int *piStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cd10 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&iStack_20,0x26);
    iVar5 = (*(code *)*puStack_1c)(iStack_20,param_2);
    if (iVar5 != 1) {
LAB_000e95d4:
      puVar2 = PTR_DAT_0127c380;
      iVar5 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      return **(undefined4 **)(iVar5 + 0x50);
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d5c(&iStack_20,0x1e);
      iVar5 = (*(code *)*puStack_1c)(iStack_20,param_2);
      if (iVar5 == 0) goto LAB_000e95d4;
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d5c(&iStack_20,0x1e);
        iVar5 = (*(code *)*puStack_1c)(iStack_20,param_2);
        if (iVar5 != 0) {
          func_0x00e97d5c(&iStack_20,3);
          uVar4 = (*(code *)*puStack_1c)(iStack_20);
          return uVar4;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  cVar3 = cRam0141cd14;
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  puVar10 = (undefined4 *)uVar11;
  uStack_24 = 0xe9607;
  ppiStack_94 = &piStack_28;
  puStack_8c = auStack_d0;
  iStack_98 = _DAT_000e9818 + 0xe9644;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_000e981c | 1) + 0xe965c;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar3 == '\0') {
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar5 + 8) != 0) {
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x26);
    iStack_b0 = 0xffffffff;
    iVar6 = (*(code *)*puStack_bc)(iStack_c0,extraout_r2);
    if (iVar6 != 1) {
LAB_000e9764:
      iStack_b0 = 0xffffffff;
      UnityEngine.Vector2::get_zero(puVar10,0,0);
LAB_000e9770:
      uVar4 = __Unwind_SjLj_Unregister(auStack_b4);
      return uVar4;
    }
    if (*(int *)(iVar5 + 8) != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d5c(&iStack_c0,0x1e);
      iStack_b0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_bc)(iStack_c0,extraout_r2);
      if (iVar6 == 0) goto LAB_000e9764;
      if (*(int *)(iVar5 + 8) != 0) {
        iVar5 = -1;
        iStack_b0 = 0xffffffff;
        func_0x00e97d5c(&iStack_c0,0x1e);
        iStack_b0 = 0xffffffff;
        piVar7 = (int *)(*(code *)*puStack_bc)(iStack_c0,extraout_r2);
        if (piVar7 != (int *)0x0) {
          if (*(int *)(*piVar7 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_b0 = 0xffffffff;
            piStack_c8 = piVar7;
            puStack_c4 = puVar10;
            func_0x00e89e94(&iStack_c0);
            iStack_b0 = 1;
            func_0x00e89b0c(iStack_c0);
            iStack_b0 = 2;
            func_0x00e89944();
            puVar10 = puStack_c4;
            piVar7 = piStack_c8;
            if ((undefined *)(iStack_c0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar9 = (int *)(iStack_c0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar9);
                iVar5 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar5 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar5 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_c0 + -0xc),auStack_b8);
              }
            }
          }
          iStack_b0 = 0xffffffff;
          puVar8 = (undefined4 *)func_0x00e91bd4(piVar7);
          uVar4 = puVar8[1];
          *puVar10 = *puVar8;
          puVar10[1] = uVar4;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_b0 = iVar5;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o PropUtils__GetV2 (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe5608

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PropUtils::GetV2(undefined4 *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 auStack_b0 [8];
  int *piStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cd14;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_000e9818 + 0xe9644;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000e981c | 1) + 0xe965c;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar3;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(param_2 + 8) != 0) {
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    iStack_90 = 0xffffffff;
    iVar4 = (*(code *)*puStack_9c)(iStack_a0,param_3);
    if (iVar4 != 1) {
LAB_000e9764:
      iStack_90 = 0xffffffff;
      UnityEngine.Vector2::get_zero(param_1,0,0);
LAB_000e9770:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (*(int *)(param_2 + 8) != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&iStack_a0,0x1e);
      iStack_90 = 0xffffffff;
      iVar4 = (*(code *)*puStack_9c)(iStack_a0,param_3);
      if (iVar4 == 0) goto LAB_000e9764;
      if (*(int *)(param_2 + 8) != 0) {
        param_2 = -1;
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&iStack_a0,0x1e);
        iStack_90 = 0xffffffff;
        piVar5 = (int *)(*(code *)*puStack_9c)(iStack_a0,param_3);
        if (piVar5 != (int *)0x0) {
          if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_90 = 0xffffffff;
            piStack_a8 = piVar5;
            puStack_a4 = param_1;
            func_0x00e89e94(&iStack_a0);
            iStack_90 = 1;
            func_0x00e89b0c(iStack_a0);
            iStack_90 = 2;
            func_0x00e89944();
            param_1 = puStack_a4;
            piVar5 = piStack_a8;
            if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar7 = (int *)(iStack_a0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
              }
            }
          }
          iStack_90 = 0xffffffff;
          puVar6 = (undefined4 *)func_0x00e91bd4(piVar5);
          uVar3 = puVar6[1];
          *param_1 = *puVar6;
          param_1[1] = uVar3;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_90 = param_2;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o PropUtils__GetV3 (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe5820

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PropUtils::GetV3(undefined8 *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStack_b0 [8];
  int *piStack_a8;
  undefined8 *puStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cd18;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_000e9a34 + 0xe985c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000e9a38 | 1) + 0xe9874;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x74);
    *(undefined4 *)PTR_DAT_0127cd1c = uVar3;
    cRam0141cd18 = '\x01';
  }
  if (*(int *)(param_2 + 8) != 0) {
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    iStack_90 = 0xffffffff;
    iVar4 = (*(code *)*puStack_9c)(iStack_a0,param_3);
    if (iVar4 != 1) {
LAB_000e9982:
      iStack_90 = 0xffffffff;
      UnityEngine.Vector3::get_zero(param_1,0,0);
LAB_000e998e:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (*(int *)(param_2 + 8) != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&iStack_a0,0x1e);
      iStack_90 = 0xffffffff;
      iVar4 = (*(code *)*puStack_9c)(iStack_a0,param_3);
      if (iVar4 == 0) goto LAB_000e9982;
      if (*(int *)(param_2 + 8) != 0) {
        param_2 = -1;
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(&iStack_a0,0x1e);
        iStack_90 = 0xffffffff;
        piVar5 = (int *)(*(code *)*puStack_9c)(iStack_a0,param_3);
        if (piVar5 != (int *)0x0) {
          if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127cd1c + 0x18)) {
            iStack_90 = 0xffffffff;
            piStack_a8 = piVar5;
            puStack_a4 = param_1;
            func_0x00e89e94(&iStack_a0);
            iStack_90 = 1;
            func_0x00e89b0c(iStack_a0);
            iStack_90 = 2;
            func_0x00e89944();
            param_1 = puStack_a4;
            piVar5 = piStack_a8;
            if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar7 = (int *)(iStack_a0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar7);
                iVar4 = *piVar7;
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
              }
            }
          }
          iStack_90 = 0xffffffff;
          puVar6 = (undefined8 *)func_0x00e91bd4(piVar5);
          uVar8 = *puVar6;
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar6 + 1);
          *param_1 = uVar8;
          goto LAB_000e998e;
        }
        goto LAB_000e9a2e;
      }
    }
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9a2e:
  iStack_90 = param_2;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* PropUtils__GetGameObject (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe5a3c

/* WARNING: Possible PIC construction at 0x000e9ac2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000e9ac6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * PropUtils::GetGameObject(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141cd1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    cRam0141cd1c = '\x01';
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_000e9ace:
    uVar2 = 0xe9ad3;
    uVar5 = func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&uStack_1c,0x26);
    iVar3 = (*(code *)*uStack_18)(uStack_1c,param_2);
    if (iVar3 != 1) {
      return (int *)0x0;
    }
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e9ace;
    func_0x00e97d5c(&uStack_1c,0x1e);
    iVar3 = (*(code *)*uStack_18)(uStack_1c,param_2);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    if (*(int *)(param_1 + 8) == 0) goto LAB_000e9ace;
    func_0x00e97d5c(&uStack_1c,0x1e);
    uVar2 = (*(code *)*uStack_18)(uStack_1c,param_2);
    uVar5 = CONCAT44(*(undefined4 *)PTR_DAT_0127c750,uVar2);
    uVar2 = 0xe9ac7;
  }
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  piVar4 = (int *)uVar5;
  piStack_94 = &iStack_24;
  puStack_8c = auStack_c0;
  iStack_98 = _DAT_000e9bfc + 0xe9b06;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_000e9c00 | 1) + 0xe9b1a;
  iStack_24 = (int)register0x00000054 + -8;
  uStack_20 = uVar2;
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar4 != (int *)0x0) {
    if (*piVar4 == iVar3) goto LAB_000e9b62;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(*piVar4 + 0x18),iVar3);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar4 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  piVar4 = (int *)0x0;
LAB_000e9b62:
  __Unwind_SjLj_Unregister(auStack_b4);
  return piVar4;
}




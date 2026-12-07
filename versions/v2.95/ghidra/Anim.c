// Anim - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Anim___ctor (Anim_o* __this, const MethodInfo* method);
// RVA 0xfee94

void Anim::_ctor(void)

{
  return;
}



// void Anim__Load (Anim_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xfee9c

void Anim::Load(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *extraout_r1;
  int extraout_r1_00;
  int *piVar7;
  int extraout_r2;
  undefined4 extraout_r3;
  uint extraout_s0;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 uStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int *piStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ced0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  iStack_78 = iRam001033e4 + 0x102ed8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001033e8 | 1) + 0x102ef2;
  iStack_bc = param_2;
  iStack_b8 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141ced0 = '\x01';
  }
  iStack_c0 = *(int *)PTR_DAT_0127d7c0;
  uStack_90 = 1;
  func_0x00e87108();
  uStack_90 = 2;
  uVar3 = func_0x00e860a0(iStack_c0,1);
  puVar1 = PTR_DAT_0127d8e4;
  *(undefined4 *)(iStack_b8 + 8) = uVar3;
  iStack_c0 = *(int *)puVar1;
  uStack_90 = 3;
  func_0x00e87108();
  uStack_90 = 4;
  uVar3 = func_0x00e860a0(iStack_c0,1);
  while( true ) {
    *(undefined4 *)(iStack_b8 + 0xc) = uVar3;
    if (iStack_bc == 0) {
      uStack_90 = 0x34;
      func_0x00e899f0();
      iStack_b8 = uStack_8c;
      uStack_90 = 0x35;
      ___cxa_end_catch();
      uStack_90 = 0xffffffff;
      iVar6 = __Unwind_SjLj_Resume(iStack_b8);
      *(undefined4 *)(iVar6 + 8) = 0;
      return;
    }
    uStack_90 = 6;
    func_0x00e97d5c(&uStack_b4,0x12);
    uStack_90 = 7;
    iStack_c0 = (*(code *)*puStack_b0)(uStack_b4);
    piVar4 = *(int **)(iStack_b8 + 8);
    if (piVar4 == (int *)0x0) {
      uStack_90 = 8;
      piVar4 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar4;
    if (piVar4[3] == 0) {
      uStack_90 = 9;
      func_0x00e89b48();
      uStack_90 = 10;
      func_0x00e89944();
    }
    piStack_cc = (int *)PTR_DAT_0127d7c4;
    iStack_c8 = *(int *)PTR_DAT_0127d7c4;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    puVar5 = (undefined4 *)func_0x00e860a0(iStack_c8,iStack_c0);
    if (puVar5 != (undefined4 *)0x0) {
      uStack_90 = 0xd;
      iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar5);
      if (iVar6 == 0) {
        uStack_90 = 0xe;
        func_0x00e89c8c();
        uStack_90 = 0xf;
        func_0x000eea40();
      }
    }
    iStack_c8 = *piStack_cc;
    uStack_90 = 0x10;
    func_0x00e87108();
    uStack_90 = 0x11;
    iVar6 = func_0x00e860a0(iStack_c8,iStack_c0);
    piStack_c4[4] = iVar6;
    piVar4 = *(int **)(iStack_b8 + 0xc);
    if (piVar4 == (int *)0x0) {
      uStack_90 = 0x12;
      piVar4 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar4;
    if (piVar4[3] == 0) {
      uStack_90 = 0x13;
      func_0x00e89b48();
      uStack_90 = 0x14;
      func_0x00e89944();
    }
    piStack_cc = (int *)PTR_DAT_0127cd18;
    iStack_c8 = *(int *)PTR_DAT_0127cd18;
    uStack_90 = 0x15;
    func_0x00e87108();
    uStack_90 = 0x16;
    puVar5 = (undefined4 *)func_0x00e860a0(iStack_c8,iStack_c0);
    if (puVar5 != (undefined4 *)0x0) {
      uStack_90 = 0x17;
      iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar5);
      if (iVar6 == 0) {
        uStack_90 = 0x18;
        func_0x00e89c8c();
        uStack_90 = 0x19;
        func_0x000eea40();
      }
    }
    iStack_c8 = *piStack_cc;
    uStack_90 = 0x1a;
    func_0x00e87108();
    uStack_90 = 0x1b;
    iVar6 = func_0x00e860a0(iStack_c8,iStack_c0);
    uVar9 = (ulonglong)extraout_s0;
    piStack_c4[4] = iVar6;
    if (iStack_c0 < 1) break;
    piVar4 = (int *)0x0;
    piStack_cc = (int *)0x10;
    while( true ) {
      iVar6 = *(int *)(iStack_b8 + 8);
      if (iVar6 == 0) break;
      iStack_c8 = iVar6;
      piStack_c4 = piVar4;
      if (*(int *)(iVar6 + 0xc) == 0) {
        uStack_90 = 0x1c;
        func_0x00e89b48();
        uStack_90 = 0x1d;
        func_0x00e89944();
      }
      uStack_90 = 0x1e;
      func_0x00e97d5c(&uStack_ac,0x12,iStack_bc);
      uStack_90 = 0x1f;
      uVar3 = (*(code *)*puStack_a8)(uStack_ac);
      iVar6 = *(int *)(iStack_c8 + 0x10);
      if (iVar6 == 0) {
        uStack_90 = 0x20;
        iVar6 = func_0x00e899f0();
        uVar3 = extraout_r3;
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_c4) {
        uStack_90 = 0x21;
        uStack_d0 = uVar3;
        func_0x00e89b48();
        uStack_90 = 0x22;
        func_0x00e89944();
        iVar6 = *(int *)(iStack_c8 + 0x10);
        uVar3 = uStack_d0;
      }
      *(short *)(iVar6 + (int)piStack_c4 * 2 + 0x10) = (short)uVar3;
      iVar6 = *(int *)(iStack_b8 + 0xc);
      if (iVar6 == 0) {
        uStack_90 = 0x23;
        func_0x00e899f0();
        piStack_c4 = extraout_r1;
        iVar6 = extraout_r2;
      }
      iStack_c8 = iVar6;
      if (*(int *)(iVar6 + 0xc) == 0) {
        uStack_90 = 0x24;
        func_0x00e89b48();
        uStack_90 = 0x25;
        func_0x00e89944();
      }
      iVar6 = *(int *)(iStack_c8 + 0x10);
      if (iVar6 == 0) {
        uStack_90 = 0x26;
        iVar6 = func_0x00e899f0();
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_c4) {
        uStack_90 = 0x27;
        func_0x00e89b48();
        uStack_90 = 0x28;
        func_0x00e89944();
      }
      uStack_90 = 0x29;
      func_0x00e97d5c(&uStack_a4,0x12,iStack_bc);
      uStack_90 = 0x2a;
      uVar3 = (*(code *)*puStack_a0)(uStack_a4);
      uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      *(int *)((int)piStack_cc + *(int *)(iStack_c8 + 0x10)) = (int)uVar8;
      iVar6 = *(int *)(iStack_b8 + 0xc);
      if (iVar6 == 0) {
        uStack_90 = 0x2b;
        func_0x00e899f0();
        iVar6 = extraout_r1_00;
      }
      iStack_c8 = iVar6;
      if (*(int *)(iVar6 + 0xc) == 0) {
        uStack_90 = 0x2c;
        func_0x00e89b48();
        uStack_90 = 0x2d;
        func_0x00e89944();
      }
      iVar6 = *(int *)(iStack_c8 + 0x10);
      if (iVar6 == 0) {
        uStack_90 = 0x2e;
        iVar6 = func_0x00e899f0();
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_c4) {
        uStack_90 = 0x2f;
        func_0x00e89b48();
        uStack_90 = 0x30;
        func_0x00e89944();
      }
      uStack_90 = 0x31;
      func_0x00e97d5c(&uStack_9c,0x12,iStack_bc);
      uStack_90 = 0x32;
      uVar3 = (*(code *)*puStack_98)(uStack_9c);
      uVar9 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      piVar7 = piStack_cc + 2;
      *(int *)((int)piStack_cc + *(int *)(iStack_c8 + 0x10) + 4) = (int)uVar9;
      piVar4 = (int *)((int)piStack_c4 + 1);
      piStack_cc = piVar7;
      if (iStack_c0 <= (int)piVar4) goto LAB_001033b0;
    }
    uStack_90 = 0x33;
    uVar3 = func_0x00e899f0((int)uVar9);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Anim__Free (Anim_o* __this, const MethodInfo* method);
// RVA 0xff3ec

void Anim::Free(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// int32_t Anim__GetIndex (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xff3f4

uint Anim::GetIndex(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      return (uint)(*(ushort *)(iVar1 + param_3 * 2 + 0x10) >> 4);
    }
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      return *(ushort *)(iVar1 + extraout_r2 * 2 + 0x10) & 0xf;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0xc);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      iVar1 = iVar1 + extraout_r3 * 8;
      uVar2 = *(uint *)(iVar1 + 0x10);
      uVar3 = *(uint *)(iVar1 + 0x14);
      *(uint *)uVar5 = uVar2;
      ((uint *)uVar5)[1] = uVar3;
      return uVar2;
    }
  }
  iVar4 = func_0x00e899f0();
  iVar1 = *(int *)(iVar4 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = 0;
    if (*(int *)(iVar1 + 0x10) != 0) {
      return *(uint *)(*(int *)(iVar1 + 0x10) + 0xc);
    }
  }
  uVar2 = func_0x00e899f0(iVar4);
  return uVar2;
}



// int32_t Anim__GetFreq (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xff42c

uint Anim::GetFreq(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      return *(ushort *)(iVar1 + param_3 * 2 + 0x10) & 0xf;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0xc);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      iVar1 = iVar1 + extraout_r3 * 8;
      uVar2 = *(uint *)(iVar1 + 0x10);
      uVar3 = *(uint *)(iVar1 + 0x14);
      *(uint *)uVar5 = uVar2;
      ((uint *)uVar5)[1] = uVar3;
      return uVar2;
    }
  }
  iVar4 = func_0x00e899f0();
  iVar1 = *(int *)(iVar4 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = 0;
    if (*(int *)(iVar1 + 0x10) != 0) {
      return *(uint *)(*(int *)(iVar1 + 0x10) + 0xc);
    }
  }
  uVar2 = func_0x00e899f0(iVar4);
  return uVar2;
}



// UnityEngine_Vector2_o Anim__GetPosition (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xff468

void Anim::GetPosition(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar3 + 0x10);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= param_4) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar3 + 0x10);
      }
      iVar1 = iVar1 + param_4 * 8;
      uVar2 = *(undefined4 *)(iVar1 + 0x14);
      *param_1 = *(undefined4 *)(iVar1 + 0x10);
      param_1[1] = uVar2;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = 0;
    if (*(int *)(iVar1 + 0x10) != 0) {
      return;
    }
  }
  func_0x00e899f0(iVar3);
  return;
}



// int32_t Anim__GetLength (Anim_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0xff4a8

void Anim::GetLength(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    param_1 = 0;
    if (*(int *)(iVar1 + 0x10) != 0) {
      return;
    }
  }
  func_0x00e899f0(param_1);
  return;
}




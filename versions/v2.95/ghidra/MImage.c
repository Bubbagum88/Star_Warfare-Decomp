// MImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MImage___ctor (MImage_o* __this, const MethodInfo* method);
// RVA 0xffd6c

void MImage::_ctor(void)

{
  return;
}



// void MImage__Load (MImage_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xffd74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MImage::Load(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  int iStack_e8;
  uint uStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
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
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141ced8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_110;
  iStack_78 = _DAT_001040fc + 0x103dae;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00104100 | 1) + 0x103dc6;
  iStack_d8 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x172);
    *(undefined4 *)PTR_DAT_0127d814 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141ced8 = '\x01';
  }
  if (param_2 == 0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  iStack_e0 = param_2;
  func_0x00e97d5c(&uStack_c4,0x12,param_2);
  uStack_90 = 3;
  iStack_dc = (*(code *)*puStack_c0)(uStack_c4);
  uStack_e4 = *(uint *)PTR_DAT_0127d814;
  uStack_90 = 4;
  func_0x00e87108();
  uStack_90 = 5;
  uVar3 = func_0x00e860a0(uStack_e4,iStack_dc);
  puVar1 = PTR_DAT_0127d7c4;
  *(undefined4 *)(iStack_d8 + 0xc) = uVar3;
  uStack_e4 = *(uint *)puVar1;
  uStack_90 = 6;
  func_0x00e87108();
  uStack_90 = 7;
  iVar4 = func_0x00e860a0(uStack_e4,iStack_dc);
  *(int *)(iStack_d8 + 8) = iVar4;
  if (0 < iStack_dc) {
    uVar3 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_ec = 0x10;
    uStack_e4 = 0;
    iStack_e8 = iVar4;
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d5c(&uStack_bc,0x12,iStack_e0);
      uStack_90 = 10;
      uVar5 = (*(code *)*puStack_b8)(uStack_bc);
      iVar4 = iStack_e8;
      if (iStack_e8 == 0) {
        uStack_90 = 0xb;
        func_0x00e899f0();
        iVar4 = extraout_r2;
        uVar5 = extraout_r3;
      }
      if (*(uint *)(iVar4 + 0xc) <= uStack_e4) {
        uStack_90 = 0xc;
        uStack_f0 = uVar5;
        func_0x00e89b48();
        uStack_90 = 0xd;
        func_0x00e89944();
        iVar4 = iStack_e8;
        uVar5 = uStack_f0;
      }
      *(short *)(iVar4 + uStack_e4 * 2 + 0x10) = (short)uVar5;
      uVar6 = CONCAT44(uStack_e4,*(int *)(iStack_d8 + 0xc));
      if (*(int *)(iStack_d8 + 0xc) == 0) {
        uStack_90 = 0xe;
        uVar6 = func_0x00e899f0();
      }
      iStack_e8 = (int)uVar6;
      if (*(uint *)(iStack_e8 + 0xc) <= (uint)((ulonglong)uVar6 >> 0x20)) {
        uStack_90 = 0xf;
        func_0x00e89b48();
        uStack_90 = 0x10;
        func_0x00e89944();
      }
      uStack_90 = 0x11;
      func_0x00e97d5c(&uStack_b4,0x12,iStack_e0);
      uStack_90 = 0x12;
      uStack_f0 = (*(code *)*puStack_b0)(uStack_b4);
      uStack_90 = 0x13;
      func_0x00e97d5c(&uStack_ac,0x12,iStack_e0);
      uStack_90 = 0x14;
      uStack_f4 = (*(code *)*puStack_a8)(uStack_ac);
      uStack_90 = 0x15;
      func_0x00e97d5c(&uStack_a4,0x12,iStack_e0);
      uStack_90 = 0x16;
      uStack_f8 = (*(code *)*puStack_a0)(uStack_a4);
      uStack_90 = 0x17;
      func_0x00e97d5c(&uStack_9c,0x12,iStack_e0);
      uStack_90 = 0x18;
      uVar5 = (*(code *)*puStack_98)(uStack_9c);
      uVar8 = FixedToFP(CONCAT44(uStack_f4,uStack_f4),0,0,0,0x20);
      uVar6 = FixedToFP(CONCAT44(uStack_f0,uStack_f0),0,0,0,0x20);
      uStack_90 = 0x19;
      uVar9 = FixedToFP(CONCAT44(uStack_f8,uStack_f8),0,0,0,0x20);
      uVar7 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      uStack_10c = 0;
      uStack_110 = (undefined4)uVar7;
      uStack_d4 = uVar3;
      uStack_d0 = uVar10;
      uStack_cc = uVar11;
      uStack_c8 = uVar12;
      UnityEngine.Rect::_ctor(uStack_110,&uStack_d4,(int)uVar6,(int)uVar8,(int)uVar9);
      *(undefined8 *)(iStack_e8 + iStack_ec) = CONCAT44(uStack_d0,uStack_d4);
      ((undefined8 *)(iStack_e8 + iStack_ec))[1] = CONCAT44(uStack_c8,uStack_cc);
      if (iStack_dc <= (int)(uStack_e4 + 1)) break;
      iStack_ec = iStack_ec + 0x10;
      iStack_e8 = *(int *)(iStack_d8 + 8);
      uStack_e4 = uStack_e4 + 1;
    }
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MImage__Free (MImage_o* __this, const MethodInfo* method);
// RVA 0x100104

void MImage::Free(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// int32_t MImage__GetMaterial (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10010c

undefined8 * MImage::GetMaterial(int param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint extraout_r2;
  uint extraout_r2_00;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return (undefined8 *)((int)*(short *)(iVar6 + param_2 * 2 + 0x10) >> 4);
  }
  uVar9 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 8);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return (undefined8 *)(*(ushort *)(iVar6 + uVar5 * 2 + 0x10) & 0xf);
  }
  uVar9 = func_0x00e899f0();
  iVar6 = *(int *)((int)((ulonglong)uVar9 >> 0x20) + 0xc);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + extraout_r2 * 0x10;
    puVar1 = (undefined8 *)(iVar6 + 0x10);
    uVar8 = *(undefined8 *)(iVar6 + 0x18);
    *(undefined8 *)uVar9 = *puVar1;
    ((undefined8 *)uVar9)[1] = uVar8;
    return puVar1;
  }
  uVar9 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  puVar2 = (undefined4 *)uVar9;
  iVar7 = *(int *)(iVar6 + 0xc);
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar3 = UnityEngine.Rect::get_width(iVar7 + (extraout_r2_00 + 1) * 0x10,0);
    iVar6 = *(int *)(iVar6 + 0xc);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= extraout_r2_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar4 = UnityEngine.Rect::get_height(iVar6 + (extraout_r2_00 + 1) * 0x10,0);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar1 = (undefined8 *)UnityEngine.Vector2::_ctor(puVar2,uVar3,uVar4,0);
      return puVar1;
    }
  }
  puVar1 = (undefined8 *)func_0x00e899f0();
  return puVar1;
}



// int32_t MImage__GetRotate (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x100134

undefined8 * MImage::GetRotate(int param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return (undefined8 *)(*(ushort *)(iVar5 + param_2 * 2 + 0x10) & 0xf);
  }
  uVar8 = func_0x00e899f0();
  iVar5 = *(int *)((int)((ulonglong)uVar8 >> 0x20) + 0xc);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + extraout_r2 * 0x10;
    puVar1 = (undefined8 *)(iVar5 + 0x10);
    uVar7 = *(undefined8 *)(iVar5 + 0x18);
    *(undefined8 *)uVar8 = *puVar1;
    ((undefined8 *)uVar8)[1] = uVar7;
    return puVar1;
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  puVar2 = (undefined4 *)uVar8;
  iVar6 = *(int *)(iVar5 + 0xc);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar3 = UnityEngine.Rect::get_width(iVar6 + (extraout_r2_00 + 1) * 0x10,0);
    iVar5 = *(int *)(iVar5 + 0xc);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= extraout_r2_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar4 = UnityEngine.Rect::get_height(iVar5 + (extraout_r2_00 + 1) * 0x10,0);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar1 = (undefined8 *)UnityEngine.Vector2::_ctor(puVar2,uVar3,uVar4,0);
      return puVar1;
    }
  }
  puVar1 = (undefined8 *)func_0x00e899f0();
  return puVar1;
}



// UnityEngine_Rect_o MImage__GetRect (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10015c

void MImage::GetRect(undefined8 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint extraout_r2;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar4 = *(int *)(param_2 + 0xc);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = iVar4 + param_3 * 0x10;
    uVar6 = *(undefined8 *)(iVar4 + 0x18);
    *param_1 = *(undefined8 *)(iVar4 + 0x10);
    param_1[1] = uVar6;
    return;
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  puVar1 = (undefined4 *)uVar6;
  iVar5 = *(int *)(iVar4 + 0xc);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = UnityEngine.Rect::get_width(iVar5 + (extraout_r2 + 1) * 0x10,0);
    iVar4 = *(int *)(iVar4 + 0xc);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar3 = UnityEngine.Rect::get_height(iVar4 + (extraout_r2 + 1) * 0x10,0);
      *puVar1 = 0;
      puVar1[1] = 0;
      UnityEngine.Vector2::_ctor(puVar1,uVar2,uVar3,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// UnityEngine_Vector2_o MImage__GetSize (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10018c

void MImage::GetSize(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = UnityEngine.Rect::get_width(iVar3 + (param_3 + 1) * 0x10,0);
    iVar3 = *(int *)(param_2 + 0xc);
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnityEngine.Rect::get_height(iVar3 + (param_3 + 1) * 0x10,0);
      *param_1 = 0;
      param_1[1] = 0;
      UnityEngine.Vector2::_ctor(param_1,uVar1,uVar2,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}




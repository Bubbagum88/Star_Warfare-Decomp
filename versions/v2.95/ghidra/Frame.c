// Frame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Frame___ctor (Frame_o* __this, const MethodInfo* method);
// RVA 0xff4cc

void Frame::_ctor(void)

{
  return;
}



// void Frame__Load (Frame_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xff4d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Frame::Load(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r3;
  int iVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_110 [8];
  undefined4 uStack_108;
  int iStack_104;
  int *piStack_100;
  undefined8 uStack_fc;
  int *piStack_f4;
  undefined4 *puStack_f0;
  uint uStack_ec;
  int iStack_e8;
  uint uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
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
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ced4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  iStack_78 = _DAT_00103c2c + 0x103510;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00103c30 | 1) + 0x10352a;
  iStack_dc = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141ced4 = '\x01';
  }
  uStack_d4 = 0;
  uStack_d8 = 0;
  if (param_2 == 0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  iStack_e8 = param_2;
  func_0x00e97d5c(&uStack_cc,0x12,param_2);
  uStack_90 = 3;
  iStack_e0 = (*(code *)*puStack_c8)(uStack_cc);
  uStack_e4 = *(uint *)PTR_DAT_0127d7c0;
  uStack_90 = 4;
  func_0x00e87108();
  uStack_90 = 5;
  uVar3 = func_0x00e860a0(uStack_e4,iStack_e0);
  puVar1 = PTR_DAT_0127d8e4;
  *(undefined4 *)(iStack_dc + 8) = uVar3;
  uStack_e4 = *(uint *)puVar1;
  uStack_90 = 6;
  func_0x00e87108();
  uStack_90 = 7;
  uVar3 = func_0x00e860a0(uStack_e4,iStack_e0);
  puVar1 = PTR_DAT_0127cd18;
  piStack_f4 = (int *)PTR_DAT_0127cd18;
  *(undefined4 *)(iStack_dc + 0xc) = uVar3;
  uStack_e4 = *(uint *)puVar1;
  uStack_90 = 8;
  func_0x00e87108();
  uStack_90 = 9;
  uVar3 = func_0x00e860a0(uStack_e4,iStack_e0);
  *(undefined4 *)(iStack_dc + 0x10) = uVar3;
  uVar3 = extraout_s0;
  if (0 < iStack_e0) {
    puStack_f0 = (undefined4 *)PTR_DAT_0127d7c4;
    piStack_100 = (int *)PTR_DAT_0127c894;
    uVar8 = 0;
    do {
      uStack_90 = 0xb;
      uStack_e4 = uVar8;
      func_0x00e97d5c(&uStack_c4,0x12,iStack_e8);
      uStack_90 = 0xc;
      uStack_ec = (*(code *)*puStack_c0)(uStack_c4);
      piVar4 = *(int **)(iStack_dc + 8);
      if (piVar4 == (int *)0x0) {
        uStack_90 = 0xd;
        piVar4 = (int *)func_0x00e899f0();
      }
      uStack_fc._4_4_ = piVar4;
      if ((uint)piVar4[3] <= uStack_e4) {
        uStack_90 = 0xe;
        func_0x00e89b48();
        uStack_90 = 0xf;
        func_0x00e89944();
      }
      uStack_fc._0_4_ = *puStack_f0;
      uStack_90 = 0x10;
      func_0x00e87108((int)uStack_fc);
      uStack_90 = 0x11;
      puVar5 = (undefined4 *)func_0x00e860a0((int)uStack_fc,uStack_ec);
      if (puVar5 != (undefined4 *)0x0) {
        uStack_90 = 0x12;
        iVar6 = func_0x00e87760(*(undefined4 *)(*uStack_fc._4_4_ + 0x18),*puVar5);
        if (iVar6 == 0) {
          uStack_90 = 0x13;
          func_0x00e89c8c();
          uStack_90 = 0x14;
          func_0x000eea40();
        }
      }
      uStack_fc._0_4_ = *puStack_f0;
      uStack_90 = 0x15;
      func_0x00e87108((int)uStack_fc);
      uStack_90 = 0x16;
      iVar6 = func_0x00e860a0((int)uStack_fc,uStack_ec);
      uStack_fc._4_4_[uStack_e4 + 4] = iVar6;
      piVar4 = *(int **)(iStack_dc + 0xc);
      uVar8 = uStack_e4;
      if (piVar4 == (int *)0x0) {
        uStack_90 = 0x17;
        piVar4 = (int *)func_0x00e899f0();
        uVar8 = extraout_r2_01;
      }
      uStack_fc._4_4_ = piVar4;
      if ((uint)piVar4[3] <= uVar8) {
        uStack_90 = 0x18;
        func_0x00e89b48();
        uStack_90 = 0x19;
        func_0x00e89944();
      }
      uStack_fc._0_4_ = *piStack_f4;
      uStack_90 = 0x1a;
      func_0x00e87108((int)uStack_fc);
      uStack_90 = 0x1b;
      puVar5 = (undefined4 *)func_0x00e860a0((int)uStack_fc,uStack_ec);
      if (puVar5 != (undefined4 *)0x0) {
        uStack_90 = 0x1c;
        iVar6 = func_0x00e87760(*(undefined4 *)(*uStack_fc._4_4_ + 0x18),*puVar5);
        if (iVar6 == 0) {
          uStack_90 = 0x1d;
          func_0x00e89c8c();
          uStack_90 = 0x1e;
          func_0x000eea40();
        }
      }
      uStack_fc._0_4_ = *piStack_f4;
      uStack_90 = 0x1f;
      func_0x00e87108((int)uStack_fc);
      uStack_90 = 0x20;
      iVar6 = func_0x00e860a0((int)uStack_fc,uStack_ec);
      uStack_fc._4_4_[uStack_e4 + 4] = iVar6;
      uVar8 = uStack_e4;
      if (0 < (int)uStack_ec) {
        uVar7 = 0;
        iStack_104 = 0x10;
        do {
          iVar6 = *(int *)(iStack_dc + 8);
          if (iVar6 == 0) {
            uStack_90 = 0x38;
            func_0x00e899f0();
            uVar8 = extraout_r2_05;
            break;
          }
          uStack_fc._0_4_ = iVar6;
          uStack_fc._4_4_ = (int *)uVar7;
          if (*(uint *)(iVar6 + 0xc) <= uStack_e4) {
            uStack_90 = 0x21;
            func_0x00e89b48();
            uStack_90 = 0x22;
            func_0x00e89944();
          }
          uStack_90 = 0x23;
          func_0x00e97d5c(&uStack_bc,0x12,iStack_e8);
          uStack_90 = 0x24;
          uStack_108 = (*(code *)*puStack_b8)(uStack_bc);
          iVar9 = (int)uStack_fc + 0x10;
          iVar6 = *(int *)(iVar9 + uStack_e4 * 4);
          uVar8 = uStack_e4;
          if (iVar6 == 0) {
            uStack_90 = 0x25;
            iVar6 = func_0x00e899f0();
            uVar8 = extraout_r2_02;
          }
          if (*(uint *)(iVar6 + 0xc) <= uStack_fc._4_4_) {
            uStack_90 = 0x26;
            uStack_fc._0_4_ = iVar9;
            func_0x00e89b48();
            uStack_90 = 0x27;
            func_0x00e89944();
            iVar6 = *(int *)((int)uStack_fc + uStack_e4 * 4);
            uVar8 = uStack_e4;
          }
          *(short *)(iVar6 + (int)uStack_fc._4_4_ * 2 + 0x10) = (short)uStack_108;
          uVar10 = CONCAT44(uStack_fc._4_4_,*(int *)(iStack_dc + 0xc));
          if (*(int *)(iStack_dc + 0xc) == 0) {
            uStack_90 = 0x28;
            uVar10 = func_0x00e899f0();
            uVar8 = extraout_r2_03;
          }
          if (*(uint *)((int)uVar10 + 0xc) <= uVar8) {
            uStack_90 = 0x29;
            uStack_fc = uVar10;
            func_0x00e89b48();
            uStack_90 = 0x2a;
            func_0x00e89944();
            uVar10 = uStack_fc;
          }
          uStack_fc._4_4_ = (int *)((ulonglong)uVar10 >> 0x20);
          uStack_fc._0_4_ = (int)uVar10;
          iVar6 = *(int *)((int)uStack_fc + 0x10 + uStack_e4 * 4);
          uVar11 = CONCAT44((int)uStack_fc + 0x10,iVar6);
          if (iVar6 == 0) {
            uStack_90 = 0x2b;
            uStack_fc = uVar10;
            uVar11 = func_0x00e899f0();
          }
          uStack_fc._0_4_ = (int)((ulonglong)uVar11 >> 0x20);
          if (*(int **)((int)uVar11 + 0xc) <= uStack_fc._4_4_) {
            uStack_90 = 0x2c;
            func_0x00e89b48();
            uStack_90 = 0x2d;
            func_0x00e89944();
          }
          uStack_90 = 0x2e;
          func_0x00e97d5c(&uStack_b4,0x12,iStack_e8);
          uStack_90 = 0x2f;
          uVar3 = (*(code *)*puStack_b0)(uStack_b4);
          uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          *(int *)(iStack_104 + *(int *)((int)uStack_fc + uStack_e4 * 4)) = (int)uVar10;
          iVar6 = *(int *)(iStack_dc + 0xc);
          uVar8 = uStack_e4;
          if (iVar6 == 0) {
            uStack_90 = 0x30;
            iVar6 = func_0x00e899f0();
            uVar8 = extraout_r2_04;
          }
          uStack_fc._0_4_ = iVar6;
          if (*(uint *)(iVar6 + 0xc) <= uVar8) {
            uStack_90 = 0x31;
            func_0x00e89b48();
            uStack_90 = 0x32;
            func_0x00e89944();
          }
          iVar6 = *(int *)((int)uStack_fc + 0x10 + uStack_e4 * 4);
          uVar10 = CONCAT44((int)uStack_fc + 0x10,iVar6);
          if (iVar6 == 0) {
            uStack_90 = 0x33;
            uVar10 = func_0x00e899f0();
          }
          uStack_fc._0_4_ = (int)((ulonglong)uVar10 >> 0x20);
          if (*(int **)((int)uVar10 + 0xc) <= uStack_fc._4_4_) {
            uStack_90 = 0x34;
            func_0x00e89b48();
            uStack_90 = 0x35;
            func_0x00e89944();
          }
          uStack_90 = 0x36;
          func_0x00e97d5c(&uStack_ac,0x12,iStack_e8);
          uStack_90 = 0x37;
          uVar3 = (*(code *)*puStack_a8)(uStack_ac);
          uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          iVar6 = *(int *)((int)uStack_fc + uStack_e4 * 4) + iStack_104;
          iStack_104 = iStack_104 + 8;
          *(int *)(iVar6 + 4) = (int)uVar10;
          uVar7 = (int)uStack_fc._4_4_ + 1;
          uVar8 = uStack_e4;
        } while ((int)uVar7 < (int)uStack_ec);
      }
      iVar6 = *(int *)(iStack_dc + 0x10);
      if (iVar6 == 0) {
        uStack_90 = 0x39;
        func_0x00e899f0();
        iVar6 = extraout_r1;
        uVar8 = extraout_r2;
      }
      uStack_ec = iVar6;
      if (*(uint *)(iVar6 + 0xc) <= uVar8) {
        uStack_90 = 0x3a;
        func_0x00e89b48();
        uStack_90 = 0x3b;
        func_0x00e89944();
      }
      if ((*(byte *)(*piStack_100 + 0xac) & 1) == 0) {
        uStack_d8 = 0;
      }
      else {
        _memset(&uStack_d8,0,*(int *)(*piStack_100 + 0x78) + -8);
      }
      iVar6 = uStack_ec + uStack_e4 * 8;
      *(undefined4 *)(iVar6 + 0x10) = uStack_d8;
      *(undefined4 *)(iVar6 + 0x14) = uStack_d4;
      iVar6 = *(int *)(iStack_dc + 0x10);
      uVar8 = uStack_e4;
      if (iVar6 == 0) {
        uStack_90 = 0x3c;
        iVar6 = func_0x00e899f0();
        uVar8 = extraout_r3;
      }
      uStack_ec = iVar6;
      if (*(uint *)(iVar6 + 0xc) <= uVar8) {
        uStack_90 = 0x3d;
        func_0x00e89b48();
        uStack_90 = 0x3e;
        func_0x00e89944();
      }
      uStack_90 = 0x3f;
      func_0x00e97d5c(&uStack_a4,0x12,iStack_e8);
      uStack_90 = 0x40;
      uVar3 = (*(code *)*puStack_a0)(uStack_a4);
      uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar7 = uStack_e4 * 8;
      uVar3 = (undefined4)uVar10;
      *(undefined4 *)(uStack_ec + uVar7 + 0x10) = uVar3;
      iVar6 = *(int *)(iStack_dc + 0x10);
      uVar8 = uStack_e4;
      if (iVar6 == 0) {
        uStack_90 = 0x41;
        iVar6 = func_0x00e899f0();
        uVar8 = extraout_r1_00;
        uVar7 = extraout_r2_00;
        uVar3 = extraout_s0_00;
      }
      uStack_fc._4_4_ = (int *)iVar6;
      uStack_ec = uVar7;
      if (*(uint *)(iVar6 + 0xc) <= uVar8) {
        uStack_90 = 0x42;
        func_0x00e89b48();
        uStack_90 = 0x43;
        uVar3 = func_0x00e89944();
      }
      uStack_90 = 0x44;
      func_0x00e97d5c(uVar3,&uStack_9c,0x12,iStack_e8);
      uStack_90 = 0x45;
      uVar3 = (*(code *)*puStack_98)(uStack_9c);
      uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar8 = uStack_e4 + 1;
      uVar3 = (undefined4)uVar10;
      *(undefined4 *)((uStack_ec | 4) + (int)uStack_fc._4_4_ + 0x10) = uVar3;
    } while ((int)uVar8 < iStack_e0);
  }
  __Unwind_SjLj_Unregister(uVar3,auStack_94);
  return;
}



// void Frame__Free (Frame_o* __this, const MethodInfo* method);
// RVA 0xffc34

void Frame::Free(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// int32_t Frame__GetCount (Frame_o* __this, int32_t fIndex, const MethodInfo* method);
// RVA 0xffc3c

uint Frame::GetCount(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + param_2 * 4 + 0x10);
    param_1 = 0;
    if (iVar4 != 0) {
      return *(uint *)(iVar4 + 0xc);
    }
  }
  uVar5 = func_0x00e899f0(param_1);
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar4 = *(int *)((int)uVar5 + 8);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10 + uVar2 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10 + uVar2 * 4);
      }
      return *(ushort *)(iVar1 + extraout_r2 * 2 + 0x10) & 0xfff;
    }
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar4 = *(int *)((int)uVar5 + 8);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10 + uVar2 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r2_00) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10 + uVar2 * 4);
      }
      return (uint)(*(ushort *)(iVar1 + extraout_r2_00 * 2 + 0x10) >> 0xc);
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0xc);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2_01) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10 + extraout_r2_01 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10 + extraout_r2_01 * 4);
      }
      iVar1 = iVar1 + extraout_r3 * 8;
      uVar2 = *(uint *)(iVar1 + 0x10);
      uVar3 = *(uint *)(iVar1 + 0x14);
      *(uint *)uVar5 = uVar2;
      ((uint *)uVar5)[1] = uVar3;
      return uVar2;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x10);
  if (iVar4 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  if (*(uint *)(iVar4 + 0xc) <= extraout_r2_02) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = iVar4 + extraout_r2_02 * 8;
  uVar2 = *(uint *)(iVar4 + 0x10);
  uVar3 = *(uint *)(iVar4 + 0x14);
  *(uint *)uVar5 = uVar2;
  ((uint *)uVar5)[1] = uVar3;
  return uVar2;
}



// int32_t Frame__GetIndex (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xffc68

uint Frame::GetIndex(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10 + param_2 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10 + param_2 * 4);
      }
      return *(ushort *)(iVar1 + param_3 * 2 + 0x10) & 0xfff;
    }
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar4 = *(int *)((int)uVar5 + 8);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10 + uVar2 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10 + uVar2 * 4);
      }
      return (uint)(*(ushort *)(iVar1 + extraout_r2 * 2 + 0x10) >> 0xc);
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0xc);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10 + extraout_r2_00 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10 + extraout_r2_00 * 4);
      }
      iVar1 = iVar1 + extraout_r3 * 8;
      uVar2 = *(uint *)(iVar1 + 0x10);
      uVar3 = *(uint *)(iVar1 + 0x14);
      *(uint *)uVar5 = uVar2;
      ((uint *)uVar5)[1] = uVar3;
      return uVar2;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x10);
  if (iVar4 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  if (*(uint *)(iVar4 + 0xc) <= extraout_r2_01) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = iVar4 + extraout_r2_01 * 8;
  uVar2 = *(uint *)(iVar4 + 0x10);
  uVar3 = *(uint *)(iVar4 + 0x14);
  *(uint *)uVar5 = uVar2;
  ((uint *)uVar5)[1] = uVar3;
  return uVar2;
}



// int32_t Frame__GetType (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xffcac

uint Frame::GetType(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10 + param_2 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10 + param_2 * 4);
      }
      return (uint)(*(ushort *)(iVar1 + param_3 * 2 + 0x10) >> 0xc);
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0xc);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar4 + 0x10 + extraout_r2 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= extraout_r3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar4 + 0x10 + extraout_r2 * 4);
      }
      iVar1 = iVar1 + extraout_r3 * 8;
      uVar2 = *(uint *)(iVar1 + 0x10);
      uVar3 = *(uint *)(iVar1 + 0x14);
      *(uint *)uVar5 = uVar2;
      ((uint *)uVar5)[1] = uVar3;
      return uVar2;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x10);
  if (iVar4 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = iVar4 + extraout_r2_00 * 8;
  uVar2 = *(uint *)(iVar4 + 0x10);
  uVar3 = *(uint *)(iVar4 + 0x14);
  *(uint *)uVar5 = uVar2;
  ((uint *)uVar5)[1] = uVar3;
  return uVar2;
}



// UnityEngine_Vector2_o Frame__GetPosition (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xffcf0

void Frame::GetPosition(undefined4 *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar3 + 0x10 + param_3 * 4);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) <= param_4) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(iVar3 + 0x10 + param_3 * 4);
      }
      iVar1 = iVar1 + param_4 * 8;
      uVar2 = *(undefined4 *)(iVar1 + 0x14);
      *param_1 = *(undefined4 *)(iVar1 + 0x10);
      param_1[1] = uVar2;
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar3 = *(int *)((int)((ulonglong)uVar4 >> 0x20) + 0x10);
  if (iVar3 == 0) {
    func_0x00e899f0();
    return;
  }
  if (*(uint *)(iVar3 + 0xc) <= extraout_r2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = iVar3 + extraout_r2 * 8;
  uVar2 = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)uVar4 = *(undefined4 *)(iVar3 + 0x10);
  ((undefined4 *)uVar4)[1] = uVar2;
  return;
}



// UnityEngine_Vector2_o Frame__GetSize (Frame_o* __this, int32_t fIndex, const MethodInfo* method);
// RVA 0xffd40

void Frame::GetSize(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 == 0) {
    func_0x00e899f0();
    return;
  }
  if (*(uint *)(iVar2 + 0xc) <= param_3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar2 = iVar2 + param_3 * 8;
  uVar1 = *(undefined4 *)(iVar2 + 0x14);
  *param_1 = *(undefined4 *)(iVar2 + 0x10);
  param_1[1] = uVar1;
  return;
}




// CalculatePositionState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CalculatePositionState___ctor (CalculatePositionState_o* __this, UIDragList_o* list, float moveSpeed, const MethodInfo* method);
// RVA 0x23b3c0

void CalculatePositionState::_ctor(int param_1,undefined4 param_2,undefined4 param_3)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}



// void CalculatePositionState__Active (CalculatePositionState_o* __this, const MethodInfo* method);
// RVA 0x23d5bc

uint CalculatePositionState::Active(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r3;
  undefined4 unaff_r8;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  ulonglong uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar12;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 uVar13;
  undefined8 unaff_d8;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined1 auStack_7ffffffe [2147482834];
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  int iStack_318;
  undefined4 *******pppppppuStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  int iStack_2f4;
  uint uStack_2f0;
  uint uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  int iStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2c0;
  undefined1 auStack_2bc [4];
  float fStack_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  uint uStack_294;
  uint uStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  int ******ppppppiStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_25c [12];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  uint uStack_244;
  uint uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  int ******ppppppiStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int *****pppppiStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1e8 [12];
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  int ****ppppiStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int ***pppiStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  float fStack_118;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined1 auStack_a4 [4];
  uint uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_14;
  int iStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    UIDragList::Reposition();
    if (*(int *)(param_1 + 8) != 0) {
      UIDragList::Format(*(int *)(param_1 + 8),0);
      uVar9 = *(uint *)(param_1 + 8);
      if (uVar9 != 0) {
        *(undefined4 *)(uVar9 + 0x44) = *(undefined4 *)(uVar9 + 0x3c);
        return uVar9;
      }
    }
  }
  iVar10 = func_0x00e899f0();
  iStack_10 = 0x2415e5;
  iVar10 = *(int *)(iVar10 + 8);
  piStack_14 = (int *)((int)register0x00000054 + -8);
  if (iVar10 == 0) {
    iVar10 = func_0x00e899f0();
  }
  puStack_7c = auStack_e0;
  iStack_88 = iRam00240d40 + 0x240b44;
  uVar9 = (uint)bRam0141ea80;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam00240d44 | 1) + 0x240b5c;
  ppiStack_84 = &piStack_14;
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_a0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar1;
    uStack_a0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_a0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar1;
    uStack_a0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar1;
    uStack_a0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar1;
    bRam0141ea80 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  if (*(int *)(iVar10 + 0x30) == 0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_bc,*(int *)(iVar10 + 0x30),*(undefined4 *)PTR_DAT_0127f3dc);
    puStack_d0 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_d4 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      uStack_a0 = 3;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_bc,*puStack_d0);
      if (iVar10 != 1) break;
      uStack_a0 = 4;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_bc,*puStack_d4);
      if (iVar10 == 0) {
        uStack_a0 = 1;
        func_0x00e899f0();
      }
      uStack_a0 = 2;
      UIDraggableListItem::UpdatePosition();
    }
    unaff_r8 = 0;
    uVar9 = 0xffffffff;
    uStack_cc = uStack_bc;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_a0 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar10 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      uVar9 = __Unwind_SjLj_Unregister(auStack_a4);
      return uVar9;
    }
  }
  uStack_a0 = uVar9;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_a0 = 0xffffffff;
  uVar2 = __Unwind_SjLj_Resume();
  uVar4 = (int)register0x00000054 + 0x210;
  uStack_e4 = 0x240d41;
  ppiStack_e8 = &piStack_14;
  iVar10 = UnityEngine.Component::get_transform(uVar2,0,extraout_r2 << 4);
  if (iVar10 != 0) {
    UnityEngine.Transform::get_localPosition(&fStack_11c,iVar10,0);
    fVar12 = *(float *)(uVar2 + 0x10);
    uVar16 = CONCAT44(extraout_s3,fVar12);
    uVar13 = CONCAT44(extraout_s5,fStack_11c);
    uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar1,*(float *)(uVar2 + 0x1c));
    uVar15 = CONCAT44(extraout_s1,fStack_118);
    if (fStack_11c <= fVar12) {
      if (fVar12 <= fStack_11c) {
        unaff_d8 = 0;
      }
      else {
        uVar16 = FloatVectorSub(uVar16,uVar13,2,0x20);
        if ((float)uVar16 < *(float *)(uVar2 + 0x1c)) {
          unaff_d8 = CONCAT44(uVar1,(float)uVar16);
        }
      }
    }
    else {
      FloatVectorSub(uVar13,uVar16,2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(uVar16,uVar13,2,0x20);
    }
    fVar12 = *(float *)(uVar2 + 0x14);
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),fVar12);
    uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(float *)(uVar2 + 0x20));
    if (fStack_118 <= fVar12) {
      if (fVar12 <= fStack_118) {
        uVar1 = 0;
      }
      else {
        uVar11 = FloatVectorSub(uVar16,uVar15,2,0x20);
        if ((float)uVar11 < *(float *)(uVar2 + 0x20)) {
          uVar14 = uVar11 & 0xffffffff;
        }
        uVar1 = (undefined4)uVar14;
      }
    }
    else {
      FloatVectorSub(uVar15,uVar16,2,0x20);
      FloatVectorNeg(uVar14,2,2);
      uVar15 = FloatVectorSub(uVar16,uVar15,2,0x20);
      uVar1 = (undefined4)uVar15;
    }
    unaff_r8 = 0;
    iVar10 = UnityEngine.Component::get_transform(uVar2,0);
    uVar2 = 0;
    if (iVar10 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_128,iVar10,0);
      uStack_130 = 0;
      uStack_134 = 0;
      uStack_12c = 0;
      uStack_160 = 0;
      UnityEngine.Vector3::_ctor(&uStack_134,(int)unaff_d8,uVar1,0);
      uStack_160 = uStack_120;
      uStack_15c = uStack_134;
      uStack_158 = uStack_130;
      uStack_154 = uStack_12c;
      uStack_150 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_140,0,uStack_128,uStack_124);
      uStack_160 = 0;
      uVar9 = UnityEngine.Transform::set_localPosition(iVar10,uStack_140,uStack_13c,uStack_138);
      return uVar9;
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_164 = 0x240e8d;
  uStack_194 = 0;
  uStack_198 = 0;
  uVar5 = uVar3;
  uStack_188 = unaff_d8;
  uStack_180 = unaff_r8;
  pppiStack_168 = &ppiStack_e8;
  if (*(int *)(uVar3 + 0x30) != 0) {
    func_0x00e97d5c(&uStack_190,0x14);
    iVar10 = (*(code *)*puStack_18c)(uStack_190);
    uVar4 = 0;
    if ((iVar10 == 0) || (uVar4 = *(uint *)(uVar3 + 0x10), uVar4 != 1)) {
      return uVar4;
    }
    uVar4 = UIDragList::GetIndex(uVar3);
    if (*(int *)(uVar3 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_190,0x14);
      uVar2 = (*(code *)*puStack_18c)(uStack_190);
      UnityEngine.Vector2::_ctor(&uStack_198,0,*(undefined4 *)(uVar3 + 0x24),0);
      uVar5 = ___modsi3(uVar4 + 1,uVar2);
      if (uVar5 == uVar4) {
        return uVar5;
      }
      unaff_d8 = 0x3f0000003f000000;
      iStack_1a8 = uVar4 - 1;
      unaff_r11 = &uStack_190;
      uStack_19c = 1;
      unaff_r10 = uVar4;
      uStack_1a4 = uVar4;
LAB_00240f20:
      uVar9 = uStack_1a4;
      uStack_1a0 = unaff_r10;
      do {
        uVar4 = uVar5;
        uVar5 = uVar3;
        if (*(int *)(uVar3 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar2 = (*(code *)*puStack_18c)(uStack_190,uVar4);
        if (*(int *)(uVar3 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar1 = (*(code *)*puStack_18c)(uStack_190,uVar9);
        if ((uStack_19c & 1) == 0) {
          uStack_1b4 = uStack_198;
          uStack_1b0 = uStack_194;
          UIDragList::SetLowerThan(uVar3,uVar2,uVar1,1);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar2 = (*(code *)*puStack_18c)(uStack_190);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar1 = (*(code *)*puStack_18c)(uStack_190);
          uVar5 = ___modsi3(uVar4 + uVar2 + -1,uVar1);
        }
        else {
          uStack_1b4 = uStack_198;
          uStack_1b0 = uStack_194;
          UIDragList::SetHigherThan(uVar3,uVar2,uVar1,1);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_18c)(uStack_190,uVar4);
          if (iVar10 == 0) break;
          uVar15 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(uVar3 + 0x18)),
                                   0x3f0000003f000000,2,0x20);
          uVar5 = UIDraggableListItem::IsHigherThan(iVar10,(int)uVar15);
          uVar2 = uVar3;
          unaff_r10 = uVar3;
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar2 = (*(code *)*puStack_18c)(uStack_190);
          if (uVar5 == 1) goto LAB_00241032;
          uVar5 = ___modsi3(uVar4 + 1,uVar2);
          unaff_r10 = uStack_1a0;
        }
        uVar9 = uVar4;
        if (uVar5 == unaff_r10) {
          return uVar5;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar15 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_1b8 = 0x241071;
  uStack_1d0 = uVar5;
  uStack_1cc = unaff_r10;
  uStack_1c8 = uVar2;
  uStack_1c4 = uVar4;
  uStack_1c0 = uVar9;
  ppppiStack_1bc = &pppiStack_168;
  if ((extraout_r2_00 != 0) &&
     (iVar10 = UnityEngine.Component::get_transform(extraout_r2_00,0), uStack_1f0 = uStack_1b0,
     uStack_1f4 = uStack_1b4, iVar10 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_1dc,iVar10,0);
    uStack_200 = uStack_1d8;
    uStack_1fc = uStack_1d4;
    uVar9 = UIDragList::SetHigherThan(auStack_1e8,(int)uVar15,uVar1,uStack_1dc);
    return uVar9;
  }
  uVar16 = func_0x00e899f0();
  uStack_204 = 0x2410c3;
  uStack_21c = unaff_d8;
  uStack_214 = uVar1;
  uStack_210 = (int)uVar15;
  pppppiStack_208 = &ppppiStack_1bc;
  iVar10 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar10 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_228,iVar10,0);
    uVar15 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)((int)uVar16 + 0x28)),
                             0xbf000000bf000000,2,0x20);
    uVar15 = FloatVectorAdd(CONCAT44(extraout_s3_00,uStack_224),uVar15,2);
    return (uint)((float)((ulonglong)uVar16 >> 0x20) < (float)uVar15);
  }
  uVar15 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar1 = (undefined4)uVar15;
  uStack_22c = 0x241119;
  uStack_23c = 0;
  uStack_244 = uVar5;
  uStack_240 = unaff_r10;
  ppppppiStack_230 = &pppppiStack_208;
  uStack_238 = uVar16;
  if (extraout_r2_01 != 0) {
    iVar10 = UnityEngine.Component::get_transform(extraout_r2_01,0);
    if (iVar10 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_250,iVar10,0);
      uStack_274 = uStack_24c;
      uStack_270 = uStack_248;
      uStack_268 = uStack_228;
      uStack_264 = uStack_224;
      uVar9 = UIDragList::SetLowerThan(auStack_25c,uVar1,uVar7,uStack_250);
      return uVar9;
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_2e8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar6 = (int)uVar16;
  uStack_278 = 0x24116b;
  uStack_2a0 = 0;
  uStack_2a4 = 0;
  iVar10 = extraout_r3;
  uStack_294 = uVar5;
  uStack_290 = unaff_r10;
  puStack_28c = unaff_r11;
  uStack_284 = uVar1;
  ppppppiStack_27c = (int ******)&ppppppiStack_230;
  if (*(int *)(iVar6 + 0x30) != 0) {
    uStack_288 = uVar7;
    func_0x00e97d5c(&uStack_29c,0x14);
    iVar10 = (*(code *)*puStack_298)(uStack_29c);
    uVar9 = 0;
    if ((iVar10 == 0) || (uVar9 = *(uint *)(iVar6 + 0x10), uVar9 != 1)) {
      return uVar9;
    }
    uVar9 = UIDragList::GetIndex(iVar6);
    iVar10 = extraout_r3;
    uVar15 = CONCAT44(uStack_288,iVar6);
    uVar16 = CONCAT44(uStack_2e8,uVar9);
    if (*(int *)(iVar6 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_29c,0x14);
      uVar1 = (*(code *)*puStack_298)(uStack_29c);
      UnityEngine.Vector2::_ctor(&uStack_2a4,0,*(undefined4 *)(iVar6 + 0x24),0);
      UnityEngine.Vector3::get_zero(&uStack_2b0,0,0);
      iVar10 = extraout_r3;
      uVar15 = CONCAT44(uStack_288,iVar6);
      uVar16 = CONCAT44(uStack_2e8,uVar9);
      if (*(int *)(iVar6 + 0x30) != 0) {
        uStack_2e4 = uStack_2b0;
        func_0x00e97d5c(&uStack_29c,0x1f);
        uVar7 = (*(code *)*puStack_298)(uStack_29c,uVar9);
        uStack_30c = uStack_2a0;
        UIDragList::SetZeroCenter(iVar6,uVar7,uStack_2e8,uStack_2a4);
        uVar4 = ___modsi3(uVar9 + 1,uVar1);
        if (uVar4 == uVar9) {
          return uVar4;
        }
        iStack_2f4 = uVar9 - 1;
        uStack_2f0 = 1;
        iVar8 = iStack_2a8;
        uVar1 = uStack_2ac;
        uStack_2ec = uVar9;
        do {
          uVar2 = uVar9;
          uVar9 = uVar4;
          while( true ) {
            iVar10 = iVar8;
            uVar15 = CONCAT44(uStack_288,&uStack_29c);
            uVar16 = CONCAT44(uStack_2e8,uVar2);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_29c,0x1f);
            iVar8 = (*(code *)*puStack_298)(uStack_29c,uVar9);
            uVar15 = CONCAT44(uStack_288,&uStack_29c);
            uVar16 = CONCAT44(uStack_2e8,uVar2);
            if (iVar8 == 0) goto LAB_002413e0;
            iVar8 = UnityEngine.Component::get_transform(iVar8,0);
            uVar15 = CONCAT44(uStack_288,&uStack_29c);
            uVar16 = CONCAT44(uStack_2e8,uVar2);
            if (iVar8 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_2bc,iVar8,0);
            uVar16 = CONCAT44(uStack_2e8,uVar2);
            uVar15 = CONCAT44(uStack_288,&uStack_29c);
            if (fStack_2b8 <= 0.0) break;
            uVar15 = CONCAT44(uStack_288,&uStack_29c);
            uVar16 = CONCAT44(uStack_2e8,uVar2);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_29c,0x1f);
            uVar7 = (*(code *)*puStack_298)(uStack_29c,uVar9);
            uStack_304 = uStack_2e8;
            uStack_300 = uStack_2a4;
            uStack_2fc = uStack_2a0;
            uStack_30c = uVar1;
            UIDragList::SetHigherThan(&uStack_2c8,iVar6,uVar7,uStack_2e4);
            iVar8 = iStack_2c0;
            uVar1 = uStack_2c4;
            uVar16 = CONCAT44(uStack_2e8,&uStack_29c);
            uVar15 = CONCAT44(uStack_288,&uStack_29c);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            uStack_2e4 = uStack_2c8;
            func_0x00e97d5c(&uStack_29c,0x14);
            uVar7 = (*(code *)*puStack_298)(uStack_29c);
            uVar4 = ___modsi3(uVar9 + 1,uVar7);
            uVar2 = uVar9;
            uVar9 = uVar4;
            if (uVar4 == uStack_2ec) {
              return uVar4;
            }
          }
          if ((uStack_2f0 & 1) != 0) {
            if (*(int *)(iVar6 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_29c,0x14);
            iVar10 = (*(code *)*puStack_298)(uStack_29c);
            uVar16 = CONCAT44(uStack_2e8,uVar2);
            uVar15 = CONCAT44(uStack_288,&uStack_29c);
            if (*(int *)(iVar6 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_29c,0x14);
            uVar1 = (*(code *)*puStack_298)(uStack_29c);
            UnityEngine.Vector3::get_zero(&uStack_2d4,0,0);
            uVar9 = ___modsi3(iStack_2f4 + iVar10,uVar1);
            uStack_2e4 = uStack_2d4;
            iVar10 = iStack_2cc;
            uVar1 = uStack_2d0;
            uStack_2ec = uVar2;
          }
          uVar16 = CONCAT44(uStack_2e8,iVar6);
          uVar15 = CONCAT44(uStack_288,&uStack_29c);
          if (*(int *)(iVar6 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_29c,0x1f);
          uVar7 = (*(code *)*puStack_298)(uStack_29c,uVar9);
          uStack_304 = uStack_2e8;
          uStack_300 = uStack_2a4;
          uStack_2fc = uStack_2a0;
          uStack_30c = uVar1;
          UIDragList::SetLowerThan(&uStack_2e0,iVar6,uVar7,uStack_2e4);
          iVar8 = iStack_2d8;
          uVar1 = uStack_2dc;
          uVar16 = CONCAT44(uStack_2e8,iVar6);
          uVar15 = CONCAT44(uStack_288,&uStack_29c);
          if (*(int *)(iVar6 + 0x30) == 0) break;
          uStack_2e4 = uStack_2e0;
          func_0x00e97d5c(&uStack_29c,0x14);
          uStack_2f0 = (*(code *)*puStack_298)(uStack_29c);
          uVar16 = CONCAT44(uStack_2e8,iVar6);
          uVar15 = CONCAT44(uStack_288,&uStack_29c);
          iVar10 = iVar8;
          if (*(int *)(iVar6 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_29c,0x14);
          uVar7 = (*(code *)*puStack_298)(uStack_29c);
          uVar4 = ___modsi3(uVar9 + (uStack_2f0 - 1),uVar7);
          uStack_2f0 = 0;
          if (uVar4 == uStack_2ec) {
            return uVar4;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_2e8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_288 = (undefined4)((ulonglong)uVar15 >> 0x20);
  func_0x00e899f0();
  uStack_310 = 0x2413e5;
  uStack_320 = (int)uVar16;
  uStack_31c = (int)uVar15;
  iStack_318 = iVar10;
  pppppppuStack_314 = &ppppppiStack_27c;
  UnityEngine.Vector3::get_zero(&uStack_32c,0,0);
  uVar9 = UIDragList::SetPosition(uStack_328,extraout_r1,extraout_r2_02,uStack_32c);
  return uVar9;
LAB_00241032:
  if (*(int *)(uVar3 + 0x30) == 0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar1 = (*(code *)*puStack_18c)(uStack_190);
  uVar5 = ___modsi3(iStack_1a8 + uVar2,uVar1);
  uStack_19c = 0;
  unaff_r10 = uVar9;
  if (uVar5 == uVar9) {
    return uVar5;
  }
  goto LAB_00240f20;
}




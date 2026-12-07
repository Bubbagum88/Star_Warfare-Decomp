// UpdatePositionState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UpdatePositionState___ctor (UpdatePositionState_o* __this, UIDragList_o* list, const MethodInfo* method);
// RVA 0x23b3e0

void UpdatePositionState::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void UpdatePositionState__Update (UpdatePositionState_o* __this, const MethodInfo* method);
// RVA 0x23d5e4

uint UpdatePositionState::Update(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r3;
  uint uVar10;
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
  undefined1 auStack_7ffffffe [2147482850];
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  int ******ppppppiStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  int iStack_2e4;
  uint uStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  int iStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  undefined1 auStack_2ac [4];
  float fStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 *puStack_288;
  uint uStack_284;
  uint uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 ******ppppppuStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_24c [12];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined1 *****pppppuStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined1 ****ppppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1d8 [12];
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  undefined1 ***pppuStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_198;
  uint uStack_194;
  uint uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined1 **ppuStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float fStack_108;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  iVar9 = *(int *)(param_1 + 8);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  puStack_6c = auStack_d0;
  iStack_78 = iRam00240d40 + 0x240b44;
  uVar10 = (uint)bRam0141ea80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00240d44 | 1) + 0x240b5c;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar1;
    bRam0141ea80 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(iVar9 + 0x30) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(iVar9 + 0x30),*(undefined4 *)PTR_DAT_0127f3dc);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      uStack_90 = 3;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar9 != 1) break;
      uStack_90 = 4;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar9 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      UIDraggableListItem::UpdatePosition();
    }
    unaff_r8 = 0;
    uVar10 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar9 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      uVar10 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar10;
    }
  }
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar2 = __Unwind_SjLj_Resume();
  uVar4 = (int)register0x00000054 + 0x220;
  uStack_d4 = 0x240d41;
  puStack_d8 = auStack_68 + 0x60;
  iVar9 = UnityEngine.Component::get_transform(uVar2,0,extraout_r2 << 4);
  if (iVar9 != 0) {
    UnityEngine.Transform::get_localPosition(&fStack_10c,iVar9,0);
    fVar12 = *(float *)(uVar2 + 0x10);
    uVar16 = CONCAT44(extraout_s3,fVar12);
    uVar13 = CONCAT44(extraout_s5,fStack_10c);
    uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar1,*(float *)(uVar2 + 0x1c));
    uVar15 = CONCAT44(extraout_s1,fStack_108);
    if (fStack_10c <= fVar12) {
      if (fVar12 <= fStack_10c) {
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
    if (fStack_108 <= fVar12) {
      if (fVar12 <= fStack_108) {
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
    iVar9 = UnityEngine.Component::get_transform(uVar2,0);
    uVar2 = 0;
    if (iVar9 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_118,iVar9,0);
      uStack_120 = 0;
      uStack_124 = 0;
      uStack_11c = 0;
      uStack_150 = 0;
      UnityEngine.Vector3::_ctor(&uStack_124,(int)unaff_d8,uVar1,0);
      uStack_150 = uStack_110;
      uStack_14c = uStack_124;
      uStack_148 = uStack_120;
      uStack_144 = uStack_11c;
      uStack_140 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_130,0,uStack_118,uStack_114);
      uStack_150 = 0;
      uVar10 = UnityEngine.Transform::set_localPosition(iVar9,uStack_130,uStack_12c,uStack_128);
      return uVar10;
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_154 = 0x240e8d;
  uStack_184 = 0;
  uStack_188 = 0;
  uVar5 = uVar3;
  uStack_178 = unaff_d8;
  uStack_170 = unaff_r8;
  ppuStack_158 = &puStack_d8;
  if (*(int *)(uVar3 + 0x30) != 0) {
    func_0x00e97d5c(&uStack_180,0x14);
    iVar9 = (*(code *)*puStack_17c)(uStack_180);
    uVar4 = 0;
    if ((iVar9 == 0) || (uVar4 = *(uint *)(uVar3 + 0x10), uVar4 != 1)) {
      return uVar4;
    }
    uVar4 = UIDragList::GetIndex(uVar3);
    if (*(int *)(uVar3 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_180,0x14);
      uVar2 = (*(code *)*puStack_17c)(uStack_180);
      UnityEngine.Vector2::_ctor(&uStack_188,0,*(undefined4 *)(uVar3 + 0x24),0);
      uVar5 = ___modsi3(uVar4 + 1,uVar2);
      if (uVar5 == uVar4) {
        return uVar5;
      }
      unaff_d8 = 0x3f0000003f000000;
      iStack_198 = uVar4 - 1;
      unaff_r11 = &uStack_180;
      uStack_18c = 1;
      unaff_r10 = uVar4;
      uStack_194 = uVar4;
LAB_00240f20:
      uVar10 = uStack_194;
      uStack_190 = unaff_r10;
      do {
        uVar4 = uVar5;
        uVar5 = uVar3;
        if (*(int *)(uVar3 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar2 = (*(code *)*puStack_17c)(uStack_180,uVar4);
        if (*(int *)(uVar3 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar1 = (*(code *)*puStack_17c)(uStack_180,uVar10);
        if ((uStack_18c & 1) == 0) {
          uStack_1a4 = uStack_188;
          uStack_1a0 = uStack_184;
          UIDragList::SetLowerThan(uVar3,uVar2,uVar1,1);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar2 = (*(code *)*puStack_17c)(uStack_180);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar1 = (*(code *)*puStack_17c)(uStack_180);
          uVar5 = ___modsi3(uVar4 + uVar2 + -1,uVar1);
        }
        else {
          uStack_1a4 = uStack_188;
          uStack_1a0 = uStack_184;
          UIDragList::SetHigherThan(uVar3,uVar2,uVar1,1);
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar9 = (*(code *)*puStack_17c)(uStack_180,uVar4);
          if (iVar9 == 0) break;
          uVar15 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(uVar3 + 0x18)),
                                   0x3f0000003f000000,2,0x20);
          uVar5 = UIDraggableListItem::IsHigherThan(iVar9,(int)uVar15);
          uVar2 = uVar3;
          unaff_r10 = uVar3;
          if (*(int *)(uVar3 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar2 = (*(code *)*puStack_17c)(uStack_180);
          if (uVar5 == 1) goto LAB_00241032;
          uVar5 = ___modsi3(uVar4 + 1,uVar2);
          unaff_r10 = uStack_190;
        }
        uVar10 = uVar4;
        if (uVar5 == unaff_r10) {
          return uVar5;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar15 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_1a8 = 0x241071;
  uStack_1c0 = uVar5;
  uStack_1bc = unaff_r10;
  uStack_1b8 = uVar2;
  uStack_1b4 = uVar4;
  uStack_1b0 = uVar10;
  pppuStack_1ac = &ppuStack_158;
  if ((extraout_r2_00 != 0) &&
     (iVar9 = UnityEngine.Component::get_transform(extraout_r2_00,0), uStack_1e0 = uStack_1a0,
     uStack_1e4 = uStack_1a4, iVar9 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_1cc,iVar9,0);
    uStack_1f0 = uStack_1c8;
    uStack_1ec = uStack_1c4;
    uVar10 = UIDragList::SetHigherThan(auStack_1d8,(int)uVar15,uVar1,uStack_1cc);
    return uVar10;
  }
  uVar16 = func_0x00e899f0();
  uStack_1f4 = 0x2410c3;
  uStack_20c = unaff_d8;
  uStack_204 = uVar1;
  uStack_200 = (int)uVar15;
  ppppuStack_1f8 = &pppuStack_1ac;
  iVar9 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar9 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_218,iVar9,0);
    uVar15 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)((int)uVar16 + 0x28)),
                             0xbf000000bf000000,2,0x20);
    uVar15 = FloatVectorAdd(CONCAT44(extraout_s3_00,uStack_214),uVar15,2);
    return (uint)((float)((ulonglong)uVar16 >> 0x20) < (float)uVar15);
  }
  uVar15 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar1 = (undefined4)uVar15;
  uStack_21c = 0x241119;
  uStack_22c = 0;
  uStack_234 = uVar5;
  uStack_230 = unaff_r10;
  pppppuStack_220 = &ppppuStack_1f8;
  uStack_228 = uVar16;
  if (extraout_r2_01 != 0) {
    iVar9 = UnityEngine.Component::get_transform(extraout_r2_01,0);
    if (iVar9 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_240,iVar9,0);
      uStack_264 = uStack_23c;
      uStack_260 = uStack_238;
      uStack_258 = uStack_218;
      uStack_254 = uStack_214;
      uVar10 = UIDragList::SetLowerThan(auStack_24c,uVar1,uVar7,uStack_240);
      return uVar10;
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_2d8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar6 = (int)uVar16;
  uStack_268 = 0x24116b;
  uStack_290 = 0;
  uStack_294 = 0;
  iVar9 = extraout_r3;
  uStack_284 = uVar5;
  uStack_280 = unaff_r10;
  puStack_27c = unaff_r11;
  uStack_274 = uVar1;
  ppppppuStack_26c = &pppppuStack_220;
  if (*(int *)(iVar6 + 0x30) != 0) {
    uStack_278 = uVar7;
    func_0x00e97d5c(&uStack_28c,0x14);
    iVar9 = (*(code *)*puStack_288)(uStack_28c);
    uVar10 = 0;
    if ((iVar9 == 0) || (uVar10 = *(uint *)(iVar6 + 0x10), uVar10 != 1)) {
      return uVar10;
    }
    uVar10 = UIDragList::GetIndex(iVar6);
    iVar9 = extraout_r3;
    uVar15 = CONCAT44(uStack_278,iVar6);
    uVar16 = CONCAT44(uStack_2d8,uVar10);
    if (*(int *)(iVar6 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_28c,0x14);
      uVar1 = (*(code *)*puStack_288)(uStack_28c);
      UnityEngine.Vector2::_ctor(&uStack_294,0,*(undefined4 *)(iVar6 + 0x24),0);
      UnityEngine.Vector3::get_zero(&uStack_2a0,0,0);
      iVar9 = extraout_r3;
      uVar15 = CONCAT44(uStack_278,iVar6);
      uVar16 = CONCAT44(uStack_2d8,uVar10);
      if (*(int *)(iVar6 + 0x30) != 0) {
        uStack_2d4 = uStack_2a0;
        func_0x00e97d5c(&uStack_28c,0x1f);
        uVar7 = (*(code *)*puStack_288)(uStack_28c,uVar10);
        uStack_2fc = uStack_290;
        UIDragList::SetZeroCenter(iVar6,uVar7,uStack_2d8,uStack_294);
        uVar4 = ___modsi3(uVar10 + 1,uVar1);
        if (uVar4 == uVar10) {
          return uVar4;
        }
        iStack_2e4 = uVar10 - 1;
        uStack_2e0 = 1;
        iVar8 = iStack_298;
        uVar1 = uStack_29c;
        uStack_2dc = uVar10;
        do {
          uVar2 = uVar10;
          uVar10 = uVar4;
          while( true ) {
            iVar9 = iVar8;
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar2);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_28c,0x1f);
            iVar8 = (*(code *)*puStack_288)(uStack_28c,uVar10);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar2);
            if (iVar8 == 0) goto LAB_002413e0;
            iVar8 = UnityEngine.Component::get_transform(iVar8,0);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar2);
            if (iVar8 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_2ac,iVar8,0);
            uVar16 = CONCAT44(uStack_2d8,uVar2);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            if (fStack_2a8 <= 0.0) break;
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar2);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_28c,0x1f);
            uVar7 = (*(code *)*puStack_288)(uStack_28c,uVar10);
            uStack_2f4 = uStack_2d8;
            uStack_2f0 = uStack_294;
            uStack_2ec = uStack_290;
            uStack_2fc = uVar1;
            UIDragList::SetHigherThan(&uStack_2b8,iVar6,uVar7,uStack_2d4);
            iVar8 = iStack_2b0;
            uVar1 = uStack_2b4;
            uVar16 = CONCAT44(uStack_2d8,&uStack_28c);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_002413e0;
            uStack_2d4 = uStack_2b8;
            func_0x00e97d5c(&uStack_28c,0x14);
            uVar7 = (*(code *)*puStack_288)(uStack_28c);
            uVar4 = ___modsi3(uVar10 + 1,uVar7);
            uVar2 = uVar10;
            uVar10 = uVar4;
            if (uVar4 == uStack_2dc) {
              return uVar4;
            }
          }
          if ((uStack_2e0 & 1) != 0) {
            if (*(int *)(iVar6 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_28c,0x14);
            iVar9 = (*(code *)*puStack_288)(uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar2);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            if (*(int *)(iVar6 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_28c,0x14);
            uVar1 = (*(code *)*puStack_288)(uStack_28c);
            UnityEngine.Vector3::get_zero(&uStack_2c4,0,0);
            uVar10 = ___modsi3(iStack_2e4 + iVar9,uVar1);
            uStack_2d4 = uStack_2c4;
            iVar9 = iStack_2bc;
            uVar1 = uStack_2c0;
            uStack_2dc = uVar2;
          }
          uVar16 = CONCAT44(uStack_2d8,iVar6);
          uVar15 = CONCAT44(uStack_278,&uStack_28c);
          if (*(int *)(iVar6 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_28c,0x1f);
          uVar7 = (*(code *)*puStack_288)(uStack_28c,uVar10);
          uStack_2f4 = uStack_2d8;
          uStack_2f0 = uStack_294;
          uStack_2ec = uStack_290;
          uStack_2fc = uVar1;
          UIDragList::SetLowerThan(&uStack_2d0,iVar6,uVar7,uStack_2d4);
          iVar8 = iStack_2c8;
          uVar1 = uStack_2cc;
          uVar16 = CONCAT44(uStack_2d8,iVar6);
          uVar15 = CONCAT44(uStack_278,&uStack_28c);
          if (*(int *)(iVar6 + 0x30) == 0) break;
          uStack_2d4 = uStack_2d0;
          func_0x00e97d5c(&uStack_28c,0x14);
          uStack_2e0 = (*(code *)*puStack_288)(uStack_28c);
          uVar16 = CONCAT44(uStack_2d8,iVar6);
          uVar15 = CONCAT44(uStack_278,&uStack_28c);
          iVar9 = iVar8;
          if (*(int *)(iVar6 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_28c,0x14);
          uVar7 = (*(code *)*puStack_288)(uStack_28c);
          uVar4 = ___modsi3(uVar10 + (uStack_2e0 - 1),uVar7);
          uStack_2e0 = 0;
          if (uVar4 == uStack_2dc) {
            return uVar4;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_2d8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_278 = (undefined4)((ulonglong)uVar15 >> 0x20);
  func_0x00e899f0();
  uStack_300 = 0x2413e5;
  uStack_310 = (int)uVar16;
  uStack_30c = (int)uVar15;
  iStack_308 = iVar9;
  ppppppiStack_304 = (int ******)&ppppppuStack_26c;
  UnityEngine.Vector3::get_zero(&uStack_31c,0,0);
  uVar10 = UIDragList::SetPosition(uStack_318,extraout_r1,extraout_r2_02,uStack_31c);
  return uVar10;
LAB_00241032:
  if (*(int *)(uVar3 + 0x30) == 0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar1 = (*(code *)*puStack_17c)(uStack_180);
  uVar5 = ___modsi3(iStack_198 + uVar2,uVar1);
  uStack_18c = 0;
  unaff_r10 = uVar10;
  if (uVar5 == uVar10) {
    return uVar5;
  }
  goto LAB_00240f20;
}




// SpringPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// SpringPosition_o* SpringPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector3_o pos, float strength, const MethodInfo* method);
// RVA 0x3095c

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
SpringPosition::Begin
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *puVar7;
  undefined4 extraout_r3;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r10;
  int unaff_r11;
  char cVar11;
  float extraout_s0;
  float fVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined8 uStack_2ac;
  undefined4 *puStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  int iStack_298;
  undefined8 *puStack_294;
  uint uStack_290;
  int ***pppiStack_28c;
  undefined4 uStack_288;
  float fStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [8];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined8 uStack_214;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  int iStack_200;
  int iStack_1fc;
  int **ppiStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 *puStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141c130 == '\0') {
    uVar2 = func_0x00e8e864(0x800000c1);
    *(undefined4 *)PTR_DAT_0127c720 = uVar2;
    uVar2 = func_0x00e8e864(0x800000c2);
    *(undefined4 *)PTR_DAT_0127c6fc = uVar2;
    cRam0141c130 = '\x01';
  }
  if (param_2 != 0) {
    puVar3 = (undefined8 *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       (param_2,*(undefined4 *)PTR_DAT_0127c720);
    iVar4 = UnityEngine.Object::op_Equality(0,puVar3,0,0);
    if (iVar4 == 1) {
      puVar3 = (undefined8 *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (param_2,*(undefined4 *)PTR_DAT_0127c6fc);
    }
    if (puVar3 != (undefined8 *)0x0) {
      *(undefined4 *)((int)puVar3 + 0x24) = param_3;
      *(undefined4 **)(puVar3 + 5) = param_4;
      *(undefined4 *)((int)puVar3 + 0x2c) = param_5;
      *(undefined4 *)(puVar3 + 6) = param_6;
      *(undefined4 *)(puVar3 + 8) = 0;
      iVar4 = UnityEngine.Behaviour::get_enabled(param_6,puVar3,0);
      if (iVar4 == 0) {
        *(undefined4 *)(puVar3 + 9) = 0;
        UnityEngine.Behaviour::set_enabled(puVar3,1,0);
      }
      return puVar3;
    }
  }
  puStack_1d0 = (undefined8 *)func_0x00e899f0();
  iStack_1c = 0x34a2b;
  iVar4 = 0x141c00c;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c00c == '\0') {
    uVar2 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
    cRam0141c00c = '\x01';
  }
  auVar13 = (undefined1  [16])0x0;
  uStack_94 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a4 = 0;
  uStack_8c = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
  iVar10 = extraout_r2;
  if ((extraout_r2 != 0) &&
     (iVar4 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        (extraout_r2,*(undefined4 *)PTR_DAT_0127c6ac), iStack_1c4 = iVar4,
     iVar4 != 0)) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      UnityEngine.Transform::get_position(&uStack_c4,extraout_r2,0);
      UnityEngine.Vector3::get_zero(&uStack_d0,0,0);
      *puStack_1d0 = auVar13._0_8_;
      puStack_1d0[1] = auVar13._8_8_;
      *(undefined4 *)(puStack_1d0 + 2) = 0;
      *(undefined4 *)((int)puStack_1d0 + 0x14) = 0;
      iStack_1f0 = uStack_d0;
      uStack_1ec = uStack_cc;
      uStack_1e8 = uStack_c8;
      uStack_1e4 = 0;
      puStack_1d0 = (undefined8 *)
                    UnityEngine.Bounds::_ctor(puStack_1d0,uStack_c4,uStack_c0,uStack_bc);
    }
    else {
      unaff_r10 = 0;
      iStack_1f0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_94,0x7f7fffff,0x7f7fffff,0x7f7fffff);
      iStack_1f0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_a0,0xff7fffff,0xff7fffff,0xff7fffff);
      iStack_1c8 = *(int *)(iVar4 + 0xc);
      if (0 < iStack_1c8) {
        iStack_1cc = iVar4 + 0x10;
        auVar13._0_8_ = 0x3f0000003f000000;
        uVar9 = 0;
        do {
          if (*(uint *)(iVar4 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iStack_1cc + uVar9 * 4);
          uStack_1b8 = uVar9;
          if (iVar10 == 0) goto LAB_00034e58;
          func_0x00e97d5c(&uStack_88,0xc,iVar10);
          (*(code *)*puStack_84)(&iStack_d8,uStack_88);
          param_2 = iStack_d4;
          iVar4 = iStack_d8;
          UIWidget::get_pivotOffset(&uStack_e0,iVar10);
          auVar14._12_4_ = auVar13._12_4_;
          auVar14._0_8_ = auVar13._0_8_;
          auVar14._8_4_ = uStack_e0;
          uVar2 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar17 = CONCAT44(uVar2,uStack_dc);
          iStack_1f0 = 0x3f000000;
          uStack_1ec = 0;
          UnityEngine.Vector2::op_Multiply(&uStack_e8,0,iVar4,param_2);
          auVar13._0_8_ = auVar14._0_8_;
          uVar19 = FloatVectorAdd(auVar14._8_8_,auVar13._0_8_,2);
          auVar13._12_4_ = auVar14._12_4_;
          auVar13._8_4_ = uStack_e8;
          uVar20 = FloatVectorAdd(uVar17,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar2,uStack_e4);
          uVar17 = FloatVectorMult(CONCAT44(iVar4,iVar4),uVar19,2,0x20);
          uVar20 = FloatVectorMult(CONCAT44(param_2,param_2),uVar20,2,0x20);
          uVar18 = FloatVectorSub(uVar17,auVar13._8_8_,2,0x20);
          uVar19 = FloatVectorSub(uVar20,unaff_d11,2,0x20);
          unaff_r11 = UIWidget::get_cachedTransform(iVar10);
          param_4 = (undefined4 *)uVar18;
          uStack_1bc = (undefined4)uVar19;
          uStack_f0 = 0;
          uStack_f4 = 0;
          uStack_ec = 0;
          iStack_1f0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_f4,param_4,uStack_1bc,0);
          if (unaff_r11 == 0) goto LAB_00034e58;
          iStack_1f0 = uStack_ec;
          uStack_1ec = 0;
          UnityEngine.Transform::TransformPoint(&uStack_100,unaff_r11,uStack_f4,uStack_f0);
          uVar1 = uStack_f8;
          uVar8 = uStack_fc;
          uVar2 = uStack_100;
          iStack_1f0 = uStack_f8;
          uStack_1ec = (undefined4)uStack_a0;
          uStack_1e8 = uStack_a0._4_4_;
          uStack_1e4 = uStack_98;
          uStack_1e0 = 0;
          UnityEngine.Vector3::Max(&uStack_10c,0,uStack_100,uStack_fc);
          uStack_98 = uStack_104;
          uStack_a0 = uStack_10c;
          iStack_1f0 = uVar1;
          uStack_1ec = (undefined4)uStack_94;
          uStack_1e8 = uStack_94._4_4_;
          uStack_1e4 = uStack_8c;
          uStack_1e0 = 0;
          UnityEngine.Vector3::Min(&uStack_118,0,uVar2,uVar8);
          uVar19 = FloatVectorAdd(uVar20,unaff_d11,2);
          uStack_8c = uStack_110;
          uStack_120 = 0;
          uStack_124 = 0;
          uStack_1c0 = (undefined4)uVar19;
          uStack_94 = uStack_118;
          uStack_11c = 0;
          iStack_1f0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_124,param_4,uStack_1c0,0);
          iStack_1f0 = uStack_11c;
          uStack_1ec = 0;
          UnityEngine.Transform::TransformPoint(&uStack_130,unaff_r11,uStack_124,uStack_120);
          uVar1 = uStack_128;
          uVar8 = uStack_12c;
          uVar2 = uStack_130;
          iStack_1f0 = uStack_128;
          uStack_1ec = (undefined4)uStack_a0;
          uStack_1e8 = uStack_a0._4_4_;
          uStack_1e4 = uStack_98;
          uStack_1e0 = 0;
          UnityEngine.Vector3::Max(&uStack_13c,0,uStack_130,uStack_12c);
          uStack_98 = uStack_134;
          uStack_a0 = uStack_13c;
          iStack_1f0 = uVar1;
          uStack_1ec = (undefined4)uStack_94;
          uStack_1e8 = uStack_94._4_4_;
          uStack_1e4 = uStack_8c;
          uStack_1e0 = 0;
          UnityEngine.Vector3::Min(&uStack_148,0,uVar2,uVar8);
          uVar17 = FloatVectorAdd(uVar17,auVar13._8_8_,2);
          uStack_8c = uStack_140;
          uStack_150 = 0;
          uStack_154 = 0;
          uStack_94 = uStack_148;
          uStack_14c = 0;
          iStack_1f0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_154,(int)uVar17,uStack_1bc,0);
          iStack_1f0 = uStack_14c;
          uStack_1ec = 0;
          UnityEngine.Transform::TransformPoint(&uStack_160,unaff_r11,uStack_154,uStack_150);
          uVar1 = uStack_158;
          uVar8 = uStack_15c;
          uVar2 = uStack_160;
          iStack_1f0 = uStack_158;
          uStack_1ec = (undefined4)uStack_a0;
          uStack_1e8 = uStack_a0._4_4_;
          uStack_1e4 = uStack_98;
          uStack_1e0 = 0;
          UnityEngine.Vector3::Max(&uStack_16c,0,uStack_160,uStack_15c);
          uStack_98 = uStack_164;
          uStack_a0 = uStack_16c;
          iStack_1f0 = uVar1;
          uStack_1ec = (undefined4)uStack_94;
          uStack_1e8 = uStack_94._4_4_;
          uStack_1e4 = uStack_8c;
          uStack_1e0 = 0;
          UnityEngine.Vector3::Min(&uStack_178,0,uVar2,uVar8);
          uStack_8c = uStack_170;
          uStack_180 = 0;
          uStack_184 = 0;
          uStack_94 = uStack_178;
          uStack_17c = 0;
          iStack_1f0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_184,(int)uVar17,uStack_1c0,0);
          iStack_1f0 = uStack_17c;
          uStack_1ec = 0;
          UnityEngine.Transform::TransformPoint(&uStack_190,unaff_r11,uStack_184,uStack_180);
          param_2 = iStack_188;
          uVar8 = uStack_18c;
          uVar2 = uStack_190;
          iStack_1f0 = iStack_188;
          uStack_1ec = (undefined4)uStack_a0;
          uStack_1e8 = uStack_a0._4_4_;
          uStack_1e4 = uStack_98;
          uStack_1e0 = 0;
          UnityEngine.Vector3::Max(&uStack_19c,0,uStack_190,uStack_18c);
          param_4 = &uStack_1ec;
          uStack_98 = uStack_194;
          uStack_a0 = uStack_19c;
          iStack_1f0 = param_2;
          uStack_1ec = (undefined4)uStack_94;
          uStack_1e8 = uStack_94._4_4_;
          uStack_1e4 = uStack_8c;
          uStack_1e0 = 0;
          UnityEngine.Vector3::Min(&uStack_1a8,0,uVar2,uVar8);
          uVar9 = uStack_1b8 + 1;
          uStack_8c = uStack_1a0;
          uStack_94 = uStack_1a8;
          iVar4 = iStack_1c4;
        } while ((int)uVar9 < iStack_1c8);
      }
      uVar1 = uStack_8c;
      uVar2 = (undefined4)uStack_94;
      uVar8 = uStack_94._4_4_;
      UnityEngine.Vector3::get_zero(&uStack_1b4,0,0);
      iStack_1f0 = uStack_1b4;
      uStack_1ec = uStack_1b0;
      uStack_1e8 = uStack_1ac;
      uStack_1e4 = 0;
      UnityEngine.Bounds::_ctor(&uStack_b8,uVar2,uVar8,uVar1);
      iStack_1f0 = 0;
      UnityEngine.Bounds::Encapsulate(&uStack_b8,(undefined4)uStack_a0,uStack_a0._4_4_,uStack_98);
      *puStack_1d0 = uStack_b8;
      puStack_1d0[1] = uStack_b0;
      puStack_1d0[2] = CONCAT44(uStack_a4,uStack_a8);
    }
    return puStack_1d0;
  }
LAB_00034e58:
  iVar5 = func_0x00e899f0();
  uStack_1f4 = 0x34e5d;
  uStack_214 = auVar13._0_8_;
  puStack_20c = param_4;
  uStack_208 = unaff_r10;
  iStack_204 = iVar10;
  iStack_200 = iVar4;
  iStack_1fc = param_2;
  ppiStack_1f8 = &piStack_20;
  if (cRam0141bea0 == '\0') {
    uVar2 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar2;
    cRam0141bea0 = '\x01';
  }
  uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(iVar5);
  auVar15._8_8_ = auVar13._8_8_;
  auVar15._4_4_ = uVar2;
  auVar15._0_4_ = uVar2;
  if (*(char *)(iVar5 + 0x48) == '\0') {
    puVar3 = (undefined8 *)(iVar5 + 0x4c);
    uVar2 = *(undefined4 *)puVar3;
    unaff_r10 = 0;
    uVar17 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x6c)),0x41a0000041a00000,
                             2,0x20);
    uVar9 = *(uint *)(iVar5 + 0x50);
    uStack_280 = 0;
    fStack_284 = (float)uVar17;
    UnityEngine.Vector2::op_Multiply
              (fStack_284,&uStack_21c,0,*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c))
    ;
    fStack_284 = (float)uStack_21c;
    uStack_280 = uStack_218;
    uStack_27c = 0;
    uVar2 = UnityEngine.Vector2::op_Addition(&uStack_224,0,uVar2,uVar9);
    *(undefined4 *)puVar3 = uStack_224;
    *(undefined4 *)(iVar5 + 0x50) = uStack_220;
    fStack_284 = auVar15._0_4_;
    uVar2 = NGUIMath::SpringLerp(uVar2,uStack_224,*(undefined4 *)(iVar5 + 0x6c),0,0x41a00000);
    *(undefined4 *)(iVar5 + 0x6c) = uVar2;
    uVar17 = UnityEngine.Vector2::get_magnitude(puVar3,0);
    fVar12 = fRam00035054;
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (fRam00035054 < (float)uVar17) {
      param_4 = *(undefined4 **)(iVar5 + 0x44);
      if (param_4 != (undefined4 *)0x0) {
        uVar2 = UnityEngine.Transform::get_localPosition(&uStack_230,param_4,0);
        fStack_284 = auVar15._0_4_;
        NGUIMath::SpringDampen(uVar2,&uStack_238,extraout_r1_01,puVar3,0x41100000);
        fStack_284 = 0.0;
        UnityEngine.Vector2::op_Implicit(&uStack_244,0,uStack_238,uStack_234);
        fStack_284 = (float)uStack_228;
        uStack_280 = uStack_244;
        uStack_27c = uStack_240;
        uStack_278 = uStack_23c;
        uStack_274 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_250,0,uStack_230,uStack_22c);
        fStack_284 = 0.0;
        UnityEngine.Transform::set_localPosition(param_4,uStack_250,uStack_24c,uStack_248);
        puVar3 = &uStack_268;
        NGUIMath::CalculateAbsoluteWidgetBounds(puVar3,extraout_r1_02,*(undefined4 *)(iVar5 + 0x24))
        ;
        *(undefined8 *)(iVar5 + 0x54) = uStack_268;
        *(undefined8 *)(iVar5 + 0x5c) = uStack_260;
        *(undefined8 *)(iVar5 + 100) = uStack_258;
        uVar9 = (uint)(*(int *)(iVar5 + 0x34) == 0);
        puVar6 = (undefined8 *)UIDraggableCamera::ConstrainToBounds(iVar5,uVar9);
        if (puVar6 != (undefined8 *)0x0) {
          return puVar6;
        }
        iVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar5,*(undefined4 *)PTR_DAT_0127c670)
        ;
        puVar6 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar4,0,0);
        if (puVar6 != (undefined8 *)0x1) {
          return puVar6;
        }
        iVar5 = 0;
        if (iVar4 != 0) {
          puVar3 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar4,0,0);
          return puVar3;
        }
      }
LAB_00035050:
      cVar11 = '\0';
      puVar6 = (undefined8 *)func_0x00e899f0();
      puVar7 = extraout_r2_00;
      if (cVar11 == '\0') {
        puVar7 = (undefined4 *)0x0;
      }
      iStack_298 = iVar5 + -0x23;
      uStack_288 = 0x35055;
      uStack_2ac = auVar15._0_8_;
      uVar17 = 0x3f8000003f800000;
      uVar20 = auVar15._8_8_;
      uVar19 = FloatVectorMult(CONCAT44(extraout_s3,fStack_284),
                               CONCAT44(extraout_s1_00,_UNK_00035128),2,0x20);
      uVar2 = (int)uVar19;
      if (1.0 < fStack_284) {
        uVar2 = _UNK_00035128;
      }
      puStack_2a4 = param_4;
      uStack_2a0 = unaff_r10;
      iStack_29c = unaff_r11;
      puStack_294 = puVar3;
      uStack_290 = uVar9;
      pppiStack_28c = &ppiStack_1f8;
      iVar4 = UnityEngine.Mathf::RoundToInt(0,uVar2,0);
      UnityEngine.Vector2::get_zero(&uStack_2b4,0,0);
      uVar19 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),
                               CONCAT44(extraout_s1_01,_UNK_0003512c),2,0x20);
      if (0 < iVar4) {
        auVar16._0_8_ = FloatVectorAdd(uVar19,uVar17,2);
        auVar16._8_8_ = uVar20;
        uVar2 = *puVar7;
        uVar8 = puVar7[1];
        do {
          UnityEngine.Vector2::op_Multiply(&uStack_2bc,0,uVar2,uVar8,0x3d75c28f,0);
          uVar2 = UnityEngine.Vector2::op_Addition
                            (&uStack_2c4,0,uStack_2b4,uStack_2b0,uStack_2bc,uStack_2b8,0);
          uStack_2b0 = uStack_2c0;
          uStack_2b4 = uStack_2c4;
          UnityEngine.Vector2::op_Multiply(uVar2,&uStack_2cc,0,*puVar7,puVar7[1],auVar16._0_4_,0);
          iVar4 = iVar4 + -1;
          *puVar7 = uStack_2cc;
          puVar7[1] = uStack_2c8;
          uVar2 = uStack_2cc;
          uVar8 = uStack_2c8;
        } while (iVar4 != 0);
      }
      *(undefined4 *)puVar6 = uStack_2b4;
      *(undefined4 *)((int)puVar6 + 4) = uStack_2b0;
      return puVar6;
    }
    *(undefined4 *)(iVar5 + 0x6c) = 0;
  }
  else {
    iVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar5,*(undefined4 *)PTR_DAT_0127c670);
    uVar9 = 0;
    iVar10 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    uVar2 = extraout_r1;
    fVar12 = extraout_s0;
    if (iVar10 == 1) {
      puVar3 = (undefined8 *)0x0;
      if (iVar4 == 0) goto LAB_00035050;
      fVar12 = (float)UnityEngine.Behaviour::set_enabled(iVar4,0,0);
      uVar2 = extraout_r1_00;
    }
    *(undefined4 *)(iVar5 + 0x6c) = 0;
  }
  fStack_284 = auVar15._0_4_;
  puVar3 = (undefined8 *)NGUIMath::SpringDampen(fVar12,auStack_270,uVar2,iVar5 + 0x4c,0x41100000);
  return puVar3;
}



// void SpringPosition___ctor (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x424e8

void SpringPosition::_ctor(int param_1)

{
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x2c) = uStack_10;
  *(undefined8 *)(param_1 + 0x24) = uStack_18;
  *(undefined4 *)(param_1 + 0x30) = 0x41200000;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void SpringPosition__Start (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x4251c

void SpringPosition::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return;
}



// void SpringPosition__Update (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x4252c

void SpringPosition::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r2_00;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 uVar5;
  undefined4 unaff_r10;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s1_00;
  undefined1 in_q4 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_124;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int aiStack_110 [4];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  iVar4 = 0x141c12c;
  if (cRam0141c12c == '\0') {
    unaff_r6 = 1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141c12c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  if (*(char *)(param_1 + 0x35) == '\0') {
    uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  }
  else {
    uVar1 = IgnoreTimeScale::UpdateRealTimeDelta(param_1);
  }
  fVar8 = *(float *)(param_1 + 0x48);
  auVar11._8_8_ = in_q4._8_8_;
  auVar11._4_4_ = uVar1;
  auVar11._0_4_ = uVar1;
  if (*(char *)(param_1 + 0x34) == '\0') {
    if (fVar8 != 0.0) {
LAB_0004679a:
      iVar4 = *(int *)(param_1 + 0x44);
      if (iVar4 != 0) {
        UnityEngine.Transform::get_localPosition(&uStack_c4,iVar4,0);
        uStack_ec = uStack_c4;
        unaff_r6 = *(undefined4 *)(param_1 + 0x24);
        uVar1 = *(undefined4 *)(param_1 + 0x28);
        unaff_r8 = *(undefined4 *)(param_1 + 0x2c);
        uStack_f0 = uStack_c0;
        uStack_f8 = NGUIMath::SpringLerp(uStack_c0,*(undefined4 *)(param_1 + 0x30),auVar11._0_4_);
        aiStack_110[2] = uStack_bc;
        unaff_r10 = 0;
        uStack_f4 = 0;
        aiStack_110[3] = unaff_r6;
        uStack_100 = uVar1;
        uStack_fc = unaff_r8;
        UnityEngine.Vector3::Lerp(&uStack_d0,0,uStack_ec,uStack_f0);
        aiStack_110[2] = 0;
        fVar8 = (float)UnityEngine.Transform::set_localPosition(iVar4,uStack_d0,uStack_cc,uStack_c8)
        ;
        if (*(int *)(param_1 + 0x44) != 0) {
          auVar11._0_4_ = *(undefined4 *)(param_1 + 0x48);
          unaff_r8 = *(undefined4 *)(param_1 + 0x28);
          iVar4 = *(int *)(param_1 + 0x2c);
          unaff_r6 = *(undefined4 *)(param_1 + 0x24);
          UnityEngine.Transform::get_localPosition(&uStack_dc,*(int *)(param_1 + 0x44),0);
          aiStack_110[3] = uStack_dc;
          uStack_100 = uStack_d8;
          uStack_fc = uStack_d4;
          uStack_f8 = 0;
          aiStack_110[2] = iVar4;
          UnityEngine.Vector3::op_Subtraction(&uStack_e8,0,unaff_r6,unaff_r8);
          uStack_50 = uStack_e0;
          uStack_58 = uStack_e8;
          fVar8 = (float)UnityEngine.Vector3::get_magnitude(&uStack_58,0);
          if (auVar11._0_4_ < fVar8) {
            return;
          }
          if (*(int *)(param_1 + 0x44) != 0) {
            unaff_r6 = 0;
            aiStack_110[2] = 0;
            UnityEngine.Transform::set_localPosition
                      (*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x24),
                       *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
            if (*(int *)(param_1 + 0x40) != 0) {
              SpringPosition.OnFinished::Invoke(*(int *)(param_1 + 0x40),param_1,0);
            }
            iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x38),0,0);
            if (iVar4 != 1) goto LAB_000468c4;
            iVar4 = *(int *)(param_1 + 0x3c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = System.String::IsNullOrEmpty(0,iVar4,0);
            if (iVar2 != 0) goto LAB_000468c4;
            iVar2 = *(int *)(param_1 + 0x38);
            fVar8 = extraout_s0;
            if (iVar2 != 0) goto LAB_000468b6;
          }
        }
      }
      goto LAB_000468da;
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      unaff_r8 = *(undefined4 *)(param_1 + 0x24);
      unaff_r10 = 0;
      unaff_r6 = *(undefined4 *)(param_1 + 0x28);
      iVar4 = *(int *)(param_1 + 0x2c);
      UnityEngine.Transform::get_localPosition(&uStack_ac,*(int *)(param_1 + 0x44),0);
      aiStack_110[3] = uStack_ac;
      uStack_100 = uStack_a8;
      uStack_fc = uStack_a4;
      uStack_f8 = 0;
      aiStack_110[2] = iVar4;
      UnityEngine.Vector3::op_Subtraction(&uStack_b8,0,unaff_r8,unaff_r6);
      uStack_44 = uStack_b0;
      uStack_4c = uStack_b8;
      uVar1 = UnityEngine.Vector3::get_magnitude(&uStack_4c,0);
      uVar10 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1_00,uRam000468e4),2,0x20);
      fVar8 = (float)uVar10;
      *(float *)(param_1 + 0x48) = fVar8;
      goto LAB_0004679a;
    }
  }
  else {
    if (fVar8 == 0.0) {
      if (*(int *)(param_1 + 0x44) == 0) goto LAB_000468da;
      unaff_r8 = *(undefined4 *)(param_1 + 0x24);
      unaff_r10 = 0;
      unaff_r6 = *(undefined4 *)(param_1 + 0x28);
      iVar4 = *(int *)(param_1 + 0x2c);
      UnityEngine.Transform::get_position(&uStack_64,*(int *)(param_1 + 0x44),0);
      aiStack_110[3] = uStack_64;
      uStack_100 = uStack_60;
      uStack_fc = uStack_5c;
      uStack_f8 = 0;
      aiStack_110[2] = iVar4;
      UnityEngine.Vector3::op_Subtraction(&uStack_70,0,unaff_r8,unaff_r6);
      uStack_2c = uStack_68;
      uStack_34 = uStack_70;
      uVar1 = UnityEngine.Vector3::get_magnitude(&uStack_34,0);
      uVar10 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,uRam000468e4),2,0x20);
      fVar8 = (float)uVar10;
      *(float *)(param_1 + 0x48) = fVar8;
    }
    iVar4 = *(int *)(param_1 + 0x44);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_7c,iVar4,0);
      uStack_ec = uStack_7c;
      unaff_r6 = *(undefined4 *)(param_1 + 0x24);
      uVar1 = *(undefined4 *)(param_1 + 0x28);
      unaff_r8 = *(undefined4 *)(param_1 + 0x2c);
      uStack_f0 = uStack_78;
      uStack_f8 = NGUIMath::SpringLerp(uStack_78,*(undefined4 *)(param_1 + 0x30),auVar11._0_4_);
      aiStack_110[2] = uStack_74;
      unaff_r10 = 0;
      uStack_f4 = 0;
      aiStack_110[3] = unaff_r6;
      uStack_100 = uVar1;
      uStack_fc = unaff_r8;
      UnityEngine.Vector3::Lerp(&uStack_88,0,uStack_ec,uStack_f0);
      aiStack_110[2] = 0;
      fVar8 = (float)UnityEngine.Transform::set_position(iVar4,uStack_88,uStack_84,uStack_80);
      if (*(int *)(param_1 + 0x44) != 0) {
        auVar11._0_4_ = *(undefined4 *)(param_1 + 0x48);
        unaff_r8 = *(undefined4 *)(param_1 + 0x28);
        iVar4 = *(int *)(param_1 + 0x2c);
        unaff_r6 = *(undefined4 *)(param_1 + 0x24);
        UnityEngine.Transform::get_position(&uStack_94,*(int *)(param_1 + 0x44),0);
        aiStack_110[3] = uStack_94;
        uStack_100 = uStack_90;
        uStack_fc = uStack_8c;
        uStack_f8 = 0;
        aiStack_110[2] = iVar4;
        UnityEngine.Vector3::op_Subtraction(&uStack_a0,0,unaff_r6,unaff_r8);
        uStack_38 = uStack_98;
        uStack_40 = uStack_a0;
        fVar8 = (float)UnityEngine.Vector3::get_magnitude(&uStack_40,0);
        if (auVar11._0_4_ < fVar8) {
          return;
        }
        if (*(int *)(param_1 + 0x44) != 0) {
          unaff_r6 = 0;
          aiStack_110[2] = 0;
          UnityEngine.Transform::set_position
                    (*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x24),
                     *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
          if (*(int *)(param_1 + 0x40) != 0) {
            SpringPosition.OnFinished::Invoke(*(int *)(param_1 + 0x40),param_1,0);
          }
          iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x38),0,0);
          if (iVar4 != 1) goto LAB_000468c4;
          iVar4 = *(int *)(param_1 + 0x3c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = System.String::IsNullOrEmpty(0,iVar4,0);
          if (iVar2 != 0) goto LAB_000468c4;
          iVar2 = *(int *)(param_1 + 0x38);
          if (iVar2 != 0) {
LAB_000468b6:
            aiStack_110[2] = 0;
            UnityEngine.GameObject::SendMessage(iVar2,*(undefined4 *)(param_1 + 0x3c),param_1,1);
LAB_000468c4:
            UnityEngine.Behaviour::set_enabled(param_1,0,0);
            return;
          }
          goto LAB_000468de;
        }
      }
    }
LAB_000468da:
    func_0x00e899f0(fVar8);
  }
LAB_000468de:
  iVar2 = func_0x00e899f0();
  aiStack_110[0] = iVar4 >> 9;
  *(undefined4 *)(iVar2 + 100) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x68) = 0x3f800000;
  aiStack_110[1] = 0x468e3;
  uStack_140 = auVar11._0_8_;
  uStack_138 = auVar11._8_8_;
  uStack_124 = unaff_r8;
  iStack_11c = param_1;
  iStack_118 = iVar4;
  uStack_114 = unaff_r6;
  if (cRam0141c168 == '\0') {
    uVar1 = func_0x00e8e7f8(0x97,0,extraout_r2 + -0x83);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar1;
    uVar1 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar1;
    cRam0141c168 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar1);
  iVar4 = func_0x00e860a0(uVar1,2);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = 0;
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_150 = 0;
    uStack_170 = 0x3f800000;
    uStack_16c = 0;
    uStack_14c = uVar5;
    uStack_148 = uVar6;
    uStack_144 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_150,0,0,0);
    *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_14c,uStack_150);
    *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_144,uStack_148);
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_160 = uVar1;
    uStack_15c = uVar5;
    uStack_158 = uVar6;
    uStack_154 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_160,0x3f800000,0x3f800000,0x3f800000);
    *(ulonglong *)(iVar4 + 0x20) = CONCAT44(uStack_15c,uStack_160);
    *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_154,uStack_158);
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(uVar1,iVar4,0);
    *(undefined4 *)(iVar2 + 0x30) = uVar1;
    *(undefined1 *)(iVar2 + 0x34) = 1;
    *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x5c) = 0x3f800000;
    IgnoreTimeScale::_ctor(iVar2,0);
    return;
  }
  uVar10 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  uStack_174 = 0x473b5;
  uStack_1a0 = auVar11._0_8_;
  uStack_198 = auVar11._8_8_;
  uStack_190 = unaff_r8;
  uStack_18c = unaff_r10;
  iStack_184 = iVar2;
  iStack_180 = iVar4;
  uStack_17c = unaff_r6;
  piStack_178 = aiStack_110;
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x68),0,0);
  if (iVar4 == 1) {
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
    if (iVar4 == 1) {
      iVar4 = UnityEngine.Component::get_transform(iVar3,0);
      *(int *)(iVar3 + 0x70) = iVar4;
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_1ac,iVar4,0);
      *(undefined4 *)(iVar3 + 0x7c) = uStack_1a4;
      *(undefined8 *)(iVar3 + 0x74) = uStack_1ac;
      if (*(int *)(iVar3 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation(&uStack_1bc,*(int *)(iVar3 + 0x70),0);
      *(undefined8 *)(iVar3 + 0x80) = uStack_1bc;
      *(undefined8 *)(iVar3 + 0x88) = uStack_1b4;
      if (*(int *)(iVar3 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_localScale(&uStack_1c8,*(int *)(iVar3 + 0x70),0);
      *(undefined4 *)(iVar3 + 0x98) = uStack_1c0;
      *(undefined8 *)(iVar3 + 0x90) = uStack_1c8;
    }
    auVar12._8_8_ = auVar11._8_8_;
    auVar12._4_4_ = uVar1;
    auVar12._0_4_ = uVar1;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 100),0,0);
    iVar2 = *(int *)(iVar3 + 0x70);
    if (iVar4 == 1) {
      if (*(int *)(iVar3 + 100) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_1d4,*(int *)(iVar3 + 100),0);
      auVar13._0_8_ = auVar12._0_8_;
      auVar13._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_1e0,0,uStack_1d4,uStack_1d0,uStack_1cc,(int)auVar13._8_8_,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_1ec,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_1f8,0,uStack_1ec,uStack_1e8,uStack_1e4,auVar13._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_204,0,uStack_1e0,uStack_1dc,uStack_1d8,uStack_1f8,uStack_1f4,uStack_1f0,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar2,uStack_204,uStack_200,uStack_1fc,0);
      if (*(int *)(iVar3 + 100) == 0) goto LAB_00047790;
      iVar4 = *(int *)(iVar3 + 0x70);
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_210,*(int *)(iVar3 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_21c,0,uStack_210,uStack_20c,uStack_208,auVar13._8_4_,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_228,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_234,0,uStack_228,uStack_224,uStack_220,auVar13._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_240,0,uStack_21c,uStack_218,uStack_214,uStack_234,uStack_230,uStack_22c,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar4,uStack_240,uStack_23c,uStack_238,0);
      if (*(int *)(iVar3 + 100) == 0) goto LAB_00047790;
      iVar4 = *(int *)(iVar3 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_250,*(int *)(iVar3 + 100),0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_rotation(&uStack_260,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar1,&uStack_270,0,uStack_250,uStack_24c,uStack_248,uStack_244,uStack_260,
                 uStack_25c,uStack_258,uStack_254,auVar13._0_4_,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar4,uStack_270,uStack_26c,uStack_268,uStack_264,0);
    }
    else {
      auVar14._0_8_ = auVar12._0_8_;
      auVar14._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar14._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0_00,&uStack_27c,0,*(undefined4 *)(iVar3 + 0x74),
                 *(undefined4 *)(iVar3 + 0x78),*(undefined4 *)(iVar3 + 0x7c),(int)auVar14._8_8_,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_288,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_294,0,uStack_288,uStack_284,uStack_280,auVar14._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_2a0,0,uStack_27c,uStack_278,uStack_274,uStack_294,uStack_290,uStack_28c,0);
      if (iVar2 == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::set_position(iVar2,uStack_2a0,uStack_29c,uStack_298,0);
      iVar4 = *(int *)(iVar3 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_2ac,0,*(undefined4 *)(iVar3 + 0x90),*(undefined4 *)(iVar3 + 0x94),
                 *(undefined4 *)(iVar3 + 0x98),auVar14._8_4_,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_2b8,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_2c4,0,uStack_2b8,uStack_2b4,uStack_2b0,auVar14._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_2d0,0,uStack_2ac,uStack_2a8,uStack_2a4,uStack_2c4,uStack_2c0,uStack_2bc,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar4,uStack_2d0,uStack_2cc,uStack_2c8,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      iVar4 = *(int *)(iVar3 + 0x70);
      uVar1 = *(undefined4 *)(iVar3 + 0x80);
      uVar6 = *(undefined4 *)(iVar3 + 0x84);
      uVar5 = *(undefined4 *)(iVar3 + 0x88);
      uVar7 = *(undefined4 *)(iVar3 + 0x8c);
      uVar9 = UnityEngine.Transform::get_rotation(&uStack_2e0,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar9,&uStack_2f0,0,uVar1,uVar6,uVar5,uVar7,uStack_2e0,uStack_2dc,uStack_2d8,
                 uStack_2d4,auVar14._0_4_,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar4,uStack_2f0,uStack_2ec,uStack_2e8,uStack_2e4,0);
    }
    if ((*(char *)(iVar3 + 0x6c) != '\0') && (extraout_r2_00 == 1)) {
      if (*(int *)(iVar3 + 0x70) == 0) {
LAB_00047790:
        func_0x00e899f0();
        TweenTransform::Begin();
        return;
      }
      UnityEngine.Transform::set_parent(*(int *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x68),0);
    }
  }
  return;
}




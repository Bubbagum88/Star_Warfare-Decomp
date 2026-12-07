// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDraggableCamera__Press (UIDraggableCamera_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2dfbc

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Removing unreachable block (ram,0x000348bc) */
/* WARNING: Removing unreachable block (ram,0x000348c2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 * UIDraggableCamera::Press(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  undefined4 *puVar10;
  undefined4 *extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  undefined4 unaff_r10;
  int unaff_r11;
  char **ppcVar17;
  char cVar18;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 in_q4 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 unaff_d11;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined8 uStack_31c;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  int iStack_30c;
  int iStack_308;
  undefined8 *puStack_304;
  uint uStack_300;
  int ***pppiStack_2fc;
  undefined4 uStack_2f8;
  float fStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [8];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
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
  undefined8 uStack_284;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  char *pcStack_270;
  int iStack_26c;
  int **ppiStack_268;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined8 *puStack_240;
  char *pcStack_23c;
  int iStack_238;
  char *pcStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  char *pcStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_b0;
  char *pcStack_ac;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  char *apcStack_a0 [2];
  int iStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  byte *pbStack_5c;
  char *pcStack_58;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined4 in_stack_ffffffe8;
  
  if (cRam0141be94 == '\0') {
    uVar2 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar2;
    cRam0141be94 = '\x01';
  }
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x74) = 0;
  }
  uVar27 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if ((undefined8 *)uVar27 != (undefined8 *)0x1) {
    return (undefined8 *)uVar27;
  }
  *(char *)(param_1 + 0x48) = (char)param_2;
  if (param_2 == 0) {
    if (*(undefined8 **)(param_1 + 0x34) != (undefined8 *)0x2) {
      return *(undefined8 **)(param_1 + 0x34);
    }
    uStack_24._0_4_ = 0;
    uStack_24._4_4_ = 0;
    uStack_1c = 0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x44),0,0);
    if (iVar3 != 1) {
      return (undefined8 *)0x0;
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar3 != 1) {
      return (undefined8 *)0x0;
    }
    CalculateConstrainOffset(&uStack_30,param_1);
    uStack_1c = uStack_28;
    uStack_24._0_4_ = uStack_30;
    uStack_24._4_4_ = iStack_2c;
    uVar2 = 0;
    fVar8 = (float)UnityEngine.Vector3::get_magnitude(&uStack_24,0);
    if (fVar8 <= 0.0) {
      return (undefined8 *)0x0;
    }
    uVar13 = UnityEngine.Component::get_gameObject(param_1,0);
    if (*(int *)(param_1 + 0x44) != 0) {
      UnityEngine.Transform::get_position(apcStack_a0 + 0x13,*(int *)(param_1 + 0x44),0);
      uVar2 = uStack_1c;
      uStack_70 = (undefined4)uStack_24;
      iStack_6c = uStack_24._4_4_;
      uStack_68 = uStack_1c;
      uStack_64 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_60,0,in_stack_ffffffac,in_stack_ffffffb0);
      uStack_74 = pcStack_58;
      uStack_70 = 0x41500000;
      iVar3 = SpringPosition::Begin(pcStack_58,uVar13,uStack_60,pbStack_5c);
      param_1 = uStack_24._4_4_;
      if (iVar3 != 0) {
        *(undefined2 *)(iVar3 + 0x34) = 0x101;
        return (undefined8 *)0x1;
      }
    }
    func_0x00e899f0();
    uStack_78 = 0x3495d;
    pcVar12 = &cRam0141c130;
    uStack_8c = 0;
    iStack_88 = param_1;
    uStack_84 = uVar13;
    uStack_80 = uVar2;
    iStack_7c = (int)register0x00000054 + -8;
    if (cRam0141c130 == '\0') {
      uVar2 = func_0x00e8e864(0x800000c1);
      *(undefined4 *)PTR_DAT_0127c720 = uVar2;
      uVar2 = func_0x00e8e864(0x800000c2);
      *(undefined4 *)PTR_DAT_0127c6fc = uVar2;
      cRam0141c130 = '\x01';
    }
    if (extraout_r1 != 0) {
      puVar4 = (undefined8 *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (extraout_r1,*(undefined4 *)PTR_DAT_0127c720);
      iVar3 = UnityEngine.Object::op_Equality(0,puVar4,0,0);
      if (iVar3 == 1) {
        puVar4 = (undefined8 *)
                 UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                           (extraout_r1,*(undefined4 *)PTR_DAT_0127c6fc);
      }
      pcVar12 = (char *)0x0;
      if (puVar4 != (undefined8 *)0x0) {
        *(undefined4 *)((int)puVar4 + 0x24) = extraout_r2_00;
        *(undefined4 **)(puVar4 + 5) = extraout_r3;
        *(undefined4 *)((int)puVar4 + 0x2c) = uStack_74;
        *(undefined4 *)(puVar4 + 6) = uStack_70;
        *(undefined4 *)(puVar4 + 8) = 0;
        iVar3 = UnityEngine.Behaviour::get_enabled(uStack_70,puVar4,0);
        if (iVar3 == 0) {
          *(undefined4 *)(puVar4 + 9) = 0;
          UnityEngine.Behaviour::set_enabled(puVar4,1,0);
        }
        return puVar4;
      }
    }
    puStack_240 = (undefined8 *)func_0x00e899f0();
    uStack_90 = 0x34a2b;
    uStack_f0 = in_q4._0_8_;
    uStack_e8 = in_q4._8_8_;
    pcVar14 = &cRam0141c00c;
    apcStack_a0[0] = pcVar12;
    iStack_98 = extraout_r1;
    piStack_94 = &iStack_7c;
    if (cRam0141c00c == '\0') {
      uVar2 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
      cRam0141c00c = '\x01';
    }
    auVar21 = (undefined1  [16])0x0;
    uStack_104 = 0;
    uStack_110 = 0;
    uStack_128 = 0;
    uStack_120 = 0;
    uStack_114 = 0;
    uStack_fc = 0;
    uStack_108 = 0;
    uStack_118 = 0;
    iVar5 = extraout_r2_01;
    iVar3 = extraout_r1;
    puVar16 = extraout_r3;
    if ((extraout_r2_01 != 0) &&
       (pcVar14 = (char *)UnityEngine.Component::GetComponentsInChildren<Renderer>
                                    (extraout_r2_01,*(undefined4 *)PTR_DAT_0127c6ac),
       pcStack_234 = pcVar14, pcVar14 != (char *)0x0)) {
      if (*(int *)(pcVar14 + 0xc) == 0) {
        UnityEngine.Transform::get_position(&uStack_134,extraout_r2_01,0);
        UnityEngine.Vector3::get_zero(&uStack_140,0,0);
        *puStack_240 = auVar21._0_8_;
        puStack_240[1] = auVar21._8_8_;
        *(undefined4 *)(puStack_240 + 2) = 0;
        *(undefined4 *)((int)puStack_240 + 0x14) = 0;
        iStack_260 = uStack_140;
        uStack_25c = uStack_13c;
        uStack_258 = uStack_138;
        uStack_254 = 0;
        puStack_240 = (undefined8 *)
                      UnityEngine.Bounds::_ctor(puStack_240,uStack_134,uStack_130,uStack_12c);
      }
      else {
        unaff_r10 = 0;
        iStack_260 = 0;
        UnityEngine.Vector3::_ctor(&uStack_104,0x7f7fffff,0x7f7fffff,0x7f7fffff);
        iStack_260 = 0;
        UnityEngine.Vector3::_ctor(&uStack_110,0xff7fffff,0xff7fffff,0xff7fffff);
        iStack_238 = *(int *)(pcVar14 + 0xc);
        if (0 < iStack_238) {
          pcStack_23c = pcVar14 + 0x10;
          auVar21._0_8_ = 0x3f0000003f000000;
          uVar7 = 0;
          do {
            if (*(uint *)(pcVar14 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar5 = *(int *)(pcStack_23c + uVar7 * 4);
            uStack_228 = uVar7;
            if (iVar5 == 0) goto LAB_00034e58;
            func_0x00e97d5c(&uStack_f8,0xc,iVar5);
            (*(code *)*puStack_f4)(&pcStack_148,uStack_f8);
            iVar3 = iStack_144;
            pcVar14 = pcStack_148;
            UIWidget::get_pivotOffset(&uStack_150,iVar5);
            auVar22._12_4_ = auVar21._12_4_;
            auVar22._0_8_ = auVar21._0_8_;
            auVar22._8_4_ = uStack_150;
            uVar2 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
            uVar27 = CONCAT44(uVar2,uStack_14c);
            iStack_260 = 0x3f000000;
            uStack_25c = 0;
            UnityEngine.Vector2::op_Multiply(&uStack_158,0,pcVar14,iVar3);
            auVar21._0_8_ = auVar22._0_8_;
            uVar28 = FloatVectorAdd(auVar22._8_8_,auVar21._0_8_,2);
            auVar21._12_4_ = auVar22._12_4_;
            auVar21._8_4_ = uStack_158;
            uVar26 = FloatVectorAdd(uVar27,0xbf000000bf000000,2);
            unaff_d11 = CONCAT44(uVar2,uStack_154);
            uVar27 = FloatVectorMult(CONCAT44(pcVar14,pcVar14),uVar28,2,0x20);
            uVar26 = FloatVectorMult(CONCAT44(iVar3,iVar3),uVar26,2,0x20);
            uVar25 = FloatVectorSub(uVar27,auVar21._8_8_,2,0x20);
            uVar28 = FloatVectorSub(uVar26,unaff_d11,2,0x20);
            unaff_r11 = UIWidget::get_cachedTransform(iVar5);
            puVar16 = (undefined4 *)uVar25;
            uStack_22c = (undefined4)uVar28;
            uStack_160 = 0;
            uStack_164 = 0;
            uStack_15c = 0;
            iStack_260 = 0;
            UnityEngine.Vector3::_ctor(&uStack_164,puVar16,uStack_22c,0);
            if (unaff_r11 == 0) goto LAB_00034e58;
            iStack_260 = uStack_15c;
            uStack_25c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_170,unaff_r11,uStack_164,uStack_160);
            uVar1 = uStack_168;
            uVar13 = uStack_16c;
            uVar2 = uStack_170;
            iStack_260 = uStack_168;
            uStack_25c = (undefined4)uStack_110;
            uStack_258 = uStack_110._4_4_;
            uStack_254 = uStack_108;
            uStack_250 = 0;
            UnityEngine.Vector3::Max(&uStack_17c,0,uStack_170,uStack_16c);
            uStack_108 = uStack_174;
            uStack_110 = uStack_17c;
            iStack_260 = uVar1;
            uStack_25c = (undefined4)uStack_104;
            uStack_258 = uStack_104._4_4_;
            uStack_254 = uStack_fc;
            uStack_250 = 0;
            UnityEngine.Vector3::Min(&uStack_188,0,uVar2,uVar13);
            uVar28 = FloatVectorAdd(uVar26,unaff_d11,2);
            uStack_fc = uStack_180;
            uStack_190 = 0;
            uStack_194 = 0;
            uStack_230 = (undefined4)uVar28;
            uStack_104 = uStack_188;
            uStack_18c = 0;
            iStack_260 = 0;
            UnityEngine.Vector3::_ctor(&uStack_194,puVar16,uStack_230,0);
            iStack_260 = uStack_18c;
            uStack_25c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_1a0,unaff_r11,uStack_194,uStack_190);
            uVar1 = uStack_198;
            uVar13 = uStack_19c;
            uVar2 = uStack_1a0;
            iStack_260 = uStack_198;
            uStack_25c = (undefined4)uStack_110;
            uStack_258 = uStack_110._4_4_;
            uStack_254 = uStack_108;
            uStack_250 = 0;
            UnityEngine.Vector3::Max(&uStack_1ac,0,uStack_1a0,uStack_19c);
            uStack_108 = uStack_1a4;
            uStack_110 = uStack_1ac;
            iStack_260 = uVar1;
            uStack_25c = (undefined4)uStack_104;
            uStack_258 = uStack_104._4_4_;
            uStack_254 = uStack_fc;
            uStack_250 = 0;
            UnityEngine.Vector3::Min(&uStack_1b8,0,uVar2,uVar13);
            uVar27 = FloatVectorAdd(uVar27,auVar21._8_8_,2);
            uStack_fc = uStack_1b0;
            uStack_1c0 = 0;
            uStack_1c4 = 0;
            uStack_104 = uStack_1b8;
            uStack_1bc = 0;
            iStack_260 = 0;
            UnityEngine.Vector3::_ctor(&uStack_1c4,(int)uVar27,uStack_22c,0);
            iStack_260 = uStack_1bc;
            uStack_25c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_1d0,unaff_r11,uStack_1c4,uStack_1c0);
            uVar1 = uStack_1c8;
            uVar13 = uStack_1cc;
            uVar2 = uStack_1d0;
            iStack_260 = uStack_1c8;
            uStack_25c = (undefined4)uStack_110;
            uStack_258 = uStack_110._4_4_;
            uStack_254 = uStack_108;
            uStack_250 = 0;
            UnityEngine.Vector3::Max(&uStack_1dc,0,uStack_1d0,uStack_1cc);
            uStack_108 = uStack_1d4;
            uStack_110 = uStack_1dc;
            iStack_260 = uVar1;
            uStack_25c = (undefined4)uStack_104;
            uStack_258 = uStack_104._4_4_;
            uStack_254 = uStack_fc;
            uStack_250 = 0;
            UnityEngine.Vector3::Min(&uStack_1e8,0,uVar2,uVar13);
            uStack_fc = uStack_1e0;
            uStack_1f0 = 0;
            uStack_1f4 = 0;
            uStack_104 = uStack_1e8;
            uStack_1ec = 0;
            iStack_260 = 0;
            UnityEngine.Vector3::_ctor(&uStack_1f4,(int)uVar27,uStack_230,0);
            iStack_260 = uStack_1ec;
            uStack_25c = 0;
            UnityEngine.Transform::TransformPoint(&uStack_200,unaff_r11,uStack_1f4,uStack_1f0);
            iVar3 = iStack_1f8;
            uVar13 = uStack_1fc;
            uVar2 = uStack_200;
            iStack_260 = iStack_1f8;
            uStack_25c = (undefined4)uStack_110;
            uStack_258 = uStack_110._4_4_;
            uStack_254 = uStack_108;
            uStack_250 = 0;
            UnityEngine.Vector3::Max(&uStack_20c,0,uStack_200,uStack_1fc);
            puVar16 = &uStack_25c;
            uStack_108 = uStack_204;
            uStack_110 = uStack_20c;
            iStack_260 = iVar3;
            uStack_25c = (undefined4)uStack_104;
            uStack_258 = uStack_104._4_4_;
            uStack_254 = uStack_fc;
            uStack_250 = 0;
            UnityEngine.Vector3::Min(&uStack_218,0,uVar2,uVar13);
            uVar7 = uStack_228 + 1;
            uStack_fc = uStack_210;
            uStack_104 = uStack_218;
            pcVar14 = pcStack_234;
          } while ((int)uVar7 < iStack_238);
        }
        uVar1 = uStack_fc;
        uVar2 = (undefined4)uStack_104;
        uVar13 = uStack_104._4_4_;
        UnityEngine.Vector3::get_zero(&uStack_224,0,0);
        iStack_260 = uStack_224;
        uStack_25c = uStack_220;
        uStack_258 = uStack_21c;
        uStack_254 = 0;
        UnityEngine.Bounds::_ctor(&uStack_128,uVar2,uVar13,uVar1);
        iStack_260 = 0;
        UnityEngine.Bounds::Encapsulate
                  (&uStack_128,(undefined4)uStack_110,uStack_110._4_4_,uStack_108);
        *puStack_240 = uStack_128;
        puStack_240[1] = uStack_120;
        puStack_240[2] = CONCAT44(uStack_114,uStack_118);
      }
      return puStack_240;
    }
LAB_00034e58:
    iVar9 = func_0x00e899f0();
    uStack_264 = 0x34e5d;
    uStack_284 = auVar21._0_8_;
    puStack_27c = puVar16;
    uStack_278 = unaff_r10;
    iStack_274 = iVar5;
    pcStack_270 = pcVar14;
    iStack_26c = iVar3;
    ppiStack_268 = &piStack_94;
    if (cRam0141bea0 == '\0') {
      uVar2 = func_0x00e8e864(0x8000006d);
      *(undefined4 *)PTR_DAT_0127c670 = uVar2;
      cRam0141bea0 = '\x01';
    }
    uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(iVar9);
    auVar23._8_8_ = auVar21._8_8_;
    auVar23._4_4_ = uVar2;
    auVar23._0_4_ = uVar2;
    if (*(char *)(iVar9 + 0x48) == '\0') {
      puVar4 = (undefined8 *)(iVar9 + 0x4c);
      uVar2 = *(undefined4 *)puVar4;
      unaff_r10 = 0;
      uVar27 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x6c)),
                               0x41a0000041a00000,2,0x20);
      uVar7 = *(uint *)(iVar9 + 0x50);
      uStack_2f0 = 0;
      fStack_2f4 = (float)uVar27;
      UnityEngine.Vector2::op_Multiply
                (fStack_2f4,&uStack_28c,0,*(undefined4 *)(iVar9 + 0x28),
                 *(undefined4 *)(iVar9 + 0x2c));
      fStack_2f4 = (float)uStack_28c;
      uStack_2f0 = uStack_288;
      uStack_2ec = 0;
      uVar2 = UnityEngine.Vector2::op_Addition(&uStack_294,0,uVar2,uVar7);
      *(undefined4 *)puVar4 = uStack_294;
      *(undefined4 *)(iVar9 + 0x50) = uStack_290;
      fStack_2f4 = auVar23._0_4_;
      uVar2 = NGUIMath::SpringLerp(uVar2,uStack_294,*(undefined4 *)(iVar9 + 0x6c),0,0x41a00000);
      *(undefined4 *)(iVar9 + 0x6c) = uVar2;
      uVar27 = UnityEngine.Vector2::get_magnitude(puVar4,0);
      fVar8 = fRam00035054;
      uVar2 = (undefined4)((ulonglong)uVar27 >> 0x20);
      if (fRam00035054 < (float)uVar27) {
        puVar16 = *(undefined4 **)(iVar9 + 0x44);
        if (puVar16 != (undefined4 *)0x0) {
          uVar2 = UnityEngine.Transform::get_localPosition(&uStack_2a0,puVar16,0);
          fStack_2f4 = auVar23._0_4_;
          NGUIMath::SpringDampen(uVar2,&uStack_2a8,extraout_r1_02,puVar4,0x41100000);
          fStack_2f4 = 0.0;
          UnityEngine.Vector2::op_Implicit(&uStack_2b4,0,uStack_2a8,uStack_2a4);
          fStack_2f4 = (float)uStack_298;
          uStack_2f0 = uStack_2b4;
          uStack_2ec = uStack_2b0;
          uStack_2e8 = uStack_2ac;
          uStack_2e4 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_2c0,0,uStack_2a0,uStack_29c);
          fStack_2f4 = 0.0;
          UnityEngine.Transform::set_localPosition(puVar16,uStack_2c0,uStack_2bc,uStack_2b8);
          puVar4 = &uStack_2d8;
          NGUIMath::CalculateAbsoluteWidgetBounds
                    (puVar4,extraout_r1_03,*(undefined4 *)(iVar9 + 0x24));
          *(undefined8 *)(iVar9 + 0x54) = uStack_2d8;
          *(undefined8 *)(iVar9 + 0x5c) = uStack_2d0;
          *(undefined8 *)(iVar9 + 100) = uStack_2c8;
          uVar7 = (uint)(*(int *)(iVar9 + 0x34) == 0);
          puVar6 = (undefined8 *)ConstrainToBounds(iVar9,uVar7);
          if (puVar6 != (undefined8 *)0x0) {
            return puVar6;
          }
          iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar9,*(undefined4 *)PTR_DAT_0127c670);
          puVar6 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar3,0,0);
          if (puVar6 != (undefined8 *)0x1) {
            return puVar6;
          }
          iVar9 = 0;
          if (iVar3 != 0) {
            puVar4 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar3,0,0);
            return puVar4;
          }
        }
LAB_00035050:
        cVar18 = '\0';
        puVar6 = (undefined8 *)func_0x00e899f0();
        puVar10 = extraout_r2_02;
        if (cVar18 == '\0') {
          puVar10 = (undefined4 *)0x0;
        }
        iStack_308 = iVar9 + -0x23;
        uStack_2f8 = 0x35055;
        uStack_31c = auVar23._0_8_;
        uVar27 = 0x3f8000003f800000;
        uVar26 = auVar23._8_8_;
        uVar28 = FloatVectorMult(CONCAT44(extraout_s3_01,fStack_2f4),
                                 CONCAT44(extraout_s1_01,_UNK_00035128),2,0x20);
        uVar2 = (int)uVar28;
        if (1.0 < fStack_2f4) {
          uVar2 = _UNK_00035128;
        }
        puStack_314 = puVar16;
        uStack_310 = unaff_r10;
        iStack_30c = unaff_r11;
        puStack_304 = puVar4;
        uStack_300 = uVar7;
        pppiStack_2fc = &ppiStack_268;
        iVar3 = UnityEngine.Mathf::RoundToInt(0,uVar2,0);
        UnityEngine.Vector2::get_zero(&uStack_324,0,0);
        uVar28 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),
                                 CONCAT44(extraout_s1_02,_UNK_0003512c),2,0x20);
        if (0 < iVar3) {
          auVar24._0_8_ = FloatVectorAdd(uVar28,uVar27,2);
          auVar24._8_8_ = uVar26;
          uVar2 = *puVar10;
          uVar13 = puVar10[1];
          do {
            UnityEngine.Vector2::op_Multiply(&uStack_32c,0,uVar2,uVar13,0x3d75c28f,0);
            uVar2 = UnityEngine.Vector2::op_Addition
                              (&uStack_334,0,uStack_324,uStack_320,uStack_32c,uStack_328,0);
            uStack_320 = uStack_330;
            uStack_324 = uStack_334;
            UnityEngine.Vector2::op_Multiply
                      (uVar2,&uStack_33c,0,*puVar10,puVar10[1],auVar24._0_4_,0);
            iVar3 = iVar3 + -1;
            *puVar10 = uStack_33c;
            puVar10[1] = uStack_338;
            uVar2 = uStack_33c;
            uVar13 = uStack_338;
          } while (iVar3 != 0);
        }
        *(undefined4 *)puVar6 = uStack_324;
        *(undefined4 *)((int)puVar6 + 4) = uStack_320;
        return puVar6;
      }
      *(undefined4 *)(iVar9 + 0x6c) = 0;
    }
    else {
      iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar9,*(undefined4 *)PTR_DAT_0127c670);
      uVar7 = 0;
      iVar5 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      uVar2 = extraout_r1_00;
      fVar8 = extraout_s0;
      if (iVar5 == 1) {
        puVar4 = (undefined8 *)0x0;
        if (iVar3 == 0) goto LAB_00035050;
        fVar8 = (float)UnityEngine.Behaviour::set_enabled(iVar3,0,0);
        uVar2 = extraout_r1_01;
      }
      *(undefined4 *)(iVar9 + 0x6c) = 0;
    }
    fStack_2f4 = auVar23._0_4_;
    puVar4 = (undefined8 *)NGUIMath::SpringDampen(fVar8,auStack_2e0,uVar2,iVar9 + 0x4c,0x41100000);
    return puVar4;
  }
  NGUIMath::CalculateAbsoluteWidgetBounds
            (&iStack_2c,(int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(param_1 + 0x24));
  *(ulonglong *)(param_1 + 0x54) = CONCAT44(uStack_28,iStack_2c);
  *(undefined8 *)(param_1 + 0x5c) = uStack_24;
  *(ulonglong *)(param_1 + 100) = CONCAT44(in_stack_ffffffe8,uStack_1c);
  UnityEngine.Vector2::get_zero(&uStack_34,0,0);
  *(undefined4 *)(param_1 + 0x50) = uStack_30;
  puVar11 = PTR_DAT_0127c670;
  *(undefined4 *)(param_1 + 0x4c) = uStack_34;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar3 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)puVar11);
  puVar4 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (puVar4 != (undefined8 *)0x1) {
    return puVar4;
  }
  if (iVar3 != 0) {
    puVar4 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar3,0,0);
    return puVar4;
  }
  uVar27 = func_0x00e899f0();
  pbVar15 = (byte *)((ulonglong)uVar27 >> 0x20);
  iVar3 = (int)uVar27;
  if (cRam0141be5c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be5c = '\x01';
  }
  puVar4 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar3,0);
  if (puVar4 == (undefined8 *)0x1) {
    uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
    iVar5 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      iVar5 = func_0x00e97f1c();
    }
    puVar4 = (undefined8 *)NGUITools::GetActive(iVar5,uVar2);
    if ((puVar4 == (undefined8 *)0x1) &&
       (puVar4 = (undefined8 *)
                 UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0),
       puVar4 == (undefined8 *)0x1)) {
      puVar4 = *(undefined8 **)(iVar3 + 0x24);
      if (puVar4 != (undefined8 *)0x0) {
        ppcVar17 = apcStack_a0 + -10;
        if (cRam0141be98 == '\0') {
          uVar2 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
          cRam0141be98 = '\x01';
        }
        puVar11 = PTR_DAT_0127c7fc;
        if ((*(char *)(puVar4 + 7) != '\0') && (*(char *)((int)puVar4 + 0x74) == '\0')) {
          *(undefined1 *)((int)puVar4 + 0x74) = 1;
          return (undefined8 *)0x1;
        }
        iVar3 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar11;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
        pcVar12 = (char *)extraout_r2;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x34) = 2;
          puVar11 = (undefined *)0x0;
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(puVar4 + 0xe),0,0);
          if (iVar3 == 1) {
            if (*(int *)(puVar4 + 0xe) == 0) goto LAB_00032306;
            UIRoot::get_pixelSizeAdjustment(*(int *)(puVar4 + 0xe),0);
            UnityEngine.Vector2::op_Multiply(&pbStack_5c,0,pbVar15,extraout_r2);
            pcVar12 = pcStack_58;
            pbVar15 = pbStack_5c;
          }
          UnityEngine.Vector2::op_UnaryNegation
                    (&uStack_64,0,*(undefined4 *)(puVar4 + 5),*(undefined4 *)((int)puVar4 + 0x2c));
          UnityEngine.Vector2::Scale(&iStack_6c,0,pbVar15,pcVar12);
          iVar3 = *(int *)((int)puVar4 + 0x44);
          puVar11 = (undefined *)0x0;
          if (iVar3 != 0) {
            UnityEngine.Transform::get_localPosition(&uStack_78,iVar3,0);
            UnityEngine.Vector2::op_Implicit(&uStack_84,0,iStack_6c,uStack_68);
            UnityEngine.Vector3::op_Addition(&uStack_90,0,uStack_78,uStack_74);
            UnityEngine.Transform::set_localPosition(iVar3,uStack_90,uStack_8c,iStack_88);
            puVar16 = (undefined4 *)((int)puVar4 + 0x4c);
            uVar2 = *puVar16;
            uVar13 = *(undefined4 *)(puVar4 + 10);
            uVar27 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)((int)puVar4 + 0x3c)),
                                     CONCAT44(extraout_s1,uRam0003230c),2,0x20);
            UnityEngine.Vector2::op_Multiply((int)uVar27,&iStack_98,0,iStack_6c,uStack_68);
            UnityEngine.Vector2::op_Addition(apcStack_a0,0,uVar2,uVar13);
            UnityEngine.Vector2::Lerp(apcStack_a0 + -2,0,uVar2,uVar13);
            *puVar16 = in_stack_ffffff58;
            *(undefined4 *)(puVar4 + 10) = in_stack_ffffff5c;
            if (*(int *)((int)puVar4 + 0x34) == 2) {
              return (undefined8 *)0x2;
            }
            puVar6 = (undefined8 *)ConstrainToBounds(puVar4,1);
            if (puVar6 == (undefined8 *)0x1) {
              UnityEngine.Vector2::get_zero(&uStack_b0,0,0);
              *puVar16 = uStack_b0;
              *(char **)(puVar4 + 10) = pcStack_ac;
              *(undefined4 *)((int)puVar4 + 0x6c) = 0;
              return puVar4;
            }
            return puVar6;
          }
        }
LAB_00032306:
        cVar18 = '\0';
        uVar28 = func_0x00e899f0();
        uVar7 = (uint)uVar28;
        uVar27 = CONCAT44(puVar11,pcVar12);
        if (cVar18 != '\0') {
          ppcVar17 = apcStack_a0 + -0xf;
          pbVar15 = &bRam0141be60;
          uVar7 = (uint)bRam0141be60;
          uVar27 = uVar28;
        }
        uVar2 = (undefined4)((ulonglong)uVar27 >> 0x20);
        iVar3 = (int)uVar27;
        if (uVar7 == 0) {
          uVar13 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
          *pbVar15 = 1;
        }
        puVar4 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar3,0);
        if (puVar4 == (undefined8 *)0x1) {
          uVar13 = UnityEngine.Component::get_gameObject(iVar3,0);
          iVar5 = *(int *)PTR_DAT_0127c7d4;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          puVar4 = (undefined8 *)NGUITools::GetActive(iVar5,uVar13);
          if (puVar4 != (undefined8 *)0x1) {
            return puVar4;
          }
          puVar4 = (undefined8 *)
                   UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0);
          if (puVar4 == (undefined8 *)0x1) {
            iVar3 = *(int *)(iVar3 + 0x24);
            if (iVar3 != 0) {
              ppcVar17[4] = ppcVar17[4];
              ppcVar17[3] = ppcVar17[3];
              ppcVar17[2] = ppcVar17[2];
              ppcVar17[1] = ppcVar17[1];
              *ppcVar17 = *ppcVar17;
              *(undefined8 *)((uint)(ppcVar17 + -4) & 0xfffffff0) = in_q4._0_8_;
              ((undefined8 *)((uint)(ppcVar17 + -4) & 0xfffffff0))[1] = in_q4._8_8_;
              if (cRam0141be9c == '\0') {
                uVar13 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
                cRam0141be9c = '\x01';
              }
              puVar4 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar3,0);
              if (puVar4 == (undefined8 *)0x1) {
                uVar13 = UnityEngine.Component::get_gameObject(iVar3,0);
                iVar5 = *(int *)PTR_DAT_0127c7d4;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                puVar4 = (undefined8 *)NGUITools::GetActive(iVar5,uVar13);
                if (puVar4 == (undefined8 *)0x1) {
                  auVar19._8_8_ = in_q4._8_8_;
                  auVar19._4_4_ = uVar2;
                  auVar19._0_4_ = uVar2;
                  uVar13 = UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar3 + 0x6c),0);
                  auVar20._0_8_ = auVar19._0_8_;
                  auVar20._12_4_ = uVar13;
                  auVar20._8_4_ = uVar13;
                  puVar4 = (undefined8 *)UnityEngine.Mathf::Sign(0,uVar2,0);
                  if (auVar20._8_4_ == (float)puVar4) {
                    uVar27 = CONCAT44(puVar4,*(undefined4 *)(iVar3 + 0x6c));
                  }
                  else {
                    uVar27 = 0;
                    *(undefined4 *)(iVar3 + 0x6c) = 0;
                  }
                  uVar28 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x30)),
                                           auVar20._0_8_,2,0x20);
                  uVar27 = FloatVectorAdd(uVar27,uVar28,2);
                  *(int *)(iVar3 + 0x6c) = (int)uVar27;
                }
              }
              return puVar4;
            }
            puVar4 = (undefined8 *)func_0x00e899f0();
          }
        }
        return puVar4;
      }
      puVar4 = (undefined8 *)func_0x00e899f0();
    }
  }
  return puVar4;
}



// void UIDraggableCamera__Drag (UIDraggableCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2e13c

undefined4
UIDraggableCamera::Drag(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  char cVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar14;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  undefined1 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  
  ppuVar11 = (undefined **)&uStack_94;
  if (cRam0141be98 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be98 = '\x01';
    param_1 = extraout_s0;
  }
  puVar8 = PTR_DAT_0127c7fc;
  if ((*(char *)(param_2 + 0x38) != '\0') && (*(char *)(param_2 + 0x74) == '\0')) {
    *(undefined1 *)(param_2 + 0x74) = 1;
    return param_1;
  }
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar8;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x48);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x34) = 2;
    puVar8 = (undefined *)0x0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 0x70),0,0);
    if (iVar3 == 1) {
      if (*(int *)(param_2 + 0x70) == 0) goto LAB_00032306;
      uStack_94 = UIRoot::get_pixelSizeAdjustment(*(int *)(param_2 + 0x70),0);
      uStack_90 = 0;
      UnityEngine.Vector2::op_Multiply(&puStack_28,0,param_3,param_4);
      param_4 = uStack_24;
      param_3 = puStack_28;
    }
    uStack_94 = 0;
    UnityEngine.Vector2::op_UnaryNegation
              (&uStack_30,0,*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
    uStack_94 = uStack_30;
    uStack_90 = uStack_2c;
    uStack_8c = 0;
    UnityEngine.Vector2::Scale(&uStack_38,0,param_3,param_4);
    iVar3 = *(int *)(param_2 + 0x44);
    puVar8 = (undefined *)0x0;
    if (iVar3 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_44,iVar3,0);
      uStack_94 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_50,0,uStack_38,uStack_34);
      uStack_94 = uStack_3c;
      uStack_90 = uStack_50;
      uStack_8c = uStack_4c;
      uStack_88 = uStack_48;
      uStack_84 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_5c,0,uStack_44,uStack_40);
      uStack_94 = 0;
      UnityEngine.Transform::set_localPosition(iVar3,uStack_5c,uStack_58,uStack_54);
      puVar1 = (undefined4 *)(param_2 + 0x4c);
      uVar2 = *puVar1;
      uVar9 = *(undefined4 *)(param_2 + 0x50);
      uVar13 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_2 + 0x3c)),
                               CONCAT44(extraout_s1,uRam0003230c),2,0x20);
      uStack_90 = 0;
      uStack_94 = (undefined4)uVar13;
      iStack_80 = param_2;
      UnityEngine.Vector2::op_Multiply(uStack_94,&uStack_64,0,uStack_38,uStack_34);
      uStack_94 = uStack_64;
      uStack_90 = uStack_60;
      uStack_8c = 0;
      UnityEngine.Vector2::op_Addition(&uStack_6c,0,uVar2,uVar9);
      uStack_94 = uStack_6c;
      uStack_90 = uStack_68;
      uStack_8c = 0x3f2b851f;
      uStack_88 = 0;
      uVar2 = UnityEngine.Vector2::Lerp(&uStack_74,0,uVar2,uVar9);
      *puVar1 = uStack_74;
      *(undefined4 *)(param_2 + 0x50) = uStack_70;
      if (*(int *)(param_2 + 0x34) == 2) {
        return uVar2;
      }
      iVar3 = ConstrainToBounds(iStack_80,1);
      if (iVar3 == 1) {
        uVar2 = UnityEngine.Vector2::get_zero(&uStack_7c,0,0);
        *puVar1 = uStack_7c;
        *(undefined4 *)(param_2 + 0x50) = uStack_78;
        *(undefined4 *)(iStack_80 + 0x6c) = 0;
        return uVar2;
      }
      return extraout_s0_00;
    }
  }
LAB_00032306:
  cVar12 = '\0';
  uVar14 = func_0x00e899f0();
  uVar4 = (uint)uVar14;
  puVar10 = param_3;
  uVar13 = CONCAT44(puVar8,param_4);
  if (cVar12 != '\0') {
    puStack_a8 = puVar8 + -0x23;
    uStack_98 = 0x3230b;
    ppuVar11 = &puStack_a8;
    puVar10 = (undefined1 *)0x141be60;
    uVar4 = (uint)bRam0141be60;
    uStack_a4 = param_4;
    puStack_a0 = param_3;
    iStack_9c = (int)register0x00000054 + -8;
    uVar13 = uVar14;
  }
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  if (uVar4 == 0) {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    *puVar10 = 1;
  }
  iVar5 = UnityEngine.Behaviour::get_enabled(iVar3,0);
  uVar9 = extraout_s0_01;
  if (iVar5 == 1) {
    uVar9 = UnityEngine.Component::get_gameObject(iVar3,0);
    iVar5 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      iVar5 = func_0x00e97f1c();
    }
    iVar5 = NGUITools::GetActive(iVar5,uVar9);
    if (iVar5 != 1) {
      return extraout_s0_02;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x24),0,0);
    uVar9 = extraout_s0_03;
    if (iVar5 == 1) {
      iVar3 = *(int *)(iVar3 + 0x24);
      if (iVar3 != 0) {
        ppuVar11[4] = ppuVar11[4];
        ppuVar11[3] = ppuVar11[3];
        ppuVar11[2] = ppuVar11[2];
        ppuVar11[1] = ppuVar11[1];
        *ppuVar11 = *ppuVar11;
        *(undefined8 *)((uint)(ppuVar11 + -4) & 0xfffffff0) = unaff_d8;
        ((undefined8 *)((uint)(ppuVar11 + -4) & 0xfffffff0))[1] = unaff_d9;
        if (cRam0141be9c == '\0') {
          uVar9 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
          cRam0141be9c = '\x01';
        }
        iVar5 = UnityEngine.Behaviour::get_enabled(iVar3,0);
        uVar9 = extraout_s0_04;
        if (iVar5 == 1) {
          uVar9 = UnityEngine.Component::get_gameObject(iVar3,0);
          iVar5 = *(int *)PTR_DAT_0127c7d4;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = NGUITools::GetActive(iVar5,uVar9);
          uVar9 = extraout_s0_05;
          if (iVar5 == 1) {
            fVar6 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(iVar3 + 0x6c),0);
            fVar7 = (float)UnityEngine.Mathf::Sign(0,uVar2,0);
            if (fVar6 == fVar7) {
              uVar13 = CONCAT44(fVar7,*(undefined4 *)(iVar3 + 0x6c));
            }
            else {
              uVar13 = 0;
              *(undefined4 *)(iVar3 + 0x6c) = 0;
            }
            uVar14 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0x30)),
                                     CONCAT44(uVar2,uVar2),2,0x20);
            uVar13 = FloatVectorAdd(uVar13,uVar14,2);
            uVar9 = (undefined4)uVar13;
            *(undefined4 *)(iVar3 + 0x6c) = uVar9;
          }
        }
        return uVar9;
      }
      uVar9 = func_0x00e899f0();
    }
  }
  return uVar9;
}



// void UIDraggableCamera__Scroll (UIDraggableCamera_o* __this, float delta, const MethodInfo* method);
// RVA 0x2e3a8

undefined4 UIDraggableCamera::Scroll(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined8 uVar6;
  
  if (cRam0141be9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141be9c = '\x01';
  }
  iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  uVar1 = extraout_s0;
  if (iVar2 == 1) {
    uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    iVar2 = NGUITools::GetActive(iVar2,uVar1);
    uVar1 = extraout_s0_00;
    if (iVar2 == 1) {
      fVar3 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(param_1 + 0x6c),0);
      fVar4 = (float)UnityEngine.Mathf::Sign(0,param_2,0);
      if (fVar3 == fVar4) {
        uVar5 = CONCAT44(fVar4,*(undefined4 *)(param_1 + 0x6c));
      }
      else {
        uVar5 = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
      }
      uVar6 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x30)),
                              CONCAT44(param_2,param_2),2,0x20);
      uVar5 = FloatVectorAdd(uVar5,uVar6,2);
      uVar1 = (undefined4)uVar5;
      *(undefined4 *)(param_1 + 0x6c) = uVar1;
    }
  }
  return uVar1;
}



// void UIDraggableCamera___ctor (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x302a8

void UIDraggableCamera::_ctor(int param_1)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  UnityEngine.Vector2::get_one(&uStack_14,0,0);
  *(undefined4 *)(param_1 + 0x2c) = uStack_10;
  *(undefined4 *)(param_1 + 0x28) = uStack_14;
  *(undefined4 *)(param_1 + 0x34) = 2;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0x420c0000;
  UnityEngine.Vector2::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x4c) = uStack_1c;
  *(undefined4 *)(param_1 + 0x50) = uStack_18;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// UnityEngine_Vector2_o UIDraggableCamera__get_currentMomentum (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x302f4

void UIDraggableCamera::get_currentMomentum(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x50);
  *param_1 = *(undefined4 *)(param_2 + 0x4c);
  param_1[1] = uVar1;
  return;
}



// void UIDraggableCamera__set_currentMomentum (UIDraggableCamera_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x30300

void UIDraggableCamera::set_currentMomentum(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  return;
}



// void UIDraggableCamera__Awake (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x3030c

void UIDraggableCamera::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141be8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x71);
    cRam0141be8c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8c4 = uVar1;
  }
  uVar1 = UnityEngine.Component::get_camera(param_1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar2 != 1) {
    return;
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar2 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    iVar2 = func_0x00e97f1c();
  }
  uVar1 = NGUITools::GetHierarchy(iVar2,uVar1);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,uVar1,*(undefined4 *)PTR_DAT_0127c8c4,0);
  UnityEngine.Debug::LogError(0,uVar1,param_1,0);
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(param_1,0);
  return;
}



// void UIDraggableCamera__Start (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x30410

void UIDraggableCamera::Start(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141be90 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar1;
    cRam0141be90 = '\x01';
  }
  uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7cc);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  return;
}



// UnityEngine_Vector3_o UIDraggableCamera__CalculateConstrainOffset (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x3049c

undefined4 UIDraggableCamera::CalculateConstrainOffset(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [4];
  undefined4 uStack_11c;
  undefined1 auStack_118 [4];
  undefined4 uStack_114;
  undefined4 auStack_10c [3];
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  undefined4 auStack_f4 [3];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_90 = 0;
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_84;
  uStack_6c = uStack_8c;
  uStack_68 = uStack_88;
  uStack_64 = uStack_84;
  uStack_5c = uStack_8c;
  uStack_58 = uStack_88;
  uStack_54 = uStack_84;
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_2 + 0x24),0,0);
  if (iVar1 != 0) {
LAB_00034724:
    uVar2 = UnityEngine.Vector3::get_zero(param_1,0,0);
    return uVar2;
  }
  if (*(int *)(param_2 + 0x24) != 0) {
    iVar1 = UnityEngine.Transform::get_childCount(*(int *)(param_2 + 0x24),0);
    if (iVar1 == 0) goto LAB_00034724;
    if (*(int *)(param_2 + 0x40) != 0) {
      UnityEngine.Camera::get_rect(&uStack_a0,*(int *)(param_2 + 0x40),0);
      uStack_60 = uStack_a0;
      uStack_5c = uStack_9c;
      uStack_58 = uStack_98;
      uStack_54 = uStack_94;
      uVar2 = UnityEngine.Rect::get_xMin(&uStack_60,0);
      uVar3 = UnityEngine.Screen::get_width(0,0);
      if (*(int *)(param_2 + 0x40) != 0) {
        unaff_d8 = CONCAT44(uVar2,uVar2);
        UnityEngine.Camera::get_rect(&uStack_b0,*(int *)(param_2 + 0x40),0);
        uStack_70 = uStack_b0;
        uStack_6c = uStack_ac;
        uStack_68 = uStack_a8;
        uStack_64 = uStack_a4;
        uVar2 = UnityEngine.Rect::get_yMin(&uStack_70,0);
        uVar4 = UnityEngine.Screen::get_height(0,0);
        uStack_150 = 0;
        uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar8 = FloatVectorMult(unaff_d8,uVar8,2,0x20);
        uVar9 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar9,2,0x20);
        UnityEngine.Vector3::_ctor(&uStack_34,(int)uVar8,(int)uVar9,0);
        if (*(int *)(param_2 + 0x40) != 0) {
          UnityEngine.Camera::get_rect(&uStack_c0,*(int *)(param_2 + 0x40),0);
          uStack_80 = uStack_c0;
          uStack_7c = uStack_bc;
          uStack_78 = uStack_b8;
          uStack_74 = uStack_b4;
          uVar2 = UnityEngine.Rect::get_xMax(&uStack_80,0);
          uVar3 = UnityEngine.Screen::get_width(0,0);
          if (*(int *)(param_2 + 0x40) != 0) {
            unaff_d8 = CONCAT44(uVar2,uVar2);
            UnityEngine.Camera::get_rect(&uStack_d0,*(int *)(param_2 + 0x40),0);
            uStack_90 = uStack_d0;
            uStack_8c = uStack_cc;
            uStack_88 = uStack_c8;
            uStack_84 = uStack_c4;
            uVar2 = UnityEngine.Rect::get_yMax(&uStack_90,0);
            uVar4 = UnityEngine.Screen::get_height(0,0);
            uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uStack_150 = 0;
            uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar8 = FloatVectorMult(unaff_d8,uVar8,2,0x20);
            uVar9 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar9,2,0x20);
            UnityEngine.Vector3::_ctor(&uStack_40,(int)uVar8,(int)uVar9,0);
            if (*(int *)(param_2 + 0x40) != 0) {
              uStack_150 = uStack_2c;
              uStack_14c = 0;
              UnityEngine.Camera::ScreenToWorldPoint
                        (&uStack_dc,*(int *)(param_2 + 0x40),(undefined4)uStack_34,uStack_34._4_4_);
              uStack_2c = uStack_d4;
              uStack_34 = uStack_dc;
              if (*(int *)(param_2 + 0x40) != 0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          (&uStack_e8,*(int *)(param_2 + 0x40),(undefined4)uStack_40,uStack_40._4_4_
                          );
                param_2 = param_2 + 0x54;
                uStack_38 = uStack_e0;
                uStack_40 = uStack_e8;
                UnityEngine.Bounds::get_min(auStack_f4,param_2,0);
                UnityEngine.Bounds::get_min(auStack_100,param_2,0);
                UnityEngine.Vector2::_ctor(&uStack_48,auStack_f4[0],uStack_fc,0);
                UnityEngine.Bounds::get_max(auStack_10c,param_2,0);
                UnityEngine.Bounds::get_max(auStack_118,param_2,0);
                UnityEngine.Vector2::_ctor(&uStack_50,auStack_10c[0],uStack_114,0);
                uVar3 = uStack_44;
                uVar2 = uStack_48;
                UnityEngine.Vector2::op_Implicit
                          (auStack_120,0,(undefined4)uStack_34,uStack_34._4_4_);
                UnityEngine.Vector2::op_Implicit
                          (auStack_128,0,(undefined4)uStack_40,uStack_40._4_4_);
                NGUIMath::ConstrainRect(&uStack_130,uStack_11c,uVar2,uVar3);
                uVar2 = UnityEngine.Vector2::op_Implicit(param_1,0,uStack_130,uStack_12c);
                return uVar2;
              }
            }
          }
        }
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  uStack_180 = unaff_d8;
  UnityEngine.Vector2::get_zero(&uStack_188,0,0);
  uVar6 = FloatVectorSub(CONCAT44(extraout_s9,uStack_150),CONCAT44(extraout_r2,extraout_r2),2,0x20);
  uVar7 = FloatVectorSub(CONCAT44(uStack_140,uStack_140),CONCAT44(uStack_148,uStack_148),2,0x20);
  uVar8 = FloatVectorSub(CONCAT44(extraout_s1,uStack_14c),CONCAT44(extraout_r3,extraout_r3),2,0x20);
  uVar9 = FloatVectorSub(CONCAT44(uStack_13c,uStack_13c),CONCAT44(uStack_144,uStack_144),2,0x20);
  if ((float)uVar7 < (float)uVar6) {
    uVar7 = FloatVectorSub(uVar6,uVar7,2,0x20);
    uVar6 = FloatVectorAdd(CONCAT44(uStack_140,uStack_140),uVar7,2);
    uVar7 = FloatVectorSub(CONCAT44(uStack_148,uStack_148),uVar7,2,0x20);
    uStack_140 = (undefined4)uVar6;
    uStack_148 = (undefined4)uVar7;
  }
  if ((float)uVar9 < (float)uVar8) {
    uVar9 = FloatVectorSub(uVar8,uVar9,2,0x20);
    uVar8 = FloatVectorAdd(CONCAT44(uStack_13c,uStack_13c),uVar9,2);
    uVar9 = FloatVectorSub(CONCAT44(uStack_144,uStack_144),uVar9,2,0x20);
    uStack_13c = (undefined4)uVar8;
    uStack_144 = (undefined4)uVar9;
  }
  uVar8 = FloatVectorSub(CONCAT44(uStack_148,uStack_148),CONCAT44(extraout_r2,extraout_r2),2,0x20);
  uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_188),uVar8,2);
  uVar9 = FloatVectorSub(CONCAT44(extraout_s9,uStack_150),CONCAT44(uStack_140,uStack_140),2,0x20);
  uVar8 = FloatVectorSub(uVar8,uVar9,2,0x20);
  uVar9 = FloatVectorSub(CONCAT44(uStack_144,uStack_144),CONCAT44(extraout_r3,extraout_r3),2,0x20);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_s5,uStack_184),uVar9,2);
  uVar6 = FloatVectorSub(CONCAT44(extraout_s1,uStack_14c),CONCAT44(uStack_13c,uStack_13c),2,0x20);
  uVar9 = FloatVectorSub(uVar9,uVar6,2,0x20);
  *puVar5 = (int)uVar8;
  puVar5[1] = (int)uVar9;
  return uStack_14c;
}



// bool UIDraggableCamera__ConstrainToBounds (UIDraggableCamera_o* __this, bool immediate, const MethodInfo* method);
// RVA 0x30854

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * UIDraggableCamera::ConstrainToBounds(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 *puVar8;
  undefined4 *extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_r8;
  undefined4 *puVar13;
  undefined4 unaff_r10;
  int unaff_r11;
  char cVar14;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 unaff_d11;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined8 uStack_31c;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  int iStack_30c;
  int iStack_308;
  undefined8 *puStack_304;
  uint uStack_300;
  int ****ppppiStack_2fc;
  undefined4 uStack_2f8;
  float fStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [8];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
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
  undefined8 uStack_284;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  int iStack_270;
  int iStack_26c;
  int ***pppiStack_268;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined8 *puStack_240;
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int **ppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  
  uStack_24 = 0;
  iStack_1c = 0;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x44),0,0);
  if (iVar2 != 1) {
    return (undefined8 *)0x0;
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar2 != 1) {
    return (undefined8 *)0x0;
  }
  CalculateConstrainOffset(&uStack_30,param_1);
  iStack_1c = uStack_28;
  iVar2 = 0;
  uStack_24 = uStack_30;
  fVar3 = (float)UnityEngine.Vector3::get_magnitude(&uStack_24,0);
  if (fVar3 <= 0.0) {
    return (undefined8 *)0x0;
  }
  if (param_2 == 1) {
    iVar10 = *(int *)(param_1 + 0x44);
    uVar4 = 1;
    param_1 = 0;
    if (iVar10 != 0) {
      UnityEngine.Transform::get_position(&uStack_3c,iVar10,0);
      uStack_74 = uStack_34;
      uStack_70 = (undefined4)uStack_24;
      iStack_6c = uStack_24._4_4_;
      uStack_68 = iStack_1c;
      uStack_64 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_48,0,uStack_3c,uStack_38);
      uStack_74 = 0;
      UnityEngine.Transform::set_position(iVar10,uStack_48,uStack_44,uStack_40);
      return (undefined8 *)0x1;
    }
  }
  else {
    unaff_r8 = 0;
    uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
    if (*(int *)(param_1 + 0x44) != 0) {
      UnityEngine.Transform::get_position(&uStack_54,*(int *)(param_1 + 0x44),0);
      iVar2 = iStack_1c;
      param_1 = uStack_24._4_4_;
      uStack_74 = uStack_4c;
      uStack_70 = (undefined4)uStack_24;
      iStack_6c = uStack_24._4_4_;
      uStack_68 = iStack_1c;
      uStack_64 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_60,0,uStack_54,uStack_50);
      uStack_74 = uStack_58;
      uStack_70 = 0x41500000;
      iVar10 = SpringPosition::Begin(uStack_58,uVar4,uStack_60,uStack_5c);
      if (iVar10 != 0) {
        *(undefined2 *)(iVar10 + 0x34) = 0x101;
        return (undefined8 *)0x1;
      }
    }
  }
  func_0x00e899f0();
  uStack_78 = 0x3495d;
  uStack_8c = unaff_r8;
  iStack_88 = param_1;
  uStack_84 = uVar4;
  uStack_80 = iVar2;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c130 == '\0') {
    uVar4 = func_0x00e8e864(0x800000c1);
    *(undefined4 *)PTR_DAT_0127c720 = uVar4;
    uVar4 = func_0x00e8e864(0x800000c2);
    *(undefined4 *)PTR_DAT_0127c6fc = uVar4;
    cRam0141c130 = '\x01';
  }
  if (extraout_r1 != 0) {
    puVar5 = (undefined8 *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       (extraout_r1,*(undefined4 *)PTR_DAT_0127c720);
    iVar2 = UnityEngine.Object::op_Equality(0,puVar5,0,0);
    if (iVar2 == 1) {
      puVar5 = (undefined8 *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (extraout_r1,*(undefined4 *)PTR_DAT_0127c6fc);
    }
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)((int)puVar5 + 0x24) = extraout_r2;
      *(undefined4 **)(puVar5 + 5) = extraout_r3;
      *(undefined4 *)((int)puVar5 + 0x2c) = uStack_74;
      *(undefined4 *)(puVar5 + 6) = uStack_70;
      *(undefined4 *)(puVar5 + 8) = 0;
      iVar2 = UnityEngine.Behaviour::get_enabled(uStack_70,puVar5,0);
      if (iVar2 == 0) {
        *(undefined4 *)(puVar5 + 9) = 0;
        UnityEngine.Behaviour::set_enabled(puVar5,1,0);
      }
      return puVar5;
    }
  }
  puStack_240 = (undefined8 *)func_0x00e899f0();
  uStack_90 = 0x34a2b;
  iVar2 = 0x141c00c;
  ppiStack_94 = &piStack_7c;
  if (cRam0141c00c == '\0') {
    uVar4 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar4;
    cRam0141c00c = '\x01';
  }
  auVar15 = (undefined1  [16])0x0;
  uStack_104 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_114 = 0;
  uStack_fc = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  iVar12 = extraout_r2_00;
  iVar10 = extraout_r1;
  puVar13 = extraout_r3;
  if ((extraout_r2_00 != 0) &&
     (iVar2 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        (extraout_r2_00,*(undefined4 *)PTR_DAT_0127c6ac), iStack_234 = iVar2,
     iVar2 != 0)) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      UnityEngine.Transform::get_position(&uStack_134,extraout_r2_00,0);
      UnityEngine.Vector3::get_zero(&uStack_140,0,0);
      *puStack_240 = auVar15._0_8_;
      puStack_240[1] = auVar15._8_8_;
      *(undefined4 *)(puStack_240 + 2) = 0;
      *(undefined4 *)((int)puStack_240 + 0x14) = 0;
      iStack_260 = uStack_140;
      uStack_25c = uStack_13c;
      uStack_258 = uStack_138;
      uStack_254 = 0;
      puStack_240 = (undefined8 *)
                    UnityEngine.Bounds::_ctor(puStack_240,uStack_134,uStack_130,uStack_12c);
    }
    else {
      unaff_r10 = 0;
      iStack_260 = 0;
      UnityEngine.Vector3::_ctor(&uStack_104,0x7f7fffff,0x7f7fffff,0x7f7fffff);
      iStack_260 = 0;
      UnityEngine.Vector3::_ctor(&uStack_110,0xff7fffff,0xff7fffff,0xff7fffff);
      iStack_238 = *(int *)(iVar2 + 0xc);
      if (0 < iStack_238) {
        iStack_23c = iVar2 + 0x10;
        auVar15._0_8_ = 0x3f0000003f000000;
        uVar11 = 0;
        do {
          if (*(uint *)(iVar2 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iStack_23c + uVar11 * 4);
          uStack_228 = uVar11;
          if (iVar12 == 0) goto LAB_00034e58;
          func_0x00e97d5c(&uStack_f8,0xc,iVar12);
          (*(code *)*puStack_f4)(&iStack_148,uStack_f8);
          iVar10 = iStack_144;
          iVar2 = iStack_148;
          UIWidget::get_pivotOffset(&uStack_150,iVar12);
          auVar16._12_4_ = auVar15._12_4_;
          auVar16._0_8_ = auVar15._0_8_;
          auVar16._8_4_ = uStack_150;
          uVar4 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar19 = CONCAT44(uVar4,uStack_14c);
          iStack_260 = 0x3f000000;
          uStack_25c = 0;
          UnityEngine.Vector2::op_Multiply(&uStack_158,0,iVar2,iVar10);
          auVar15._0_8_ = auVar16._0_8_;
          uVar21 = FloatVectorAdd(auVar16._8_8_,auVar15._0_8_,2);
          auVar15._12_4_ = auVar16._12_4_;
          auVar15._8_4_ = uStack_158;
          uVar22 = FloatVectorAdd(uVar19,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar4,uStack_154);
          uVar19 = FloatVectorMult(CONCAT44(iVar2,iVar2),uVar21,2,0x20);
          uVar22 = FloatVectorMult(CONCAT44(iVar10,iVar10),uVar22,2,0x20);
          uVar20 = FloatVectorSub(uVar19,auVar15._8_8_,2,0x20);
          uVar21 = FloatVectorSub(uVar22,unaff_d11,2,0x20);
          unaff_r11 = UIWidget::get_cachedTransform(iVar12);
          puVar13 = (undefined4 *)uVar20;
          uStack_22c = (undefined4)uVar21;
          uStack_160 = 0;
          uStack_164 = 0;
          uStack_15c = 0;
          iStack_260 = 0;
          UnityEngine.Vector3::_ctor(&uStack_164,puVar13,uStack_22c,0);
          if (unaff_r11 == 0) goto LAB_00034e58;
          iStack_260 = uStack_15c;
          uStack_25c = 0;
          UnityEngine.Transform::TransformPoint(&uStack_170,unaff_r11,uStack_164,uStack_160);
          uVar1 = uStack_168;
          uVar9 = uStack_16c;
          uVar4 = uStack_170;
          iStack_260 = uStack_168;
          uStack_25c = (undefined4)uStack_110;
          uStack_258 = uStack_110._4_4_;
          uStack_254 = uStack_108;
          uStack_250 = 0;
          UnityEngine.Vector3::Max(&uStack_17c,0,uStack_170,uStack_16c);
          uStack_108 = uStack_174;
          uStack_110 = uStack_17c;
          iStack_260 = uVar1;
          uStack_25c = (undefined4)uStack_104;
          uStack_258 = uStack_104._4_4_;
          uStack_254 = uStack_fc;
          uStack_250 = 0;
          UnityEngine.Vector3::Min(&uStack_188,0,uVar4,uVar9);
          uVar21 = FloatVectorAdd(uVar22,unaff_d11,2);
          uStack_fc = uStack_180;
          uStack_190 = 0;
          uStack_194 = 0;
          uStack_230 = (undefined4)uVar21;
          uStack_104 = uStack_188;
          uStack_18c = 0;
          iStack_260 = 0;
          UnityEngine.Vector3::_ctor(&uStack_194,puVar13,uStack_230,0);
          iStack_260 = uStack_18c;
          uStack_25c = 0;
          UnityEngine.Transform::TransformPoint(&uStack_1a0,unaff_r11,uStack_194,uStack_190);
          uVar1 = uStack_198;
          uVar9 = uStack_19c;
          uVar4 = uStack_1a0;
          iStack_260 = uStack_198;
          uStack_25c = (undefined4)uStack_110;
          uStack_258 = uStack_110._4_4_;
          uStack_254 = uStack_108;
          uStack_250 = 0;
          UnityEngine.Vector3::Max(&uStack_1ac,0,uStack_1a0,uStack_19c);
          uStack_108 = uStack_1a4;
          uStack_110 = uStack_1ac;
          iStack_260 = uVar1;
          uStack_25c = (undefined4)uStack_104;
          uStack_258 = uStack_104._4_4_;
          uStack_254 = uStack_fc;
          uStack_250 = 0;
          UnityEngine.Vector3::Min(&uStack_1b8,0,uVar4,uVar9);
          uVar19 = FloatVectorAdd(uVar19,auVar15._8_8_,2);
          uStack_fc = uStack_1b0;
          uStack_1c0 = 0;
          uStack_1c4 = 0;
          uStack_104 = uStack_1b8;
          uStack_1bc = 0;
          iStack_260 = 0;
          UnityEngine.Vector3::_ctor(&uStack_1c4,(int)uVar19,uStack_22c,0);
          iStack_260 = uStack_1bc;
          uStack_25c = 0;
          UnityEngine.Transform::TransformPoint(&uStack_1d0,unaff_r11,uStack_1c4,uStack_1c0);
          uVar1 = uStack_1c8;
          uVar9 = uStack_1cc;
          uVar4 = uStack_1d0;
          iStack_260 = uStack_1c8;
          uStack_25c = (undefined4)uStack_110;
          uStack_258 = uStack_110._4_4_;
          uStack_254 = uStack_108;
          uStack_250 = 0;
          UnityEngine.Vector3::Max(&uStack_1dc,0,uStack_1d0,uStack_1cc);
          uStack_108 = uStack_1d4;
          uStack_110 = uStack_1dc;
          iStack_260 = uVar1;
          uStack_25c = (undefined4)uStack_104;
          uStack_258 = uStack_104._4_4_;
          uStack_254 = uStack_fc;
          uStack_250 = 0;
          UnityEngine.Vector3::Min(&uStack_1e8,0,uVar4,uVar9);
          uStack_fc = uStack_1e0;
          uStack_1f0 = 0;
          uStack_1f4 = 0;
          uStack_104 = uStack_1e8;
          uStack_1ec = 0;
          iStack_260 = 0;
          UnityEngine.Vector3::_ctor(&uStack_1f4,(int)uVar19,uStack_230,0);
          iStack_260 = uStack_1ec;
          uStack_25c = 0;
          UnityEngine.Transform::TransformPoint(&uStack_200,unaff_r11,uStack_1f4,uStack_1f0);
          iVar10 = iStack_1f8;
          uVar9 = uStack_1fc;
          uVar4 = uStack_200;
          iStack_260 = iStack_1f8;
          uStack_25c = (undefined4)uStack_110;
          uStack_258 = uStack_110._4_4_;
          uStack_254 = uStack_108;
          uStack_250 = 0;
          UnityEngine.Vector3::Max(&uStack_20c,0,uStack_200,uStack_1fc);
          puVar13 = &uStack_25c;
          uStack_108 = uStack_204;
          uStack_110 = uStack_20c;
          iStack_260 = iVar10;
          uStack_25c = (undefined4)uStack_104;
          uStack_258 = uStack_104._4_4_;
          uStack_254 = uStack_fc;
          uStack_250 = 0;
          UnityEngine.Vector3::Min(&uStack_218,0,uVar4,uVar9);
          uVar11 = uStack_228 + 1;
          uStack_fc = uStack_210;
          uStack_104 = uStack_218;
          iVar2 = iStack_234;
        } while ((int)uVar11 < iStack_238);
      }
      uVar1 = uStack_fc;
      uVar4 = (undefined4)uStack_104;
      uVar9 = uStack_104._4_4_;
      UnityEngine.Vector3::get_zero(&uStack_224,0,0);
      iStack_260 = uStack_224;
      uStack_25c = uStack_220;
      uStack_258 = uStack_21c;
      uStack_254 = 0;
      UnityEngine.Bounds::_ctor(&uStack_128,uVar4,uVar9,uVar1);
      iStack_260 = 0;
      UnityEngine.Bounds::Encapsulate
                (&uStack_128,(undefined4)uStack_110,uStack_110._4_4_,uStack_108);
      *puStack_240 = uStack_128;
      puStack_240[1] = uStack_120;
      puStack_240[2] = CONCAT44(uStack_114,uStack_118);
    }
    return puStack_240;
  }
LAB_00034e58:
  iVar6 = func_0x00e899f0();
  uStack_264 = 0x34e5d;
  uStack_284 = auVar15._0_8_;
  puStack_27c = puVar13;
  uStack_278 = unaff_r10;
  iStack_274 = iVar12;
  iStack_270 = iVar2;
  iStack_26c = iVar10;
  pppiStack_268 = &ppiStack_94;
  if (cRam0141bea0 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    cRam0141bea0 = '\x01';
  }
  uVar4 = IgnoreTimeScale::UpdateRealTimeDelta(iVar6);
  auVar17._8_8_ = auVar15._8_8_;
  auVar17._4_4_ = uVar4;
  auVar17._0_4_ = uVar4;
  if (*(char *)(iVar6 + 0x48) == '\0') {
    puVar5 = (undefined8 *)(iVar6 + 0x4c);
    uVar4 = *(undefined4 *)puVar5;
    unaff_r10 = 0;
    uVar19 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x6c)),0x41a0000041a00000,
                             2,0x20);
    uVar11 = *(uint *)(iVar6 + 0x50);
    uStack_2f0 = 0;
    fStack_2f4 = (float)uVar19;
    UnityEngine.Vector2::op_Multiply
              (fStack_2f4,&uStack_28c,0,*(undefined4 *)(iVar6 + 0x28),*(undefined4 *)(iVar6 + 0x2c))
    ;
    fStack_2f4 = (float)uStack_28c;
    uStack_2f0 = uStack_288;
    uStack_2ec = 0;
    uVar4 = UnityEngine.Vector2::op_Addition(&uStack_294,0,uVar4,uVar11);
    *(undefined4 *)puVar5 = uStack_294;
    *(undefined4 *)(iVar6 + 0x50) = uStack_290;
    fStack_2f4 = auVar17._0_4_;
    uVar4 = NGUIMath::SpringLerp(uVar4,uStack_294,*(undefined4 *)(iVar6 + 0x6c),0,0x41a00000);
    *(undefined4 *)(iVar6 + 0x6c) = uVar4;
    uVar19 = UnityEngine.Vector2::get_magnitude(puVar5,0);
    fVar3 = fRam00035054;
    uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if (fRam00035054 < (float)uVar19) {
      puVar13 = *(undefined4 **)(iVar6 + 0x44);
      if (puVar13 != (undefined4 *)0x0) {
        uVar4 = UnityEngine.Transform::get_localPosition(&uStack_2a0,puVar13,0);
        fStack_2f4 = auVar17._0_4_;
        NGUIMath::SpringDampen(uVar4,&uStack_2a8,extraout_r1_02,puVar5,0x41100000);
        fStack_2f4 = 0.0;
        UnityEngine.Vector2::op_Implicit(&uStack_2b4,0,uStack_2a8,uStack_2a4);
        fStack_2f4 = (float)uStack_298;
        uStack_2f0 = uStack_2b4;
        uStack_2ec = uStack_2b0;
        uStack_2e8 = uStack_2ac;
        uStack_2e4 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_2c0,0,uStack_2a0,uStack_29c);
        fStack_2f4 = 0.0;
        UnityEngine.Transform::set_localPosition(puVar13,uStack_2c0,uStack_2bc,uStack_2b8);
        puVar5 = &uStack_2d8;
        NGUIMath::CalculateAbsoluteWidgetBounds(puVar5,extraout_r1_03,*(undefined4 *)(iVar6 + 0x24))
        ;
        *(undefined8 *)(iVar6 + 0x54) = uStack_2d8;
        *(undefined8 *)(iVar6 + 0x5c) = uStack_2d0;
        *(undefined8 *)(iVar6 + 100) = uStack_2c8;
        uVar11 = (uint)(*(int *)(iVar6 + 0x34) == 0);
        puVar7 = (undefined8 *)ConstrainToBounds(iVar6,uVar11);
        if (puVar7 != (undefined8 *)0x0) {
          return puVar7;
        }
        iVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar6,*(undefined4 *)PTR_DAT_0127c670)
        ;
        puVar7 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
        if (puVar7 != (undefined8 *)0x1) {
          return puVar7;
        }
        iVar6 = 0;
        if (iVar2 != 0) {
          puVar5 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar2,0,0);
          return puVar5;
        }
      }
LAB_00035050:
      cVar14 = '\0';
      puVar7 = (undefined8 *)func_0x00e899f0();
      puVar8 = extraout_r2_01;
      if (cVar14 == '\0') {
        puVar8 = (undefined4 *)0x0;
      }
      iStack_308 = iVar6 + -0x23;
      uStack_2f8 = 0x35055;
      uStack_31c = auVar17._0_8_;
      uVar19 = 0x3f8000003f800000;
      uVar22 = auVar17._8_8_;
      uVar21 = FloatVectorMult(CONCAT44(extraout_s3,fStack_2f4),
                               CONCAT44(extraout_s1_00,_UNK_00035128),2,0x20);
      uVar4 = (int)uVar21;
      if (1.0 < fStack_2f4) {
        uVar4 = _UNK_00035128;
      }
      puStack_314 = puVar13;
      uStack_310 = unaff_r10;
      iStack_30c = unaff_r11;
      puStack_304 = puVar5;
      uStack_300 = uVar11;
      ppppiStack_2fc = &pppiStack_268;
      iVar2 = UnityEngine.Mathf::RoundToInt(0,uVar4,0);
      UnityEngine.Vector2::get_zero(&uStack_324,0,0);
      uVar21 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),
                               CONCAT44(extraout_s1_01,_UNK_0003512c),2,0x20);
      if (0 < iVar2) {
        auVar18._0_8_ = FloatVectorAdd(uVar21,uVar19,2);
        auVar18._8_8_ = uVar22;
        uVar4 = *puVar8;
        uVar9 = puVar8[1];
        do {
          UnityEngine.Vector2::op_Multiply(&uStack_32c,0,uVar4,uVar9,0x3d75c28f,0);
          uVar4 = UnityEngine.Vector2::op_Addition
                            (&uStack_334,0,uStack_324,uStack_320,uStack_32c,uStack_328,0);
          uStack_320 = uStack_330;
          uStack_324 = uStack_334;
          UnityEngine.Vector2::op_Multiply(uVar4,&uStack_33c,0,*puVar8,puVar8[1],auVar18._0_4_,0);
          iVar2 = iVar2 + -1;
          *puVar8 = uStack_33c;
          puVar8[1] = uStack_338;
          uVar4 = uStack_33c;
          uVar9 = uStack_338;
        } while (iVar2 != 0);
      }
      *(undefined4 *)puVar7 = uStack_324;
      *(undefined4 *)((int)puVar7 + 4) = uStack_320;
      return puVar7;
    }
    *(undefined4 *)(iVar6 + 0x6c) = 0;
  }
  else {
    iVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar6,*(undefined4 *)PTR_DAT_0127c670);
    uVar11 = 0;
    iVar10 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    uVar4 = extraout_r1_00;
    fVar3 = extraout_s0;
    if (iVar10 == 1) {
      puVar5 = (undefined8 *)0x0;
      if (iVar2 == 0) goto LAB_00035050;
      fVar3 = (float)UnityEngine.Behaviour::set_enabled(iVar2,0,0);
      uVar4 = extraout_r1_01;
    }
    *(undefined4 *)(iVar6 + 0x6c) = 0;
  }
  fStack_2f4 = auVar17._0_4_;
  puVar5 = (undefined8 *)NGUIMath::SpringDampen(fVar3,auStack_2e0,uVar4,iVar6 + 0x4c,0x41100000);
  return puVar5;
}



// void UIDraggableCamera__Update (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x30e5c

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDraggableCamera::Update(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *extraout_r2;
  undefined4 *puVar6;
  undefined4 extraout_r3;
  int unaff_r8;
  undefined4 uVar7;
  undefined4 unaff_r10;
  char cVar8;
  float extraout_s0;
  float fVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  undefined4 uStack_b0;
  float fStack_94;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  
  if (cRam0141bea0 == '\0') {
    uVar1 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar1;
    cRam0141bea0 = '\x01';
  }
  fVar2 = (float)IgnoreTimeScale::UpdateRealTimeDelta(param_1);
  if (*(char *)(param_1 + 0x48) == '\0') {
    puVar6 = (undefined4 *)(param_1 + 0x4c);
    uVar7 = *puVar6;
    unaff_r10 = 0;
    uVar10 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x6c)),
                             0x41a0000041a00000,2,0x20);
    uVar1 = *(undefined4 *)(param_1 + 0x50);
    UnityEngine.Vector2::op_Multiply
              ((int)uVar10,auStack_2c,0,*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x2c));
    uVar1 = UnityEngine.Vector2::op_Addition(&uStack_34,0,uVar7,uVar1);
    *puVar6 = uStack_34;
    *(undefined4 *)(param_1 + 0x50) = uStack_30;
    uVar1 = NGUIMath::SpringLerp(uVar1,uStack_34,*(undefined4 *)(param_1 + 0x6c),0,0x41a00000);
    *(undefined4 *)(param_1 + 0x6c) = uVar1;
    uVar10 = UnityEngine.Vector2::get_magnitude(puVar6,0);
    fVar9 = fRam00035054;
    uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (fRam00035054 < (float)uVar10) {
      unaff_r8 = *(int *)(param_1 + 0x44);
      fStack_94 = fVar2;
      if (unaff_r8 != 0) {
        uVar1 = UnityEngine.Transform::get_localPosition(&uStack_40,unaff_r8,0);
        NGUIMath::SpringDampen(uVar1,&uStack_48,extraout_r1_01,puVar6,0x41100000);
        UnityEngine.Vector2::op_Implicit(auStack_54,0,uStack_48,uStack_44);
        UnityEngine.Vector3::op_Addition(&uStack_60,0,uStack_40,uStack_3c);
        fStack_94 = 0.0;
        UnityEngine.Transform::set_localPosition(unaff_r8,uStack_60,uStack_5c,uStack_58);
        NGUIMath::CalculateAbsoluteWidgetBounds
                  (&uStack_78,extraout_r1_02,*(undefined4 *)(param_1 + 0x24));
        *(undefined8 *)(param_1 + 0x54) = uStack_78;
        *(undefined8 *)(param_1 + 0x5c) = uStack_70;
        *(undefined8 *)(param_1 + 100) = uStack_68;
        iVar3 = ConstrainToBounds(param_1,*(int *)(param_1 + 0x34) == 0);
        if (iVar3 != 0) {
          return;
        }
        iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                          (param_1,*(undefined4 *)PTR_DAT_0127c670);
        iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        if (iVar4 != 1) {
          return;
        }
        if (iVar3 != 0) {
          UnityEngine.Behaviour::set_enabled(iVar3,0,0);
          return;
        }
      }
LAB_00035050:
      cVar8 = '\0';
      puVar5 = (undefined4 *)func_0x00e899f0();
      puVar6 = extraout_r2;
      if (cVar8 == '\0') {
        puVar6 = (undefined4 *)0x0;
      }
      uVar10 = FloatVectorMult(CONCAT44(extraout_s3,fStack_94),
                               CONCAT44(extraout_s1_00,_UNK_00035128),2,0x20);
      uVar1 = (int)uVar10;
      if (1.0 < fStack_94) {
        uVar1 = _UNK_00035128;
      }
      uStack_bc = CONCAT44(fVar2,fVar2);
      iStack_b4 = unaff_r8;
      uStack_b0 = unaff_r10;
      iVar3 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
      UnityEngine.Vector2::get_zero(&uStack_c4,0,0);
      uVar10 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),
                               CONCAT44(extraout_s1_01,_UNK_0003512c),2,0x20);
      if (0 < iVar3) {
        uVar10 = FloatVectorAdd(uVar10,0x3f8000003f800000,2);
        uVar1 = *puVar6;
        uVar7 = puVar6[1];
        do {
          UnityEngine.Vector2::op_Multiply(&uStack_cc,0,uVar1,uVar7,0x3d75c28f,0);
          uVar1 = UnityEngine.Vector2::op_Addition
                            (&uStack_d4,0,uStack_c4,uStack_c0,uStack_cc,uStack_c8,0);
          uStack_c0 = uStack_d0;
          uStack_c4 = uStack_d4;
          UnityEngine.Vector2::op_Multiply(uVar1,&uStack_dc,0,*puVar6,puVar6[1],(int)uVar10,0);
          iVar3 = iVar3 + -1;
          *puVar6 = uStack_dc;
          puVar6[1] = uStack_d8;
          uVar1 = uStack_dc;
          uVar7 = uStack_d8;
        } while (iVar3 != 0);
      }
      *puVar5 = uStack_c4;
      puVar5[1] = uStack_c0;
      return;
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  else {
    iVar3 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c670);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    uVar1 = extraout_r1;
    fVar9 = extraout_s0;
    if (iVar4 == 1) {
      if (iVar3 == 0) goto LAB_00035050;
      fVar9 = (float)UnityEngine.Behaviour::set_enabled(iVar3,0,0);
      uVar1 = extraout_r1_00;
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  NGUIMath::SpringDampen(fVar9,auStack_80,uVar1,param_1 + 0x4c,0x41100000);
  return;
}




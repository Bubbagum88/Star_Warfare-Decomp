// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UnityEngine_Bounds_o NGUIMath__CalculateRelativeWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* root, UnityEngine_Transform_o* child, const MethodInfo* method);
// RVA 0x2e80c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
NGUIMath::CalculateRelativeWidgetBounds
          (undefined8 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined8 **ppuVar22;
  char cVar23;
  float extraout_s0;
  float fVar24;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s4;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d11;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auStack_434 [116];
  undefined8 uStack_3c0;
  undefined8 *puStack_3b8;
  undefined8 *puStack_3b4;
  undefined8 *puStack_3b0;
  int iStack_3ac;
  undefined8 *puStack_3a8;
  undefined8 *puStack_3a4;
  undefined1 **ppuStack_3a0;
  undefined4 uStack_39c;
  undefined8 *puStack_398;
  undefined8 *puStack_394;
  undefined8 *puStack_390;
  undefined8 *puStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined8 *puStack_364;
  undefined8 uStack_360;
  undefined8 *puStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined8 *puStack_344;
  undefined8 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined8 *puStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined8 *puStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined8 *puStack_310;
  undefined8 *puStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined8 uStack_300;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 *puStack_2f0;
  undefined8 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined8 uStack_2dc;
  undefined8 *puStack_2d4;
  undefined8 uStack_2d0;
  undefined8 *puStack_2c8;
  undefined8 uStack_2c4;
  undefined8 *puStack_2bc;
  undefined8 *puStack_2b8;
  undefined8 *puStack_2b4;
  undefined8 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 *puStack_2a0;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined8 *puStack_28c;
  undefined8 uStack_288;
  undefined8 *puStack_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined8 *puStack_26c;
  undefined8 uStack_268;
  undefined8 *puStack_260;
  undefined8 *puStack_25c;
  undefined8 *puStack_258;
  undefined8 *puStack_254;
  uint uStack_250;
  undefined8 *puStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 *puStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined8 *puStack_228;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  
  uStack_20c = param_3;
  if (cRam0141c010 == '\0') {
    uVar4 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar4;
    cRam0141c010 = '\x01';
  }
  puVar7 = &uStack_a8;
  auVar25 = (undefined1  [16])0x0;
  puVar18 = &uStack_78;
  puVar20 = &uStack_88;
  puVar17 = &uStack_98;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_5c._0_4_ = 0;
  uStack_5c._4_4_ = (undefined8 *)0x0;
  uStack_68 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_b4 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  uStack_b8 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_ac = 0;
  uStack_bc = 0;
  if ((param_4 != 0) &&
     (iVar5 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        (param_4,*(undefined4 *)PTR_DAT_0127c6ac), iVar5 != 0)) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      UnityEngine.Vector3::get_zero(&uStack_d8,0,0);
      UnityEngine.Vector3::get_zero(&uStack_e4,0,0);
      *param_1 = auVar25._0_8_;
      param_1[1] = auVar25._8_8_;
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)((int)param_1 + 0x14) = 0;
      uStack_240 = uStack_e4;
      uStack_23c = uStack_e0;
      puStack_238 = (undefined8 *)uStack_dc;
      uStack_234 = 0;
      puVar7 = (undefined8 *)UnityEngine.Bounds::_ctor(param_1,uStack_d8,uStack_d4,uStack_d0);
      return puVar7;
    }
    param_4 = 0;
    uStack_240 = 0;
    puStack_228 = param_1;
    iStack_21c = iVar5;
    UnityEngine.Vector3::_ctor(&uStack_5c,0x7f7fffff,0x7f7fffff,0x7f7fffff);
    uStack_240 = 0;
    UnityEngine.Vector3::_ctor(&uStack_68,0xff7fffff,0xff7fffff,0xff7fffff);
    if (uStack_20c != 0) {
      UnityEngine.Transform::get_worldToLocalMatrix(&uStack_124,uStack_20c,0);
      uStack_a8 = CONCAT44(puStack_120,uStack_124);
      uStack_78 = uStack_f4;
      uStack_70 = uStack_ec;
      uStack_88 = uStack_104;
      uStack_80 = uStack_fc;
      uStack_98 = CONCAT44(uStack_110,uStack_114);
      uStack_90 = CONCAT44(uStack_108,uStack_10c);
      uStack_a0 = uStack_11c;
      iStack_220 = *(int *)(iStack_21c + 0xc);
      if (0 < iStack_220) {
        iStack_224 = iStack_21c + 0x10;
        auVar25._0_8_ = 0x3f0000003f000000;
        puVar18 = &uStack_b4;
        param_4 = 0;
        do {
          if (*(uint *)(iStack_21c + 0xc) <= param_4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iStack_224 + param_4 * 4);
          puVar7 = (undefined8 *)0x0;
          uStack_20c = param_4;
          if (iVar5 == 0) goto LAB_00032d2c;
          func_0x00e97d5c(&uStack_124,0xc,iVar5);
          (*(code *)*puStack_120)(&uStack_12c,uStack_124);
          param_4 = uStack_128;
          uVar4 = uStack_12c;
          UIWidget::get_pivotOffset(&uStack_134,iVar5);
          auVar26._12_4_ = auVar25._12_4_;
          auVar26._0_8_ = auVar25._0_8_;
          auVar26._8_4_ = uStack_134;
          uVar12 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar31 = CONCAT44(uVar12,uStack_130);
          iVar5 = UIWidget::get_cachedTransform(iVar5);
          puVar20 = (undefined8 *)0x0;
          uStack_240 = 0x3f000000;
          uStack_23c = 0;
          UnityEngine.Vector2::op_Multiply(&uStack_13c,0,uVar4,param_4);
          auVar25._0_8_ = auVar26._0_8_;
          uVar30 = FloatVectorAdd(auVar26._8_8_,auVar25._0_8_,2);
          auVar25._12_4_ = auVar26._12_4_;
          auVar25._8_4_ = uStack_13c;
          uVar31 = FloatVectorAdd(uVar31,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar12,uStack_138);
          uStack_240 = 0;
          uVar28 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar30,2,0x20);
          uVar29 = FloatVectorMult(CONCAT44(param_4,param_4),uVar31,2,0x20);
          uVar31 = FloatVectorSub(uVar28,auVar25._8_8_,2,0x20);
          uVar30 = FloatVectorSub(uVar29,unaff_d11,2,0x20);
          param_1 = (undefined8 *)uVar31;
          uStack_210 = (undefined4)uVar30;
          UnityEngine.Vector3::_ctor(puVar18,param_1,uStack_210,0);
          puVar7 = (undefined8 *)0x0;
          if (iVar5 == 0) goto LAB_00032d2c;
          uStack_240 = uStack_ac;
          uStack_23c = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_148,iVar5,(undefined4)uStack_b4,uStack_b4._4_4_);
          uStack_ac = uStack_140;
          uStack_b4 = uStack_148;
          uVar31 = uStack_b4;
          uStack_b4._0_4_ = (undefined4)uStack_148;
          uVar4 = (undefined4)uStack_b4;
          uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_148 >> 0x20);
          uVar12 = uStack_b4._4_4_;
          uStack_240 = uStack_140;
          uStack_23c = 0;
          uStack_b4 = uVar31;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_154,&uStack_a8,uVar4,uVar12);
          uStack_ac = uStack_14c;
          uStack_b4 = uStack_154;
          uVar31 = uStack_b4;
          uStack_b4._0_4_ = (undefined4)uStack_154;
          uVar4 = (undefined4)uStack_b4;
          uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_154 >> 0x20);
          uVar12 = uStack_b4._4_4_;
          uStack_240 = uStack_14c;
          uStack_23c = (undefined4)uStack_68;
          puStack_238 = (undefined8 *)uStack_68._4_4_;
          uStack_234 = uStack_60;
          uStack_230 = 0;
          iStack_218 = iVar5;
          uStack_b4 = uVar31;
          UnityEngine.Vector3::Max(&uStack_160,0,uVar4,uVar12);
          uStack_60 = uStack_158;
          uStack_68 = uStack_160;
          uStack_240 = uStack_ac;
          uStack_23c = (undefined4)uStack_5c;
          puStack_238 = uStack_5c._4_4_;
          uStack_234 = uStack_54;
          uStack_230 = 0;
          UnityEngine.Vector3::Min(&uStack_16c,0,(undefined4)uStack_b4,uStack_b4._4_4_);
          uVar31 = FloatVectorAdd(uVar29,unaff_d11,2);
          uStack_54 = uStack_164;
          uStack_5c = uStack_16c;
          uStack_240 = 0;
          uStack_214 = (undefined4)uVar31;
          UnityEngine.Vector3::_ctor(puVar18,param_1,uStack_214,0);
          iVar5 = iStack_218;
          uStack_240 = uStack_ac;
          uStack_23c = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_178,iStack_218,(undefined4)uStack_b4,uStack_b4._4_4_);
          uStack_ac = uStack_170;
          uStack_b4 = uStack_178;
          uVar31 = uStack_b4;
          uStack_b4._0_4_ = (undefined4)uStack_178;
          uVar4 = (undefined4)uStack_b4;
          uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_178 >> 0x20);
          uVar12 = uStack_b4._4_4_;
          uStack_240 = uStack_170;
          uStack_23c = 0;
          uStack_b4 = uVar31;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_184,&uStack_a8,uVar4,uVar12);
          uStack_ac = uStack_17c;
          uStack_b4 = uStack_184;
          uVar31 = uStack_b4;
          uStack_b4._0_4_ = (undefined4)uStack_184;
          uVar4 = (undefined4)uStack_b4;
          uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_184 >> 0x20);
          uVar12 = uStack_b4._4_4_;
          uStack_240 = uStack_17c;
          uStack_23c = (undefined4)uStack_68;
          puStack_238 = (undefined8 *)uStack_68._4_4_;
          uStack_234 = uStack_60;
          uStack_230 = 0;
          uStack_b4 = uVar31;
          UnityEngine.Vector3::Max(&uStack_190,0,uVar4,uVar12);
          uStack_60 = uStack_188;
          uStack_68 = uStack_190;
          uStack_240 = uStack_ac;
          uStack_23c = (undefined4)uStack_5c;
          puStack_238 = uStack_5c._4_4_;
          uStack_234 = uStack_54;
          uStack_230 = 0;
          UnityEngine.Vector3::Min(&uStack_19c,0,(undefined4)uStack_b4,uStack_b4._4_4_);
          uVar30 = FloatVectorAdd(uVar28,auVar25._8_8_,2);
          uStack_54 = uStack_194;
          uStack_5c = uStack_19c;
          uStack_240 = 0;
          UnityEngine.Vector3::_ctor(puVar18,(int)uVar30,uStack_210,0);
          uStack_240 = uStack_ac;
          uStack_23c = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_1a8,iVar5,(undefined4)uStack_b4,uStack_b4._4_4_);
          uStack_ac = uStack_1a0;
          uStack_b4 = uStack_1a8;
          uVar31 = uStack_b4;
          uStack_b4._0_4_ = (undefined4)uStack_1a8;
          uVar4 = (undefined4)uStack_b4;
          uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_1a8 >> 0x20);
          uVar12 = uStack_b4._4_4_;
          uStack_240 = uStack_1a0;
          uStack_23c = 0;
          uStack_b4 = uVar31;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_1b4,&uStack_a8,uVar4,uVar12);
          uStack_ac = uStack_1ac;
          uStack_b4 = uStack_1b4;
          uVar31 = uStack_b4;
          uStack_b4._0_4_ = (undefined4)uStack_1b4;
          uVar4 = (undefined4)uStack_b4;
          uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_1b4 >> 0x20);
          uVar12 = uStack_b4._4_4_;
          uStack_240 = uStack_1ac;
          uStack_23c = (undefined4)uStack_68;
          puStack_238 = (undefined8 *)uStack_68._4_4_;
          uStack_234 = uStack_60;
          uStack_230 = 0;
          uStack_b4 = uVar31;
          UnityEngine.Vector3::Max(&uStack_1c0,0,uVar4,uVar12);
          uStack_60 = uStack_1b8;
          uStack_68 = uStack_1c0;
          uStack_240 = uStack_ac;
          uStack_23c = (undefined4)uStack_5c;
          puStack_238 = uStack_5c._4_4_;
          uStack_234 = uStack_54;
          uStack_230 = 0;
          UnityEngine.Vector3::Min(&uStack_1cc,0,(undefined4)uStack_b4,uStack_b4._4_4_);
          uStack_54 = uStack_1c4;
          uStack_5c = uStack_1cc;
          uStack_240 = 0;
          UnityEngine.Vector3::_ctor(puVar18,(int)uVar30,uStack_214,0);
          uStack_240 = uStack_ac;
          uStack_23c = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_1d8,iVar5,(undefined4)uStack_b4,uStack_b4._4_4_);
          uStack_ac = uStack_1d0;
          uStack_b4 = uStack_1d8;
          uVar31 = uStack_b4;
          uStack_b4._0_4_ = (undefined4)uStack_1d8;
          uVar4 = (undefined4)uStack_b4;
          uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_1d8 >> 0x20);
          uVar12 = uStack_b4._4_4_;
          uStack_240 = uStack_1d0;
          uStack_23c = 0;
          uStack_b4 = uVar31;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_1e4,&uStack_a8,uVar4,uVar12);
          uStack_ac = uStack_1dc;
          uStack_b4 = uStack_1e4;
          uVar31 = uStack_b4;
          uStack_b4._0_4_ = (undefined4)uStack_1e4;
          uVar4 = (undefined4)uStack_b4;
          uStack_b4._4_4_ = (undefined4)((ulonglong)uStack_1e4 >> 0x20);
          uVar12 = uStack_b4._4_4_;
          uStack_240 = uStack_1dc;
          uStack_23c = (undefined4)uStack_68;
          puStack_238 = (undefined8 *)uStack_68._4_4_;
          uStack_234 = uStack_60;
          uStack_230 = 0;
          uStack_b4 = uVar31;
          UnityEngine.Vector3::Max(&uStack_1f0,0,uVar4,uVar12);
          uStack_60 = uStack_1e8;
          uStack_68 = uStack_1f0;
          param_1 = uStack_5c._4_4_;
          uStack_240 = uStack_ac;
          uStack_23c = (undefined4)uStack_5c;
          puStack_238 = uStack_5c._4_4_;
          uStack_234 = uStack_54;
          uStack_230 = 0;
          UnityEngine.Vector3::Min(&uStack_1fc,0,(undefined4)uStack_b4,uStack_b4._4_4_);
          uStack_54 = uStack_1f4;
          param_4 = uStack_20c + 1;
          uStack_5c._0_4_ = uStack_1fc;
          uStack_5c._4_4_ = (undefined8 *)uStack_1f8;
          puVar17 = puVar18;
          puVar20 = puVar18;
        } while ((int)param_4 < iStack_220);
      }
      uVar13 = uStack_54;
      uVar12 = uStack_5c._4_4_;
      uVar4 = (undefined4)uStack_5c;
      UnityEngine.Vector3::get_zero(&uStack_208,0,0);
      uStack_240 = uStack_208;
      uStack_23c = uStack_204;
      puStack_238 = (undefined8 *)uStack_200;
      uStack_234 = 0;
      UnityEngine.Bounds::_ctor(&uStack_cc,uVar4,uVar12,uVar13);
      uStack_240 = 0;
      UnityEngine.Bounds::Encapsulate(&uStack_cc,(undefined4)uStack_68,uStack_68._4_4_,uStack_60);
      *(undefined4 *)puStack_228 = (undefined4)uStack_cc;
      *(undefined4 *)((int)puStack_228 + 4) = uStack_cc._4_4_;
      *(undefined4 *)(puStack_228 + 1) = (undefined4)uStack_c4;
      *(undefined4 *)((int)puStack_228 + 0xc) = uStack_c4._4_4_;
      puStack_228[2] = CONCAT44(uStack_b8,uStack_bc);
      return puStack_228;
    }
  }
LAB_00032d2c:
  puVar6 = (undefined4 *)func_0x00e899f0();
  uStack_244 = 0x32d31;
  ppuVar22 = &puStack_398;
  puStack_260 = puVar17;
  puStack_25c = puVar18;
  puStack_258 = puVar20;
  puStack_254 = puVar7;
  uStack_250 = param_4;
  puStack_24c = param_1;
  puStack_248 = auStack_50 + 0x48;
  if (cRam0141be6c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141be6c = '\x01';
  }
  uStack_278._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_26c = *(undefined8 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_278._0_4_ = 0;
  uStack_288 = 0;
  uStack_268 = 0;
  uStack_27c = 0;
  puStack_280 = (undefined8 *)0x0;
  puVar7 = (undefined8 *)UnityEngine.Behaviour::get_enabled(puVar6,0);
  if (puVar7 != (undefined8 *)0x1) {
    return puVar7;
  }
  uVar4 = UnityEngine.Component::get_gameObject(puVar6,0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar5 = func_0x00e97f1c();
  }
  puVar7 = (undefined8 *)NGUITools::GetActive(iVar5,uVar4);
  if (puVar7 != (undefined8 *)0x1) {
    return puVar7;
  }
  puVar8 = (undefined8 *)UnityEngine.Object::op_Inequality(0,puVar6[9],0,0);
  puVar7 = (undefined8 *)PTR_DAT_0127c7fc;
  if (puVar8 != (undefined8 *)0x1) {
    return puVar8;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar7;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  iVar11 = *(int *)(iVar5 + 0x48);
  cVar23 = '\0';
  puVar8 = &uStack_278;
  if (iVar11 != 0) {
    puVar20 = (undefined8 *)0x0;
    *(undefined4 *)(iVar11 + 0x34) = 2;
    iVar5 = *(int *)(iVar5 + 0x40);
    puStack_398 = (undefined8 *)0x0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_294,0,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc));
    cVar23 = '\0';
    puVar7 = (undefined8 *)0x0;
    if (iVar5 != 0) {
      puStack_398 = puStack_28c;
      puStack_394 = (undefined8 *)0x0;
      UnityEngine.Camera::ScreenPointToRay(&uStack_2ac,iVar5,uStack_294,uStack_290);
      puStack_38c = (undefined8 *)&uStack_27c;
      uStack_278._0_4_ = uStack_2ac;
      uStack_278._4_4_ = uStack_2a8;
      uStack_270 = uStack_2a4;
      puStack_26c = puStack_2a0;
      uStack_268 = uStack_29c;
      uVar31 = uStack_268;
      uStack_27c = 0;
      uStack_268._0_4_ = (undefined4)uStack_29c;
      uStack_268._4_4_ = (undefined4)((ulonglong)uStack_29c >> 0x20);
      puStack_398 = puStack_2a0;
      puStack_394 = (undefined8 *)(undefined4)uStack_268;
      puStack_390 = (undefined8 *)uStack_268._4_4_;
      uStack_388 = 0;
      uStack_268 = uVar31;
      puVar7 = (undefined8 *)
               UnityEngine.Plane::Raycast(puVar6 + 0x11,uStack_2ac,uStack_2a8,uStack_2a4);
      if (puVar7 != (undefined8 *)0x1) {
        return puVar7;
      }
      puVar17 = (undefined8 *)0x0;
      UnityEngine.Ray::GetPoint(&puStack_2b8,&uStack_278,uStack_27c,0);
      puStack_394 = (undefined8 *)puVar6[0x15];
      puStack_390 = (undefined8 *)puVar6[0x16];
      puStack_38c = (undefined8 *)puVar6[0x17];
      puStack_398 = puStack_2b0;
      uStack_388 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_2c4,0,puStack_2b8,puStack_2b4);
      puStack_280 = puStack_2bc;
      uStack_288 = uStack_2c4;
      uVar31 = uStack_288;
      puVar6[0x15] = puStack_2b8;
      puVar6[0x16] = puStack_2b4;
      puVar6[0x17] = puStack_2b0;
      uStack_288._0_4_ = (float)uStack_2c4;
      fVar2 = (float)uStack_288;
      bVar1 = (float)uStack_288 == 0.0;
      uStack_288._4_4_ = (undefined8 *)((ulonglong)uStack_2c4 >> 0x20);
      fVar3 = (float)uStack_288._4_4_;
      fVar24 = extraout_s4;
      if (bVar1) {
        fVar24 = (float)uStack_288._4_4_;
      }
      uVar4 = extraout_s1;
      uVar12 = extraout_s3;
      uStack_288 = uVar31;
      puVar8 = puStack_2b4;
      puVar18 = puStack_2b0;
      if (bVar1 && (bVar1 && fVar24 == 0.0)) {
LAB_00032f46:
        if (puVar6[0xf] != 0) {
          puVar18 = (undefined8 *)0x0;
          uVar31 = FloatVectorMult(CONCAT44(uVar12,puVar6[0x10]),CONCAT44(uVar4,uRam00033120),2,0x20
                                  );
          puVar8 = (undefined8 *)puVar6[0x1a];
          puVar17 = (undefined8 *)puVar6[0x1b];
          puVar7 = (undefined8 *)puVar6[0x1c];
          puStack_390 = (undefined8 *)0x0;
          puStack_394 = (undefined8 *)uVar31;
          puStack_398 = puStack_280;
          UnityEngine.Vector3::op_Multiply
                    (puStack_394,&uStack_2e8,0,(float)uStack_288,uStack_288._4_4_);
          puStack_394 = (undefined8 *)uStack_2e8;
          puStack_390 = (undefined8 *)uStack_2e4;
          puStack_38c = (undefined8 *)uStack_2e0;
          uStack_388 = 0;
          puStack_398 = puVar7;
          UnityEngine.Vector3::op_Addition(&uStack_2f4,0,puVar8,puVar17);
          puStack_394 = (undefined8 *)uStack_2f4;
          puStack_390 = puStack_2f0;
          puStack_38c = puStack_2ec;
          uStack_388 = 0x3f2b851f;
          uStack_384 = 0;
          puStack_398 = puVar7;
          UnityEngine.Vector3::Lerp(&uStack_300,0,puVar8,puVar17);
          puVar6[0x1c] = uStack_2f8;
          *(undefined8 *)(puVar6 + 0x1a) = uStack_300;
        }
        puVar7 = (undefined8 *)puVar6[9];
        cVar23 = '\0';
        if (puVar7 != (undefined8 *)0x0) {
          if (*(char *)(puVar6 + 0xe) == '\0') {
            UnityEngine.Transform::get_position(&uStack_36c,puVar7,0);
            puStack_398 = puStack_364;
            puStack_394 = (undefined8 *)(float)uStack_288;
            puStack_390 = uStack_288._4_4_;
            puStack_38c = puStack_280;
            uStack_388 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_378,0,uStack_36c,uStack_368);
            puStack_398 = (undefined8 *)0x0;
            puVar7 = (undefined8 *)
                     UnityEngine.Transform::set_position(puVar7,uStack_378,uStack_374,uStack_370);
            return puVar7;
          }
          puVar17 = (undefined8 *)0x0;
          UnityEngine.Transform::get_localPosition(&puStack_30c,puVar7,0);
          puVar18 = (undefined8 *)puVar6[9];
          cVar23 = '\0';
          if (puVar18 != (undefined8 *)0x0) {
            uStack_37c = uStack_308;
            uStack_380 = uStack_304;
            UnityEngine.Transform::get_position(&uStack_318,puVar18,0);
            puVar7 = puStack_280;
            puVar8 = uStack_288._4_4_;
            puStack_398 = puStack_310;
            puStack_394 = (undefined8 *)(float)uStack_288;
            puStack_390 = uStack_288._4_4_;
            puStack_38c = puStack_280;
            uStack_388 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_324,0,uStack_318,uStack_314);
            puStack_398 = (undefined8 *)0x0;
            UnityEngine.Transform::set_position(puVar18,uStack_324,uStack_320,uStack_31c);
            puVar17 = (undefined8 *)(puVar6 + 0x1e);
            UnityEngine.Bounds::get_center(&uStack_330,puVar17,0);
            cVar23 = '\0';
            puVar20 = puStack_30c;
            if (puVar6[9] != 0) {
              puVar18 = (undefined8 *)0x0;
              UnityEngine.Transform::get_localPosition(&uStack_33c,puVar6[9],0);
              puStack_398 = puStack_334;
              puStack_394 = puStack_30c;
              puStack_390 = (undefined8 *)uStack_37c;
              puStack_38c = (undefined8 *)uStack_380;
              uStack_388 = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_348,0,uStack_33c,uStack_338);
              puStack_398 = puStack_328;
              puStack_394 = (undefined8 *)uStack_348;
              puStack_390 = puStack_344;
              puStack_38c = puStack_340;
              uStack_388 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_354,0,uStack_330,uStack_32c);
              puStack_398 = (undefined8 *)0x0;
              UnityEngine.Bounds::set_center(puVar17,uStack_354,uStack_350,uStack_34c);
              if (puVar6[0xf] == 2) {
                return (undefined8 *)0x2;
              }
              cVar23 = '\0';
              puVar7 = puStack_344;
              puVar8 = puStack_340;
              if (puVar6[0x18] != 0) {
                iVar5 = UIPanel::get_clipping(puVar6[0x18],0);
                if (iVar5 == 0) {
                  return (undefined8 *)0x0;
                }
                if (puVar6[0x18] != 0) {
                  puStack_398 = (undefined8 *)0x0;
                  puVar7 = (undefined8 *)
                           UIPanel::ConstrainTargetToBounds(puVar6[0x18],puVar6[9],puVar17,1);
                  if (puVar7 == (undefined8 *)0x1) {
                    UnityEngine.Vector3::get_zero(&uStack_360,0,0);
                    puVar6[0x1c] = puStack_358;
                    *(undefined8 *)(puVar6 + 0x1a) = uStack_360;
                    puVar6[0x1d] = 0;
                    return puStack_358;
                  }
                  return puVar7;
                }
              }
            }
          }
        }
      }
      else {
        cVar23 = '\0';
        puVar7 = puStack_2b8;
        if (puVar6[9] != 0) {
          puVar7 = (undefined8 *)0x0;
          puStack_398 = puStack_2bc;
          puStack_394 = (undefined8 *)0x0;
          UnityEngine.Transform::InverseTransformDirection(&uStack_2d0,puVar6[9],fVar2,fVar3);
          puStack_280 = puStack_2c8;
          uStack_288 = uStack_2d0;
          puStack_398 = (undefined8 *)0x0;
          UnityEngine.Vector3::Scale(&uStack_288,puVar6[10],puVar6[0xb],puVar6[0xc]);
          cVar23 = '\0';
          if (puVar6[9] != 0) {
            puStack_398 = puStack_280;
            puStack_394 = (undefined8 *)0x0;
            UnityEngine.Transform::TransformDirection
                      (&uStack_2dc,puVar6[9],(float)uStack_288,uStack_288._4_4_);
            puStack_280 = puStack_2d4;
            uStack_288 = uStack_2dc;
            uVar4 = extraout_s1_00;
            uVar12 = extraout_s3_00;
            goto LAB_00032f46;
          }
        }
      }
    }
  }
  puVar9 = (undefined4 *)func_0x00e899f0();
  puVar14 = puVar7;
  if (cVar23 != '\0') {
    iStack_3ac = (int)puVar6 + -0x23;
    uStack_39c = 0x33121;
    uStack_3c0 = auVar25._0_8_;
    ppuVar22 = (undefined8 **)auStack_434;
    puVar14 = (undefined8 *)&UNK_00008d30;
    puVar6 = puVar9;
    puStack_3b8 = puVar17;
    puStack_3b4 = puVar18;
    puStack_3b0 = puVar20;
    puStack_3a8 = puVar7;
    puStack_3a4 = puVar8;
    ppuStack_3a0 = &puStack_248;
  }
  pcVar15 = (char *)(((uint)puVar14 & 0xffff | 0x13e0000) + 0x33140);
  if (*pcVar15 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    *pcVar15 = '\x01';
  }
  uVar10 = IgnoreTimeScale::UpdateRealTimeDelta(puVar6);
  puVar7 = (undefined8 *)UnityEngine.Object::op_Equality(0,puVar6[9],0,0);
  if (puVar7 != (undefined8 *)0x0) {
    return puVar7;
  }
  auVar27._4_4_ = 0;
  auVar27._0_4_ = uVar10;
  auVar27._8_8_ = auVar25._8_8_;
  if (*(char *)(puVar6 + 0x19) == '\0') {
    puVar7 = (undefined8 *)(puVar6 + 0x1a);
    uVar16 = *(undefined4 *)puVar7;
    uVar13 = puVar6[0xb];
    uVar31 = FloatVectorMult(CONCAT44(extraout_s3_01,puVar6[0x1d]),
                             CONCAT44(extraout_s1_01,uRam000333a0),2,0x20);
    uVar4 = puVar6[0xc];
    uVar12 = puVar6[10];
    uVar19 = puVar6[0x1b];
    uVar21 = puVar6[0x1c];
    ppuVar22[2] = (undefined8 *)0x0;
    ppuVar22[1] = (undefined8 *)(int)uVar31;
    *ppuVar22 = (undefined8 *)uVar4;
    UnityEngine.Vector3::op_Multiply((int)uVar31,ppuVar22 + 0x1a,0,uVar12,uVar13);
    *ppuVar22 = (undefined8 *)uVar21;
    ppuVar22[1] = ppuVar22[0x1a];
    ppuVar22[2] = ppuVar22[0x1b];
    ppuVar22[3] = ppuVar22[0x1c];
    ppuVar22[4] = (undefined8 *)0x0;
    uVar13 = UnityEngine.Vector3::op_Addition(ppuVar22 + 0x17,0,uVar16,uVar19);
    uVar31 = *(undefined8 *)(ppuVar22 + 0x17);
    uVar4 = ppuVar22[0x19];
    puVar6[0x1c] = uVar4;
    *puVar7 = uVar31;
    uVar12 = puVar6[0x1d];
    *ppuVar22 = (undefined8 *)auVar27._0_4_;
    uVar4 = SpringLerp(uVar13,uVar4,uVar12,0,0x41a00000);
    puVar6[0x1d] = uVar4;
    uVar31 = UnityEngine.Vector3::get_magnitude(puVar7,0);
    fVar24 = _UNK_000333a4;
    uVar4 = (undefined4)((ulonglong)uVar31 >> 0x20);
    uVar12 = auVar27._0_4_;
    if ((float)uVar31 <= _UNK_000333a4) {
      puVar6[0x1d] = 0;
    }
    else {
      iVar5 = UnityEngine.Object::op_Equality(0,puVar6[0x18],0,0);
      if (iVar5 == 1) {
        UIDragObject::FindPanel(puVar6);
      }
      iVar5 = UnityEngine.Object::op_Inequality(0,puVar6[0x18],0,0);
      uVar12 = auVar27._0_4_;
      uVar4 = extraout_r1_01;
      fVar24 = extraout_s0_00;
      if (iVar5 == 1) {
        iVar5 = puVar6[9];
        if (iVar5 != 0) {
          uVar4 = UnityEngine.Transform::get_position(ppuVar22 + 0x14,iVar5,0);
          *ppuVar22 = (undefined8 *)auVar27._0_4_;
          SpringDampen(uVar4,ppuVar22 + 0x11,extraout_r1_02,puVar7,0x41100000);
          *ppuVar22 = ppuVar22[0x16];
          ppuVar22[1] = ppuVar22[0x11];
          ppuVar22[2] = ppuVar22[0x12];
          ppuVar22[3] = ppuVar22[0x13];
          ppuVar22[4] = (undefined8 *)0x0;
          UnityEngine.Vector3::op_Addition(ppuVar22 + 0xe,0,ppuVar22[0x14],ppuVar22[0x15]);
          *ppuVar22 = (undefined8 *)0x0;
          UnityEngine.Transform::set_position(iVar5,ppuVar22[0xe],ppuVar22[0xf],ppuVar22[0x10]);
          if (*(char *)(puVar6 + 0xe) == '\0') {
            return (undefined8 *)0x0;
          }
          if (puVar6[0x18] != 0) {
            iVar5 = UIPanel::get_clipping(puVar6[0x18],0);
            if (iVar5 == 0) {
              return (undefined8 *)0x0;
            }
            if (puVar6[0x18] != 0) {
              uVar4 = UIPanel::get_cachedTransform(puVar6[0x18],0);
              CalculateRelativeWidgetBounds(ppuVar22 + 8,uVar4,uVar4,puVar6[9]);
              uVar4 = ppuVar22[9];
              uVar12 = ppuVar22[10];
              uVar13 = ppuVar22[0xb];
              uVar31 = *(undefined8 *)(ppuVar22 + 0xc);
              puVar6[0x1e] = ppuVar22[8];
              puVar6[0x1f] = uVar4;
              puVar6[0x20] = uVar12;
              puVar6[0x21] = uVar13;
              *(undefined8 *)(puVar6 + 0x22) = uVar31;
              iVar5 = puVar6[0x18];
              if (iVar5 != 0) {
                iVar11 = puVar6[0xf];
                uVar4 = puVar6[9];
                *ppuVar22 = (undefined8 *)0x0;
                puVar7 = (undefined8 *)
                         UIPanel::ConstrainTargetToBounds(iVar5,uVar4,puVar6 + 0x1e,iVar11 == 0);
                if (puVar7 != (undefined8 *)0x0) {
                  return puVar7;
                }
                if (puVar6[9] != 0) {
                  iVar5 = UnityEngine.Component::GetComponent<GUILayer>
                                    (puVar6[9],*(undefined4 *)PTR_DAT_0127c670);
                  puVar7 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar5,0,0);
                  if (puVar7 != (undefined8 *)0x1) {
                    return puVar7;
                  }
                  puVar6 = (undefined4 *)0x0;
                  if (iVar5 != 0) {
                    puVar7 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar5,0,0);
                    return puVar7;
                  }
                }
              }
            }
          }
        }
        goto LAB_0003339a;
      }
    }
  }
  else {
    if (puVar6[9] == 0) {
LAB_0003339a:
      func_0x00e899f0();
      return (undefined8 *)*puVar6;
    }
    iVar5 = UnityEngine.Component::GetComponent<GUILayer>(puVar6[9],*(undefined4 *)PTR_DAT_0127c670)
    ;
    iVar11 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    uVar12 = auVar27._0_4_;
    uVar4 = extraout_r1;
    fVar24 = extraout_s0;
    if (iVar11 == 1) {
      if (iVar5 == 0) goto LAB_0003339a;
      fVar24 = (float)UnityEngine.Behaviour::set_enabled(iVar5,0,0);
      uVar12 = auVar27._0_4_;
      uVar4 = extraout_r1_00;
    }
    puVar6[0x1d] = 0;
  }
  *ppuVar22 = (undefined8 *)uVar12;
  puVar7 = (undefined8 *)SpringDampen(fVar24,ppuVar22 + 5,uVar4,puVar6 + 0x1a,0x41100000);
  return puVar7;
}



// float NGUIMath__SpringLerp (Il2CppObject* __this, float from, float to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2f50c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
NGUIMath::SpringLerp
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5
          )

{
  int iVar1;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),param_5),
                          CONCAT44((int)((ulonglong)in_d0 >> 0x20),_UNK_0003358c),2,0x20);
  uVar2 = (int)uVar3;
  if (1.0 < param_5) {
    uVar2 = _UNK_0003358c;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt(0,uVar2,0);
  if (0 < iVar1) {
    uVar3 = FloatVectorMult(CONCAT44(param_4,param_4),CONCAT44(extraout_s3,_UNK_00033590),2,0x20);
    do {
      param_2 = UnityEngine.Mathf::Lerp(0,param_2,param_3,(int)uVar3,0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return param_2;
}



// UnityEngine_Vector3_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector3_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2f594

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NGUIMath::SpringDampen
               (undefined4 *param_1,undefined4 param_2,undefined8 *param_3,undefined4 param_4,
               float param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 in_s3;
  undefined8 uVar3;
  undefined8 uStack_58;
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
  
  uVar3 = FloatVectorMult(CONCAT44(in_s3,param_5),
                          CONCAT44((int)((ulonglong)in_d0 >> 0x20),_UNK_00033688),2,0x20);
  uVar2 = (int)uVar3;
  if (1.0 < param_5) {
    uVar2 = _UNK_00033688;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt(0,uVar2,0);
  UnityEngine.Vector3::get_zero(&uStack_34,0,0);
  uVar3 = FloatVectorMult(CONCAT44(param_4,param_4),CONCAT44(extraout_s1,_UNK_0003368c),2,0x20);
  if (0 < iVar1) {
    uVar3 = FloatVectorAdd(uVar3,0x3f8000003f800000,2);
    do {
      UnityEngine.Vector3::op_Multiply
                (&uStack_40,0,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4),
                 *(undefined4 *)(param_3 + 1),0x3d75c28f,0);
      uVar2 = UnityEngine.Vector3::op_Addition
                        (&uStack_4c,0,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,0)
      ;
      uStack_2c = uStack_44;
      uStack_30 = uStack_48;
      uStack_34 = uStack_4c;
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_58,0,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4),
                 *(undefined4 *)(param_3 + 1),(int)uVar3,0);
      iVar1 = iVar1 + -1;
      *(undefined4 *)(param_3 + 1) = uStack_50;
      *param_3 = uStack_58;
    } while (iVar1 != 0);
  }
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  return;
}



// UnityEngine_Vector2_o NGUIMath__ConstrainRect (Il2CppObject* __this, UnityEngine_Vector2_o minRect, UnityEngine_Vector2_o maxRect, UnityEngine_Vector2_o minArea, UnityEngine_Vector2_o maxArea, const MethodInfo* method);
// RVA 0x30740

undefined4
NGUIMath::ConstrainRect
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10)

{
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s9;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  UnityEngine.Vector2::get_zero(&uStack_38,0,0);
  uVar3 = FloatVectorSub(CONCAT44(extraout_s9,param_5),CONCAT44(param_3,param_3),2,0x20);
  uVar4 = FloatVectorSub(CONCAT44(param_9,param_9),CONCAT44(param_7,param_7),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(extraout_s1,param_6),CONCAT44(param_4,param_4),2,0x20);
  uVar2 = FloatVectorSub(CONCAT44(param_10,param_10),CONCAT44(param_8,param_8),2,0x20);
  if ((float)uVar4 < (float)uVar3) {
    uVar4 = FloatVectorSub(uVar3,uVar4,2,0x20);
    uVar3 = FloatVectorAdd(CONCAT44(param_9,param_9),uVar4,2);
    uVar4 = FloatVectorSub(CONCAT44(param_7,param_7),uVar4,2,0x20);
    param_9 = (undefined4)uVar3;
    param_7 = (undefined4)uVar4;
  }
  if ((float)uVar2 < (float)uVar1) {
    uVar2 = FloatVectorSub(uVar1,uVar2,2,0x20);
    uVar1 = FloatVectorAdd(CONCAT44(param_10,param_10),uVar2,2);
    uVar2 = FloatVectorSub(CONCAT44(param_8,param_8),uVar2,2,0x20);
    param_10 = (undefined4)uVar1;
    param_8 = (undefined4)uVar2;
  }
  uVar1 = FloatVectorSub(CONCAT44(param_7,param_7),CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_38),uVar1,2);
  uVar2 = FloatVectorSub(CONCAT44(extraout_s9,param_5),CONCAT44(param_9,param_9),2,0x20);
  uVar1 = FloatVectorSub(uVar1,uVar2,2,0x20);
  uVar2 = FloatVectorSub(CONCAT44(param_8,param_8),CONCAT44(param_4,param_4),2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_s5,uStack_34),uVar2,2);
  uVar3 = FloatVectorSub(CONCAT44(extraout_s1,param_6),CONCAT44(param_10,param_10),2,0x20);
  uVar2 = FloatVectorSub(uVar2,uVar3,2,0x20);
  *param_1 = (int)uVar1;
  param_1[1] = (int)uVar2;
  return param_6;
}



// UnityEngine_Bounds_o NGUIMath__CalculateAbsoluteWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x30a2c

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NGUIMath::CalculateAbsoluteWidgetBounds(undefined8 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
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
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  int *unaff_r8;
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
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined8 uStack_28c;
  int *piStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  int iStack_278;
  undefined8 *puStack_274;
  uint uStack_270;
  undefined1 **ppuStack_26c;
  undefined4 uStack_268;
  float fStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [8];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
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
  undefined8 uStack_1f4;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  int iStack_1e0;
  undefined1 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 *puStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  int iStack_190;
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
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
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
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  iVar9 = 0x141c00c;
  puStack_1b0 = param_1;
  if (cRam0141c00c == '\0') {
    uVar2 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
    cRam0141c00c = '\x01';
  }
  auVar13 = (undefined1  [16])0x0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_84 = 0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_88 = 0;
  if ((param_3 != 0) &&
     (iVar9 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        (param_3,*(undefined4 *)PTR_DAT_0127c6ac), iStack_1a4 = iVar9, iVar9 != 0))
  {
    if (*(int *)(iVar9 + 0xc) == 0) {
      UnityEngine.Transform::get_position(&uStack_a4,param_3,0);
      UnityEngine.Vector3::get_zero(&uStack_b0,0,0);
      *puStack_1b0 = auVar13._0_8_;
      puStack_1b0[1] = auVar13._8_8_;
      *(undefined4 *)(puStack_1b0 + 2) = 0;
      *(undefined4 *)((int)puStack_1b0 + 0x14) = 0;
      uStack_1d0 = uStack_b0;
      iStack_1cc = iStack_ac;
      uStack_1c8 = uStack_a8;
      uStack_1c4 = 0;
      UnityEngine.Bounds::_ctor(puStack_1b0,uStack_a4,uStack_a0,uStack_9c);
    }
    else {
      unaff_r10 = 0;
      uStack_1d0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_74,0x7f7fffff,0x7f7fffff,0x7f7fffff);
      uStack_1d0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_80,0xff7fffff,0xff7fffff,0xff7fffff);
      iStack_1a8 = *(int *)(iVar9 + 0xc);
      if (0 < iStack_1a8) {
        iStack_1ac = iVar9 + 0x10;
        auVar13._0_8_ = 0x3f0000003f000000;
        uVar8 = 0;
        do {
          if (*(uint *)(iVar9 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          param_3 = *(int *)(iStack_1ac + uVar8 * 4);
          uStack_198 = uVar8;
          if (param_3 == 0) goto LAB_00034e58;
          func_0x00e97d5c(&uStack_68,0xc,param_3);
          (*(code *)*puStack_64)(&iStack_b8,uStack_68);
          uVar2 = uStack_b4;
          iVar9 = iStack_b8;
          UIWidget::get_pivotOffset(&uStack_c0,param_3);
          auVar14._12_4_ = auVar13._12_4_;
          auVar14._0_8_ = auVar13._0_8_;
          auVar14._8_4_ = uStack_c0;
          uVar7 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar17 = CONCAT44(uVar7,uStack_bc);
          uStack_1d0 = 0x3f000000;
          iStack_1cc = 0;
          UnityEngine.Vector2::op_Multiply(&uStack_c8,0,iVar9,uVar2);
          auVar13._0_8_ = auVar14._0_8_;
          uVar19 = FloatVectorAdd(auVar14._8_8_,auVar13._0_8_,2);
          auVar13._12_4_ = auVar14._12_4_;
          auVar13._8_4_ = uStack_c8;
          uVar20 = FloatVectorAdd(uVar17,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar7,uStack_c4);
          uVar17 = FloatVectorMult(CONCAT44(iVar9,iVar9),uVar19,2,0x20);
          uVar20 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar20,2,0x20);
          uVar18 = FloatVectorSub(uVar17,auVar13._8_8_,2,0x20);
          uVar19 = FloatVectorSub(uVar20,unaff_d11,2,0x20);
          unaff_r11 = UIWidget::get_cachedTransform(param_3);
          unaff_r8 = (int *)uVar18;
          uStack_19c = (undefined4)uVar19;
          uStack_d0 = 0;
          uStack_d4 = 0;
          uStack_cc = 0;
          uStack_1d0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_d4,unaff_r8,uStack_19c,0);
          if (unaff_r11 == 0) goto LAB_00034e58;
          uStack_1d0 = uStack_cc;
          iStack_1cc = 0;
          UnityEngine.Transform::TransformPoint(&uStack_e0,unaff_r11,uStack_d4,uStack_d0);
          uVar1 = uStack_d8;
          uVar7 = uStack_dc;
          uVar2 = uStack_e0;
          uStack_1d0 = uStack_d8;
          iStack_1cc = (int)uStack_80;
          uStack_1c8 = uStack_80._4_4_;
          uStack_1c4 = uStack_78;
          uStack_1c0 = 0;
          UnityEngine.Vector3::Max(&uStack_ec,0,uStack_e0,uStack_dc);
          uStack_78 = uStack_e4;
          uStack_80 = uStack_ec;
          uStack_1d0 = uVar1;
          iStack_1cc = (int)uStack_74;
          uStack_1c8 = uStack_74._4_4_;
          uStack_1c4 = uStack_6c;
          uStack_1c0 = 0;
          UnityEngine.Vector3::Min(&uStack_f8,0,uVar2,uVar7);
          uVar19 = FloatVectorAdd(uVar20,unaff_d11,2);
          uStack_6c = uStack_f0;
          uStack_100 = 0;
          uStack_104 = 0;
          uStack_1a0 = (undefined4)uVar19;
          uStack_74 = uStack_f8;
          uStack_fc = 0;
          uStack_1d0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_104,unaff_r8,uStack_1a0,0);
          uStack_1d0 = uStack_fc;
          iStack_1cc = 0;
          UnityEngine.Transform::TransformPoint(&uStack_110,unaff_r11,uStack_104,uStack_100);
          uVar1 = uStack_108;
          uVar7 = uStack_10c;
          uVar2 = uStack_110;
          uStack_1d0 = uStack_108;
          iStack_1cc = (int)uStack_80;
          uStack_1c8 = uStack_80._4_4_;
          uStack_1c4 = uStack_78;
          uStack_1c0 = 0;
          UnityEngine.Vector3::Max(&uStack_11c,0,uStack_110,uStack_10c);
          uStack_78 = uStack_114;
          uStack_80 = uStack_11c;
          uStack_1d0 = uVar1;
          iStack_1cc = (int)uStack_74;
          uStack_1c8 = uStack_74._4_4_;
          uStack_1c4 = uStack_6c;
          uStack_1c0 = 0;
          UnityEngine.Vector3::Min(&uStack_128,0,uVar2,uVar7);
          uVar17 = FloatVectorAdd(uVar17,auVar13._8_8_,2);
          uStack_6c = uStack_120;
          uStack_130 = 0;
          uStack_134 = 0;
          uStack_74 = uStack_128;
          uStack_12c = 0;
          uStack_1d0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_134,(int)uVar17,uStack_19c,0);
          uStack_1d0 = uStack_12c;
          iStack_1cc = 0;
          UnityEngine.Transform::TransformPoint(&uStack_140,unaff_r11,uStack_134,uStack_130);
          uVar1 = uStack_138;
          uVar7 = uStack_13c;
          uVar2 = uStack_140;
          uStack_1d0 = uStack_138;
          iStack_1cc = (int)uStack_80;
          uStack_1c8 = uStack_80._4_4_;
          uStack_1c4 = uStack_78;
          uStack_1c0 = 0;
          UnityEngine.Vector3::Max(&uStack_14c,0,uStack_140,uStack_13c);
          uStack_78 = uStack_144;
          uStack_80 = uStack_14c;
          uStack_1d0 = uVar1;
          iStack_1cc = (int)uStack_74;
          uStack_1c8 = uStack_74._4_4_;
          uStack_1c4 = uStack_6c;
          uStack_1c0 = 0;
          UnityEngine.Vector3::Min(&uStack_158,0,uVar2,uVar7);
          uStack_6c = uStack_150;
          uStack_160 = 0;
          uStack_164 = 0;
          uStack_74 = uStack_158;
          uStack_15c = 0;
          uStack_1d0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_164,(int)uVar17,uStack_1a0,0);
          uStack_1d0 = uStack_15c;
          iStack_1cc = 0;
          UnityEngine.Transform::TransformPoint(&uStack_170,unaff_r11,uStack_164,uStack_160);
          uVar1 = uStack_168;
          uVar7 = uStack_16c;
          uVar2 = uStack_170;
          uStack_1d0 = uStack_168;
          iStack_1cc = (int)uStack_80;
          uStack_1c8 = uStack_80._4_4_;
          uStack_1c4 = uStack_78;
          uStack_1c0 = 0;
          UnityEngine.Vector3::Max(&uStack_17c,0,uStack_170,uStack_16c);
          unaff_r8 = &iStack_1cc;
          uStack_78 = uStack_174;
          uStack_80 = uStack_17c;
          uStack_1d0 = uVar1;
          iStack_1cc = (int)uStack_74;
          uStack_1c8 = uStack_74._4_4_;
          uStack_1c4 = uStack_6c;
          uStack_1c0 = 0;
          UnityEngine.Vector3::Min(&uStack_188,0,uVar2,uVar7);
          uVar8 = uStack_198 + 1;
          uStack_6c = uStack_180;
          uStack_74 = uStack_188;
          iVar9 = iStack_1a4;
        } while ((int)uVar8 < iStack_1a8);
      }
      uVar1 = uStack_6c;
      uVar2 = (int)uStack_74;
      uVar7 = uStack_74._4_4_;
      UnityEngine.Vector3::get_zero(&uStack_194,0,0);
      uStack_1d0 = uStack_194;
      iStack_1cc = iStack_190;
      uStack_1c8 = uStack_18c;
      uStack_1c4 = 0;
      UnityEngine.Bounds::_ctor(&uStack_98,uVar2,uVar7,uVar1);
      uStack_1d0 = 0;
      UnityEngine.Bounds::Encapsulate(&uStack_98,(int)uStack_80,uStack_80._4_4_,uStack_78);
      *puStack_1b0 = uStack_98;
      puStack_1b0[1] = uStack_90;
      puStack_1b0[2] = CONCAT44(uStack_84,uStack_88);
    }
    return;
  }
LAB_00034e58:
  iVar3 = func_0x00e899f0();
  uStack_1d4 = 0x34e5d;
  uStack_1f4 = auVar13._0_8_;
  piStack_1ec = unaff_r8;
  uStack_1e8 = unaff_r10;
  iStack_1e4 = param_3;
  iStack_1e0 = iVar9;
  puStack_1d8 = auStack_60 + 0x58;
  if (cRam0141bea0 == '\0') {
    uVar2 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar2;
    cRam0141bea0 = '\x01';
  }
  uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(iVar3);
  auVar15._8_8_ = auVar13._8_8_;
  auVar15._4_4_ = uVar2;
  auVar15._0_4_ = uVar2;
  if (*(char *)(iVar3 + 0x48) == '\0') {
    puVar10 = (undefined8 *)(iVar3 + 0x4c);
    uVar2 = *(undefined4 *)puVar10;
    unaff_r10 = 0;
    uVar17 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x6c)),0x41a0000041a00000,
                             2,0x20);
    uVar8 = *(uint *)(iVar3 + 0x50);
    uStack_260 = 0;
    fStack_264 = (float)uVar17;
    UnityEngine.Vector2::op_Multiply
              (fStack_264,&uStack_1fc,0,*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c))
    ;
    fStack_264 = (float)uStack_1fc;
    uStack_260 = uStack_1f8;
    uStack_25c = 0;
    uVar2 = UnityEngine.Vector2::op_Addition(&uStack_204,0,uVar2,uVar8);
    *(undefined4 *)puVar10 = uStack_204;
    *(undefined4 *)(iVar3 + 0x50) = uStack_200;
    fStack_264 = auVar15._0_4_;
    uVar2 = SpringLerp(uVar2,uStack_204,*(undefined4 *)(iVar3 + 0x6c),0,0x41a00000);
    *(undefined4 *)(iVar3 + 0x6c) = uVar2;
    uVar17 = UnityEngine.Vector2::get_magnitude(puVar10,0);
    fVar12 = fRam00035054;
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (fRam00035054 < (float)uVar17) {
      unaff_r8 = *(int **)(iVar3 + 0x44);
      if (unaff_r8 != (int *)0x0) {
        uVar2 = UnityEngine.Transform::get_localPosition(&uStack_210,unaff_r8,0);
        fStack_264 = auVar15._0_4_;
        SpringDampen(uVar2,&uStack_218,extraout_r1_01,puVar10,0x41100000);
        fStack_264 = 0.0;
        UnityEngine.Vector2::op_Implicit(&uStack_224,0,uStack_218,uStack_214);
        fStack_264 = (float)uStack_208;
        uStack_260 = uStack_224;
        uStack_25c = uStack_220;
        uStack_258 = uStack_21c;
        uStack_254 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_230,0,uStack_210,uStack_20c);
        fStack_264 = 0.0;
        UnityEngine.Transform::set_localPosition(unaff_r8,uStack_230,uStack_22c,uStack_228);
        puVar10 = &uStack_248;
        CalculateAbsoluteWidgetBounds(puVar10,extraout_r1_02,*(undefined4 *)(iVar3 + 0x24));
        *(undefined8 *)(iVar3 + 0x54) = uStack_248;
        *(undefined8 *)(iVar3 + 0x5c) = uStack_240;
        *(undefined8 *)(iVar3 + 100) = uStack_238;
        uVar8 = (uint)(*(int *)(iVar3 + 0x34) == 0);
        iVar9 = UIDraggableCamera::ConstrainToBounds(iVar3,uVar8);
        if (iVar9 != 0) {
          return;
        }
        iVar9 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)PTR_DAT_0127c670)
        ;
        iVar3 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
        if (iVar3 != 1) {
          return;
        }
        iVar3 = 0;
        if (iVar9 != 0) {
          UnityEngine.Behaviour::set_enabled(iVar9,0,0);
          return;
        }
      }
LAB_00035050:
      cVar11 = '\0';
      puVar5 = (undefined4 *)func_0x00e899f0();
      puVar6 = extraout_r2;
      if (cVar11 == '\0') {
        puVar6 = (undefined4 *)0x0;
      }
      iStack_278 = iVar3 + -0x23;
      uStack_268 = 0x35055;
      uStack_28c = auVar15._0_8_;
      uVar17 = 0x3f8000003f800000;
      uVar20 = auVar15._8_8_;
      uVar19 = FloatVectorMult(CONCAT44(extraout_s3,fStack_264),
                               CONCAT44(extraout_s1_00,_UNK_00035128),2,0x20);
      uVar2 = (int)uVar19;
      if (1.0 < fStack_264) {
        uVar2 = _UNK_00035128;
      }
      piStack_284 = unaff_r8;
      uStack_280 = unaff_r10;
      iStack_27c = unaff_r11;
      puStack_274 = puVar10;
      uStack_270 = uVar8;
      ppuStack_26c = &puStack_1d8;
      iVar9 = UnityEngine.Mathf::RoundToInt(0,uVar2,0);
      UnityEngine.Vector2::get_zero(&uStack_294,0,0);
      uVar19 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),
                               CONCAT44(extraout_s1_01,_UNK_0003512c),2,0x20);
      if (0 < iVar9) {
        auVar16._0_8_ = FloatVectorAdd(uVar19,uVar17,2);
        auVar16._8_8_ = uVar20;
        uVar2 = *puVar6;
        uVar7 = puVar6[1];
        do {
          UnityEngine.Vector2::op_Multiply(&uStack_29c,0,uVar2,uVar7,0x3d75c28f,0);
          uVar2 = UnityEngine.Vector2::op_Addition
                            (&uStack_2a4,0,uStack_294,uStack_290,uStack_29c,uStack_298,0);
          uStack_290 = uStack_2a0;
          uStack_294 = uStack_2a4;
          UnityEngine.Vector2::op_Multiply(uVar2,&uStack_2ac,0,*puVar6,puVar6[1],auVar16._0_4_,0);
          iVar9 = iVar9 + -1;
          *puVar6 = uStack_2ac;
          puVar6[1] = uStack_2a8;
          uVar2 = uStack_2ac;
          uVar7 = uStack_2a8;
        } while (iVar9 != 0);
      }
      *puVar5 = uStack_294;
      puVar5[1] = uStack_290;
      return;
    }
    *(undefined4 *)(iVar3 + 0x6c) = 0;
  }
  else {
    iVar9 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)PTR_DAT_0127c670);
    uVar8 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
    uVar2 = extraout_r1;
    fVar12 = extraout_s0;
    if (iVar4 == 1) {
      puVar10 = (undefined8 *)0x0;
      if (iVar9 == 0) goto LAB_00035050;
      fVar12 = (float)UnityEngine.Behaviour::set_enabled(iVar9,0,0);
      uVar2 = extraout_r1_00;
    }
    *(undefined4 *)(iVar3 + 0x6c) = 0;
  }
  fStack_264 = auVar15._0_4_;
  SpringDampen(fVar12,auStack_250,uVar2,iVar3 + 0x4c,0x41100000);
  return;
}



// UnityEngine_Vector2_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector2_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x31058

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NGUIMath::SpringDampen
               (undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               float param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 in_s3;
  undefined8 uVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar4 = FloatVectorMult(CONCAT44(in_s3,param_5),
                          CONCAT44((int)((ulonglong)in_d0 >> 0x20),_UNK_00035128),2,0x20);
  uVar3 = (int)uVar4;
  if (1.0 < param_5) {
    uVar3 = _UNK_00035128;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt(0,uVar3,0);
  UnityEngine.Vector2::get_zero(&uStack_30,0,0);
  uVar4 = FloatVectorMult(CONCAT44(param_4,param_4),CONCAT44(extraout_s1,_UNK_0003512c),2,0x20);
  if (0 < iVar1) {
    uVar4 = FloatVectorAdd(uVar4,0x3f8000003f800000,2);
    uVar3 = *param_3;
    uVar2 = param_3[1];
    do {
      UnityEngine.Vector2::op_Multiply(&uStack_38,0,uVar3,uVar2,0x3d75c28f,0);
      uVar3 = UnityEngine.Vector2::op_Addition
                        (&uStack_40,0,uStack_30,uStack_2c,uStack_38,uStack_34,0);
      uStack_2c = uStack_3c;
      uStack_30 = uStack_40;
      UnityEngine.Vector2::op_Multiply(uVar3,&uStack_48,0,*param_3,param_3[1],(int)uVar4,0);
      iVar1 = iVar1 + -1;
      *param_3 = uStack_48;
      param_3[1] = uStack_44;
      uVar3 = uStack_48;
      uVar2 = uStack_44;
    } while (iVar1 != 0);
  }
  *param_1 = uStack_30;
  param_1[1] = uStack_2c;
  return;
}



// UnityEngine_Bounds_o NGUIMath__CalculateRelativeInnerBounds (Il2CppObject* __this, UnityEngine_Transform_o* root, UISprite_o* sprite, const MethodInfo* method);
// RVA 0x369cc

void NGUIMath::CalculateRelativeInnerBounds
               (undefined4 *param_1,undefined4 param_2,int param_3,longlong *param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined4 *unaff_r6;
  longlong *unaff_r10;
  longlong *plVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 unaff_d11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int *piVar16;
  undefined4 uVar17;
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
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  longlong *plStack_248;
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
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  longlong *plStack_1ec;
  longlong *plStack_1e8;
  longlong *plStack_1e4;
  longlong *plStack_1e0;
  undefined4 *puStack_1dc;
  int aiStack_1d8 [5];
  undefined4 uStack_1c4;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  undefined1 auStack_12c [4];
  float fStack_128;
  float afStack_120 [3];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  longlong *plStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  longlong lStack_dc;
  undefined8 uStack_d4;
  longlong lStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uStack_b8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar10 = &lStack_68;
  lStack_68 = (ulonglong)uStack_b8 << 0x20;
  uStack_60 = CONCAT44(uStack_b0,uStack_b4);
  lStack_78 = (ulonglong)uStack_b8 << 0x20;
  uStack_70 = CONCAT44(uStack_b0,uStack_b4);
  uStack_88 = 0;
  uStack_a4 = 0;
  uStack_bc = 0;
  uStack_a8 = 0;
  lStack_98 = (ulonglong)uStack_b8 << 0x20;
  uStack_90 = CONCAT44(uStack_b0,uStack_b4);
  uStack_9c = 0;
  uStack_ac = 0;
  plVar8 = &lStack_98;
  plVar9 = &lStack_78;
  puStack_1b0 = param_1;
  iStack_1ac = param_3;
  uStack_84 = uStack_b8;
  uStack_80 = uStack_b4;
  uStack_7c = uStack_b0;
  if (param_4 != (longlong *)0x0) {
    unaff_r6 = &uStack_fc;
    func_0x00e97d5c(unaff_r6,0x14,param_4);
    iVar4 = (*(code *)*puStack_f8)(uStack_fc);
    if (iVar4 != 1) {
      uVar17 = UIWidget::get_cachedTransform(param_4);
      CalculateRelativeWidgetBounds(puStack_1b0,uVar17,iStack_1ac,uVar17);
      return;
    }
    unaff_r10 = param_4;
    if (iStack_1ac != 0) {
      UnityEngine.Transform::get_worldToLocalMatrix(unaff_r6,iStack_1ac,0);
      lStack_98 = CONCAT44(puStack_f8,uStack_fc);
      lStack_68 = lStack_cc;
      uStack_60 = uStack_c4;
      lStack_78 = lStack_dc;
      uStack_70 = uStack_d4;
      uStack_88 = uStack_ec;
      uStack_84 = uStack_e8;
      uStack_80 = uStack_e4;
      uStack_7c = uStack_e0;
      uStack_90 = uStack_f4;
      func_0x00e97d5c(&uStack_58,0xc,param_4);
      (*(code *)*uStack_54)(&plStack_104,uStack_58);
      UIWidget::get_pivotOffset(&uStack_10c,param_4);
      uVar17 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
      iVar4 = UIWidget::get_cachedTransform(param_4);
      aiStack_1d8[2] = 0x3f000000;
      aiStack_1d8[3] = 0;
      UnityEngine.Vector2::op_Multiply(&uStack_114,0,plStack_104,puStack_100);
      uVar14 = FloatVectorAdd(CONCAT44(uVar17,uStack_108),0xbf000000bf000000,2);
      uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_10c),
                              0x3f0000003f000000,2);
      plVar10 = (longlong *)0x0;
      plVar8 = param_4;
      plVar9 = plStack_104;
      unaff_r6 = puStack_100;
      if (iVar4 != 0) {
        uVar12 = FloatVectorMult(CONCAT44(puStack_100,puStack_100),uVar14,2,0x20);
        uVar14 = FloatVectorMult(CONCAT44(plStack_104,plStack_104),uVar15,2,0x20);
        UnityEngine.Transform::get_localScale(afStack_120,iVar4,0);
        UnityEngine.Transform::get_localScale(auStack_12c,iVar4,0);
        func_0x00e97d5c(&uStack_58,0xe,param_4);
        (*(code *)*uStack_54)(&fStack_13c,uStack_58);
        if (afStack_120[0] != 0.0) {
          fStack_134 = fStack_134 / afStack_120[0];
          fStack_13c = fStack_13c / afStack_120[0];
        }
        if (fStack_128 != 0.0) {
          fStack_130 = fStack_130 / fStack_128;
          fStack_138 = fStack_138 / fStack_128;
        }
        aiStack_1d8[2] = 0;
        uVar15 = FloatVectorSub(uVar14,CONCAT44(uStack_114,uStack_114),2,0x20);
        uVar13 = FloatVectorSub(uVar12,CONCAT44(uStack_110,uStack_110),2,0x20);
        uVar11 = FloatVectorAdd(uVar15,CONCAT44(extraout_s3,fStack_13c),2);
        uVar15 = FloatVectorAdd(uVar13,CONCAT44(extraout_s1,fStack_138),2);
        uStack_1b4 = (undefined4)uVar11;
        iStack_1ac = (int)uVar15;
        UnityEngine.Vector3::_ctor(&uStack_a4,uStack_1b4,iStack_1ac,0);
        aiStack_1d8[2] = uStack_9c;
        aiStack_1d8[3] = 0;
        UnityEngine.Transform::TransformPoint
                  (&uStack_148,iVar4,(undefined4)uStack_a4,uStack_a4._4_4_);
        uStack_9c = uStack_140;
        uStack_a4 = uStack_148;
        uVar15 = uStack_a4;
        uStack_a4._0_4_ = (undefined4)uStack_148;
        uVar7 = (undefined4)uStack_a4;
        uStack_a4._4_4_ = (undefined4)((ulonglong)uStack_148 >> 0x20);
        uVar2 = uStack_a4._4_4_;
        aiStack_1d8[2] = uStack_140;
        aiStack_1d8[3] = 0;
        uStack_a4 = uVar15;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_154,&lStack_98,uVar7,uVar2);
        uStack_9c = uStack_14c;
        uStack_a4 = uStack_154;
        uVar15 = uStack_a4;
        uStack_a4._0_4_ = (undefined4)uStack_154;
        uVar7 = (undefined4)uStack_a4;
        uStack_a4._4_4_ = (undefined4)((ulonglong)uStack_154 >> 0x20);
        uVar2 = uStack_a4._4_4_;
        iStack_1b8 = iVar4;
        uStack_a4 = uVar15;
        UnityEngine.Vector3::get_zero(&uStack_160,0,0);
        aiStack_1d8[2] = uStack_160;
        aiStack_1d8[3] = uStack_15c;
        aiStack_1d8[4] = uStack_158;
        uStack_1c4 = 0;
        UnityEngine.Bounds::_ctor(&uStack_bc,uVar7,uVar2,uStack_14c);
        uVar15 = FloatVectorAdd(uVar12,CONCAT44(uStack_110,uStack_110),2);
        aiStack_1d8[2] = 0;
        uVar12 = FloatVectorSub(uVar15,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_130),2,
                                0x20);
        UnityEngine.Vector3::_ctor(&uStack_a4,uStack_1b4,(int)uVar12,0);
        iVar4 = iStack_1b8;
        aiStack_1d8[2] = uStack_9c;
        aiStack_1d8[3] = 0;
        UnityEngine.Transform::TransformPoint
                  (&uStack_16c,iStack_1b8,(undefined4)uStack_a4,uStack_a4._4_4_);
        uStack_9c = uStack_164;
        uStack_a4 = uStack_16c;
        uVar15 = uStack_a4;
        uStack_a4._0_4_ = (undefined4)uStack_16c;
        uVar7 = (undefined4)uStack_a4;
        uStack_a4._4_4_ = (undefined4)((ulonglong)uStack_16c >> 0x20);
        uVar2 = uStack_a4._4_4_;
        aiStack_1d8[2] = uStack_164;
        aiStack_1d8[3] = 0;
        uStack_a4 = uVar15;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_178,&lStack_98,uVar7,uVar2);
        uStack_9c = uStack_170;
        uStack_a4 = uStack_178;
        uVar15 = uStack_a4;
        uStack_a4._0_4_ = (undefined4)uStack_178;
        uVar7 = (undefined4)uStack_a4;
        uStack_a4._4_4_ = (undefined4)((ulonglong)uStack_178 >> 0x20);
        uVar2 = uStack_a4._4_4_;
        aiStack_1d8[2] = 0;
        uStack_a4 = uVar15;
        UnityEngine.Bounds::Encapsulate(&uStack_bc,uVar7,uVar2,uStack_170);
        uVar14 = FloatVectorAdd(uVar14,CONCAT44(uStack_114,uStack_114),2);
        aiStack_1d8[2] = 0;
        uVar15 = FloatVectorSub(uVar14,CONCAT44(uVar17,fStack_134),2,0x20);
        UnityEngine.Vector3::_ctor(&uStack_a4,(int)uVar15,(int)uVar12,0);
        aiStack_1d8[2] = uStack_9c;
        aiStack_1d8[3] = 0;
        UnityEngine.Transform::TransformPoint
                  (&uStack_184,iVar4,(undefined4)uStack_a4,uStack_a4._4_4_);
        uStack_9c = uStack_17c;
        uStack_a4 = uStack_184;
        uVar14 = uStack_a4;
        uStack_a4._0_4_ = (undefined4)uStack_184;
        uVar17 = (undefined4)uStack_a4;
        uStack_a4._4_4_ = (undefined4)((ulonglong)uStack_184 >> 0x20);
        uVar7 = uStack_a4._4_4_;
        aiStack_1d8[2] = uStack_17c;
        aiStack_1d8[3] = 0;
        uStack_a4 = uVar14;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_190,&lStack_98,uVar17,uVar7);
        uStack_9c = uStack_188;
        uStack_a4 = uStack_190;
        uVar14 = uStack_a4;
        uStack_a4._0_4_ = (undefined4)uStack_190;
        uVar17 = (undefined4)uStack_a4;
        uStack_a4._4_4_ = (undefined4)((ulonglong)uStack_190 >> 0x20);
        uVar7 = uStack_a4._4_4_;
        aiStack_1d8[2] = 0;
        uStack_a4 = uVar14;
        UnityEngine.Bounds::Encapsulate(&uStack_bc,uVar17,uVar7,uStack_188);
        aiStack_1d8[2] = 0;
        UnityEngine.Vector3::_ctor(&uStack_a4,(int)uVar15,iStack_1ac,0);
        aiStack_1d8[2] = uStack_9c;
        aiStack_1d8[3] = 0;
        UnityEngine.Transform::TransformPoint
                  (&uStack_19c,iVar4,(undefined4)uStack_a4,uStack_a4._4_4_);
        uStack_9c = uStack_194;
        uStack_a4 = uStack_19c;
        uVar14 = uStack_a4;
        uStack_a4._0_4_ = (undefined4)uStack_19c;
        uVar17 = (undefined4)uStack_a4;
        uStack_a4._4_4_ = (undefined4)((ulonglong)uStack_19c >> 0x20);
        uVar7 = uStack_a4._4_4_;
        aiStack_1d8[2] = uStack_194;
        aiStack_1d8[3] = 0;
        uStack_a4 = uVar14;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_1a8,&lStack_98,uVar17,uVar7);
        uStack_9c = uStack_1a0;
        uStack_a4 = uStack_1a8;
        uVar14 = uStack_a4;
        uStack_a4._0_4_ = (undefined4)uStack_1a8;
        uVar17 = (undefined4)uStack_a4;
        uStack_a4._4_4_ = (undefined4)((ulonglong)uStack_1a8 >> 0x20);
        uVar7 = uStack_a4._4_4_;
        aiStack_1d8[2] = 0;
        uStack_a4 = uVar14;
        UnityEngine.Bounds::Encapsulate(&uStack_bc,uVar17,uVar7,uStack_1a0);
        *puStack_1b0 = uStack_bc;
        puStack_1b0[1] = uStack_b8;
        puStack_1b0[2] = uStack_b4;
        puStack_1b0[3] = uStack_b0;
        *(ulonglong *)(puStack_1b0 + 4) = CONCAT44(uStack_a8,uStack_ac);
        return;
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar17 = (undefined4)uVar14;
  aiStack_1d8[1] = 0x3ad89;
  piVar16 = aiStack_1d8;
  uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_210 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_200 = 0;
  uStack_21c = 0;
  uStack_204 = 0;
  uStack_20c = 0;
  uStack_1fc = uStack_218;
  uStack_1f8 = uStack_214;
  uStack_1f4 = uStack_210;
  puStack_1f0 = &uStack_88;
  plStack_1ec = unaff_r10;
  plStack_1e8 = plVar10;
  plStack_1e4 = plVar8;
  plStack_1e0 = plVar9;
  puStack_1dc = unaff_r6;
  aiStack_1d8[0] = (int)register0x00000054 + -8;
  iVar4 = UIScrollBar::get_cachedTransform(uVar17);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_rotation(&uStack_22c,iVar4,0);
    UnityEngine.Vector3::get_back(&uStack_238,0,0);
    UnityEngine.Quaternion::op_Multiply
              (&uStack_244,0,uStack_22c,uStack_228,uStack_224,uStack_220,uStack_238,uStack_234,
               uStack_230,0);
    UnityEngine.Transform::get_position(&uStack_250,iVar4,0);
    UnityEngine.Plane::_ctor
              (&uStack_200,uStack_244,uStack_240,uStack_23c,uStack_250,puStack_24c,plStack_248,0);
    iVar5 = UIScrollBar::get_cachedCamera(uVar17);
    UnityEngine.Vector2::op_Implicit(&uStack_25c,0,(int)((ulonglong)uVar14 >> 0x20),extraout_r2,0);
    plVar8 = (longlong *)0x0;
    plVar9 = plStack_248;
    unaff_r6 = puStack_24c;
    if (iVar5 != 0) {
      UnityEngine.Camera::ScreenPointToRay(&uStack_274,iVar5,uStack_25c,uStack_258,uStack_254,0);
      uStack_21c = uStack_274;
      uStack_218 = uStack_270;
      uStack_214 = uStack_26c;
      uStack_210 = uStack_268;
      uStack_20c = uStack_264;
      uVar14 = uStack_20c;
      uStack_20c._0_4_ = (undefined4)uStack_264;
      uVar7 = (undefined4)uStack_20c;
      uStack_20c._4_4_ = (undefined4)((ulonglong)uStack_264 >> 0x20);
      uVar2 = uStack_20c._4_4_;
      uStack_20c = uVar14;
      iVar5 = UnityEngine.Plane::Raycast
                        (&uStack_200,uStack_274,uStack_270,uStack_26c,uStack_268,uVar7,uVar2,
                         &uStack_204,0);
      if (iVar5 == 1) {
        UnityEngine.Ray::GetPoint(&uStack_280,&uStack_21c,uStack_204,0);
        UnityEngine.Transform::InverseTransformPoint
                  (&uStack_28c,iVar4,uStack_280,uStack_27c,uStack_278,0);
        UnityEngine.Vector2::op_Implicit(&uStack_294,0,uStack_28c,uStack_288,uStack_284,0);
        UIScrollBar::CenterOnPos(uVar17,uStack_294,uStack_290);
      }
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uVar17 = 0x3aed5;
  if (cRam0141bf50 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar5;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x40);
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
  UIScrollBar::Reposition
            (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),uVar7,uVar7,plVar8,plVar9,
             unaff_r6,piVar16,uVar17);
  if (extraout_r2_00 != 0) {
    return;
  }
  iVar4 = *(int *)(iVar4 + 0x40);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x2c) != 0) {
    UIScrollBar.OnDragFinished::Invoke(*(int *)(iVar4 + 0x2c),0);
  }
  func_0x00e972ec(*(undefined4 *)(iVar4 + 0x14));
  iVar5 = func_0x00e90ab4(*(undefined4 *)(iVar4 + 0x14));
  iVar6 = *(int *)(iVar4 + 0x10);
  if (iVar6 == 0) {
    iVar3 = func_0x00e90ac4(*(undefined4 *)(iVar4 + 0x14));
    iVar6 = *(int *)(iVar4 + 0x10);
    if (iVar3 == 0 || iVar5 != 0) goto LAB_0003a074;
  }
  else if (iVar5 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 8))(iVar6,*(undefined4 *)(iVar4 + 0x14));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar4 + 8))(0,iVar6,*(undefined4 *)(iVar4 + 0x14));
  return;
}



// UnityEngine_Bounds_o NGUIMath__CalculateRelativeWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x391d4

void NGUIMath::CalculateRelativeWidgetBounds(void)

{
  CalculateRelativeWidgetBounds();
  return;
}



// UnityEngine_Rect_o NGUIMath__ConvertToTexCoords (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x3a8f0

void NGUIMath::ConvertToTexCoords
               (undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  undefined8 in_d0;
  float fVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar4 = FixedToFP(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_7),0,0,0,0x20);
  uStack_38 = param_5;
  uStack_34 = param_6;
  uStack_50 = CONCAT44(param_4,param_3);
  uStack_48 = CONCAT44(param_6,param_5);
  fVar2 = (float)uVar4;
  if (fVar2 != 0.0) {
    uVar4 = FixedToFP(CONCAT44(param_8,param_8),0,0,0,0x20);
    fVar3 = (float)uVar4;
    if (fVar3 != 0.0) {
      uStack_40 = param_3;
      uStack_3c = param_4;
      fVar1 = (float)UnityEngine.Rect::get_xMin(&uStack_40,0);
      UnityEngine.Rect::set_xMin(&uStack_50,fVar1 / fVar2,0);
      fVar1 = (float)UnityEngine.Rect::get_xMax(&uStack_40,0);
      UnityEngine.Rect::set_xMax(&uStack_50,fVar1 / fVar2,0);
      fVar2 = (float)UnityEngine.Rect::get_yMax(&uStack_40,0);
      uVar4 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar2,fVar2 / fVar3),2,0x20);
      UnityEngine.Rect::set_yMin(&uStack_50,(int)uVar4,0);
      fVar2 = (float)UnityEngine.Rect::get_yMin(&uStack_40,0);
      uVar4 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar2,fVar2 / fVar3),2,0x20);
      UnityEngine.Rect::set_yMax(&uStack_50,(int)uVar4,0);
    }
  }
  *param_1 = uStack_50;
  param_1[1] = uStack_48;
  return;
}



// UnityEngine_Rect_o NGUIMath__ConvertToPixels (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, bool round, const MethodInfo* method);
// RVA 0x3a9ec

void NGUIMath::ConvertToPixels
               (undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               int param_9)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uStack_34 = param_5;
  uStack_30 = param_6;
  uStack_4c = CONCAT44(param_4,param_3);
  uStack_44 = CONCAT44(param_6,param_5);
  uStack_3c = param_3;
  uStack_38 = param_4;
  uVar1 = UnityEngine.Rect::get_xMin(&uStack_3c,0);
  uVar3 = FixedToFP(CONCAT44(extraout_s1,param_7),0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar3,CONCAT44(uVar1,uVar1),2,0x20);
  if (param_9 == 1) {
    uVar1 = UnityEngine.Mathf::RoundToInt(0,(int)uVar2,0);
    uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    UnityEngine.Rect::set_xMin(&uStack_4c,(int)uVar2,0);
    uVar1 = UnityEngine.Rect::get_xMax(&uStack_3c,0);
    uVar2 = FloatVectorMult(uVar3,CONCAT44(uVar1,uVar1),2,0x20);
    uVar1 = UnityEngine.Mathf::RoundToInt(0,(int)uVar2,0);
    uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    UnityEngine.Rect::set_xMax(&uStack_4c,(int)uVar2,0);
    uVar1 = UnityEngine.Rect::get_yMax(&uStack_3c,0);
    uVar3 = FixedToFP(CONCAT44(param_8,param_8),0,0,0,0x20);
    uVar2 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,uVar1),2,0x20);
    uVar2 = FloatVectorMult(uVar3,uVar2,2,0x20);
    uVar1 = UnityEngine.Mathf::RoundToInt(0,(int)uVar2,0);
    uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    UnityEngine.Rect::set_yMin(&uStack_4c,(int)uVar2,0);
    uVar1 = UnityEngine.Rect::get_yMin(&uStack_3c,0);
    uVar2 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,uVar1),2,0x20);
    uVar2 = FloatVectorMult(uVar3,uVar2,2,0x20);
    uVar1 = UnityEngine.Mathf::RoundToInt(0,(int)uVar2,0);
    uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar1 = (undefined4)uVar2;
  }
  else {
    UnityEngine.Rect::set_xMin(&uStack_4c,(int)uVar2,0);
    uVar1 = UnityEngine.Rect::get_xMax(&uStack_3c,0);
    uVar2 = FloatVectorMult(uVar3,CONCAT44(uVar1,uVar1),2,0x20);
    UnityEngine.Rect::set_xMax(&uStack_4c,(int)uVar2,0);
    uVar1 = UnityEngine.Rect::get_yMax(&uStack_3c,0);
    uVar3 = FixedToFP(CONCAT44(param_8,param_8),0,0,0,0x20);
    uVar2 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,uVar1),2,0x20);
    uVar2 = FloatVectorMult(uVar3,uVar2,2,0x20);
    UnityEngine.Rect::set_yMin(&uStack_4c,(int)uVar2,0);
    uVar1 = UnityEngine.Rect::get_yMin(&uStack_3c,0);
    uVar2 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,uVar1),2,0x20);
    uVar2 = FloatVectorMult(uVar3,uVar2,2,0x20);
    uVar1 = (undefined4)uVar2;
  }
  UnityEngine.Rect::set_yMax(&uStack_4c,uVar1,0);
  *param_1 = uStack_4c;
  param_1[1] = uStack_44;
  return;
}



// float NGUIMath__Lerp (Il2CppObject* __this, float from, float to, float factor, const MethodInfo* method);
// RVA 0x3b818

undefined4
NGUIMath::Lerp(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FloatVectorSub(0x3f8000003f800000,CONCAT44(param_4,param_4),2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(param_3,param_3),CONCAT44(param_4,param_4),2,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(param_2,param_2),2,0x20);
  uVar1 = FloatVectorAdd(uVar2,uVar1,2);
  return (int)uVar1;
}



// int32_t NGUIMath__ClampIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x3b840

int NGUIMath::ClampIndex(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 < 0) {
    return 0;
  }
  if (param_3 <= param_2) {
    param_2 = param_3 + -1;
  }
  return param_2;
}



// int32_t NGUIMath__RepeatIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x3b854

int NGUIMath::RepeatIndex(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 < 1) {
    param_2 = 0;
  }
  else {
    do {
      param_2 = param_2 + param_3;
    } while (param_2 - param_3 < 0);
    do {
      param_2 = param_2 - param_3;
    } while (param_3 <= param_2);
  }
  return param_2;
}



// float NGUIMath__WrapAngle (Il2CppObject* __this, float angle, const MethodInfo* method);
// RVA 0x3b870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 NGUIMath::WrapAngle(undefined4 param_1,float param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 in_s3;
  
  uVar2 = CONCAT44(param_2,param_2);
  while (_UNK_0003f8bc < param_2) {
    uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,_UNK_0003f8c0),2);
    param_2 = (float)uVar2;
  }
  fVar1 = (float)uVar2;
  while (fVar1 < _UNK_0003f8c4) {
    uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,_UNK_0003f8c8),2);
    fVar1 = (float)uVar2;
  }
  return (int)uVar2;
}



// float NGUIMath__Wrap01 (Il2CppObject* __this, float val, const MethodInfo* method);
// RVA 0x3b8cc

undefined4 NGUIMath::Wrap01(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Mathf::FloorToInt(0,param_2,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  uVar2 = FloatVectorSub(CONCAT44(param_2,param_2),uVar2,2,0x20);
  return (int)uVar2;
}



// int32_t NGUIMath__HexToDecimal (Il2CppObject* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x3b8f0

undefined4 NGUIMath::HexToDecimal(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - 0x30;
  if ((uVar1 < 0x17) && ((0x7e03ffU >> (uVar1 & 0xff) & 1) != 0)) {
    return *(undefined4 *)(&UNK_011994c0 + uVar1 * 4);
  }
  if (param_2 - 0x61U < 6) {
    return *(undefined4 *)(&UNK_01199520 + (param_2 - 0x61U) * 4);
  }
  return 0xf;
}



// uint16_t NGUIMath__DecimalToHexChar (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x3b934

short NGUIMath::DecimalToHexChar(undefined4 param_1,int param_2)

{
  short sVar1;
  
  if (param_2 < 0x10) {
    if (param_2 < 10) {
      sVar1 = (short)param_2 + 0x30;
    }
    else {
      sVar1 = (short)param_2 + 0x37;
    }
  }
  else {
    sVar1 = 0x46;
  }
  return sVar1;
}



// System_String_o* NGUIMath__DecimalToHex (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x3b94c

void NGUIMath::DecimalToHex(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uStack_14;
  
  if (cRam0141c000 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c92c;
  }
  else {
    uStack_14 = param_2;
    uVar1 = func_0x00e8f1d0(0x8b);
    *(undefined4 *)PTR_DAT_0127c92c = uVar1;
    cRam0141c000 = '\x01';
  }
  uStack_14 = param_2 & 0xffffff;
  System.Int32::ToString(&uStack_14,uVar1,0);
  return;
}



// int32_t NGUIMath__ColorToInt (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3b9a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint NGUIMath::ColorToInt
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  
  uVar6 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_0003fa1c);
  uVar5 = FloatVectorMult(CONCAT44(param_2,param_2),uVar6,2,0x20);
  iVar1 = UnityEngine.Mathf::RoundToInt(0,(int)uVar5,0);
  uVar5 = FloatVectorMult(CONCAT44(param_3,param_3),uVar6,2,0x20);
  iVar2 = UnityEngine.Mathf::RoundToInt(0,(int)uVar5,0);
  uVar5 = FloatVectorMult(CONCAT44(param_4,param_4),uVar6,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s3,param_5),uVar6,2,0x20);
  iVar3 = UnityEngine.Mathf::RoundToInt(0,(int)uVar5,0);
  uVar4 = UnityEngine.Mathf::RoundToInt(0,(int)uVar6,0);
  return uVar4 | iVar2 << 0x10 | iVar1 << 0x18 | iVar3 << 8;
}



// UnityEngine_Color_o NGUIMath__IntToColor (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x3ba20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NGUIMath::IntToColor(undefined8 *param_1,undefined4 param_2,uint param_3)

{
  undefined1 in_q8 [16];
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auStack_20 [16];
  
  UnityEngine.Color::get_black(auStack_20,0,0);
  auVar1._8_8_ = in_q8._8_8_ & 0xffff0000ffff0000 | (ulonglong)((param_3 & 0xffff) >> 8);
  auVar1._0_8_ = in_q8._0_8_ & 0xffff0000ffff0000 | (ulonglong)(param_3 >> 0x18);
  auVar1 = FixedToFP(auVar1,0,0,0,0x20);
  auVar2._8_8_ = _UNK_0003fa78;
  auVar2._0_8_ = _UNK_0003fa70;
  auVar2 = FloatVectorMult(auVar1,auVar2,2,0x20);
  *param_1 = auVar2._0_8_;
  param_1[1] = auVar2._8_8_;
  return;
}



// System_String_o* NGUIMath__IntToBinary (Il2CppObject* __this, int32_t val, int32_t bits, const MethodInfo* method);
// RVA 0x3ba80

undefined4 NGUIMath::IntToBinary(undefined4 param_1,uint param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 auStack_24 [2];
  
  if (cRam0141c004 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8c);
    cRam0141c004 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar3 = PTR_DAT_0127c930;
  puVar2 = PTR_DAT_0127c640;
  uVar4 = **(undefined4 **)(iVar5 + 0x50);
  while (0 < (int)param_3) {
    if ((param_3 < 0x19) && ((1 << (param_3 & 0xff) & 0x1010100U) != 0)) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)puVar3,0);
    }
    param_3 = param_3 - 1;
    auStack_24[0] = 0x31;
    if ((1 << (param_3 & 0x1f) & param_2) == 0) {
      auStack_24[0] = 0x30;
    }
    uVar6 = func_0x00e91990(*(undefined4 *)puVar2,auStack_24);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,uVar4,uVar6,0);
  }
  return uVar4;
}



// UnityEngine_Color_o NGUIMath__HexToColor (Il2CppObject* __this, uint32_t val, const MethodInfo* method);
// RVA 0x3bbd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NGUIMath::HexToColor(undefined8 *param_1,undefined4 param_2,uint param_3)

{
  undefined1 in_q8 [16];
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auStack_20 [16];
  
  UnityEngine.Color::get_black(auStack_20,0,0);
  auVar1._8_8_ = in_q8._8_8_ & 0xffff0000ffff0000 | (ulonglong)((param_3 & 0xffff) >> 8);
  auVar1._0_8_ = in_q8._0_8_ & 0xffff0000ffff0000 | (ulonglong)(param_3 >> 0x18);
  auVar1 = FixedToFP(auVar1,0,0,0,0x20);
  auVar2._8_8_ = _UNK_0003fc28;
  auVar2._0_8_ = _UNK_0003fc20;
  auVar2 = FloatVectorMult(auVar1,auVar2,2,0x20);
  *param_1 = auVar2._0_8_;
  param_1[1] = auVar2._8_8_;
  return;
}



// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x3bc30

void NGUIMath::MakePixelPerfect
               (undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_5;
  uStack_14 = param_6;
  uStack_20 = param_3;
  uStack_1c = param_4;
  uVar1 = UnityEngine.Rect::get_xMin(&uStack_20,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  UnityEngine.Rect::set_xMin(&uStack_20,(int)uVar2,0);
  uVar1 = UnityEngine.Rect::get_yMin(&uStack_20,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  UnityEngine.Rect::set_yMin(&uStack_20,(int)uVar2,0);
  uVar1 = UnityEngine.Rect::get_xMax(&uStack_20,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  UnityEngine.Rect::set_xMax(&uStack_20,(int)uVar2,0);
  uVar1 = UnityEngine.Rect::get_yMax(&uStack_20,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  UnityEngine.Rect::set_yMax(&uStack_20,(int)uVar2,0);
  *param_1 = CONCAT44(uStack_1c,uStack_20);
  param_1[1] = CONCAT44(uStack_14,uStack_18);
  return;
}



// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x3bcec

void NGUIMath::MakePixelPerfect
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = param_5;
  uStack_1c = param_6;
  uStack_28 = param_3;
  uStack_24 = param_4;
  ConvertToPixels(&uStack_28);
  uVar1 = UnityEngine.Rect::get_xMin(&uStack_28,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  UnityEngine.Rect::set_xMin(&uStack_28,(int)uVar2,0);
  uVar1 = UnityEngine.Rect::get_yMin(&uStack_28,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  UnityEngine.Rect::set_yMin(&uStack_28,(int)uVar2,0);
  uVar1 = UnityEngine.Rect::get_xMax(&uStack_28,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  UnityEngine.Rect::set_xMax(&uStack_28,(int)uVar2,0);
  uVar1 = UnityEngine.Rect::get_yMax(&uStack_28,0);
  uVar1 = UnityEngine.Mathf::RoundToInt(0,uVar1,0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  UnityEngine.Rect::set_yMax(&uStack_28,(int)uVar2,0);
  ConvertToTexCoords(param_1,uStack_1c,uStack_28,uStack_24,uStack_20,uStack_1c,param_7,param_8);
  return;
}



// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x3bdd4

void NGUIMath::ApplyHalfPixelOffset
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = UnityEngine.Application::get_platform(0,0);
  if (uVar1 < 0xb) {
    uVar2 = FloatVectorAdd(CONCAT44(param_4,param_4),0x3f0000003f000000,2);
    uVar3 = FloatVectorAdd(CONCAT44(param_3,param_3),0xbf000000bf000000,2);
    param_4 = (undefined4)uVar2;
    param_3 = (undefined4)uVar3;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  return;
}



// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x3be24

void NGUIMath::ApplyHalfPixelOffset
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Application::get_platform(0,0);
  if ((uVar1 < 0xb) && ((1 << (uVar1 & 0xff) & 0x4a4U) != 0)) {
    uVar2 = FloatVectorMult(CONCAT44(param_6,param_6),0x3f0000003f000000,2,0x20);
    UnityEngine.Mathf::RoundToInt(0,param_6,0);
    UnityEngine.Mathf::RoundToInt(0,(int)uVar2,0);
    uVar2 = FloatVectorAdd(CONCAT44(param_3,param_3),0xbf000000bf000000,2);
    param_3 = (undefined4)uVar2;
    uVar2 = FloatVectorMult(CONCAT44(param_7,param_7),0x3f0000003f000000,2,0x20);
    UnityEngine.Mathf::RoundToInt(0,param_7,0);
    UnityEngine.Mathf::RoundToInt(0,(int)uVar2,0);
    uVar2 = FloatVectorAdd(CONCAT44(param_4,param_4),0x3f0000003f000000,2);
    param_4 = (undefined4)uVar2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  return;
}



// UnityEngine_Vector3_array* NGUIMath__CalculateWidgetCorners (Il2CppObject* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x3bedc

uint NGUIMath::CalculateWidgetCorners(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar4;
  undefined8 unaff_d10;
  undefined8 uVar5;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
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
  
  uVar3 = 0x141c008;
  if (cRam0141c008 == '\0') {
    uVar1 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar1;
    cRam0141c008 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_68,0xc,param_2);
    (*(code *)*uStack_64)(&uStack_70,uStack_68);
    uVar5 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_70);
    uVar8 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_6c);
    UIWidget::get_pivotOffset(&uStack_78,param_2);
    func_0x00e97d5c(&uStack_68,0xd,param_2);
    (*(code *)*uStack_64)(&uStack_88,uStack_68);
    uVar4 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_88);
    uVar6 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_84);
    iVar2 = UIWidget::get_cachedTransform(param_2);
    uVar1 = *(undefined4 *)PTR_DAT_0127c898;
    func_0x00e87108(uVar1);
    uVar7 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_74),2,0x20);
    uVar9 = FloatVectorMult(uVar5,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_78),2,0x20);
    uVar7 = FloatVectorAdd(uVar7,uVar6,2);
    uVar9 = FloatVectorSub(uVar9,uVar4,2,0x20);
    uVar8 = FloatVectorSub(uVar7,uVar8,2,0x20);
    uVar10 = FloatVectorAdd(uVar5,uVar9,2);
    uVar5 = FloatVectorSub(uVar8,uVar6,2,0x20);
    uVar8 = FloatVectorAdd(uVar4,uVar10,2);
    uVar3 = func_0x00e860a0(uVar1,4);
    if (uVar3 != 0) {
      if (*(int *)(uVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar2 != 0) {
        uStack_c0 = 0;
        uVar4 = FloatVectorSub(uVar5,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_7c),2,0x20);
        uStack_bc = 0;
        uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_80),uVar8,2);
        UnityEngine.Transform::TransformPoint(&uStack_94,iVar2,(int)uVar9,(int)uVar7);
        *(undefined4 *)(uVar3 + 0x18) = uStack_8c;
        *(undefined8 *)(uVar3 + 0x10) = uStack_94;
        if (*(uint *)(uVar3 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UnityEngine.Transform::TransformPoint(&uStack_a0,iVar2,(int)uVar9,(int)uVar4);
        *(undefined4 *)(uVar3 + 0x24) = uStack_98;
        *(undefined8 *)(uVar3 + 0x1c) = uStack_a0;
        if (*(uint *)(uVar3 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UnityEngine.Transform::TransformPoint(&uStack_ac,iVar2,(int)uVar5,(int)uVar4);
        *(undefined4 *)(uVar3 + 0x30) = uStack_a4;
        *(undefined8 *)(uVar3 + 0x28) = uStack_ac;
        if (*(uint *)(uVar3 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UnityEngine.Transform::TransformPoint(&uStack_b8,iVar2,(int)uVar5,(int)uVar7);
        *(undefined4 *)(uVar3 + 0x3c) = uStack_b0;
        *(undefined8 *)(uVar3 + 0x34) = uStack_b8;
        return uVar3;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_c4 = 0x400bb;
  iStack_d0 = param_2;
  uStack_cc = uVar3;
  iStack_c8 = (int)register0x00000054 + -8;
  UnityEngine.Vector2::get_zero(auStack_e0,0,0);
  func_0x00e97d5c(&uStack_d8,0xd,iVar2);
  (*(code *)*puStack_d4)(&uStack_f0,uStack_d8);
  uVar3 = *(uint *)(iVar2 + 0x28);
  uVar5 = CONCAT44(extraout_s1,uStack_f0);
  if (uVar3 < 9) {
    if ((1 << (uVar3 & 0xff) & 0x92U) == 0) {
      uVar5 = FloatVectorSub(0xbf800000bf800000,CONCAT44(extraout_s7,uStack_e8),2,0x20);
    }
    else {
      uVar5 = FloatVectorSub(uVar5,CONCAT44(extraout_s7,uStack_e8),2,0x20);
      uVar5 = FloatVectorAdd(uVar5,0xbf800000bf800000,2);
      uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
    }
  }
  if (uVar3 - 6 < 3) {
    uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_e4),0x3f8000003f800000,2);
    uVar1 = (undefined4)uVar8;
  }
  else {
    uVar3 = uVar3 - 3;
    if (uVar3 < 3) {
      uVar8 = FloatVectorSub(CONCAT44(extraout_s3,uStack_e4),CONCAT44(extraout_s5,uStack_ec),2,0x20)
      ;
      uVar8 = FloatVectorAdd(uVar8,0x3f8000003f800000,2);
      uVar8 = FloatVectorMult(uVar8,0x3f0000003f000000,2,0x20);
      uVar1 = (undefined4)uVar8;
    }
    else {
      uVar8 = FloatVectorNeg(CONCAT44(extraout_s5,uStack_ec),2,2);
      uVar1 = (undefined4)uVar8;
    }
  }
  *(undefined4 *)uVar7 = (int)uVar5;
  ((undefined4 *)uVar7)[1] = uVar1;
  return uVar3;
}



// float NGUIMath__SpringLerp (Il2CppObject* __this, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 NGUIMath::SpringLerp(undefined4 param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined8 uVar3;
  
  uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),
                          CONCAT44((int)((ulonglong)in_d1 >> 0x20),_UNK_000401dc),2,0x20);
  uVar2 = (int)uVar3;
  if (1.0 < param_3) {
    uVar2 = _UNK_000401dc;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt(0,uVar2,0);
  uVar2 = 0;
  if (0 < iVar1) {
    uVar3 = FloatVectorMult(CONCAT44(param_2,param_2),CONCAT44(extraout_s3,_UNK_000401e0),2,0x20);
    do {
      uVar2 = UnityEngine.Mathf::Lerp(0,uVar2,0x3f800000,(int)uVar3,0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return uVar2;
}



// UnityEngine_Vector2_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector2_o from, UnityEngine_Vector2_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c1e4

void NGUIMath::SpringLerp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  uVar1 = SpringLerp(param_1,param_7,param_8);
  UnityEngine.Vector2::Lerp(param_1,0,param_3,param_4,param_5,param_6,uVar1,0);
  return;
}



// UnityEngine_Vector3_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c218

void NGUIMath::SpringLerp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  
  uVar1 = SpringLerp(param_1,param_9,param_10);
  UnityEngine.Vector3::Lerp(param_1,0,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,0);
  return;
}



// UnityEngine_Quaternion_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c258

void NGUIMath::SpringLerp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  
  uVar1 = SpringLerp(param_1,param_11,param_12);
  UnityEngine.Quaternion::Slerp
            (param_1,0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,uVar1,0);
  return;
}



// float NGUIMath__RotateTowards (Il2CppObject* __this, float from, float to, float maxAngle, const MethodInfo* method);
// RVA 0x3c2b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
NGUIMath::RotateTowards(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 in_d1;
  undefined8 uVar3;
  
  uVar2 = FloatVectorSub(CONCAT44(param_3,param_3),CONCAT44(param_2,param_2),2,0x20);
  if (_UNK_00040348 < (float)uVar2) {
    in_d1 = CONCAT44((int)((ulonglong)in_d1 >> 0x20),_UNK_0004034c);
    do {
      uVar2 = FloatVectorAdd(uVar2,in_d1,2);
    } while (_UNK_00040348 < (float)uVar2);
  }
  if ((float)uVar2 < _UNK_00040350) {
    do {
      uVar2 = FloatVectorAdd(uVar2,CONCAT44((int)((ulonglong)in_d1 >> 0x20),_UNK_00040354),2);
    } while ((float)uVar2 < _UNK_00040350);
  }
  uVar3 = FloatVectorAbsolute(uVar2,4);
  if (param_4 < (float)uVar3) {
    uVar1 = UnityEngine.Mathf::Sign(0,(int)uVar2,0);
    uVar2 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(param_4,param_4),2,0x20);
  }
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}




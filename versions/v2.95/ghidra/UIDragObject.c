// UIDragObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDragObject___ctor (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x2e480

void UIDragObject::_ctor(int param_1)

{
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  UnityEngine.Vector3::get_one(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x30) = uStack_10;
  *(undefined8 *)(param_1 + 0x28) = uStack_18;
  *(undefined4 *)(param_1 + 0x3c) = 2;
  *(undefined4 *)(param_1 + 0x40) = 0x420c0000;
  UnityEngine.Vector3::get_zero(&uStack_24,0,0);
  *(undefined4 *)(param_1 + 0x70) = uStack_1c;
  *(undefined8 *)(param_1 + 0x68) = uStack_24;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void UIDragObject__FindPanel (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x2e4cc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * UIDragObject::FindPanel(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 *puVar22;
  undefined4 uVar23;
  undefined8 **ppuVar24;
  char cVar25;
  float extraout_s0;
  float fVar26;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s4;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 unaff_d11;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auStack_504 [116];
  undefined8 uStack_490;
  undefined8 *puStack_488;
  undefined8 *puStack_484;
  undefined8 *puStack_480;
  int iStack_47c;
  undefined8 *puStack_478;
  undefined8 *puStack_474;
  int ****ppppiStack_470;
  undefined4 uStack_46c;
  undefined8 *puStack_468;
  undefined8 *puStack_464;
  undefined8 *puStack_460;
  undefined8 *puStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined8 *puStack_434;
  undefined8 uStack_430;
  undefined8 *puStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined8 *puStack_414;
  undefined8 *puStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined8 *puStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined8 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined8 *puStack_3e0;
  undefined8 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined8 *puStack_3c0;
  undefined8 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined8 uStack_3ac;
  undefined8 *puStack_3a4;
  undefined8 uStack_3a0;
  undefined8 *puStack_398;
  undefined8 uStack_394;
  undefined8 *puStack_38c;
  undefined8 *puStack_388;
  undefined8 *puStack_384;
  undefined8 *puStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined8 *puStack_370;
  undefined8 uStack_36c;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined8 *puStack_35c;
  undefined8 uStack_358;
  undefined8 *puStack_350;
  undefined4 uStack_34c;
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined8 *puStack_33c;
  undefined8 uStack_338;
  undefined8 *puStack_330;
  undefined8 *puStack_32c;
  undefined8 *puStack_328;
  undefined8 *puStack_324;
  uint uStack_320;
  undefined8 *puStack_31c;
  int ***pppiStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 *puStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined8 *puStack_2f8;
  int iStack_2f4;
  int iStack_2f0;
  int iStack_2ec;
  int iStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  undefined8 uStack_2b4;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined8 uStack_284;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined8 uStack_26c;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined8 uStack_254;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined8 uStack_23c;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  int **ppiStack_cc;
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
  undefined4 auStack_84 [4];
  undefined4 auStack_74 [4];
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141be64 == '\0') {
    uVar5 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar5;
    cRam0141be64 = '\x01';
  }
  uVar5 = 0;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar5 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = UIPanel::Find(0,uVar5,0,0);
      goto LAB_00032546;
    }
  }
  else {
LAB_00032546:
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x60) = uVar5;
      puVar7 = (undefined8 *)UnityEngine.Object::op_Equality(0,uVar5,0,0);
      if (puVar7 == (undefined8 *)0x1) {
        *(undefined1 *)(param_1 + 0x38) = 0;
      }
      return puVar7;
    }
  }
  uVar33 = func_0x00e899f0();
  iVar6 = (int)uVar33;
  iStack_18 = 0x32567;
  piStack_1c = auStack_74 + 0x1b;
  if (cRam0141be68 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    uVar5 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    cRam0141be68 = '\x01';
  }
  puVar7 = (undefined8 *)UnityEngine.Behaviour::get_enabled(iVar6,0);
  if (puVar7 != (undefined8 *)0x1) {
    return puVar7;
  }
  uVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
  iVar8 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    iVar8 = func_0x00e97f1c();
  }
  puVar7 = (undefined8 *)NGUITools::GetActive(iVar8,uVar5);
  if (puVar7 != (undefined8 *)0x1) {
    return puVar7;
  }
  puVar7 = (undefined8 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x24),0,0);
  if (puVar7 != (undefined8 *)0x1) {
    return puVar7;
  }
  *(char *)(iVar6 + 100) = (char)((ulonglong)uVar33 >> 0x20);
  if ((int)((ulonglong)uVar33 >> 0x20) == 1) {
    if ((*(char *)(iVar6 + 0x38) != '\0') &&
       (iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x60),0,0), iVar8 == 1)) {
      FindPanel(iVar6);
    }
    if (*(char *)(iVar6 + 0x38) != '\0') {
      if (*(int *)(iVar6 + 0x60) == 0) goto LAB_00032806;
      uVar5 = UIPanel::get_cachedTransform(*(int *)(iVar6 + 0x60),0);
      NGUIMath::CalculateRelativeWidgetBounds(&uStack_4c,uVar5,uVar5,*(undefined4 *)(iVar6 + 0x24));
      *(undefined4 *)(iVar6 + 0x78) = uStack_4c;
      *(undefined4 *)(iVar6 + 0x7c) = uStack_48;
      *(undefined4 *)(iVar6 + 0x80) = uStack_44;
      *(undefined4 *)(iVar6 + 0x84) = uStack_40;
      *(undefined8 *)(iVar6 + 0x88) = uStack_3c;
    }
    UnityEngine.Vector3::get_zero(&uStack_58,0,0);
    *(undefined4 *)(iVar6 + 0x70) = uStack_50;
    *(undefined8 *)(iVar6 + 0x68) = uStack_58;
    *(undefined4 *)(iVar6 + 0x74) = 0;
    if (*(int *)(iVar6 + 0x24) != 0) {
      iVar8 = UnityEngine.Component::GetComponent<GUILayer>
                        (*(int *)(iVar6 + 0x24),*(undefined4 *)PTR_DAT_0127c670);
      iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
      if (iVar9 == 1) {
        if (iVar8 == 0) goto LAB_00032806;
        UnityEngine.Behaviour::set_enabled(iVar8,0,0);
      }
      puVar2 = PTR_DAT_0127c7fc;
      iVar8 = *(int *)PTR_DAT_0127c7fc;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      UnityEngine.RaycastHit::get_point(&uStack_64,*(int *)(iVar8 + 0x50) + 0x10,0);
      *(undefined4 *)(iVar6 + 0x5c) = uStack_5c;
      *(undefined8 *)(iVar6 + 0x54) = uStack_64;
      iVar8 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
      if (iVar8 != 0) {
        iVar9 = UnityEngine.Component::get_transform(iVar8,0);
        iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x60),0,0);
        if (iVar8 == 0) {
          if (iVar9 != 0) {
            puVar10 = auStack_84;
            goto LAB_00032786;
          }
        }
        else if ((*(int *)(iVar6 + 0x60) != 0) &&
                (iVar9 = UIPanel::get_cachedTransform(*(int *)(iVar6 + 0x60),0), iVar9 != 0)) {
          puVar10 = auStack_74;
LAB_00032786:
          UnityEngine.Transform::get_rotation(puVar10,iVar9,0);
          uVar18 = *puVar10;
          uVar16 = puVar10[3];
          uVar21 = puVar10[1];
          uVar5 = puVar10[2];
          UnityEngine.Vector3::get_back(&uStack_90,0,0);
          uStack_bc = uStack_90;
          uStack_b8 = uStack_8c;
          uStack_b4 = uStack_88;
          uStack_b0 = 0;
          uStack_c4 = uVar5;
          uStack_c0 = uVar16;
          UnityEngine.Quaternion::op_Multiply(&uStack_9c,0,uVar18,uVar21);
          uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_c4 = *(undefined4 *)(iVar6 + 0x54);
          uStack_c0 = *(undefined4 *)(iVar6 + 0x58);
          uStack_bc = *(undefined4 *)(iVar6 + 0x5c);
          uStack_ac = 0;
          uStack_b8 = 0;
          UnityEngine.Plane::_ctor(&uStack_ac,uStack_9c,uStack_98,uStack_94);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0x44) = uStack_ac;
            *(undefined4 *)(iVar6 + 0x48) = uStack_a8;
            *(undefined4 *)(iVar6 + 0x4c) = uStack_a4;
            *(undefined4 *)(iVar6 + 0x50) = uStack_a0;
            return (undefined8 *)(iVar6 + 0x44);
          }
        }
      }
    }
  }
  else {
    if (*(char *)(iVar6 + 0x38) == '\0') {
      return (undefined8 *)0x0;
    }
    if (*(int *)(iVar6 + 0x60) != 0) {
      iVar8 = UIPanel::get_clipping(*(int *)(iVar6 + 0x60),0);
      if (iVar8 == 0) {
        return (undefined8 *)0x0;
      }
      if (*(undefined8 **)(iVar6 + 0x3c) != (undefined8 *)0x2) {
        return *(undefined8 **)(iVar6 + 0x3c);
      }
      if (*(int *)(iVar6 + 0x60) != 0) {
        uStack_c4 = 0;
        puVar7 = (undefined8 *)
                 UIPanel::ConstrainTargetToBounds
                           (*(int *)(iVar6 + 0x60),*(undefined4 *)(iVar6 + 0x24),iVar6 + 0x78,0);
        return puVar7;
      }
    }
  }
LAB_00032806:
  puVar7 = (undefined8 *)func_0x00e899f0();
  uStack_c8 = 0x3280b;
  uStack_2dc = extraout_r2;
  ppiStack_cc = &piStack_1c;
  if (cRam0141c010 == '\0') {
    uVar5 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar5;
    cRam0141c010 = '\x01';
  }
  puVar11 = &uStack_178;
  auVar27 = (undefined1  [16])0x0;
  puVar19 = &uStack_148;
  puVar22 = &uStack_158;
  puVar17 = &uStack_168;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_12c._0_4_ = 0;
  uStack_12c._4_4_ = (undefined8 *)0x0;
  uStack_138 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_184 = 0;
  uStack_19c = 0;
  uStack_194 = 0;
  uStack_188 = 0;
  uStack_124 = 0;
  uStack_130 = 0;
  uStack_178 = 0;
  uStack_170 = 0;
  uStack_17c = 0;
  uStack_18c = 0;
  uVar13 = extraout_r3;
  if ((extraout_r3 != 0) &&
     (iVar6 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        (extraout_r3,*(undefined4 *)PTR_DAT_0127c6ac), iVar6 != 0)) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      UnityEngine.Vector3::get_zero(&uStack_1a8,0,0);
      UnityEngine.Vector3::get_zero(&uStack_1b4,0,0);
      *puVar7 = auVar27._0_8_;
      puVar7[1] = auVar27._8_8_;
      *(undefined4 *)(puVar7 + 2) = 0;
      *(undefined4 *)((int)puVar7 + 0x14) = 0;
      uStack_310 = uStack_1b4;
      uStack_30c = uStack_1b0;
      puStack_308 = (undefined8 *)uStack_1ac;
      uStack_304 = 0;
      puVar7 = (undefined8 *)UnityEngine.Bounds::_ctor(puVar7,uStack_1a8,uStack_1a4,uStack_1a0);
      return puVar7;
    }
    uVar13 = 0;
    uStack_310 = 0;
    puStack_2f8 = puVar7;
    iStack_2ec = iVar6;
    UnityEngine.Vector3::_ctor(&uStack_12c,0x7f7fffff,0x7f7fffff,0x7f7fffff);
    uStack_310 = 0;
    UnityEngine.Vector3::_ctor(&uStack_138,0xff7fffff,0xff7fffff,0xff7fffff);
    if (uStack_2dc != 0) {
      UnityEngine.Transform::get_worldToLocalMatrix(&uStack_1f4,uStack_2dc,0);
      uStack_178 = CONCAT44(puStack_1f0,uStack_1f4);
      uStack_148 = uStack_1c4;
      uStack_140 = uStack_1bc;
      uStack_158 = uStack_1d4;
      uStack_150 = uStack_1cc;
      uStack_168 = CONCAT44(uStack_1e0,uStack_1e4);
      uStack_160 = CONCAT44(uStack_1d8,uStack_1dc);
      uStack_170 = uStack_1ec;
      iStack_2f0 = *(int *)(iStack_2ec + 0xc);
      if (0 < iStack_2f0) {
        iStack_2f4 = iStack_2ec + 0x10;
        auVar27._0_8_ = 0x3f0000003f000000;
        puVar19 = &uStack_184;
        uVar13 = 0;
        do {
          if (*(uint *)(iStack_2ec + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)(iStack_2f4 + uVar13 * 4);
          puVar11 = (undefined8 *)0x0;
          uStack_2dc = uVar13;
          if (iVar6 == 0) goto LAB_00032d2c;
          func_0x00e97d5c(&uStack_1f4,0xc,iVar6);
          (*(code *)*puStack_1f0)(&uStack_1fc,uStack_1f4);
          uVar13 = uStack_1f8;
          uVar5 = uStack_1fc;
          UIWidget::get_pivotOffset(&uStack_204,iVar6);
          auVar28._12_4_ = auVar27._12_4_;
          auVar28._0_8_ = auVar27._0_8_;
          auVar28._8_4_ = uStack_204;
          uVar16 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar33 = CONCAT44(uVar16,uStack_200);
          iVar6 = UIWidget::get_cachedTransform(iVar6);
          puVar22 = (undefined8 *)0x0;
          uStack_310 = 0x3f000000;
          uStack_30c = 0;
          UnityEngine.Vector2::op_Multiply(&uStack_20c,0,uVar5,uVar13);
          auVar27._0_8_ = auVar28._0_8_;
          uVar32 = FloatVectorAdd(auVar28._8_8_,auVar27._0_8_,2);
          auVar27._12_4_ = auVar28._12_4_;
          auVar27._8_4_ = uStack_20c;
          uVar33 = FloatVectorAdd(uVar33,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar16,uStack_208);
          uStack_310 = 0;
          uVar30 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar32,2,0x20);
          uVar31 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar33,2,0x20);
          uVar33 = FloatVectorSub(uVar30,auVar27._8_8_,2,0x20);
          uVar32 = FloatVectorSub(uVar31,unaff_d11,2,0x20);
          puVar7 = (undefined8 *)uVar33;
          uStack_2e0 = (undefined4)uVar32;
          UnityEngine.Vector3::_ctor(puVar19,puVar7,uStack_2e0,0);
          puVar11 = (undefined8 *)0x0;
          if (iVar6 == 0) goto LAB_00032d2c;
          uStack_310 = uStack_17c;
          uStack_30c = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_218,iVar6,(undefined4)uStack_184,uStack_184._4_4_);
          uStack_17c = uStack_210;
          uStack_184 = uStack_218;
          uVar33 = uStack_184;
          uStack_184._0_4_ = (undefined4)uStack_218;
          uVar5 = (undefined4)uStack_184;
          uStack_184._4_4_ = (undefined4)((ulonglong)uStack_218 >> 0x20);
          uVar16 = uStack_184._4_4_;
          uStack_310 = uStack_210;
          uStack_30c = 0;
          uStack_184 = uVar33;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_224,&uStack_178,uVar5,uVar16);
          uStack_17c = uStack_21c;
          uStack_184 = uStack_224;
          uVar33 = uStack_184;
          uStack_184._0_4_ = (undefined4)uStack_224;
          uVar5 = (undefined4)uStack_184;
          uStack_184._4_4_ = (undefined4)((ulonglong)uStack_224 >> 0x20);
          uVar16 = uStack_184._4_4_;
          uStack_310 = uStack_21c;
          uStack_30c = (undefined4)uStack_138;
          puStack_308 = (undefined8 *)uStack_138._4_4_;
          uStack_304 = uStack_130;
          uStack_300 = 0;
          iStack_2e8 = iVar6;
          uStack_184 = uVar33;
          UnityEngine.Vector3::Max(&uStack_230,0,uVar5,uVar16);
          uStack_130 = uStack_228;
          uStack_138 = uStack_230;
          uStack_310 = uStack_17c;
          uStack_30c = (undefined4)uStack_12c;
          puStack_308 = uStack_12c._4_4_;
          uStack_304 = uStack_124;
          uStack_300 = 0;
          UnityEngine.Vector3::Min(&uStack_23c,0,(undefined4)uStack_184,uStack_184._4_4_);
          uVar33 = FloatVectorAdd(uVar31,unaff_d11,2);
          uStack_124 = uStack_234;
          uStack_12c = uStack_23c;
          uStack_310 = 0;
          uStack_2e4 = (undefined4)uVar33;
          UnityEngine.Vector3::_ctor(puVar19,puVar7,uStack_2e4,0);
          iVar6 = iStack_2e8;
          uStack_310 = uStack_17c;
          uStack_30c = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_248,iStack_2e8,(undefined4)uStack_184,uStack_184._4_4_);
          uStack_17c = uStack_240;
          uStack_184 = uStack_248;
          uVar33 = uStack_184;
          uStack_184._0_4_ = (undefined4)uStack_248;
          uVar5 = (undefined4)uStack_184;
          uStack_184._4_4_ = (undefined4)((ulonglong)uStack_248 >> 0x20);
          uVar16 = uStack_184._4_4_;
          uStack_310 = uStack_240;
          uStack_30c = 0;
          uStack_184 = uVar33;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_254,&uStack_178,uVar5,uVar16);
          uStack_17c = uStack_24c;
          uStack_184 = uStack_254;
          uVar33 = uStack_184;
          uStack_184._0_4_ = (undefined4)uStack_254;
          uVar5 = (undefined4)uStack_184;
          uStack_184._4_4_ = (undefined4)((ulonglong)uStack_254 >> 0x20);
          uVar16 = uStack_184._4_4_;
          uStack_310 = uStack_24c;
          uStack_30c = (undefined4)uStack_138;
          puStack_308 = (undefined8 *)uStack_138._4_4_;
          uStack_304 = uStack_130;
          uStack_300 = 0;
          uStack_184 = uVar33;
          UnityEngine.Vector3::Max(&uStack_260,0,uVar5,uVar16);
          uStack_130 = uStack_258;
          uStack_138 = uStack_260;
          uStack_310 = uStack_17c;
          uStack_30c = (undefined4)uStack_12c;
          puStack_308 = uStack_12c._4_4_;
          uStack_304 = uStack_124;
          uStack_300 = 0;
          UnityEngine.Vector3::Min(&uStack_26c,0,(undefined4)uStack_184,uStack_184._4_4_);
          uVar32 = FloatVectorAdd(uVar30,auVar27._8_8_,2);
          uStack_124 = uStack_264;
          uStack_12c = uStack_26c;
          uStack_310 = 0;
          UnityEngine.Vector3::_ctor(puVar19,(int)uVar32,uStack_2e0,0);
          uStack_310 = uStack_17c;
          uStack_30c = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_278,iVar6,(undefined4)uStack_184,uStack_184._4_4_);
          uStack_17c = uStack_270;
          uStack_184 = uStack_278;
          uVar33 = uStack_184;
          uStack_184._0_4_ = (undefined4)uStack_278;
          uVar5 = (undefined4)uStack_184;
          uStack_184._4_4_ = (undefined4)((ulonglong)uStack_278 >> 0x20);
          uVar16 = uStack_184._4_4_;
          uStack_310 = uStack_270;
          uStack_30c = 0;
          uStack_184 = uVar33;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_284,&uStack_178,uVar5,uVar16);
          uStack_17c = uStack_27c;
          uStack_184 = uStack_284;
          uVar33 = uStack_184;
          uStack_184._0_4_ = (undefined4)uStack_284;
          uVar5 = (undefined4)uStack_184;
          uStack_184._4_4_ = (undefined4)((ulonglong)uStack_284 >> 0x20);
          uVar16 = uStack_184._4_4_;
          uStack_310 = uStack_27c;
          uStack_30c = (undefined4)uStack_138;
          puStack_308 = (undefined8 *)uStack_138._4_4_;
          uStack_304 = uStack_130;
          uStack_300 = 0;
          uStack_184 = uVar33;
          UnityEngine.Vector3::Max(&uStack_290,0,uVar5,uVar16);
          uStack_130 = uStack_288;
          uStack_138 = uStack_290;
          uStack_310 = uStack_17c;
          uStack_30c = (undefined4)uStack_12c;
          puStack_308 = uStack_12c._4_4_;
          uStack_304 = uStack_124;
          uStack_300 = 0;
          UnityEngine.Vector3::Min(&uStack_29c,0,(undefined4)uStack_184,uStack_184._4_4_);
          uStack_124 = uStack_294;
          uStack_12c = uStack_29c;
          uStack_310 = 0;
          UnityEngine.Vector3::_ctor(puVar19,(int)uVar32,uStack_2e4,0);
          uStack_310 = uStack_17c;
          uStack_30c = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_2a8,iVar6,(undefined4)uStack_184,uStack_184._4_4_);
          uStack_17c = uStack_2a0;
          uStack_184 = uStack_2a8;
          uVar33 = uStack_184;
          uStack_184._0_4_ = (undefined4)uStack_2a8;
          uVar5 = (undefined4)uStack_184;
          uStack_184._4_4_ = (undefined4)((ulonglong)uStack_2a8 >> 0x20);
          uVar16 = uStack_184._4_4_;
          uStack_310 = uStack_2a0;
          uStack_30c = 0;
          uStack_184 = uVar33;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_2b4,&uStack_178,uVar5,uVar16);
          uStack_17c = uStack_2ac;
          uStack_184 = uStack_2b4;
          uVar33 = uStack_184;
          uStack_184._0_4_ = (undefined4)uStack_2b4;
          uVar5 = (undefined4)uStack_184;
          uStack_184._4_4_ = (undefined4)((ulonglong)uStack_2b4 >> 0x20);
          uVar16 = uStack_184._4_4_;
          uStack_310 = uStack_2ac;
          uStack_30c = (undefined4)uStack_138;
          puStack_308 = (undefined8 *)uStack_138._4_4_;
          uStack_304 = uStack_130;
          uStack_300 = 0;
          uStack_184 = uVar33;
          UnityEngine.Vector3::Max(&uStack_2c0,0,uVar5,uVar16);
          uStack_130 = uStack_2b8;
          uStack_138 = uStack_2c0;
          puVar7 = uStack_12c._4_4_;
          uStack_310 = uStack_17c;
          uStack_30c = (undefined4)uStack_12c;
          puStack_308 = uStack_12c._4_4_;
          uStack_304 = uStack_124;
          uStack_300 = 0;
          UnityEngine.Vector3::Min(&uStack_2cc,0,(undefined4)uStack_184,uStack_184._4_4_);
          uStack_124 = uStack_2c4;
          uVar13 = uStack_2dc + 1;
          uStack_12c._0_4_ = uStack_2cc;
          uStack_12c._4_4_ = (undefined8 *)uStack_2c8;
          puVar17 = puVar19;
          puVar22 = puVar19;
        } while ((int)uVar13 < iStack_2f0);
      }
      uVar18 = uStack_124;
      uVar16 = uStack_12c._4_4_;
      uVar5 = (undefined4)uStack_12c;
      UnityEngine.Vector3::get_zero(&uStack_2d8,0,0);
      uStack_310 = uStack_2d8;
      uStack_30c = uStack_2d4;
      puStack_308 = (undefined8 *)uStack_2d0;
      uStack_304 = 0;
      UnityEngine.Bounds::_ctor(&uStack_19c,uVar5,uVar16,uVar18);
      uStack_310 = 0;
      UnityEngine.Bounds::Encapsulate
                (&uStack_19c,(undefined4)uStack_138,uStack_138._4_4_,uStack_130);
      *(undefined4 *)puStack_2f8 = (undefined4)uStack_19c;
      *(undefined4 *)((int)puStack_2f8 + 4) = uStack_19c._4_4_;
      *(undefined4 *)(puStack_2f8 + 1) = (undefined4)uStack_194;
      *(undefined4 *)((int)puStack_2f8 + 0xc) = uStack_194._4_4_;
      puStack_2f8[2] = CONCAT44(uStack_188,uStack_18c);
      return puStack_2f8;
    }
  }
LAB_00032d2c:
  puVar10 = (undefined4 *)func_0x00e899f0();
  uStack_314 = 0x32d31;
  ppuVar24 = &puStack_468;
  puStack_330 = puVar17;
  puStack_32c = puVar19;
  puStack_328 = puVar22;
  puStack_324 = puVar11;
  uStack_320 = uVar13;
  puStack_31c = puVar7;
  pppiStack_318 = &ppiStack_cc;
  if (cRam0141be6c == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141be6c = '\x01';
  }
  uStack_348._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_340 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_33c = *(undefined8 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_348._0_4_ = 0;
  uStack_358 = 0;
  uStack_338 = 0;
  uStack_34c = 0;
  puStack_350 = (undefined8 *)0x0;
  puVar7 = (undefined8 *)UnityEngine.Behaviour::get_enabled(puVar10,0);
  if (puVar7 != (undefined8 *)0x1) {
    return puVar7;
  }
  uVar5 = UnityEngine.Component::get_gameObject(puVar10,0);
  iVar6 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    iVar6 = func_0x00e97f1c();
  }
  puVar7 = (undefined8 *)NGUITools::GetActive(iVar6,uVar5);
  if (puVar7 != (undefined8 *)0x1) {
    return puVar7;
  }
  puVar11 = (undefined8 *)UnityEngine.Object::op_Inequality(0,puVar10[9],0,0);
  puVar7 = (undefined8 *)PTR_DAT_0127c7fc;
  if (puVar11 != (undefined8 *)0x1) {
    return puVar11;
  }
  iVar6 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar7;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  iVar8 = *(int *)(iVar6 + 0x48);
  cVar25 = '\0';
  puVar11 = &uStack_348;
  if (iVar8 != 0) {
    puVar22 = (undefined8 *)0x0;
    *(undefined4 *)(iVar8 + 0x34) = 2;
    iVar6 = *(int *)(iVar6 + 0x40);
    puStack_468 = (undefined8 *)0x0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_364,0,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc));
    cVar25 = '\0';
    puVar7 = (undefined8 *)0x0;
    if (iVar6 != 0) {
      puStack_468 = puStack_35c;
      puStack_464 = (undefined8 *)0x0;
      UnityEngine.Camera::ScreenPointToRay(&uStack_37c,iVar6,uStack_364,uStack_360);
      puStack_45c = (undefined8 *)&uStack_34c;
      uStack_348._0_4_ = uStack_37c;
      uStack_348._4_4_ = uStack_378;
      uStack_340 = uStack_374;
      puStack_33c = puStack_370;
      uStack_338 = uStack_36c;
      uVar33 = uStack_338;
      uStack_34c = 0;
      uStack_338._0_4_ = (undefined4)uStack_36c;
      uStack_338._4_4_ = (undefined4)((ulonglong)uStack_36c >> 0x20);
      puStack_468 = puStack_370;
      puStack_464 = (undefined8 *)(undefined4)uStack_338;
      puStack_460 = (undefined8 *)uStack_338._4_4_;
      uStack_458 = 0;
      uStack_338 = uVar33;
      puVar7 = (undefined8 *)
               UnityEngine.Plane::Raycast(puVar10 + 0x11,uStack_37c,uStack_378,uStack_374);
      if (puVar7 != (undefined8 *)0x1) {
        return puVar7;
      }
      puVar17 = (undefined8 *)0x0;
      UnityEngine.Ray::GetPoint(&puStack_388,&uStack_348,uStack_34c,0);
      puStack_464 = (undefined8 *)puVar10[0x15];
      puStack_460 = (undefined8 *)puVar10[0x16];
      puStack_45c = (undefined8 *)puVar10[0x17];
      puStack_468 = puStack_380;
      uStack_458 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_394,0,puStack_388,puStack_384);
      puStack_350 = puStack_38c;
      uStack_358 = uStack_394;
      uVar33 = uStack_358;
      puVar10[0x15] = puStack_388;
      puVar10[0x16] = puStack_384;
      puVar10[0x17] = puStack_380;
      uStack_358._0_4_ = (float)uStack_394;
      fVar3 = (float)uStack_358;
      bVar1 = (float)uStack_358 == 0.0;
      uStack_358._4_4_ = (undefined8 *)((ulonglong)uStack_394 >> 0x20);
      fVar4 = (float)uStack_358._4_4_;
      fVar26 = extraout_s4;
      if (bVar1) {
        fVar26 = (float)uStack_358._4_4_;
      }
      uVar5 = extraout_s1;
      uVar16 = extraout_s3;
      uStack_358 = uVar33;
      puVar11 = puStack_384;
      puVar19 = puStack_380;
      if (bVar1 && (bVar1 && fVar26 == 0.0)) {
LAB_00032f46:
        if (puVar10[0xf] != 0) {
          puVar19 = (undefined8 *)0x0;
          uVar33 = FloatVectorMult(CONCAT44(uVar16,puVar10[0x10]),CONCAT44(uVar5,uRam00033120),2,
                                   0x20);
          puVar11 = (undefined8 *)puVar10[0x1a];
          puVar17 = (undefined8 *)puVar10[0x1b];
          puVar7 = (undefined8 *)puVar10[0x1c];
          puStack_460 = (undefined8 *)0x0;
          puStack_464 = (undefined8 *)uVar33;
          puStack_468 = puStack_350;
          UnityEngine.Vector3::op_Multiply
                    (puStack_464,&uStack_3b8,0,(float)uStack_358,uStack_358._4_4_);
          puStack_464 = (undefined8 *)uStack_3b8;
          puStack_460 = (undefined8 *)uStack_3b4;
          puStack_45c = (undefined8 *)uStack_3b0;
          uStack_458 = 0;
          puStack_468 = puVar7;
          UnityEngine.Vector3::op_Addition(&uStack_3c4,0,puVar11,puVar17);
          puStack_464 = (undefined8 *)uStack_3c4;
          puStack_460 = puStack_3c0;
          puStack_45c = puStack_3bc;
          uStack_458 = 0x3f2b851f;
          uStack_454 = 0;
          puStack_468 = puVar7;
          UnityEngine.Vector3::Lerp(&uStack_3d0,0,puVar11,puVar17);
          puVar10[0x1c] = uStack_3c8;
          *(undefined8 *)(puVar10 + 0x1a) = uStack_3d0;
        }
        puVar7 = (undefined8 *)puVar10[9];
        cVar25 = '\0';
        if (puVar7 != (undefined8 *)0x0) {
          if (*(char *)(puVar10 + 0xe) == '\0') {
            UnityEngine.Transform::get_position(&uStack_43c,puVar7,0);
            puStack_468 = puStack_434;
            puStack_464 = (undefined8 *)(float)uStack_358;
            puStack_460 = uStack_358._4_4_;
            puStack_45c = puStack_350;
            uStack_458 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_448,0,uStack_43c,uStack_438);
            puStack_468 = (undefined8 *)0x0;
            puVar7 = (undefined8 *)
                     UnityEngine.Transform::set_position(puVar7,uStack_448,uStack_444,uStack_440);
            return puVar7;
          }
          puVar17 = (undefined8 *)0x0;
          UnityEngine.Transform::get_localPosition(&puStack_3dc,puVar7,0);
          puVar19 = (undefined8 *)puVar10[9];
          cVar25 = '\0';
          if (puVar19 != (undefined8 *)0x0) {
            uStack_44c = uStack_3d8;
            uStack_450 = uStack_3d4;
            UnityEngine.Transform::get_position(&uStack_3e8,puVar19,0);
            puVar7 = puStack_350;
            puVar11 = uStack_358._4_4_;
            puStack_468 = puStack_3e0;
            puStack_464 = (undefined8 *)(float)uStack_358;
            puStack_460 = uStack_358._4_4_;
            puStack_45c = puStack_350;
            uStack_458 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_3f4,0,uStack_3e8,uStack_3e4);
            puStack_468 = (undefined8 *)0x0;
            UnityEngine.Transform::set_position(puVar19,uStack_3f4,uStack_3f0,uStack_3ec);
            puVar17 = (undefined8 *)(puVar10 + 0x1e);
            UnityEngine.Bounds::get_center(&uStack_400,puVar17,0);
            cVar25 = '\0';
            puVar22 = puStack_3dc;
            if (puVar10[9] != 0) {
              puVar19 = (undefined8 *)0x0;
              UnityEngine.Transform::get_localPosition(&uStack_40c,puVar10[9],0);
              puStack_468 = puStack_404;
              puStack_464 = puStack_3dc;
              puStack_460 = (undefined8 *)uStack_44c;
              puStack_45c = (undefined8 *)uStack_450;
              uStack_458 = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_418,0,uStack_40c,uStack_408);
              puStack_468 = puStack_3f8;
              puStack_464 = (undefined8 *)uStack_418;
              puStack_460 = puStack_414;
              puStack_45c = puStack_410;
              uStack_458 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_424,0,uStack_400,uStack_3fc);
              puStack_468 = (undefined8 *)0x0;
              UnityEngine.Bounds::set_center(puVar17,uStack_424,uStack_420,uStack_41c);
              if (puVar10[0xf] == 2) {
                return (undefined8 *)0x2;
              }
              cVar25 = '\0';
              puVar7 = puStack_414;
              puVar11 = puStack_410;
              if (puVar10[0x18] != 0) {
                iVar6 = UIPanel::get_clipping(puVar10[0x18],0);
                if (iVar6 == 0) {
                  return (undefined8 *)0x0;
                }
                if (puVar10[0x18] != 0) {
                  puStack_468 = (undefined8 *)0x0;
                  puVar7 = (undefined8 *)
                           UIPanel::ConstrainTargetToBounds(puVar10[0x18],puVar10[9],puVar17,1);
                  if (puVar7 == (undefined8 *)0x1) {
                    UnityEngine.Vector3::get_zero(&uStack_430,0,0);
                    puVar10[0x1c] = puStack_428;
                    *(undefined8 *)(puVar10 + 0x1a) = uStack_430;
                    puVar10[0x1d] = 0;
                    return puStack_428;
                  }
                  return puVar7;
                }
              }
            }
          }
        }
      }
      else {
        cVar25 = '\0';
        puVar7 = puStack_388;
        if (puVar10[9] != 0) {
          puVar7 = (undefined8 *)0x0;
          puStack_468 = puStack_38c;
          puStack_464 = (undefined8 *)0x0;
          UnityEngine.Transform::InverseTransformDirection(&uStack_3a0,puVar10[9],fVar3,fVar4);
          puStack_350 = puStack_398;
          uStack_358 = uStack_3a0;
          puStack_468 = (undefined8 *)0x0;
          UnityEngine.Vector3::Scale(&uStack_358,puVar10[10],puVar10[0xb],puVar10[0xc]);
          cVar25 = '\0';
          if (puVar10[9] != 0) {
            puStack_468 = puStack_350;
            puStack_464 = (undefined8 *)0x0;
            UnityEngine.Transform::TransformDirection
                      (&uStack_3ac,puVar10[9],(float)uStack_358,uStack_358._4_4_);
            puStack_350 = puStack_3a4;
            uStack_358 = uStack_3ac;
            uVar5 = extraout_s1_00;
            uVar16 = extraout_s3_00;
            goto LAB_00032f46;
          }
        }
      }
    }
  }
  puVar12 = (undefined4 *)func_0x00e899f0();
  puVar14 = puVar7;
  if (cVar25 != '\0') {
    iStack_47c = (int)puVar10 + -0x23;
    uStack_46c = 0x33121;
    uStack_490 = auVar27._0_8_;
    ppuVar24 = (undefined8 **)auStack_504;
    puVar14 = (undefined8 *)&UNK_00008d30;
    puVar10 = puVar12;
    puStack_488 = puVar17;
    puStack_484 = puVar19;
    puStack_480 = puVar22;
    puStack_478 = puVar7;
    puStack_474 = puVar11;
    ppppiStack_470 = &pppiStack_318;
  }
  pcVar15 = (char *)(((uint)puVar14 & 0xffff | 0x13e0000) + 0x33140);
  if (*pcVar15 == '\0') {
    uVar5 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    *pcVar15 = '\x01';
  }
  uVar13 = IgnoreTimeScale::UpdateRealTimeDelta(puVar10);
  puVar7 = (undefined8 *)UnityEngine.Object::op_Equality(0,puVar10[9],0,0);
  if (puVar7 != (undefined8 *)0x0) {
    return puVar7;
  }
  auVar29._4_4_ = 0;
  auVar29._0_4_ = uVar13;
  auVar29._8_8_ = auVar27._8_8_;
  if (*(char *)(puVar10 + 0x19) == '\0') {
    puVar7 = (undefined8 *)(puVar10 + 0x1a);
    uVar21 = *(undefined4 *)puVar7;
    uVar18 = puVar10[0xb];
    uVar33 = FloatVectorMult(CONCAT44(extraout_s3_01,puVar10[0x1d]),
                             CONCAT44(extraout_s1_01,uRam000333a0),2,0x20);
    uVar5 = puVar10[0xc];
    uVar16 = puVar10[10];
    uVar20 = puVar10[0x1b];
    uVar23 = puVar10[0x1c];
    ppuVar24[2] = (undefined8 *)0x0;
    ppuVar24[1] = (undefined8 *)(int)uVar33;
    *ppuVar24 = (undefined8 *)uVar5;
    UnityEngine.Vector3::op_Multiply((int)uVar33,ppuVar24 + 0x1a,0,uVar16,uVar18);
    *ppuVar24 = (undefined8 *)uVar23;
    ppuVar24[1] = ppuVar24[0x1a];
    ppuVar24[2] = ppuVar24[0x1b];
    ppuVar24[3] = ppuVar24[0x1c];
    ppuVar24[4] = (undefined8 *)0x0;
    uVar18 = UnityEngine.Vector3::op_Addition(ppuVar24 + 0x17,0,uVar21,uVar20);
    uVar33 = *(undefined8 *)(ppuVar24 + 0x17);
    uVar5 = ppuVar24[0x19];
    puVar10[0x1c] = uVar5;
    *puVar7 = uVar33;
    uVar16 = puVar10[0x1d];
    *ppuVar24 = (undefined8 *)auVar29._0_4_;
    uVar5 = NGUIMath::SpringLerp(uVar18,uVar5,uVar16,0,0x41a00000);
    puVar10[0x1d] = uVar5;
    uVar33 = UnityEngine.Vector3::get_magnitude(puVar7,0);
    fVar26 = _UNK_000333a4;
    uVar5 = (undefined4)((ulonglong)uVar33 >> 0x20);
    uVar16 = auVar29._0_4_;
    if ((float)uVar33 <= _UNK_000333a4) {
      puVar10[0x1d] = 0;
    }
    else {
      iVar6 = UnityEngine.Object::op_Equality(0,puVar10[0x18],0,0);
      if (iVar6 == 1) {
        FindPanel(puVar10);
      }
      iVar6 = UnityEngine.Object::op_Inequality(0,puVar10[0x18],0,0);
      uVar16 = auVar29._0_4_;
      uVar5 = extraout_r1_01;
      fVar26 = extraout_s0_00;
      if (iVar6 == 1) {
        iVar6 = puVar10[9];
        if (iVar6 != 0) {
          uVar5 = UnityEngine.Transform::get_position(ppuVar24 + 0x14,iVar6,0);
          *ppuVar24 = (undefined8 *)auVar29._0_4_;
          NGUIMath::SpringDampen(uVar5,ppuVar24 + 0x11,extraout_r1_02,puVar7,0x41100000);
          *ppuVar24 = ppuVar24[0x16];
          ppuVar24[1] = ppuVar24[0x11];
          ppuVar24[2] = ppuVar24[0x12];
          ppuVar24[3] = ppuVar24[0x13];
          ppuVar24[4] = (undefined8 *)0x0;
          UnityEngine.Vector3::op_Addition(ppuVar24 + 0xe,0,ppuVar24[0x14],ppuVar24[0x15]);
          *ppuVar24 = (undefined8 *)0x0;
          UnityEngine.Transform::set_position(iVar6,ppuVar24[0xe],ppuVar24[0xf],ppuVar24[0x10]);
          if (*(char *)(puVar10 + 0xe) == '\0') {
            return (undefined8 *)0x0;
          }
          if (puVar10[0x18] != 0) {
            iVar6 = UIPanel::get_clipping(puVar10[0x18],0);
            if (iVar6 == 0) {
              return (undefined8 *)0x0;
            }
            if (puVar10[0x18] != 0) {
              uVar5 = UIPanel::get_cachedTransform(puVar10[0x18],0);
              NGUIMath::CalculateRelativeWidgetBounds(ppuVar24 + 8,uVar5,uVar5,puVar10[9]);
              uVar5 = ppuVar24[9];
              uVar16 = ppuVar24[10];
              uVar18 = ppuVar24[0xb];
              uVar33 = *(undefined8 *)(ppuVar24 + 0xc);
              puVar10[0x1e] = ppuVar24[8];
              puVar10[0x1f] = uVar5;
              puVar10[0x20] = uVar16;
              puVar10[0x21] = uVar18;
              *(undefined8 *)(puVar10 + 0x22) = uVar33;
              iVar6 = puVar10[0x18];
              if (iVar6 != 0) {
                iVar8 = puVar10[0xf];
                uVar5 = puVar10[9];
                *ppuVar24 = (undefined8 *)0x0;
                puVar7 = (undefined8 *)
                         UIPanel::ConstrainTargetToBounds(iVar6,uVar5,puVar10 + 0x1e,iVar8 == 0);
                if (puVar7 != (undefined8 *)0x0) {
                  return puVar7;
                }
                if (puVar10[9] != 0) {
                  iVar6 = UnityEngine.Component::GetComponent<GUILayer>
                                    (puVar10[9],*(undefined4 *)PTR_DAT_0127c670);
                  puVar7 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar6,0,0);
                  if (puVar7 != (undefined8 *)0x1) {
                    return puVar7;
                  }
                  puVar10 = (undefined4 *)0x0;
                  if (iVar6 != 0) {
                    puVar7 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar6,0,0);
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
    if (puVar10[9] == 0) {
LAB_0003339a:
      func_0x00e899f0();
      return (undefined8 *)*puVar10;
    }
    iVar6 = UnityEngine.Component::GetComponent<GUILayer>
                      (puVar10[9],*(undefined4 *)PTR_DAT_0127c670);
    iVar8 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    uVar16 = auVar29._0_4_;
    uVar5 = extraout_r1;
    fVar26 = extraout_s0;
    if (iVar8 == 1) {
      if (iVar6 == 0) goto LAB_0003339a;
      fVar26 = (float)UnityEngine.Behaviour::set_enabled(iVar6,0,0);
      uVar16 = auVar29._0_4_;
      uVar5 = extraout_r1_00;
    }
    puVar10[0x1d] = 0;
  }
  *ppuVar24 = (undefined8 *)uVar16;
  puVar7 = (undefined8 *)NGUIMath::SpringDampen(fVar26,ppuVar24 + 5,uVar5,puVar10 + 0x1a,0x41100000)
  ;
  return puVar7;
}



// void UIDragObject__OnPress (UIDragObject_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x2e568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * UIDragObject::OnPress(int param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  undefined8 **ppuVar23;
  char cVar24;
  float extraout_s0;
  float fVar25;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s4;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 unaff_d11;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auStack_4e4 [116];
  undefined8 uStack_470;
  undefined8 *puStack_468;
  undefined8 *puStack_464;
  undefined8 *puStack_460;
  int iStack_45c;
  undefined8 *puStack_458;
  undefined8 *puStack_454;
  undefined4 ***pppuStack_450;
  undefined4 uStack_44c;
  undefined8 *puStack_448;
  undefined8 *puStack_444;
  undefined8 *puStack_440;
  undefined8 *puStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined8 *puStack_414;
  undefined8 uStack_410;
  undefined8 *puStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined8 *puStack_3f4;
  undefined8 *puStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined8 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 *puStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined8 *puStack_3c0;
  undefined8 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined8 uStack_3b0;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined8 *puStack_3a0;
  undefined8 *puStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined8 uStack_38c;
  undefined8 *puStack_384;
  undefined8 uStack_380;
  undefined8 *puStack_378;
  undefined8 uStack_374;
  undefined8 *puStack_36c;
  undefined8 *puStack_368;
  undefined8 *puStack_364;
  undefined8 *puStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined8 *puStack_350;
  undefined8 uStack_34c;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined8 *puStack_33c;
  undefined8 uStack_338;
  undefined8 *puStack_330;
  undefined4 uStack_32c;
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined8 *puStack_31c;
  undefined8 uStack_318;
  undefined8 *puStack_310;
  undefined8 *puStack_30c;
  undefined8 *puStack_308;
  undefined8 *puStack_304;
  uint uStack_300;
  undefined8 *puStack_2fc;
  undefined4 **ppuStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined8 *puStack_2d8;
  int iStack_2d4;
  int iStack_2d0;
  int iStack_2cc;
  int iStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  uint uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined8 uStack_27c;
  undefined4 uStack_274;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined8 uStack_234;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined8 uStack_1b4;
  undefined8 uStack_1ac;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 *puStack_b8;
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
  undefined4 auStack_70 [4];
  undefined4 auStack_60 [4];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (cRam0141be68 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    uVar5 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    cRam0141be68 = '\x01';
  }
  puVar6 = (undefined8 *)UnityEngine.Behaviour::get_enabled(param_1,0);
  if (puVar6 != (undefined8 *)0x1) {
    return puVar6;
  }
  uVar5 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar7 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    iVar7 = func_0x00e97f1c();
  }
  puVar6 = (undefined8 *)NGUITools::GetActive(iVar7,uVar5);
  if (puVar6 != (undefined8 *)0x1) {
    return puVar6;
  }
  puVar6 = (undefined8 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (puVar6 != (undefined8 *)0x1) {
    return puVar6;
  }
  *(char *)(param_1 + 100) = (char)param_2;
  if (param_2 == 1) {
    if ((*(char *)(param_1 + 0x38) != '\0') &&
       (iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x60),0,0), iVar7 == 1))
    {
      FindPanel(param_1);
    }
    if (*(char *)(param_1 + 0x38) != '\0') {
      if (*(int *)(param_1 + 0x60) == 0) goto LAB_00032806;
      uVar5 = UIPanel::get_cachedTransform(*(int *)(param_1 + 0x60),0);
      NGUIMath::CalculateRelativeWidgetBounds
                (&uStack_38,uVar5,uVar5,*(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x78) = uStack_38;
      *(undefined4 *)(param_1 + 0x7c) = uStack_34;
      *(undefined4 *)(param_1 + 0x80) = uStack_30;
      *(undefined4 *)(param_1 + 0x84) = uStack_2c;
      *(undefined8 *)(param_1 + 0x88) = uStack_28;
    }
    UnityEngine.Vector3::get_zero(&uStack_44,0,0);
    *(undefined4 *)(param_1 + 0x70) = uStack_3c;
    *(undefined8 *)(param_1 + 0x68) = uStack_44;
    *(undefined4 *)(param_1 + 0x74) = 0;
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar7 = UnityEngine.Component::GetComponent<GUILayer>
                        (*(int *)(param_1 + 0x24),*(undefined4 *)PTR_DAT_0127c670);
      iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
      if (iVar8 == 1) {
        if (iVar7 == 0) goto LAB_00032806;
        UnityEngine.Behaviour::set_enabled(iVar7,0,0);
      }
      puVar2 = PTR_DAT_0127c7fc;
      iVar7 = *(int *)PTR_DAT_0127c7fc;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      UnityEngine.RaycastHit::get_point(&uStack_50,*(int *)(iVar7 + 0x50) + 0x10,0);
      *(undefined4 *)(param_1 + 0x5c) = uStack_48;
      *(undefined8 *)(param_1 + 0x54) = uStack_50;
      iVar7 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
      if (iVar7 != 0) {
        iVar8 = UnityEngine.Component::get_transform(iVar7,0);
        iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x60),0,0);
        if (iVar7 == 0) {
          if (iVar8 != 0) {
            puVar9 = auStack_70;
            goto LAB_00032786;
          }
        }
        else if ((*(int *)(param_1 + 0x60) != 0) &&
                (iVar8 = UIPanel::get_cachedTransform(*(int *)(param_1 + 0x60),0), iVar8 != 0)) {
          puVar9 = auStack_60;
LAB_00032786:
          UnityEngine.Transform::get_rotation(puVar9,iVar8,0);
          uVar17 = *puVar9;
          uVar15 = puVar9[3];
          uVar20 = puVar9[1];
          uVar5 = puVar9[2];
          UnityEngine.Vector3::get_back(&uStack_7c,0,0);
          uStack_a8 = uStack_7c;
          uStack_a4 = uStack_78;
          uStack_a0 = uStack_74;
          uStack_9c = 0;
          uStack_b0 = uVar5;
          uStack_ac = uVar15;
          UnityEngine.Quaternion::op_Multiply(&uStack_88,0,uVar17,uVar20);
          uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_b0 = *(undefined4 *)(param_1 + 0x54);
          uStack_ac = *(undefined4 *)(param_1 + 0x58);
          uStack_a8 = *(undefined4 *)(param_1 + 0x5c);
          uStack_98 = 0;
          uStack_a4 = 0;
          UnityEngine.Plane::_ctor(&uStack_98,uStack_88,uStack_84,uStack_80);
          if (param_1 != 0) {
            *(undefined4 *)(param_1 + 0x44) = uStack_98;
            *(undefined4 *)(param_1 + 0x48) = uStack_94;
            *(undefined4 *)(param_1 + 0x4c) = uStack_90;
            *(undefined4 *)(param_1 + 0x50) = uStack_8c;
            return (undefined8 *)(param_1 + 0x44);
          }
        }
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x38) == '\0') {
      return (undefined8 *)0x0;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar7 = UIPanel::get_clipping(*(int *)(param_1 + 0x60),0);
      if (iVar7 == 0) {
        return (undefined8 *)0x0;
      }
      if (*(undefined8 **)(param_1 + 0x3c) != (undefined8 *)0x2) {
        return *(undefined8 **)(param_1 + 0x3c);
      }
      if (*(int *)(param_1 + 0x60) != 0) {
        uStack_b0 = 0;
        puVar6 = (undefined8 *)
                 UIPanel::ConstrainTargetToBounds
                           (*(int *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x24),param_1 + 0x78,
                            0);
        return puVar6;
      }
    }
  }
LAB_00032806:
  puVar6 = (undefined8 *)func_0x00e899f0();
  uStack_b4 = 0x3280b;
  uStack_2bc = extraout_r2;
  puStack_b8 = auStack_60 + 0x16;
  if (cRam0141c010 == '\0') {
    uVar5 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar5;
    cRam0141c010 = '\x01';
  }
  puVar10 = &uStack_158;
  auVar26 = (undefined1  [16])0x0;
  puVar18 = &uStack_128;
  puVar21 = &uStack_138;
  puVar16 = &uStack_148;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_10c._0_4_ = 0;
  uStack_10c._4_4_ = (undefined8 *)0x0;
  uStack_118 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_164 = 0;
  uStack_17c = 0;
  uStack_174 = 0;
  uStack_168 = 0;
  uStack_104 = 0;
  uStack_110 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_15c = 0;
  uStack_16c = 0;
  uVar12 = extraout_r3;
  if ((extraout_r3 != 0) &&
     (iVar7 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        (extraout_r3,*(undefined4 *)PTR_DAT_0127c6ac), iVar7 != 0)) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      UnityEngine.Vector3::get_zero(&uStack_188,0,0);
      UnityEngine.Vector3::get_zero(&uStack_194,0,0);
      *puVar6 = auVar26._0_8_;
      puVar6[1] = auVar26._8_8_;
      *(undefined4 *)(puVar6 + 2) = 0;
      *(undefined4 *)((int)puVar6 + 0x14) = 0;
      uStack_2f0 = uStack_194;
      uStack_2ec = uStack_190;
      puStack_2e8 = (undefined8 *)uStack_18c;
      uStack_2e4 = 0;
      puVar6 = (undefined8 *)UnityEngine.Bounds::_ctor(puVar6,uStack_188,uStack_184,uStack_180);
      return puVar6;
    }
    uVar12 = 0;
    uStack_2f0 = 0;
    puStack_2d8 = puVar6;
    iStack_2cc = iVar7;
    UnityEngine.Vector3::_ctor(&uStack_10c,0x7f7fffff,0x7f7fffff,0x7f7fffff);
    uStack_2f0 = 0;
    UnityEngine.Vector3::_ctor(&uStack_118,0xff7fffff,0xff7fffff,0xff7fffff);
    if (uStack_2bc != 0) {
      UnityEngine.Transform::get_worldToLocalMatrix(&uStack_1d4,uStack_2bc,0);
      uStack_158 = CONCAT44(puStack_1d0,uStack_1d4);
      uStack_128 = uStack_1a4;
      uStack_120 = uStack_19c;
      uStack_138 = uStack_1b4;
      uStack_130 = uStack_1ac;
      uStack_148 = CONCAT44(uStack_1c0,uStack_1c4);
      uStack_140 = CONCAT44(uStack_1b8,uStack_1bc);
      uStack_150 = uStack_1cc;
      iStack_2d0 = *(int *)(iStack_2cc + 0xc);
      if (0 < iStack_2d0) {
        iStack_2d4 = iStack_2cc + 0x10;
        auVar26._0_8_ = 0x3f0000003f000000;
        puVar18 = &uStack_164;
        uVar12 = 0;
        do {
          if (*(uint *)(iStack_2cc + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)(iStack_2d4 + uVar12 * 4);
          puVar10 = (undefined8 *)0x0;
          uStack_2bc = uVar12;
          if (iVar7 == 0) goto LAB_00032d2c;
          func_0x00e97d5c(&uStack_1d4,0xc,iVar7);
          (*(code *)*puStack_1d0)(&uStack_1dc,uStack_1d4);
          uVar12 = uStack_1d8;
          uVar5 = uStack_1dc;
          UIWidget::get_pivotOffset(&uStack_1e4,iVar7);
          auVar27._12_4_ = auVar26._12_4_;
          auVar27._0_8_ = auVar26._0_8_;
          auVar27._8_4_ = uStack_1e4;
          uVar15 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar32 = CONCAT44(uVar15,uStack_1e0);
          iVar7 = UIWidget::get_cachedTransform(iVar7);
          puVar21 = (undefined8 *)0x0;
          uStack_2f0 = 0x3f000000;
          uStack_2ec = 0;
          UnityEngine.Vector2::op_Multiply(&uStack_1ec,0,uVar5,uVar12);
          auVar26._0_8_ = auVar27._0_8_;
          uVar31 = FloatVectorAdd(auVar27._8_8_,auVar26._0_8_,2);
          auVar26._12_4_ = auVar27._12_4_;
          auVar26._8_4_ = uStack_1ec;
          uVar32 = FloatVectorAdd(uVar32,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar15,uStack_1e8);
          uStack_2f0 = 0;
          uVar29 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar31,2,0x20);
          uVar30 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar32,2,0x20);
          uVar32 = FloatVectorSub(uVar29,auVar26._8_8_,2,0x20);
          uVar31 = FloatVectorSub(uVar30,unaff_d11,2,0x20);
          puVar6 = (undefined8 *)uVar32;
          uStack_2c0 = (undefined4)uVar31;
          UnityEngine.Vector3::_ctor(puVar18,puVar6,uStack_2c0,0);
          puVar10 = (undefined8 *)0x0;
          if (iVar7 == 0) goto LAB_00032d2c;
          uStack_2f0 = uStack_15c;
          uStack_2ec = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_1f8,iVar7,(undefined4)uStack_164,uStack_164._4_4_);
          uStack_15c = uStack_1f0;
          uStack_164 = uStack_1f8;
          uVar32 = uStack_164;
          uStack_164._0_4_ = (undefined4)uStack_1f8;
          uVar5 = (undefined4)uStack_164;
          uStack_164._4_4_ = (undefined4)((ulonglong)uStack_1f8 >> 0x20);
          uVar15 = uStack_164._4_4_;
          uStack_2f0 = uStack_1f0;
          uStack_2ec = 0;
          uStack_164 = uVar32;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_204,&uStack_158,uVar5,uVar15);
          uStack_15c = uStack_1fc;
          uStack_164 = uStack_204;
          uVar32 = uStack_164;
          uStack_164._0_4_ = (undefined4)uStack_204;
          uVar5 = (undefined4)uStack_164;
          uStack_164._4_4_ = (undefined4)((ulonglong)uStack_204 >> 0x20);
          uVar15 = uStack_164._4_4_;
          uStack_2f0 = uStack_1fc;
          uStack_2ec = (undefined4)uStack_118;
          puStack_2e8 = (undefined8 *)uStack_118._4_4_;
          uStack_2e4 = uStack_110;
          uStack_2e0 = 0;
          iStack_2c8 = iVar7;
          uStack_164 = uVar32;
          UnityEngine.Vector3::Max(&uStack_210,0,uVar5,uVar15);
          uStack_110 = uStack_208;
          uStack_118 = uStack_210;
          uStack_2f0 = uStack_15c;
          uStack_2ec = (undefined4)uStack_10c;
          puStack_2e8 = uStack_10c._4_4_;
          uStack_2e4 = uStack_104;
          uStack_2e0 = 0;
          UnityEngine.Vector3::Min(&uStack_21c,0,(undefined4)uStack_164,uStack_164._4_4_);
          uVar32 = FloatVectorAdd(uVar30,unaff_d11,2);
          uStack_104 = uStack_214;
          uStack_10c = uStack_21c;
          uStack_2f0 = 0;
          uStack_2c4 = (undefined4)uVar32;
          UnityEngine.Vector3::_ctor(puVar18,puVar6,uStack_2c4,0);
          iVar7 = iStack_2c8;
          uStack_2f0 = uStack_15c;
          uStack_2ec = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_228,iStack_2c8,(undefined4)uStack_164,uStack_164._4_4_);
          uStack_15c = uStack_220;
          uStack_164 = uStack_228;
          uVar32 = uStack_164;
          uStack_164._0_4_ = (undefined4)uStack_228;
          uVar5 = (undefined4)uStack_164;
          uStack_164._4_4_ = (undefined4)((ulonglong)uStack_228 >> 0x20);
          uVar15 = uStack_164._4_4_;
          uStack_2f0 = uStack_220;
          uStack_2ec = 0;
          uStack_164 = uVar32;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_234,&uStack_158,uVar5,uVar15);
          uStack_15c = uStack_22c;
          uStack_164 = uStack_234;
          uVar32 = uStack_164;
          uStack_164._0_4_ = (undefined4)uStack_234;
          uVar5 = (undefined4)uStack_164;
          uStack_164._4_4_ = (undefined4)((ulonglong)uStack_234 >> 0x20);
          uVar15 = uStack_164._4_4_;
          uStack_2f0 = uStack_22c;
          uStack_2ec = (undefined4)uStack_118;
          puStack_2e8 = (undefined8 *)uStack_118._4_4_;
          uStack_2e4 = uStack_110;
          uStack_2e0 = 0;
          uStack_164 = uVar32;
          UnityEngine.Vector3::Max(&uStack_240,0,uVar5,uVar15);
          uStack_110 = uStack_238;
          uStack_118 = uStack_240;
          uStack_2f0 = uStack_15c;
          uStack_2ec = (undefined4)uStack_10c;
          puStack_2e8 = uStack_10c._4_4_;
          uStack_2e4 = uStack_104;
          uStack_2e0 = 0;
          UnityEngine.Vector3::Min(&uStack_24c,0,(undefined4)uStack_164,uStack_164._4_4_);
          uVar31 = FloatVectorAdd(uVar29,auVar26._8_8_,2);
          uStack_104 = uStack_244;
          uStack_10c = uStack_24c;
          uStack_2f0 = 0;
          UnityEngine.Vector3::_ctor(puVar18,(int)uVar31,uStack_2c0,0);
          uStack_2f0 = uStack_15c;
          uStack_2ec = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_258,iVar7,(undefined4)uStack_164,uStack_164._4_4_);
          uStack_15c = uStack_250;
          uStack_164 = uStack_258;
          uVar32 = uStack_164;
          uStack_164._0_4_ = (undefined4)uStack_258;
          uVar5 = (undefined4)uStack_164;
          uStack_164._4_4_ = (undefined4)((ulonglong)uStack_258 >> 0x20);
          uVar15 = uStack_164._4_4_;
          uStack_2f0 = uStack_250;
          uStack_2ec = 0;
          uStack_164 = uVar32;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_264,&uStack_158,uVar5,uVar15);
          uStack_15c = uStack_25c;
          uStack_164 = uStack_264;
          uVar32 = uStack_164;
          uStack_164._0_4_ = (undefined4)uStack_264;
          uVar5 = (undefined4)uStack_164;
          uStack_164._4_4_ = (undefined4)((ulonglong)uStack_264 >> 0x20);
          uVar15 = uStack_164._4_4_;
          uStack_2f0 = uStack_25c;
          uStack_2ec = (undefined4)uStack_118;
          puStack_2e8 = (undefined8 *)uStack_118._4_4_;
          uStack_2e4 = uStack_110;
          uStack_2e0 = 0;
          uStack_164 = uVar32;
          UnityEngine.Vector3::Max(&uStack_270,0,uVar5,uVar15);
          uStack_110 = uStack_268;
          uStack_118 = uStack_270;
          uStack_2f0 = uStack_15c;
          uStack_2ec = (undefined4)uStack_10c;
          puStack_2e8 = uStack_10c._4_4_;
          uStack_2e4 = uStack_104;
          uStack_2e0 = 0;
          UnityEngine.Vector3::Min(&uStack_27c,0,(undefined4)uStack_164,uStack_164._4_4_);
          uStack_104 = uStack_274;
          uStack_10c = uStack_27c;
          uStack_2f0 = 0;
          UnityEngine.Vector3::_ctor(puVar18,(int)uVar31,uStack_2c4,0);
          uStack_2f0 = uStack_15c;
          uStack_2ec = 0;
          UnityEngine.Transform::TransformPoint
                    (&uStack_288,iVar7,(undefined4)uStack_164,uStack_164._4_4_);
          uStack_15c = uStack_280;
          uStack_164 = uStack_288;
          uVar32 = uStack_164;
          uStack_164._0_4_ = (undefined4)uStack_288;
          uVar5 = (undefined4)uStack_164;
          uStack_164._4_4_ = (undefined4)((ulonglong)uStack_288 >> 0x20);
          uVar15 = uStack_164._4_4_;
          uStack_2f0 = uStack_280;
          uStack_2ec = 0;
          uStack_164 = uVar32;
          UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_294,&uStack_158,uVar5,uVar15);
          uStack_15c = uStack_28c;
          uStack_164 = uStack_294;
          uVar32 = uStack_164;
          uStack_164._0_4_ = (undefined4)uStack_294;
          uVar5 = (undefined4)uStack_164;
          uStack_164._4_4_ = (undefined4)((ulonglong)uStack_294 >> 0x20);
          uVar15 = uStack_164._4_4_;
          uStack_2f0 = uStack_28c;
          uStack_2ec = (undefined4)uStack_118;
          puStack_2e8 = (undefined8 *)uStack_118._4_4_;
          uStack_2e4 = uStack_110;
          uStack_2e0 = 0;
          uStack_164 = uVar32;
          UnityEngine.Vector3::Max(&uStack_2a0,0,uVar5,uVar15);
          uStack_110 = uStack_298;
          uStack_118 = uStack_2a0;
          puVar6 = uStack_10c._4_4_;
          uStack_2f0 = uStack_15c;
          uStack_2ec = (undefined4)uStack_10c;
          puStack_2e8 = uStack_10c._4_4_;
          uStack_2e4 = uStack_104;
          uStack_2e0 = 0;
          UnityEngine.Vector3::Min(&uStack_2ac,0,(undefined4)uStack_164,uStack_164._4_4_);
          uStack_104 = uStack_2a4;
          uVar12 = uStack_2bc + 1;
          uStack_10c._0_4_ = uStack_2ac;
          uStack_10c._4_4_ = (undefined8 *)uStack_2a8;
          puVar16 = puVar18;
          puVar21 = puVar18;
        } while ((int)uVar12 < iStack_2d0);
      }
      uVar17 = uStack_104;
      uVar15 = uStack_10c._4_4_;
      uVar5 = (undefined4)uStack_10c;
      UnityEngine.Vector3::get_zero(&uStack_2b8,0,0);
      uStack_2f0 = uStack_2b8;
      uStack_2ec = uStack_2b4;
      puStack_2e8 = (undefined8 *)uStack_2b0;
      uStack_2e4 = 0;
      UnityEngine.Bounds::_ctor(&uStack_17c,uVar5,uVar15,uVar17);
      uStack_2f0 = 0;
      UnityEngine.Bounds::Encapsulate
                (&uStack_17c,(undefined4)uStack_118,uStack_118._4_4_,uStack_110);
      *(undefined4 *)puStack_2d8 = (undefined4)uStack_17c;
      *(undefined4 *)((int)puStack_2d8 + 4) = uStack_17c._4_4_;
      *(undefined4 *)(puStack_2d8 + 1) = (undefined4)uStack_174;
      *(undefined4 *)((int)puStack_2d8 + 0xc) = uStack_174._4_4_;
      puStack_2d8[2] = CONCAT44(uStack_168,uStack_16c);
      return puStack_2d8;
    }
  }
LAB_00032d2c:
  puVar9 = (undefined4 *)func_0x00e899f0();
  uStack_2f4 = 0x32d31;
  ppuVar23 = &puStack_448;
  puStack_310 = puVar16;
  puStack_30c = puVar18;
  puStack_308 = puVar21;
  puStack_304 = puVar10;
  uStack_300 = uVar12;
  puStack_2fc = puVar6;
  ppuStack_2f8 = &puStack_b8;
  if (cRam0141be6c == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141be6c = '\x01';
  }
  uStack_328._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_31c = *(undefined8 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_328._0_4_ = 0;
  uStack_338 = 0;
  uStack_318 = 0;
  uStack_32c = 0;
  puStack_330 = (undefined8 *)0x0;
  puVar6 = (undefined8 *)UnityEngine.Behaviour::get_enabled(puVar9,0);
  if (puVar6 != (undefined8 *)0x1) {
    return puVar6;
  }
  uVar5 = UnityEngine.Component::get_gameObject(puVar9,0);
  iVar7 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    iVar7 = func_0x00e97f1c();
  }
  puVar6 = (undefined8 *)NGUITools::GetActive(iVar7,uVar5);
  if (puVar6 != (undefined8 *)0x1) {
    return puVar6;
  }
  puVar10 = (undefined8 *)UnityEngine.Object::op_Inequality(0,puVar9[9],0,0);
  puVar6 = (undefined8 *)PTR_DAT_0127c7fc;
  if (puVar10 != (undefined8 *)0x1) {
    return puVar10;
  }
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar6;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  iVar8 = *(int *)(iVar7 + 0x48);
  cVar24 = '\0';
  puVar10 = &uStack_328;
  if (iVar8 != 0) {
    puVar21 = (undefined8 *)0x0;
    *(undefined4 *)(iVar8 + 0x34) = 2;
    iVar7 = *(int *)(iVar7 + 0x40);
    puStack_448 = (undefined8 *)0x0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_344,0,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc));
    cVar24 = '\0';
    puVar6 = (undefined8 *)0x0;
    if (iVar7 != 0) {
      puStack_448 = puStack_33c;
      puStack_444 = (undefined8 *)0x0;
      UnityEngine.Camera::ScreenPointToRay(&uStack_35c,iVar7,uStack_344,uStack_340);
      puStack_43c = (undefined8 *)&uStack_32c;
      uStack_328._0_4_ = uStack_35c;
      uStack_328._4_4_ = uStack_358;
      uStack_320 = uStack_354;
      puStack_31c = puStack_350;
      uStack_318 = uStack_34c;
      uVar32 = uStack_318;
      uStack_32c = 0;
      uStack_318._0_4_ = (undefined4)uStack_34c;
      uStack_318._4_4_ = (undefined4)((ulonglong)uStack_34c >> 0x20);
      puStack_448 = puStack_350;
      puStack_444 = (undefined8 *)(undefined4)uStack_318;
      puStack_440 = (undefined8 *)uStack_318._4_4_;
      uStack_438 = 0;
      uStack_318 = uVar32;
      puVar6 = (undefined8 *)
               UnityEngine.Plane::Raycast(puVar9 + 0x11,uStack_35c,uStack_358,uStack_354);
      if (puVar6 != (undefined8 *)0x1) {
        return puVar6;
      }
      puVar16 = (undefined8 *)0x0;
      UnityEngine.Ray::GetPoint(&puStack_368,&uStack_328,uStack_32c,0);
      puStack_444 = (undefined8 *)puVar9[0x15];
      puStack_440 = (undefined8 *)puVar9[0x16];
      puStack_43c = (undefined8 *)puVar9[0x17];
      puStack_448 = puStack_360;
      uStack_438 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_374,0,puStack_368,puStack_364);
      puStack_330 = puStack_36c;
      uStack_338 = uStack_374;
      uVar32 = uStack_338;
      puVar9[0x15] = puStack_368;
      puVar9[0x16] = puStack_364;
      puVar9[0x17] = puStack_360;
      uStack_338._0_4_ = (float)uStack_374;
      fVar3 = (float)uStack_338;
      bVar1 = (float)uStack_338 == 0.0;
      uStack_338._4_4_ = (undefined8 *)((ulonglong)uStack_374 >> 0x20);
      fVar4 = (float)uStack_338._4_4_;
      fVar25 = extraout_s4;
      if (bVar1) {
        fVar25 = (float)uStack_338._4_4_;
      }
      uVar5 = extraout_s1;
      uVar15 = extraout_s3;
      uStack_338 = uVar32;
      puVar10 = puStack_364;
      puVar18 = puStack_360;
      if (bVar1 && (bVar1 && fVar25 == 0.0)) {
LAB_00032f46:
        if (puVar9[0xf] != 0) {
          puVar18 = (undefined8 *)0x0;
          uVar32 = FloatVectorMult(CONCAT44(uVar15,puVar9[0x10]),CONCAT44(uVar5,uRam00033120),2,0x20
                                  );
          puVar10 = (undefined8 *)puVar9[0x1a];
          puVar16 = (undefined8 *)puVar9[0x1b];
          puVar6 = (undefined8 *)puVar9[0x1c];
          puStack_440 = (undefined8 *)0x0;
          puStack_444 = (undefined8 *)uVar32;
          puStack_448 = puStack_330;
          UnityEngine.Vector3::op_Multiply
                    (puStack_444,&uStack_398,0,(float)uStack_338,uStack_338._4_4_);
          puStack_444 = (undefined8 *)uStack_398;
          puStack_440 = (undefined8 *)uStack_394;
          puStack_43c = (undefined8 *)uStack_390;
          uStack_438 = 0;
          puStack_448 = puVar6;
          UnityEngine.Vector3::op_Addition(&uStack_3a4,0,puVar10,puVar16);
          puStack_444 = (undefined8 *)uStack_3a4;
          puStack_440 = puStack_3a0;
          puStack_43c = puStack_39c;
          uStack_438 = 0x3f2b851f;
          uStack_434 = 0;
          puStack_448 = puVar6;
          UnityEngine.Vector3::Lerp(&uStack_3b0,0,puVar10,puVar16);
          puVar9[0x1c] = uStack_3a8;
          *(undefined8 *)(puVar9 + 0x1a) = uStack_3b0;
        }
        puVar6 = (undefined8 *)puVar9[9];
        cVar24 = '\0';
        if (puVar6 != (undefined8 *)0x0) {
          if (*(char *)(puVar9 + 0xe) == '\0') {
            UnityEngine.Transform::get_position(&uStack_41c,puVar6,0);
            puStack_448 = puStack_414;
            puStack_444 = (undefined8 *)(float)uStack_338;
            puStack_440 = uStack_338._4_4_;
            puStack_43c = puStack_330;
            uStack_438 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_428,0,uStack_41c,uStack_418);
            puStack_448 = (undefined8 *)0x0;
            puVar6 = (undefined8 *)
                     UnityEngine.Transform::set_position(puVar6,uStack_428,uStack_424,uStack_420);
            return puVar6;
          }
          puVar16 = (undefined8 *)0x0;
          UnityEngine.Transform::get_localPosition(&puStack_3bc,puVar6,0);
          puVar18 = (undefined8 *)puVar9[9];
          cVar24 = '\0';
          if (puVar18 != (undefined8 *)0x0) {
            uStack_42c = uStack_3b8;
            uStack_430 = uStack_3b4;
            UnityEngine.Transform::get_position(&uStack_3c8,puVar18,0);
            puVar6 = puStack_330;
            puVar10 = uStack_338._4_4_;
            puStack_448 = puStack_3c0;
            puStack_444 = (undefined8 *)(float)uStack_338;
            puStack_440 = uStack_338._4_4_;
            puStack_43c = puStack_330;
            uStack_438 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_3d4,0,uStack_3c8,uStack_3c4);
            puStack_448 = (undefined8 *)0x0;
            UnityEngine.Transform::set_position(puVar18,uStack_3d4,uStack_3d0,uStack_3cc);
            puVar16 = (undefined8 *)(puVar9 + 0x1e);
            UnityEngine.Bounds::get_center(&uStack_3e0,puVar16,0);
            cVar24 = '\0';
            puVar21 = puStack_3bc;
            if (puVar9[9] != 0) {
              puVar18 = (undefined8 *)0x0;
              UnityEngine.Transform::get_localPosition(&uStack_3ec,puVar9[9],0);
              puStack_448 = puStack_3e4;
              puStack_444 = puStack_3bc;
              puStack_440 = (undefined8 *)uStack_42c;
              puStack_43c = (undefined8 *)uStack_430;
              uStack_438 = 0;
              UnityEngine.Vector3::op_Subtraction(&uStack_3f8,0,uStack_3ec,uStack_3e8);
              puStack_448 = puStack_3d8;
              puStack_444 = (undefined8 *)uStack_3f8;
              puStack_440 = puStack_3f4;
              puStack_43c = puStack_3f0;
              uStack_438 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_404,0,uStack_3e0,uStack_3dc);
              puStack_448 = (undefined8 *)0x0;
              UnityEngine.Bounds::set_center(puVar16,uStack_404,uStack_400,uStack_3fc);
              if (puVar9[0xf] == 2) {
                return (undefined8 *)0x2;
              }
              cVar24 = '\0';
              puVar6 = puStack_3f4;
              puVar10 = puStack_3f0;
              if (puVar9[0x18] != 0) {
                iVar7 = UIPanel::get_clipping(puVar9[0x18],0);
                if (iVar7 == 0) {
                  return (undefined8 *)0x0;
                }
                if (puVar9[0x18] != 0) {
                  puStack_448 = (undefined8 *)0x0;
                  puVar6 = (undefined8 *)
                           UIPanel::ConstrainTargetToBounds(puVar9[0x18],puVar9[9],puVar16,1);
                  if (puVar6 == (undefined8 *)0x1) {
                    UnityEngine.Vector3::get_zero(&uStack_410,0,0);
                    puVar9[0x1c] = puStack_408;
                    *(undefined8 *)(puVar9 + 0x1a) = uStack_410;
                    puVar9[0x1d] = 0;
                    return puStack_408;
                  }
                  return puVar6;
                }
              }
            }
          }
        }
      }
      else {
        cVar24 = '\0';
        puVar6 = puStack_368;
        if (puVar9[9] != 0) {
          puVar6 = (undefined8 *)0x0;
          puStack_448 = puStack_36c;
          puStack_444 = (undefined8 *)0x0;
          UnityEngine.Transform::InverseTransformDirection(&uStack_380,puVar9[9],fVar3,fVar4);
          puStack_330 = puStack_378;
          uStack_338 = uStack_380;
          puStack_448 = (undefined8 *)0x0;
          UnityEngine.Vector3::Scale(&uStack_338,puVar9[10],puVar9[0xb],puVar9[0xc]);
          cVar24 = '\0';
          if (puVar9[9] != 0) {
            puStack_448 = puStack_330;
            puStack_444 = (undefined8 *)0x0;
            UnityEngine.Transform::TransformDirection
                      (&uStack_38c,puVar9[9],(float)uStack_338,uStack_338._4_4_);
            puStack_330 = puStack_384;
            uStack_338 = uStack_38c;
            uVar5 = extraout_s1_00;
            uVar15 = extraout_s3_00;
            goto LAB_00032f46;
          }
        }
      }
    }
  }
  puVar11 = (undefined4 *)func_0x00e899f0();
  puVar13 = puVar6;
  if (cVar24 != '\0') {
    iStack_45c = (int)puVar9 + -0x23;
    uStack_44c = 0x33121;
    uStack_470 = auVar26._0_8_;
    ppuVar23 = (undefined8 **)auStack_4e4;
    puVar13 = (undefined8 *)&UNK_00008d30;
    puVar9 = puVar11;
    puStack_468 = puVar16;
    puStack_464 = puVar18;
    puStack_460 = puVar21;
    puStack_458 = puVar6;
    puStack_454 = puVar10;
    pppuStack_450 = &ppuStack_2f8;
  }
  pcVar14 = (char *)(((uint)puVar13 & 0xffff | 0x13e0000) + 0x33140);
  if (*pcVar14 == '\0') {
    uVar5 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    *pcVar14 = '\x01';
  }
  uVar12 = IgnoreTimeScale::UpdateRealTimeDelta(puVar9);
  puVar6 = (undefined8 *)UnityEngine.Object::op_Equality(0,puVar9[9],0,0);
  if (puVar6 != (undefined8 *)0x0) {
    return puVar6;
  }
  auVar28._4_4_ = 0;
  auVar28._0_4_ = uVar12;
  auVar28._8_8_ = auVar26._8_8_;
  if (*(char *)(puVar9 + 0x19) == '\0') {
    puVar6 = (undefined8 *)(puVar9 + 0x1a);
    uVar20 = *(undefined4 *)puVar6;
    uVar17 = puVar9[0xb];
    uVar32 = FloatVectorMult(CONCAT44(extraout_s3_01,puVar9[0x1d]),
                             CONCAT44(extraout_s1_01,uRam000333a0),2,0x20);
    uVar5 = puVar9[0xc];
    uVar15 = puVar9[10];
    uVar19 = puVar9[0x1b];
    uVar22 = puVar9[0x1c];
    ppuVar23[2] = (undefined8 *)0x0;
    ppuVar23[1] = (undefined8 *)(int)uVar32;
    *ppuVar23 = (undefined8 *)uVar5;
    UnityEngine.Vector3::op_Multiply((int)uVar32,ppuVar23 + 0x1a,0,uVar15,uVar17);
    *ppuVar23 = (undefined8 *)uVar22;
    ppuVar23[1] = ppuVar23[0x1a];
    ppuVar23[2] = ppuVar23[0x1b];
    ppuVar23[3] = ppuVar23[0x1c];
    ppuVar23[4] = (undefined8 *)0x0;
    uVar17 = UnityEngine.Vector3::op_Addition(ppuVar23 + 0x17,0,uVar20,uVar19);
    uVar32 = *(undefined8 *)(ppuVar23 + 0x17);
    uVar5 = ppuVar23[0x19];
    puVar9[0x1c] = uVar5;
    *puVar6 = uVar32;
    uVar15 = puVar9[0x1d];
    *ppuVar23 = (undefined8 *)auVar28._0_4_;
    uVar5 = NGUIMath::SpringLerp(uVar17,uVar5,uVar15,0,0x41a00000);
    puVar9[0x1d] = uVar5;
    uVar32 = UnityEngine.Vector3::get_magnitude(puVar6,0);
    fVar25 = _UNK_000333a4;
    uVar5 = (undefined4)((ulonglong)uVar32 >> 0x20);
    uVar15 = auVar28._0_4_;
    if ((float)uVar32 <= _UNK_000333a4) {
      puVar9[0x1d] = 0;
    }
    else {
      iVar7 = UnityEngine.Object::op_Equality(0,puVar9[0x18],0,0);
      if (iVar7 == 1) {
        FindPanel(puVar9);
      }
      iVar7 = UnityEngine.Object::op_Inequality(0,puVar9[0x18],0,0);
      uVar15 = auVar28._0_4_;
      uVar5 = extraout_r1_01;
      fVar25 = extraout_s0_00;
      if (iVar7 == 1) {
        iVar7 = puVar9[9];
        if (iVar7 != 0) {
          uVar5 = UnityEngine.Transform::get_position(ppuVar23 + 0x14,iVar7,0);
          *ppuVar23 = (undefined8 *)auVar28._0_4_;
          NGUIMath::SpringDampen(uVar5,ppuVar23 + 0x11,extraout_r1_02,puVar6,0x41100000);
          *ppuVar23 = ppuVar23[0x16];
          ppuVar23[1] = ppuVar23[0x11];
          ppuVar23[2] = ppuVar23[0x12];
          ppuVar23[3] = ppuVar23[0x13];
          ppuVar23[4] = (undefined8 *)0x0;
          UnityEngine.Vector3::op_Addition(ppuVar23 + 0xe,0,ppuVar23[0x14],ppuVar23[0x15]);
          *ppuVar23 = (undefined8 *)0x0;
          UnityEngine.Transform::set_position(iVar7,ppuVar23[0xe],ppuVar23[0xf],ppuVar23[0x10]);
          if (*(char *)(puVar9 + 0xe) == '\0') {
            return (undefined8 *)0x0;
          }
          if (puVar9[0x18] != 0) {
            iVar7 = UIPanel::get_clipping(puVar9[0x18],0);
            if (iVar7 == 0) {
              return (undefined8 *)0x0;
            }
            if (puVar9[0x18] != 0) {
              uVar5 = UIPanel::get_cachedTransform(puVar9[0x18],0);
              NGUIMath::CalculateRelativeWidgetBounds(ppuVar23 + 8,uVar5,uVar5,puVar9[9]);
              uVar5 = ppuVar23[9];
              uVar15 = ppuVar23[10];
              uVar17 = ppuVar23[0xb];
              uVar32 = *(undefined8 *)(ppuVar23 + 0xc);
              puVar9[0x1e] = ppuVar23[8];
              puVar9[0x1f] = uVar5;
              puVar9[0x20] = uVar15;
              puVar9[0x21] = uVar17;
              *(undefined8 *)(puVar9 + 0x22) = uVar32;
              iVar7 = puVar9[0x18];
              if (iVar7 != 0) {
                iVar8 = puVar9[0xf];
                uVar5 = puVar9[9];
                *ppuVar23 = (undefined8 *)0x0;
                puVar6 = (undefined8 *)
                         UIPanel::ConstrainTargetToBounds(iVar7,uVar5,puVar9 + 0x1e,iVar8 == 0);
                if (puVar6 != (undefined8 *)0x0) {
                  return puVar6;
                }
                if (puVar9[9] != 0) {
                  iVar7 = UnityEngine.Component::GetComponent<GUILayer>
                                    (puVar9[9],*(undefined4 *)PTR_DAT_0127c670);
                  puVar6 = (undefined8 *)UnityEngine.Object::op_Inequality(0,iVar7,0,0);
                  if (puVar6 != (undefined8 *)0x1) {
                    return puVar6;
                  }
                  puVar9 = (undefined4 *)0x0;
                  if (iVar7 != 0) {
                    puVar6 = (undefined8 *)UnityEngine.Behaviour::set_enabled(iVar7,0,0);
                    return puVar6;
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
    if (puVar9[9] == 0) {
LAB_0003339a:
      func_0x00e899f0();
      return (undefined8 *)*puVar9;
    }
    iVar7 = UnityEngine.Component::GetComponent<GUILayer>(puVar9[9],*(undefined4 *)PTR_DAT_0127c670)
    ;
    iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
    uVar15 = auVar28._0_4_;
    uVar5 = extraout_r1;
    fVar25 = extraout_s0;
    if (iVar8 == 1) {
      if (iVar7 == 0) goto LAB_0003339a;
      fVar25 = (float)UnityEngine.Behaviour::set_enabled(iVar7,0,0);
      uVar15 = auVar28._0_4_;
      uVar5 = extraout_r1_00;
    }
    puVar9[0x1d] = 0;
  }
  *ppuVar23 = (undefined8 *)uVar15;
  puVar6 = (undefined8 *)NGUIMath::SpringDampen(fVar25,ppuVar23 + 5,uVar5,puVar9 + 0x1a,0x41100000);
  return puVar6;
}



// void UIDragObject__OnDrag (UIDragObject_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2ed30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UIDragObject::OnDrag(int *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar8;
  undefined *puVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined **ppuVar14;
  char cVar15;
  float extraout_s0;
  float fVar16;
  undefined4 uVar17;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar18;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s4;
  undefined1 auStack_1f4 [116];
  undefined *puStack_158;
  int iStack_154;
  undefined *puStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined *puStack_124;
  undefined8 uStack_120;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined *puStack_104;
  undefined *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  int iStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined *puStack_94;
  undefined8 uStack_90;
  undefined *puStack_88;
  undefined8 uStack_84;
  undefined *puStack_7c;
  undefined *puStack_78;
  int iStack_74;
  undefined *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined8 uStack_48;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined8 uStack_28;
  
  ppuVar14 = &puStack_158;
  if (cRam0141be6c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141be6c = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_2c = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_28 = 0;
  uStack_3c = 0;
  puStack_40 = (undefined *)0x0;
  iVar5 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar5 != 1) {
    return iVar5;
  }
  uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar5 = func_0x00e97f1c();
  }
  iVar5 = NGUITools::GetActive(iVar5,uVar4);
  if (iVar5 != 1) {
    return iVar5;
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,param_1[9],0,0);
  puVar9 = PTR_DAT_0127c7fc;
  if (iVar5 != 1) {
    return iVar5;
  }
  iVar5 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar9;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  iVar7 = *(int *)(iVar5 + 0x48);
  cVar15 = '\0';
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x34) = 2;
    iVar5 = *(int *)(iVar5 + 0x40);
    puStack_158 = (undefined *)0x0;
    UnityEngine.Vector2::op_Implicit
              (&uStack_54,0,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc));
    cVar15 = '\0';
    puVar9 = (undefined *)0x0;
    if (iVar5 != 0) {
      puStack_158 = puStack_4c;
      iStack_154 = 0;
      UnityEngine.Camera::ScreenPointToRay(&uStack_6c,iVar5,uStack_54,uStack_50);
      puStack_14c = &uStack_3c;
      uStack_38 = uStack_6c;
      uStack_34 = uStack_68;
      uStack_30 = uStack_64;
      puStack_2c = puStack_60;
      uStack_28 = uStack_5c;
      uVar18 = uStack_28;
      uStack_3c = 0;
      uStack_28._0_4_ = (undefined4)uStack_5c;
      uStack_28._4_4_ = (undefined4)((ulonglong)uStack_5c >> 0x20);
      puStack_158 = puStack_60;
      iStack_154 = (undefined4)uStack_28;
      puStack_150 = (undefined *)uStack_28._4_4_;
      uStack_148 = 0;
      uStack_28 = uVar18;
      iVar5 = UnityEngine.Plane::Raycast(param_1 + 0x11,uStack_6c,uStack_68,uStack_64);
      if (iVar5 != 1) {
        return iVar5;
      }
      UnityEngine.Ray::GetPoint(&puStack_78,&uStack_38,uStack_3c,0);
      iStack_154 = param_1[0x15];
      puStack_150 = (undefined *)param_1[0x16];
      puStack_14c = (undefined4 *)param_1[0x17];
      puStack_158 = puStack_70;
      uStack_148 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_84,0,puStack_78,iStack_74);
      puStack_40 = puStack_7c;
      uStack_48 = uStack_84;
      uVar18 = uStack_48;
      param_1[0x15] = (int)puStack_78;
      param_1[0x16] = iStack_74;
      param_1[0x17] = (int)puStack_70;
      uStack_48._0_4_ = (float)uStack_84;
      fVar2 = (float)uStack_48;
      bVar1 = (float)uStack_48 == 0.0;
      uStack_48._4_4_ = (undefined *)((ulonglong)uStack_84 >> 0x20);
      fVar3 = (float)uStack_48._4_4_;
      fVar16 = extraout_s4;
      if (bVar1) {
        fVar16 = (float)uStack_48._4_4_;
      }
      uVar4 = extraout_s1;
      uVar17 = extraout_s3;
      uStack_48 = uVar18;
      if (bVar1 && (bVar1 && fVar16 == 0.0)) {
LAB_00032f46:
        if (param_1[0xf] != 0) {
          uVar18 = FloatVectorMult(CONCAT44(uVar17,param_1[0x10]),CONCAT44(uVar4,uRam00033120),2,
                                   0x20);
          iVar5 = param_1[0x1a];
          iVar7 = param_1[0x1b];
          puVar9 = (undefined *)param_1[0x1c];
          puStack_150 = (undefined *)0x0;
          iStack_154 = (int)uVar18;
          puStack_158 = puStack_40;
          UnityEngine.Vector3::op_Multiply(iStack_154,&uStack_a8,0,(float)uStack_48,uStack_48._4_4_)
          ;
          iStack_154 = uStack_a8;
          puStack_150 = (undefined *)uStack_a4;
          puStack_14c = (undefined4 *)uStack_a0;
          uStack_148 = 0;
          puStack_158 = puVar9;
          UnityEngine.Vector3::op_Addition(&iStack_b4,0,iVar5,iVar7);
          iStack_154 = iStack_b4;
          puStack_150 = puStack_b0;
          puStack_14c = (undefined4 *)puStack_ac;
          uStack_148 = 0x3f2b851f;
          uStack_144 = 0;
          puStack_158 = puVar9;
          UnityEngine.Vector3::Lerp(&uStack_c0,0,iVar5,iVar7);
          param_1[0x1c] = iStack_b8;
          *(undefined8 *)(param_1 + 0x1a) = uStack_c0;
        }
        puVar9 = (undefined *)param_1[9];
        cVar15 = '\0';
        if (puVar9 != (undefined *)0x0) {
          if ((char)param_1[0xe] == '\0') {
            UnityEngine.Transform::get_position(&uStack_12c,puVar9,0);
            puStack_158 = puStack_124;
            iStack_154 = (int)(float)uStack_48;
            puStack_150 = uStack_48._4_4_;
            puStack_14c = (undefined4 *)puStack_40;
            uStack_148 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_138,0,uStack_12c,uStack_128);
            puStack_158 = (undefined *)0x0;
            iVar5 = UnityEngine.Transform::set_position(puVar9,uStack_138,uStack_134,uStack_130);
            return iVar5;
          }
          UnityEngine.Transform::get_localPosition(&uStack_cc,puVar9,0);
          iVar5 = param_1[9];
          cVar15 = '\0';
          if (iVar5 != 0) {
            uStack_13c = uStack_c8;
            uStack_140 = uStack_c4;
            UnityEngine.Transform::get_position(&uStack_d8,iVar5,0);
            puVar9 = puStack_40;
            puStack_158 = puStack_d0;
            iStack_154 = (int)(float)uStack_48;
            puStack_150 = uStack_48._4_4_;
            puStack_14c = (undefined4 *)puStack_40;
            uStack_148 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_e4,0,uStack_d8,uStack_d4);
            puStack_158 = (undefined *)0x0;
            UnityEngine.Transform::set_position(iVar5,uStack_e4,uStack_e0,uStack_dc);
            piVar6 = param_1 + 0x1e;
            UnityEngine.Bounds::get_center(&uStack_f0,piVar6,0);
            cVar15 = '\0';
            if (param_1[9] != 0) {
              UnityEngine.Transform::get_localPosition(&uStack_fc,param_1[9],0);
              puStack_158 = puStack_f4;
              iStack_154 = uStack_cc;
              puStack_150 = (undefined *)uStack_13c;
              puStack_14c = (undefined4 *)uStack_140;
              uStack_148 = 0;
              UnityEngine.Vector3::op_Subtraction(&iStack_108,0,uStack_fc,uStack_f8);
              puStack_158 = puStack_e8;
              iStack_154 = iStack_108;
              puStack_150 = puStack_104;
              puStack_14c = (undefined4 *)puStack_100;
              uStack_148 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_114,0,uStack_f0,uStack_ec);
              puStack_158 = (undefined *)0x0;
              UnityEngine.Bounds::set_center(piVar6,uStack_114,uStack_110,uStack_10c);
              if (param_1[0xf] == 2) {
                return 2;
              }
              cVar15 = '\0';
              puVar9 = puStack_104;
              if (param_1[0x18] != 0) {
                iVar5 = UIPanel::get_clipping(param_1[0x18],0);
                if (iVar5 == 0) {
                  return 0;
                }
                if (param_1[0x18] != 0) {
                  puStack_158 = (undefined *)0x0;
                  iVar5 = UIPanel::ConstrainTargetToBounds(param_1[0x18],param_1[9],piVar6,1);
                  if (iVar5 == 1) {
                    UnityEngine.Vector3::get_zero(&uStack_120,0,0);
                    param_1[0x1c] = iStack_118;
                    *(undefined8 *)(param_1 + 0x1a) = uStack_120;
                    param_1[0x1d] = 0;
                    return iStack_118;
                  }
                  return iVar5;
                }
              }
            }
          }
        }
      }
      else {
        cVar15 = '\0';
        puVar9 = puStack_78;
        if (param_1[9] != 0) {
          puVar9 = (undefined *)0x0;
          puStack_158 = puStack_7c;
          iStack_154 = 0;
          UnityEngine.Transform::InverseTransformDirection(&uStack_90,param_1[9],fVar2,fVar3);
          puStack_40 = puStack_88;
          uStack_48 = uStack_90;
          puStack_158 = (undefined *)0x0;
          UnityEngine.Vector3::Scale(&uStack_48,param_1[10],param_1[0xb],param_1[0xc]);
          cVar15 = '\0';
          if (param_1[9] != 0) {
            puStack_158 = puStack_40;
            iStack_154 = 0;
            UnityEngine.Transform::TransformDirection
                      (&uStack_9c,param_1[9],(float)uStack_48,uStack_48._4_4_);
            puStack_40 = puStack_94;
            uStack_48 = uStack_9c;
            uVar4 = extraout_s1_00;
            uVar17 = extraout_s3_00;
            goto LAB_00032f46;
          }
        }
      }
    }
  }
  piVar6 = (int *)func_0x00e899f0();
  if (cVar15 != '\0') {
    ppuVar14 = (undefined **)auStack_1f4;
    puVar9 = &UNK_00008d30;
    param_1 = piVar6;
  }
  pcVar10 = (char *)(((uint)puVar9 & 0xffff | 0x13e0000) + 0x33140);
  if (*pcVar10 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    *pcVar10 = '\x01';
  }
  uVar4 = IgnoreTimeScale::UpdateRealTimeDelta(param_1);
  iVar5 = UnityEngine.Object::op_Equality(0,param_1[9],0,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((char)param_1[0x19] == '\0') {
    piVar6 = param_1 + 0x1a;
    iVar11 = *piVar6;
    iVar8 = param_1[0xb];
    uVar18 = FloatVectorMult(CONCAT44(extraout_s3_01,param_1[0x1d]),
                             CONCAT44(extraout_s1_01,uRam000333a0),2,0x20);
    iVar5 = param_1[0xc];
    iVar7 = param_1[10];
    iVar12 = param_1[0x1b];
    iVar13 = param_1[0x1c];
    ppuVar14[2] = (undefined *)0x0;
    ppuVar14[1] = (undefined *)(int)uVar18;
    *ppuVar14 = (undefined *)iVar5;
    UnityEngine.Vector3::op_Multiply((int)uVar18,ppuVar14 + 0x1a,0,iVar7,iVar8);
    *ppuVar14 = (undefined *)iVar13;
    ppuVar14[1] = ppuVar14[0x1a];
    ppuVar14[2] = ppuVar14[0x1b];
    ppuVar14[3] = ppuVar14[0x1c];
    ppuVar14[4] = (undefined *)0x0;
    uVar17 = UnityEngine.Vector3::op_Addition(ppuVar14 + 0x17,0,iVar11,iVar12);
    uVar18 = *(undefined8 *)(ppuVar14 + 0x17);
    iVar5 = (int)ppuVar14[0x19];
    param_1[0x1c] = iVar5;
    *(undefined8 *)piVar6 = uVar18;
    iVar7 = param_1[0x1d];
    *ppuVar14 = (undefined *)uVar4;
    iVar5 = NGUIMath::SpringLerp(uVar17,iVar5,iVar7,0,0x41a00000);
    param_1[0x1d] = iVar5;
    uVar18 = UnityEngine.Vector3::get_magnitude(piVar6,0);
    fVar16 = _UNK_000333a4;
    uVar17 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((float)uVar18 <= _UNK_000333a4) {
      param_1[0x1d] = 0;
    }
    else {
      iVar5 = UnityEngine.Object::op_Equality(0,param_1[0x18],0,0);
      if (iVar5 == 1) {
        FindPanel(param_1);
      }
      iVar5 = UnityEngine.Object::op_Inequality(0,param_1[0x18],0,0);
      uVar17 = extraout_r1_01;
      fVar16 = extraout_s0_00;
      if (iVar5 == 1) {
        iVar5 = param_1[9];
        if (iVar5 != 0) {
          uVar17 = UnityEngine.Transform::get_position(ppuVar14 + 0x14,iVar5,0);
          *ppuVar14 = (undefined *)uVar4;
          NGUIMath::SpringDampen(uVar17,ppuVar14 + 0x11,extraout_r1_02,piVar6,0x41100000);
          *ppuVar14 = ppuVar14[0x16];
          ppuVar14[1] = ppuVar14[0x11];
          ppuVar14[2] = ppuVar14[0x12];
          ppuVar14[3] = ppuVar14[0x13];
          ppuVar14[4] = (undefined *)0x0;
          UnityEngine.Vector3::op_Addition(ppuVar14 + 0xe,0,ppuVar14[0x14],ppuVar14[0x15]);
          *ppuVar14 = (undefined *)0x0;
          UnityEngine.Transform::set_position(iVar5,ppuVar14[0xe],ppuVar14[0xf],ppuVar14[0x10]);
          if ((char)param_1[0xe] == '\0') {
            return 0;
          }
          if (param_1[0x18] != 0) {
            iVar5 = UIPanel::get_clipping(param_1[0x18],0);
            if (iVar5 == 0) {
              return 0;
            }
            if (param_1[0x18] != 0) {
              uVar4 = UIPanel::get_cachedTransform(param_1[0x18],0);
              NGUIMath::CalculateRelativeWidgetBounds(ppuVar14 + 8,uVar4,uVar4,param_1[9]);
              iVar5 = (int)ppuVar14[9];
              iVar7 = (int)ppuVar14[10];
              iVar8 = (int)ppuVar14[0xb];
              uVar18 = *(undefined8 *)(ppuVar14 + 0xc);
              param_1[0x1e] = (int)ppuVar14[8];
              param_1[0x1f] = iVar5;
              param_1[0x20] = iVar7;
              param_1[0x21] = iVar8;
              *(undefined8 *)(param_1 + 0x22) = uVar18;
              iVar5 = param_1[0x18];
              if (iVar5 != 0) {
                iVar8 = param_1[0xf];
                iVar7 = param_1[9];
                *ppuVar14 = (undefined *)0x0;
                iVar5 = UIPanel::ConstrainTargetToBounds(iVar5,iVar7,param_1 + 0x1e,iVar8 == 0);
                if (iVar5 != 0) {
                  return iVar5;
                }
                if (param_1[9] != 0) {
                  iVar5 = UnityEngine.Component::GetComponent<GUILayer>
                                    (param_1[9],*(undefined4 *)PTR_DAT_0127c670);
                  iVar7 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
                  if (iVar7 != 1) {
                    return iVar7;
                  }
                  param_1 = (int *)0x0;
                  if (iVar5 != 0) {
                    iVar5 = UnityEngine.Behaviour::set_enabled(iVar5,0,0);
                    return iVar5;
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
    if (param_1[9] == 0) {
LAB_0003339a:
      func_0x00e899f0();
      return *param_1;
    }
    iVar5 = UnityEngine.Component::GetComponent<GUILayer>
                      (param_1[9],*(undefined4 *)PTR_DAT_0127c670);
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    uVar17 = extraout_r1;
    fVar16 = extraout_s0;
    if (iVar7 == 1) {
      if (iVar5 == 0) goto LAB_0003339a;
      fVar16 = (float)UnityEngine.Behaviour::set_enabled(iVar5,0,0);
      uVar17 = extraout_r1_00;
    }
    param_1[0x1d] = 0;
  }
  *ppuVar14 = (undefined *)uVar4;
  iVar5 = NGUIMath::SpringDampen(fVar16,ppuVar14 + 5,uVar17,param_1 + 0x1a,0x41100000);
  return iVar5;
}



// void UIDragObject__LateUpdate (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x2f124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UIDragObject::LateUpdate(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  float extraout_s0;
  float fVar6;
  undefined4 uVar7;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s3;
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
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
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141be70 == '\0') {
    uVar2 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar2;
    cRam0141be70 = '\x01';
  }
  uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(param_1);
  iVar3 = UnityEngine.Object::op_Equality(0,param_1[9],0,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((char)param_1[0x19] == '\0') {
    piVar1 = param_1 + 0x1a;
    iVar3 = *piVar1;
    uVar8 = FloatVectorMult(CONCAT44(extraout_s3,param_1[0x1d]),CONCAT44(extraout_s1,uRam000333a0),2
                            ,0x20);
    iVar4 = param_1[0x1b];
    iVar5 = param_1[0x1c];
    UnityEngine.Vector3::op_Multiply
              ((int)uVar8,&uStack_34,0,param_1[10],param_1[0xb],param_1[0xc],(int)uVar8,0);
    uVar7 = UnityEngine.Vector3::op_Addition
                      (&uStack_40,0,iVar3,iVar4,iVar5,uStack_34,uStack_30,uStack_2c,0);
    param_1[0x1c] = iStack_38;
    *(undefined8 *)piVar1 = uStack_40;
    iVar3 = NGUIMath::SpringLerp(uVar7,iStack_38,param_1[0x1d],0,0x41a00000,uVar2);
    param_1[0x1d] = iVar3;
    uVar8 = UnityEngine.Vector3::get_magnitude(piVar1,0);
    fVar6 = _UNK_000333a4;
    uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((float)uVar8 <= _UNK_000333a4) {
      param_1[0x1d] = 0;
    }
    else {
      iVar3 = UnityEngine.Object::op_Equality(0,param_1[0x18],0,0);
      if (iVar3 == 1) {
        FindPanel(param_1);
      }
      iVar3 = UnityEngine.Object::op_Inequality(0,param_1[0x18],0,0);
      uVar7 = extraout_r1_01;
      fVar6 = extraout_s0_00;
      if (iVar3 == 1) {
        iVar3 = param_1[9];
        if (iVar3 != 0) {
          uVar7 = UnityEngine.Transform::get_position(&uStack_4c,iVar3,0);
          NGUIMath::SpringDampen(uVar7,&uStack_58,extraout_r1_02,piVar1,0x41100000,uVar2);
          UnityEngine.Vector3::op_Addition
                    (&uStack_64,0,uStack_4c,uStack_48,uStack_44,uStack_58,uStack_54,uStack_50,0);
          UnityEngine.Transform::set_position(iVar3,uStack_64,uStack_60,uStack_5c,0);
          if ((char)param_1[0xe] == '\0') {
            return 0;
          }
          if (param_1[0x18] != 0) {
            iVar3 = UIPanel::get_clipping(param_1[0x18],0);
            if (iVar3 == 0) {
              return 0;
            }
            if (param_1[0x18] != 0) {
              uVar2 = UIPanel::get_cachedTransform(param_1[0x18],0);
              NGUIMath::CalculateRelativeWidgetBounds(&uStack_7c,uVar2,uVar2,param_1[9]);
              *(undefined8 *)(param_1 + 0x1e) = uStack_7c;
              *(undefined8 *)(param_1 + 0x20) = uStack_74;
              *(undefined8 *)(param_1 + 0x22) = uStack_6c;
              if (param_1[0x18] != 0) {
                iVar3 = UIPanel::ConstrainTargetToBounds
                                  (param_1[0x18],param_1[9],param_1 + 0x1e,param_1[0xf] == 0,0);
                if (iVar3 != 0) {
                  return iVar3;
                }
                if (param_1[9] != 0) {
                  iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                                    (param_1[9],*(undefined4 *)PTR_DAT_0127c670);
                  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
                  if (iVar4 != 1) {
                    return iVar4;
                  }
                  param_1 = (int *)0x0;
                  if (iVar3 != 0) {
                    iVar3 = UnityEngine.Behaviour::set_enabled(iVar3,0,0);
                    return iVar3;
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
    if (param_1[9] == 0) {
LAB_0003339a:
      func_0x00e899f0();
      return *param_1;
    }
    iVar3 = UnityEngine.Component::GetComponent<GUILayer>
                      (param_1[9],*(undefined4 *)PTR_DAT_0127c670);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    uVar7 = extraout_r1;
    fVar6 = extraout_s0;
    if (iVar4 == 1) {
      if (iVar3 == 0) goto LAB_0003339a;
      fVar6 = (float)UnityEngine.Behaviour::set_enabled(iVar3,0,0);
      uVar7 = extraout_r1_00;
    }
    param_1[0x1d] = 0;
  }
  iVar3 = NGUIMath::SpringDampen(fVar6,auStack_88,uVar7,param_1 + 0x1a,0x41100000,uVar2);
  return iVar3;
}



// void UIDragObject__OnScroll (UIDragObject_o* __this, float delta, const MethodInfo* method);
// RVA 0x2f690

undefined4 UIDragObject::OnScroll(int param_1,undefined4 param_2)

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
  
  if (cRam0141be74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141be74 = '\x01';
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
      fVar3 = (float)UnityEngine.Mathf::Sign(0,*(undefined4 *)(param_1 + 0x74),0);
      fVar4 = (float)UnityEngine.Mathf::Sign(0,param_2,0);
      if (fVar3 == fVar4) {
        uVar5 = CONCAT44(fVar4,*(undefined4 *)(param_1 + 0x74));
      }
      else {
        uVar5 = 0;
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      uVar6 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x34)),
                              CONCAT44(param_2,param_2),2,0x20);
      uVar5 = FloatVectorAdd(uVar5,uVar6,2);
      uVar1 = (undefined4)uVar5;
      *(undefined4 *)(param_1 + 0x74) = uVar1;
    }
  }
  return uVar1;
}




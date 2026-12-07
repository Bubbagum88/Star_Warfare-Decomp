// TweenRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TweenRotation__set_rotation (TweenRotation_o* __this, UnityEngine_Quaternion_o value, const MethodInfo* method);
// RVA 0x2b9f8

int TweenRotation::set_rotation
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_r1;
  float extraout_r2;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 unaff_d8;
  undefined8 uVar13;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int ***pppiStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int aiStack_84 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int aiStack_64 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = get_cachedTransform();
  if (iVar1 != 0) {
    uStack_1c = param_5;
    iStack_18 = 0;
    iVar1 = UnityEngine.Transform::set_localRotation(iVar1,param_2,param_3,param_4);
    return iVar1;
  }
  uVar13 = func_0x00e899f0();
  iVar1 = (int)uVar13;
  uStack_20 = 0x2fa25;
  uVar6 = 0x141be10;
  piStack_24 = aiStack_64 + 0x17;
  if (cRam0141be10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be10 = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (*(char *)(iVar1 + 0x40) == '\0') {
    UIButtonRotation::Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_0002fb82;
  }
  uVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar1 + 0x10),0);
  uVar12 = *(undefined4 *)(iVar1 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12);
  if ((int)((ulonglong)uVar13 >> 0x20) == 0) {
    uVar7 = UnityEngine.Component::get_gameObject(iVar1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UICamera::IsHighlighted(0,uVar7,0);
    if (iVar3 != 0) {
      iStack_a0 = *(undefined4 *)(iVar1 + 0x1c);
      uVar6 = *(undefined4 *)(iVar1 + 0x30);
      uVar11 = *(undefined4 *)(iVar1 + 0x34);
      uVar9 = *(undefined4 *)(iVar1 + 0x38);
      uVar7 = *(undefined4 *)(iVar1 + 0x3c);
      iStack_9c = 0;
      UnityEngine.Quaternion::Euler
                (&uStack_74,0,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
      piVar10 = aiStack_84;
      iStack_98 = uStack_74;
      uStack_94 = uStack_70;
      uStack_90 = uStack_6c;
      uStack_8c = uStack_68;
      iStack_a0 = uVar9;
      iStack_9c = uVar7;
      goto LAB_0002fb2e;
    }
    piVar10 = (int *)(iVar1 + 0x30);
    piVar4 = (int *)(iVar1 + 0x3c);
    piVar5 = (int *)(iVar1 + 0x38);
    piVar8 = (int *)(iVar1 + 0x34);
  }
  else {
    iStack_a0 = *(undefined4 *)(iVar1 + 0x28);
    uVar6 = *(undefined4 *)(iVar1 + 0x30);
    uVar11 = *(undefined4 *)(iVar1 + 0x34);
    uVar9 = *(undefined4 *)(iVar1 + 0x38);
    uVar7 = *(undefined4 *)(iVar1 + 0x3c);
    iStack_9c = 0;
    UnityEngine.Quaternion::Euler
              (&uStack_54,0,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
    piVar10 = aiStack_64;
    iStack_98 = uStack_54;
    uStack_94 = uStack_50;
    uStack_90 = uStack_4c;
    uStack_8c = uStack_48;
    iStack_a0 = uVar9;
    iStack_9c = uVar7;
LAB_0002fb2e:
    uStack_88 = 0;
    UnityEngine.Quaternion::op_Multiply(piVar10,0,uVar6,uVar11);
    piVar4 = piVar10 + 3;
    piVar5 = piVar10 + 2;
    piVar8 = piVar10 + 1;
  }
  iStack_98 = *piVar4;
  iStack_a0 = *piVar8;
  uVar13 = CONCAT44(iStack_a0,piVar8);
  iStack_9c = *piVar5;
  iVar1 = Begin(iStack_98,uVar2,uVar12,*piVar10);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = 3;
    return iVar1;
  }
LAB_0002fb82:
  func_0x00e899f0();
  uStack_a4 = 0x2fb87;
  iStack_c8 = iStack_a0;
  iStack_c4 = iStack_9c;
  iStack_c0 = iStack_98;
  uStack_bc = unaff_d8;
  uStack_b4 = uVar6;
  ppiStack_a8 = &piStack_24;
  uStack_b0 = uVar13;
  if (cRam0141c150 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127c878;
  }
  else {
    uVar6 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar6;
    cRam0141c150 = '\x01';
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  iVar1 = UITweener::Begin<TweenVolume>(0,extraout_r1,extraout_r2,uVar6);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_108 = 0x2fc6d;
    uStack_11c = 0;
    uStack_120 = 0;
    uStack_118 = 0;
    iStack_114 = iVar1;
    uStack_110 = extraout_r1;
    pppiStack_10c = &ppiStack_a8;
    UnityEngine.Vector3::_ctor(&uStack_120,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
    *(undefined4 *)(iVar3 + 0x1c) = uStack_118;
    *(ulonglong *)(iVar3 + 0x14) = CONCAT44(uStack_11c,uStack_120);
    uStack_128 = 0;
    uStack_12c = 0;
    uStack_124 = 0;
    UnityEngine.Vector3::_ctor(&uStack_12c,0x3f866666,0x3f866666,0x3f866666,0);
    *(undefined4 *)(iVar3 + 0x28) = uStack_124;
    *(ulonglong *)(iVar3 + 0x20) = CONCAT44(uStack_128,uStack_12c);
    *(undefined4 *)(iVar3 + 0x2c) = 0x3e4ccccd;
    iVar1 = UnityEngine.MonoBehaviour::_ctor(iVar3,0);
    return iVar1;
  }
  get_rotation(&uStack_ec,iVar1);
  uStack_dc = uStack_ec;
  uStack_d8 = uStack_e8;
  uStack_d4 = uStack_e4;
  uStack_d0 = uStack_e0;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_f8,&uStack_dc,0);
  *(undefined4 *)(iVar1 + 0x6c) = uStack_f0;
  *(undefined8 *)(iVar1 + 100) = uStack_f8;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_104,auStack_cc,0);
  *(undefined4 *)(iVar1 + 0x78) = uStack_fc;
  *(undefined8 *)(iVar1 + 0x70) = uStack_104;
  if (extraout_r2 <= 0.0) {
    UITweener::Sample(iVar1,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
  }
  return iVar1;
}



// TweenRotation_o* TweenRotation__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Quaternion_o rot, const MethodInfo* method);
// RVA 0x2bb88

int TweenRotation::Begin
              (undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_28 = param_5;
  uStack_24 = param_6;
  uStack_20 = param_7;
  uStack_2c = param_4;
  if (cRam0141c150 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c878;
  }
  else {
    uVar3 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar3;
    cRam0141c150 = '\x01';
  }
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3c = 0;
  iVar1 = UITweener::Begin<TweenVolume>(0,param_2,param_3,uVar3);
  if (iVar1 == 0) {
    iVar2 = func_0x00e899f0();
    uStack_68 = 0x2fc6d;
    uStack_7c = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    iStack_74 = iVar1;
    uStack_70 = param_2;
    iStack_6c = (int)register0x00000054 + -8;
    UnityEngine.Vector3::_ctor(&uStack_80,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
    *(undefined4 *)(iVar2 + 0x1c) = uStack_78;
    *(ulonglong *)(iVar2 + 0x14) = CONCAT44(uStack_7c,uStack_80);
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    UnityEngine.Vector3::_ctor(&uStack_8c,0x3f866666,0x3f866666,0x3f866666,0);
    *(undefined4 *)(iVar2 + 0x28) = uStack_84;
    *(ulonglong *)(iVar2 + 0x20) = CONCAT44(uStack_88,uStack_8c);
    *(undefined4 *)(iVar2 + 0x2c) = 0x3e4ccccd;
    iVar1 = UnityEngine.MonoBehaviour::_ctor(iVar2,0);
    return iVar1;
  }
  get_rotation(&uStack_4c,iVar1);
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_58,&uStack_3c,0);
  *(undefined4 *)(iVar1 + 0x6c) = uStack_50;
  *(undefined8 *)(iVar1 + 100) = uStack_58;
  UnityEngine.Quaternion::get_eulerAngles(&uStack_64,&uStack_2c,0);
  *(undefined4 *)(iVar1 + 0x78) = uStack_5c;
  *(undefined8 *)(iVar1 + 0x70) = uStack_64;
  if (param_3 <= 0.0) {
    UITweener::Sample(iVar1,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
  }
  return iVar1;
}



// void TweenRotation___ctor (TweenRotation_o* __this, const MethodInfo* method);
// RVA 0x42f98

void TweenRotation::_ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 uVar8;
  undefined1 in_q4 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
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
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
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
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141c168 == '\0') {
    uVar1 = func_0x00e8e7f8(0x97,0);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar1;
    uVar1 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar1;
    cRam0141c168 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar1);
  iVar2 = func_0x00e860a0(uVar1,2);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = 0;
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_40 = 0;
    uStack_3c = uVar4;
    uStack_38 = uVar5;
    uStack_34 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
    *(ulonglong *)(iVar2 + 0x10) = CONCAT44(uStack_3c,uStack_40);
    *(ulonglong *)(iVar2 + 0x18) = CONCAT44(uStack_34,uStack_38);
    if (*(uint *)(iVar2 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_50 = uVar1;
    uStack_4c = uVar4;
    uStack_48 = uVar5;
    uStack_44 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
    *(ulonglong *)(iVar2 + 0x20) = CONCAT44(uStack_4c,uStack_50);
    *(ulonglong *)(iVar2 + 0x28) = CONCAT44(uStack_44,uStack_48);
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(uVar1,iVar2,0);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined1 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
    IgnoreTimeScale::_ctor(param_1,0);
    return;
  }
  uVar12 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar2 = (int)uVar12;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x68),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x70),0,0);
    if (iVar3 == 1) {
      iVar3 = UnityEngine.Component::get_transform(iVar2,0);
      *(int *)(iVar2 + 0x70) = iVar3;
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_9c,iVar3,0);
      *(undefined4 *)(iVar2 + 0x7c) = uStack_94;
      *(undefined8 *)(iVar2 + 0x74) = uStack_9c;
      if (*(int *)(iVar2 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation(&uStack_ac,*(int *)(iVar2 + 0x70),0);
      *(undefined8 *)(iVar2 + 0x80) = uStack_ac;
      *(undefined8 *)(iVar2 + 0x88) = uStack_a4;
      if (*(int *)(iVar2 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_localScale(&uStack_b8,*(int *)(iVar2 + 0x70),0);
      *(undefined4 *)(iVar2 + 0x98) = uStack_b0;
      *(undefined8 *)(iVar2 + 0x90) = uStack_b8;
    }
    auVar9._8_8_ = in_q4._8_8_;
    auVar9._4_4_ = uVar1;
    auVar9._0_4_ = uVar1;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 100),0,0);
    iVar6 = *(int *)(iVar2 + 0x70);
    if (iVar3 == 1) {
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_c4,*(int *)(iVar2 + 100),0);
      auVar10._0_8_ = auVar9._0_8_;
      auVar10._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_d0,0,uStack_c4,uStack_c0,uStack_bc,(int)auVar10._8_8_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_dc,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_e8,0,uStack_dc,uStack_d8,uStack_d4,auVar10._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_f4,0,uStack_d0,uStack_cc,uStack_c8,uStack_e8,uStack_e4,uStack_e0,0);
      if (iVar6 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar6,uStack_f4,uStack_f0,uStack_ec,0);
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar2 + 0x70);
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_100,*(int *)(iVar2 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_10c,0,uStack_100,uStack_fc,uStack_f8,auVar10._8_4_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_118,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_124,0,uStack_118,uStack_114,uStack_110,auVar10._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_130,0,uStack_10c,uStack_108,uStack_104,uStack_124,uStack_120,uStack_11c,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar3,uStack_130,uStack_12c,uStack_128,0);
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar2 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_140,*(int *)(iVar2 + 100),0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_rotation(&uStack_150,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar1,&uStack_160,0,uStack_140,uStack_13c,uStack_138,uStack_134,uStack_150,
                 uStack_14c,uStack_148,uStack_144,auVar10._0_4_,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar3,uStack_160,uStack_15c,uStack_158,uStack_154,0);
    }
    else {
      auVar11._0_8_ = auVar9._0_8_;
      auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,&uStack_16c,0,*(undefined4 *)(iVar2 + 0x74),
                 *(undefined4 *)(iVar2 + 0x78),*(undefined4 *)(iVar2 + 0x7c),(int)auVar11._8_8_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_178,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_184,0,uStack_178,uStack_174,uStack_170,auVar11._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_190,0,uStack_16c,uStack_168,uStack_164,uStack_184,uStack_180,uStack_17c,0);
      if (iVar6 == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::set_position(iVar6,uStack_190,uStack_18c,uStack_188,0);
      iVar3 = *(int *)(iVar2 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_19c,0,*(undefined4 *)(iVar2 + 0x90),*(undefined4 *)(iVar2 + 0x94),
                 *(undefined4 *)(iVar2 + 0x98),auVar11._8_4_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_1a8,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_1b4,0,uStack_1a8,uStack_1a4,uStack_1a0,auVar11._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_1c0,0,uStack_19c,uStack_198,uStack_194,uStack_1b4,uStack_1b0,uStack_1ac,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar3,uStack_1c0,uStack_1bc,uStack_1b8,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar2 + 0x70);
      uVar1 = *(undefined4 *)(iVar2 + 0x80);
      uVar5 = *(undefined4 *)(iVar2 + 0x84);
      uVar4 = *(undefined4 *)(iVar2 + 0x88);
      uVar7 = *(undefined4 *)(iVar2 + 0x8c);
      uVar8 = UnityEngine.Transform::get_rotation(&uStack_1d0,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar8,&uStack_1e0,0,uVar1,uVar5,uVar4,uVar7,uStack_1d0,uStack_1cc,uStack_1c8,
                 uStack_1c4,auVar11._0_4_,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar3,uStack_1e0,uStack_1dc,uStack_1d8,uStack_1d4,0);
    }
    if ((*(char *)(iVar2 + 0x6c) != '\0') && (extraout_r2 == 1)) {
      if (*(int *)(iVar2 + 0x70) == 0) {
LAB_00047790:
        func_0x00e899f0();
        TweenTransform::Begin();
        return;
      }
      UnityEngine.Transform::set_parent(*(int *)(iVar2 + 0x70),*(undefined4 *)(iVar2 + 0x68),0);
    }
  }
  return;
}



// UnityEngine_Transform_o* TweenRotation__get_cachedTransform (TweenRotation_o* __this, const MethodInfo* method);
// RVA 0x42fa0

undefined4 TweenRotation::get_cachedTransform(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x7c),0,0);
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x7c);
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  return uVar2;
}



// UnityEngine_Quaternion_o TweenRotation__get_rotation (TweenRotation_o* __this, const MethodInfo* method);
// RVA 0x42fc8

void TweenRotation::get_rotation(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int **ppiStack_88;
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
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_14;
  int iStack_10;
  
  iVar1 = get_cachedTransform(param_2);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localRotation(param_1,iVar1,0);
    return;
  }
  uVar3 = func_0x00e899f0();
  uStack_60 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  iStack_10 = 0x46fe7;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  iVar2 = get_cachedTransform();
  uStack_80 = *(undefined4 *)(iVar1 + 0x6c);
  uStack_7c = 0;
  UnityEngine.Quaternion::Euler
            (&uStack_3c,0,*(undefined4 *)(iVar1 + 100),*(undefined4 *)(iVar1 + 0x68));
  uStack_80 = *(undefined4 *)(iVar1 + 0x78);
  uStack_7c = 0;
  UnityEngine.Quaternion::Euler
            (&uStack_4c,0,*(undefined4 *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74));
  uStack_80 = uStack_34;
  uStack_7c = uStack_30;
  uStack_78 = uStack_4c;
  uStack_74 = uStack_48;
  uStack_70 = uStack_44;
  uStack_6c = uStack_40;
  uStack_68 = uStack_60;
  uStack_64 = 0;
  UnityEngine.Quaternion::Slerp(&uStack_5c,0,uStack_3c,uStack_38);
  if (iVar2 == 0) {
    iVar1 = func_0x00e899f0();
    uStack_84 = 0x4707b;
    uStack_8c = uStack_44;
    ppiStack_88 = &piStack_14;
    UnityEngine.Vector3::get_one(&uStack_98,0,0);
    *(undefined4 *)(iVar1 + 0x6c) = uStack_90;
    *(undefined8 *)(iVar1 + 100) = uStack_98;
    UnityEngine.Vector3::get_one(&uStack_a4,0,0);
    *(undefined4 *)(iVar1 + 0x78) = uStack_9c;
    *(undefined8 *)(iVar1 + 0x70) = uStack_a4;
    UITweener::_ctor(iVar1,0);
    return;
  }
  uStack_80 = uStack_50;
  uStack_7c = 0;
  UnityEngine.Transform::set_localRotation(iVar2,uStack_5c,uStack_58,uStack_54);
  return;
}



// void TweenRotation__OnUpdate (TweenRotation_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42fe8

void TweenRotation::OnUpdate(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_54 = param_2;
  iVar1 = get_cachedTransform();
  uStack_74 = *(undefined4 *)(param_1 + 0x6c);
  uStack_70 = 0;
  UnityEngine.Quaternion::Euler
            (&uStack_30,0,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68));
  uStack_74 = *(undefined4 *)(param_1 + 0x78);
  uStack_70 = 0;
  UnityEngine.Quaternion::Euler
            (&uStack_40,0,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
  uStack_74 = uStack_28;
  uStack_70 = uStack_24;
  uStack_6c = uStack_40;
  uStack_68 = uStack_3c;
  uStack_64 = uStack_38;
  uStack_60 = uStack_34;
  uStack_5c = uStack_54;
  uStack_58 = 0;
  UnityEngine.Quaternion::Slerp(&uStack_50,0,uStack_30,uStack_2c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    uStack_78 = 0x4707b;
    uStack_80 = uStack_38;
    iStack_7c = (int)register0x00000054 + -8;
    UnityEngine.Vector3::get_one(&uStack_8c,0,0);
    *(undefined4 *)(iVar1 + 0x6c) = uStack_84;
    *(undefined8 *)(iVar1 + 100) = uStack_8c;
    UnityEngine.Vector3::get_one(&uStack_98,0,0);
    *(undefined4 *)(iVar1 + 0x78) = uStack_90;
    *(undefined8 *)(iVar1 + 0x70) = uStack_98;
    UITweener::_ctor(iVar1,0);
    return;
  }
  uStack_74 = uStack_44;
  uStack_70 = 0;
  UnityEngine.Transform::set_localRotation(iVar1,uStack_50,uStack_4c,uStack_48);
  return;
}




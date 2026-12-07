// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITweener___ctor (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43280

void UITweener::_ctor(int param_1)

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
    uVar1 = func_0x00e8e7f8(0x97);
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



// void UITweener__Sample (UITweener_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x43848

/* WARNING: Removing unreachable block (ram,0x000479b8) */
/* WARNING: Removing unreachable block (ram,0x00047280) */
/* WARNING: Removing unreachable block (ram,0x000472a8) */
/* WARNING: Removing unreachable block (ram,0x000472d4) */
/* WARNING: Removing unreachable block (ram,0x000472f6) */
/* WARNING: Removing unreachable block (ram,0x000472fa) */
/* WARNING: Removing unreachable block (ram,0x00047302) */
/* WARNING: Removing unreachable block (ram,0x00047336) */
/* WARNING: Removing unreachable block (ram,0x0004733e) */
/* WARNING: Removing unreachable block (ram,0x000473b0) */
/* WARNING: Removing unreachable block (ram,0x000473e4) */
/* WARNING: Removing unreachable block (ram,0x000473f4) */
/* WARNING: Removing unreachable block (ram,0x00047406) */
/* WARNING: Removing unreachable block (ram,0x00047422) */
/* WARNING: Removing unreachable block (ram,0x00047440) */
/* WARNING: Removing unreachable block (ram,0x00047456) */
/* WARNING: Removing unreachable block (ram,0x000475fe) */
/* WARNING: Removing unreachable block (ram,0x00047628) */
/* WARNING: Removing unreachable block (ram,0x00047676) */
/* WARNING: Removing unreachable block (ram,0x000476b0) */
/* WARNING: Removing unreachable block (ram,0x000476f4) */
/* WARNING: Removing unreachable block (ram,0x0004770c) */
/* WARNING: Removing unreachable block (ram,0x00047750) */
/* WARNING: Removing unreachable block (ram,0x00047472) */
/* WARNING: Removing unreachable block (ram,0x0004747a) */
/* WARNING: Removing unreachable block (ram,0x000474b2) */
/* WARNING: Removing unreachable block (ram,0x000474f4) */
/* WARNING: Removing unreachable block (ram,0x0004750a) */
/* WARNING: Removing unreachable block (ram,0x00047538) */
/* WARNING: Removing unreachable block (ram,0x0004757e) */
/* WARNING: Removing unreachable block (ram,0x00047594) */
/* WARNING: Removing unreachable block (ram,0x000475ac) */
/* WARNING: Removing unreachable block (ram,0x000475e8) */
/* WARNING: Removing unreachable block (ram,0x00047766) */
/* WARNING: Removing unreachable block (ram,0x0004776c) */
/* WARNING: Removing unreachable block (ram,0x00047772) */
/* WARNING: Removing unreachable block (ram,0x00047790) */
/* WARNING: Removing unreachable block (ram,0x00047776) */
/* WARNING: Removing unreachable block (ram,0x0004777e) */

undefined4 UITweener::Sample(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined1 in_q4 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_d1 [129];
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  uVar1 = UnityEngine.Mathf::Clamp01(0,param_2,0);
  auVar6._8_8_ = in_q4._8_8_;
  auVar6._0_8_ = CONCAT44(uVar1,uVar1);
  uVar4 = *(int *)(param_1 + 0x28) - 1;
  switch(*(int *)(param_1 + 0x28)) {
  case 1:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar6._0_8_,2,0x20);
    uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,uRam000479b4),2,0x20);
    uVar5 = func_0x00e0c250((int)uVar5);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    uVar5 = FloatVectorAdd(CONCAT44((int)uVar5,(int)uVar5),0x3f8000003f800000,2);
    auVar6._0_8_ = FloatVectorMult(uVar5,uVar5,2,0x20);
    break;
  case 2:
    uVar5 = FloatVectorMult(auVar6._0_8_,CONCAT44(extraout_s1,uRam000479b0),2,0x20);
    uVar1 = func_0x00e0c250((int)uVar5);
    uVar4 = (uint)*(byte *)(param_1 + 0x40);
    uVar5 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
    auVar6._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    break;
  case 3:
    auVar7._12_4_ = in_q4._12_4_;
    auVar7._8_4_ = uRam000479ac;
    auVar7._0_8_ = auVar6._0_8_;
    auVar6._8_8_ = FloatVectorMult(auVar6._0_8_,auVar7._8_8_,2,0x20);
    uVar5 = func_0x00e0c250((int)auVar6._8_8_);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._8_8_ = auVar7._8_8_;
    auVar6._0_8_ = FloatVectorSub(auVar7._0_8_,CONCAT44((float)uVar5,(float)uVar5 / auVar7._8_4_),2,
                                  0x20);
    if (*(char *)(param_1 + 0x40) != '\0') {
      uVar5 = FloatVectorAdd(auVar6._0_8_,auVar6._0_8_,2);
      uVar5 = FloatVectorAdd(uVar5,0xbf800000bf800000,2);
      uVar8 = UnityEngine.Mathf::Sign(0,(int)uVar5,0);
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar5 = FloatVectorAbsolute(uVar5,4);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(CONCAT44((int)uVar8,(int)uVar8),uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
      auVar6._0_8_ = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
    }
    break;
  case 4:
    uVar5 = BounceLogic(uVar1,uVar1);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._4_4_ = (int)uVar5;
    auVar6._0_4_ = (int)uVar5;
    break;
  case 5:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar6._0_8_,2,0x20);
    uVar5 = BounceLogic(uVar1,(int)uVar5);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44((int)uVar5,(int)uVar5),2,0x20);
  }
  lVar9 = (ulonglong)uVar4 << 0x20;
  if (*(int *)(param_1 + 0x30) != 0) {
    lVar9 = UnityEngine.AnimationCurve::Evaluate(*(int *)(param_1 + 0x30),auVar6._0_4_,0);
    auVar6._4_4_ = (int)lVar9;
    auVar6._0_4_ = (int)lVar9;
  }
  if (param_1 != 0) {
    func_0x00e97d5c(&uStack_38,5,param_1);
    uVar1 = (*(code *)*puStack_34)(uStack_38,auVar6._0_4_,param_3);
    return uVar1;
  }
  auVar6._8_8_ = func_0x00e899f0((int)lVar9,(int)((ulonglong)lVar9 >> 0x20));
  uVar4 = (uint)((ulonglong)auVar6._8_8_ >> 0x20);
  iVar2 = (int)auVar6._8_8_;
  puStack_48 = auStack_d1;
  *(uint *)(iVar2 + 0x68) = uVar4 >> (uVar4 & 0xff);
  uStack_44 = 0x479ad;
  uStack_50 = param_3;
  iStack_4c = param_1;
  if (cRam0141c160 == '\0') {
    uVar1 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar1;
    uVar1 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar1;
    cRam0141c160 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x6c),0,0);
  if (iVar3 == 1) {
    uVar1 = UnityEngine.Component::get_audio(iVar2,0);
    *(undefined4 *)(iVar2 + 0x6c) = uVar1;
    iVar3 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
    if (iVar3 == 1) {
      uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar2,*(undefined4 *)PTR_DAT_0127ca64);
      *(undefined4 *)(iVar2 + 0x6c) = uVar1;
      iVar3 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
      if (iVar3 == 1) {
        UnityEngine.Debug::LogError(0,*(undefined4 *)PTR_DAT_0127cd30,iVar2,0);
        UnityEngine.Behaviour::set_enabled(iVar2,0,0);
      }
    }
  }
  return *(undefined4 *)(iVar2 + 0x6c);
}



// float UITweener__get_amountPerDelta (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43c98

undefined4 UITweener::get_amountPerDelta(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  
  fVar2 = *(float *)(param_1 + 0x3c);
  if (*(float *)(param_1 + 0x58) == fVar2) {
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
  }
  else {
    *(float *)(param_1 + 0x58) = fVar2;
    if (fVar2 <= 0.0) {
      fVar2 = fRam00047ce8;
    }
    else {
      fVar2 = 1.0 / fVar2;
    }
    if (param_1 == 0) {
      iVar1 = func_0x00e899f0();
      return *(undefined4 *)(iVar1 + 0x60);
    }
    uVar4 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)in_d0 >> 0x20),fVar2),4);
    uVar3 = (undefined4)uVar4;
    *(undefined4 *)(param_1 + 0x5c) = uVar3;
  }
  return uVar3;
}



// float UITweener__get_tweenFactor (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43cec

undefined4 UITweener::get_tweenFactor(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



// int32_t UITweener__get_direction (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43cf0

undefined4 UITweener::get_direction(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*(float *)(param_1 + 0x5c) < 0.0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// void UITweener__Start (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43d08

/* WARNING: Removing unreachable block (ram,0x000479b8) */
/* WARNING: Removing unreachable block (ram,0x00047280) */
/* WARNING: Removing unreachable block (ram,0x000472a8) */
/* WARNING: Removing unreachable block (ram,0x000472d4) */
/* WARNING: Removing unreachable block (ram,0x000472f6) */
/* WARNING: Removing unreachable block (ram,0x000472fa) */
/* WARNING: Removing unreachable block (ram,0x00047302) */
/* WARNING: Removing unreachable block (ram,0x00047336) */
/* WARNING: Removing unreachable block (ram,0x0004733e) */
/* WARNING: Removing unreachable block (ram,0x000473b0) */
/* WARNING: Removing unreachable block (ram,0x000473e4) */
/* WARNING: Removing unreachable block (ram,0x000473f4) */
/* WARNING: Removing unreachable block (ram,0x00047406) */
/* WARNING: Removing unreachable block (ram,0x00047422) */
/* WARNING: Removing unreachable block (ram,0x00047440) */
/* WARNING: Removing unreachable block (ram,0x00047456) */
/* WARNING: Removing unreachable block (ram,0x000475fe) */
/* WARNING: Removing unreachable block (ram,0x00047628) */
/* WARNING: Removing unreachable block (ram,0x00047676) */
/* WARNING: Removing unreachable block (ram,0x000476b0) */
/* WARNING: Removing unreachable block (ram,0x000476f4) */
/* WARNING: Removing unreachable block (ram,0x0004770c) */
/* WARNING: Removing unreachable block (ram,0x00047750) */
/* WARNING: Removing unreachable block (ram,0x00047472) */
/* WARNING: Removing unreachable block (ram,0x0004747a) */
/* WARNING: Removing unreachable block (ram,0x000474b2) */
/* WARNING: Removing unreachable block (ram,0x000474f4) */
/* WARNING: Removing unreachable block (ram,0x0004750a) */
/* WARNING: Removing unreachable block (ram,0x00047538) */
/* WARNING: Removing unreachable block (ram,0x0004757e) */
/* WARNING: Removing unreachable block (ram,0x00047594) */
/* WARNING: Removing unreachable block (ram,0x000475ac) */
/* WARNING: Removing unreachable block (ram,0x000475e8) */
/* WARNING: Removing unreachable block (ram,0x00047766) */
/* WARNING: Removing unreachable block (ram,0x0004776c) */
/* WARNING: Removing unreachable block (ram,0x00047772) */
/* WARNING: Removing unreachable block (ram,0x00047790) */
/* WARNING: Removing unreachable block (ram,0x00047776) */
/* WARNING: Removing unreachable block (ram,0x0004777e) */

uint UITweener::Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 in_q4 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  longlong lVar13;
  undefined1 auStack_d1 [129];
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141c16c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c16c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (*(char *)(param_1 + 0x34) == '\0') {
    uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  }
  else {
    uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(param_1,0);
  }
  auVar9._8_8_ = in_q4._8_8_;
  auVar9._4_4_ = uVar2;
  auVar9._0_4_ = uVar2;
  if (*(char *)(param_1 + 0x34) == '\0') {
    fVar3 = (float)UnityEngine.Time::get_time(0,0);
    uVar2 = extraout_s3_00;
  }
  else {
    fVar3 = (float)IgnoreTimeScale::get_realTime(param_1,0);
    uVar2 = extraout_s3;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x50);
  if (uVar4 == 0) {
    uVar4 = 1;
    *(undefined1 *)(param_1 + 0x50) = 1;
    auVar11._8_8_ =
         FloatVectorAdd(CONCAT44(fVar3,fVar3),CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x38)),2);
    fVar6 = (float)auVar11._8_8_;
    *(float *)(param_1 + 0x54) = fVar6;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x54);
  }
  if (fVar3 < fVar6) {
    return uVar4;
  }
  auVar10._12_4_ = auVar9._12_4_;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._8_4_ = *(undefined4 *)(param_1 + 0x60);
  uVar2 = get_amountPerDelta(param_1);
  auVar7._8_8_ = FloatVectorMult(auVar10._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
  auVar11._8_8_ = auVar10._8_8_;
  auVar11._0_8_ = FloatVectorAdd(auVar11._8_8_,auVar7._8_8_,2);
  fVar3 = (float)auVar11._0_8_;
  *(float *)(param_1 + 0x60) = fVar3;
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 == 2) {
    uVar2 = 0x3f800000;
    if (1.0 < fVar3) {
      uVar2 = func_0x00e0c228(fVar3);
      auVar7._8_8_ = FloatVectorSub(auVar11._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
      auVar11._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar7._8_8_,2,0x20);
      *(int *)(param_1 + 0x60) = (int)auVar11._0_8_;
      auVar7._8_8_ = FloatVectorNeg(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),2,2);
      uVar2 = (undefined4)auVar7._8_8_;
      *(undefined4 *)(param_1 + 0x5c) = uVar2;
      goto code_r0x00047848;
    }
    if (fVar3 < 0.0) {
      auVar7._8_8_ = FloatVectorNeg(auVar11._0_8_,2,2);
      uVar2 = func_0x00e0c228((int)auVar7._8_8_);
      auVar11._0_8_ = FloatVectorSub(auVar7._8_8_,CONCAT44(uVar2,uVar2),2,0x20);
      *(int *)(param_1 + 0x60) = (int)auVar11._0_8_;
      auVar7._8_8_ = FloatVectorNeg(CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x5c)),2,2);
      uVar2 = (undefined4)auVar7._8_8_;
      *(undefined4 *)(param_1 + 0x5c) = uVar2;
    }
  }
  else {
    uVar2 = extraout_s0;
    if (iVar5 == 1) {
      uVar2 = 0x3f800000;
      if (fVar3 <= 1.0) goto code_r0x00047848;
      uVar2 = func_0x00e0c228(fVar3);
      auVar11._0_8_ = FloatVectorSub(auVar11._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
      *(int *)(param_1 + 0x60) = (int)auVar11._0_8_;
      uVar2 = extraout_s0_00;
    }
  }
  if (iVar5 == 0) {
    uVar2 = 0x3f800000;
    fVar3 = auVar11._0_4_;
    if ((1.0 < fVar3) || (fVar3 < 0.0)) {
      uVar2 = UnityEngine.Mathf::Clamp01(0,fVar3,0);
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      Sample(param_1,uVar2,1);
      if (*(int *)(param_1 + 0x24) != 0) {
        UITweener.OnFinished::Invoke(*(int *)(param_1 + 0x24),param_1,0);
      }
      uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x48),0,0);
      if (uVar4 == 1) {
        uVar2 = *(undefined4 *)(param_1 + 0x4c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = System.String::IsNullOrEmpty(0,uVar2,0);
        if (uVar4 == 0) {
          if (*(int *)(param_1 + 0x48) == 0) {
            uVar4 = func_0x00e899f0();
            *(undefined1 *)(uVar4 + 0x50) = 0;
            return uVar4;
          }
          uStack_40 = 0;
          uVar4 = UnityEngine.GameObject::SendMessage
                            (*(int *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),param_1,1);
        }
      }
      if ((*(float *)(param_1 + 0x60) != 1.0) || (*(float *)(param_1 + 0x5c) <= 0.0)) {
        if (*(float *)(param_1 + 0x60) != 0.0) {
          return uVar4;
        }
        if (0.0 <= *(float *)(param_1 + 0x5c)) {
          return uVar4;
        }
      }
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam01424934)(param_1,0);
      return uVar4;
    }
  }
code_r0x00047848:
  auVar7._8_8_ = uStack_28;
  uVar2 = UnityEngine.Mathf::Clamp01(uVar2,0,auVar11._0_4_,0);
  auVar7._0_8_ = CONCAT44(uVar2,uVar2);
  uVar4 = *(int *)(param_1 + 0x28) - 1;
  switch(*(int *)(param_1 + 0x28)) {
  case 1:
    auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar7._0_8_,2,0x20);
    auVar11._8_8_ = FloatVectorMult(auVar11._8_8_,CONCAT44(extraout_s1,uRam000479b4),2,0x20);
    auVar11._8_8_ = func_0x00e0c250((int)auVar11._8_8_);
    uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
    auVar11._8_8_ =
         FloatVectorAdd(CONCAT44((int)auVar11._8_8_,(int)auVar11._8_8_),0x3f8000003f800000,2);
    auVar7._0_8_ = FloatVectorMult(auVar11._8_8_,auVar11._8_8_,2,0x20);
    break;
  case 2:
    auVar11._8_8_ = FloatVectorMult(auVar7._0_8_,CONCAT44(extraout_s1,uRam000479b0),2,0x20);
    uVar2 = func_0x00e0c250((int)auVar11._8_8_);
    uVar4 = (uint)*(byte *)(param_1 + 0x40);
    auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
    auVar11._8_8_ = FloatVectorMult(auVar11._8_8_,auVar11._8_8_,2,0x20);
    auVar7._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._8_8_,2,0x20);
    break;
  case 3:
    auVar8._12_4_ = (undefined4)((ulonglong)auVar7._8_8_ >> 0x20);
    auVar8._8_4_ = uRam000479ac;
    auVar8._0_8_ = auVar7._0_8_;
    auVar11._8_8_ = FloatVectorMult(auVar7._0_8_,auVar8._8_8_,2,0x20);
    auVar11._8_8_ = func_0x00e0c250((int)auVar11._8_8_);
    uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
    auVar7._8_8_ = auVar8._8_8_;
    auVar7._0_8_ = FloatVectorSub(auVar8._0_8_,
                                  CONCAT44((float)auVar11._8_8_,(float)auVar11._8_8_ / auVar8._8_4_)
                                  ,2,0x20);
    if (*(char *)(param_1 + 0x40) != '\0') {
      auVar11._8_8_ = FloatVectorAdd(auVar7._0_8_,auVar7._0_8_,2);
      auVar11._8_8_ = FloatVectorAdd(auVar11._8_8_,0xbf800000bf800000,2);
      uVar12 = UnityEngine.Mathf::Sign(0,(int)auVar11._8_8_,0);
      uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
      auVar11._8_8_ = FloatVectorAbsolute(auVar11._8_8_,4);
      auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._8_8_,2,0x20);
      auVar11._8_8_ = FloatVectorMult(auVar11._8_8_,auVar11._8_8_,2,0x20);
      auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._8_8_,2,0x20);
      auVar11._8_8_ = FloatVectorMult(CONCAT44((int)uVar12,(int)uVar12),auVar11._8_8_,2,0x20);
      auVar11._8_8_ = FloatVectorMult(auVar11._8_8_,0x3f0000003f000000,2,0x20);
      auVar7._0_8_ = FloatVectorAdd(auVar11._8_8_,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar11._8_8_ = BounceLogic(uVar2,uVar2);
    uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
    auVar7._4_4_ = (int)auVar11._8_8_;
    auVar7._0_4_ = (int)auVar11._8_8_;
    break;
  case 5:
    auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar7._0_8_,2,0x20);
    auVar11._8_8_ = BounceLogic(uVar2,(int)auVar11._8_8_);
    uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
    auVar7._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44((int)auVar11._8_8_,(int)auVar11._8_8_)
                                  ,2,0x20);
  }
  lVar13 = (ulonglong)uVar4 << 0x20;
  if (*(int *)(param_1 + 0x30) != 0) {
    lVar13 = UnityEngine.AnimationCurve::Evaluate(*(int *)(param_1 + 0x30),auVar7._0_4_,0);
    auVar7._4_4_ = (int)lVar13;
    auVar7._0_4_ = (int)lVar13;
  }
  if (param_1 != 0) {
    func_0x00e97d5c(&uStack_38,5,param_1);
    uVar4 = (*(code *)*puStack_34)(uStack_38,auVar7._0_4_,0);
    return uVar4;
  }
  auVar11._8_8_ = func_0x00e899f0((int)lVar13,(int)((ulonglong)lVar13 >> 0x20));
  uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
  iVar5 = (int)auVar11._8_8_;
  puStack_48 = auStack_d1;
  *(uint *)(iVar5 + 0x68) = uVar4 >> (uVar4 & 0xff);
  uStack_44 = 0x479ad;
  uStack_50 = 0;
  iStack_4c = param_1;
  if (cRam0141c160 == '\0') {
    uVar2 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar2;
    cRam0141c160 = '\x01';
  }
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x6c),0,0);
  if (iVar1 == 1) {
    uVar2 = UnityEngine.Component::get_audio(iVar5,0);
    *(undefined4 *)(iVar5 + 0x6c) = uVar2;
    iVar1 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
    if (iVar1 == 1) {
      uVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar5,*(undefined4 *)PTR_DAT_0127ca64);
      *(undefined4 *)(iVar5 + 0x6c) = uVar2;
      iVar1 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
      if (iVar1 == 1) {
        UnityEngine.Debug::LogError(0,*(undefined4 *)PTR_DAT_0127cd30,iVar5,0);
        UnityEngine.Behaviour::set_enabled(iVar5,0,0);
      }
    }
  }
  return *(uint *)(iVar5 + 0x6c);
}



// void UITweener__Update (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43d0c

/* WARNING: Removing unreachable block (ram,0x000479b8) */
/* WARNING: Removing unreachable block (ram,0x00047280) */
/* WARNING: Removing unreachable block (ram,0x000472a8) */
/* WARNING: Removing unreachable block (ram,0x000472d4) */
/* WARNING: Removing unreachable block (ram,0x000472f6) */
/* WARNING: Removing unreachable block (ram,0x000472fa) */
/* WARNING: Removing unreachable block (ram,0x00047302) */
/* WARNING: Removing unreachable block (ram,0x00047336) */
/* WARNING: Removing unreachable block (ram,0x0004733e) */
/* WARNING: Removing unreachable block (ram,0x000473b0) */
/* WARNING: Removing unreachable block (ram,0x000473e4) */
/* WARNING: Removing unreachable block (ram,0x000473f4) */
/* WARNING: Removing unreachable block (ram,0x00047406) */
/* WARNING: Removing unreachable block (ram,0x00047422) */
/* WARNING: Removing unreachable block (ram,0x00047440) */
/* WARNING: Removing unreachable block (ram,0x00047456) */
/* WARNING: Removing unreachable block (ram,0x000475fe) */
/* WARNING: Removing unreachable block (ram,0x00047628) */
/* WARNING: Removing unreachable block (ram,0x00047676) */
/* WARNING: Removing unreachable block (ram,0x000476b0) */
/* WARNING: Removing unreachable block (ram,0x000476f4) */
/* WARNING: Removing unreachable block (ram,0x0004770c) */
/* WARNING: Removing unreachable block (ram,0x00047750) */
/* WARNING: Removing unreachable block (ram,0x00047472) */
/* WARNING: Removing unreachable block (ram,0x0004747a) */
/* WARNING: Removing unreachable block (ram,0x000474b2) */
/* WARNING: Removing unreachable block (ram,0x000474f4) */
/* WARNING: Removing unreachable block (ram,0x0004750a) */
/* WARNING: Removing unreachable block (ram,0x00047538) */
/* WARNING: Removing unreachable block (ram,0x0004757e) */
/* WARNING: Removing unreachable block (ram,0x00047594) */
/* WARNING: Removing unreachable block (ram,0x000475ac) */
/* WARNING: Removing unreachable block (ram,0x000475e8) */
/* WARNING: Removing unreachable block (ram,0x00047766) */
/* WARNING: Removing unreachable block (ram,0x0004776c) */
/* WARNING: Removing unreachable block (ram,0x00047772) */
/* WARNING: Removing unreachable block (ram,0x00047790) */
/* WARNING: Removing unreachable block (ram,0x00047776) */
/* WARNING: Removing unreachable block (ram,0x0004777e) */

uint UITweener::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 in_q4 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  longlong lVar13;
  undefined1 auStack_d1 [129];
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141c16c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c16c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (*(char *)(param_1 + 0x34) == '\0') {
    uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  }
  else {
    uVar2 = IgnoreTimeScale::UpdateRealTimeDelta(param_1,0);
  }
  auVar9._8_8_ = in_q4._8_8_;
  auVar9._4_4_ = uVar2;
  auVar9._0_4_ = uVar2;
  if (*(char *)(param_1 + 0x34) == '\0') {
    fVar3 = (float)UnityEngine.Time::get_time(0,0);
    uVar2 = extraout_s3_00;
  }
  else {
    fVar3 = (float)IgnoreTimeScale::get_realTime(param_1,0);
    uVar2 = extraout_s3;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x50);
  if (uVar4 == 0) {
    uVar4 = 1;
    *(undefined1 *)(param_1 + 0x50) = 1;
    auVar11._8_8_ =
         FloatVectorAdd(CONCAT44(fVar3,fVar3),CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x38)),2);
    fVar6 = (float)auVar11._8_8_;
    *(float *)(param_1 + 0x54) = fVar6;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x54);
  }
  if (fVar3 < fVar6) {
    return uVar4;
  }
  auVar10._12_4_ = auVar9._12_4_;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._8_4_ = *(undefined4 *)(param_1 + 0x60);
  uVar2 = get_amountPerDelta(param_1);
  auVar7._8_8_ = FloatVectorMult(auVar10._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
  auVar11._8_8_ = auVar10._8_8_;
  auVar11._0_8_ = FloatVectorAdd(auVar11._8_8_,auVar7._8_8_,2);
  fVar3 = (float)auVar11._0_8_;
  *(float *)(param_1 + 0x60) = fVar3;
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 == 2) {
    uVar2 = 0x3f800000;
    if (1.0 < fVar3) {
      uVar2 = func_0x00e0c228(fVar3);
      auVar7._8_8_ = FloatVectorSub(auVar11._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
      auVar11._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar7._8_8_,2,0x20);
      *(int *)(param_1 + 0x60) = (int)auVar11._0_8_;
      auVar7._8_8_ = FloatVectorNeg(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),2,2);
      uVar2 = (undefined4)auVar7._8_8_;
      *(undefined4 *)(param_1 + 0x5c) = uVar2;
      goto code_r0x00047848;
    }
    if (fVar3 < 0.0) {
      auVar7._8_8_ = FloatVectorNeg(auVar11._0_8_,2,2);
      uVar2 = func_0x00e0c228((int)auVar7._8_8_);
      auVar11._0_8_ = FloatVectorSub(auVar7._8_8_,CONCAT44(uVar2,uVar2),2,0x20);
      *(int *)(param_1 + 0x60) = (int)auVar11._0_8_;
      auVar7._8_8_ = FloatVectorNeg(CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x5c)),2,2);
      uVar2 = (undefined4)auVar7._8_8_;
      *(undefined4 *)(param_1 + 0x5c) = uVar2;
    }
  }
  else {
    uVar2 = extraout_s0;
    if (iVar5 == 1) {
      uVar2 = 0x3f800000;
      if (fVar3 <= 1.0) goto code_r0x00047848;
      uVar2 = func_0x00e0c228(fVar3);
      auVar11._0_8_ = FloatVectorSub(auVar11._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
      *(int *)(param_1 + 0x60) = (int)auVar11._0_8_;
      uVar2 = extraout_s0_00;
    }
  }
  if (iVar5 == 0) {
    uVar2 = 0x3f800000;
    fVar3 = auVar11._0_4_;
    if ((1.0 < fVar3) || (fVar3 < 0.0)) {
      uVar2 = UnityEngine.Mathf::Clamp01(0,fVar3,0);
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      Sample(param_1,uVar2,1);
      if (*(int *)(param_1 + 0x24) != 0) {
        UITweener.OnFinished::Invoke(*(int *)(param_1 + 0x24),param_1,0);
      }
      uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x48),0,0);
      if (uVar4 == 1) {
        uVar2 = *(undefined4 *)(param_1 + 0x4c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = System.String::IsNullOrEmpty(0,uVar2,0);
        if (uVar4 == 0) {
          if (*(int *)(param_1 + 0x48) == 0) {
            uVar4 = func_0x00e899f0();
            *(undefined1 *)(uVar4 + 0x50) = 0;
            return uVar4;
          }
          uStack_40 = 0;
          uVar4 = UnityEngine.GameObject::SendMessage
                            (*(int *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),param_1,1);
        }
      }
      if ((*(float *)(param_1 + 0x60) != 1.0) || (*(float *)(param_1 + 0x5c) <= 0.0)) {
        if (*(float *)(param_1 + 0x60) != 0.0) {
          return uVar4;
        }
        if (0.0 <= *(float *)(param_1 + 0x5c)) {
          return uVar4;
        }
      }
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam01424934)(param_1,0);
      return uVar4;
    }
  }
code_r0x00047848:
  auVar7._8_8_ = uStack_28;
  uVar2 = UnityEngine.Mathf::Clamp01(uVar2,0,auVar11._0_4_,0);
  auVar7._0_8_ = CONCAT44(uVar2,uVar2);
  uVar4 = *(int *)(param_1 + 0x28) - 1;
  switch(*(int *)(param_1 + 0x28)) {
  case 1:
    auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar7._0_8_,2,0x20);
    auVar11._8_8_ = FloatVectorMult(auVar11._8_8_,CONCAT44(extraout_s1,uRam000479b4),2,0x20);
    auVar11._8_8_ = func_0x00e0c250((int)auVar11._8_8_);
    uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
    auVar11._8_8_ =
         FloatVectorAdd(CONCAT44((int)auVar11._8_8_,(int)auVar11._8_8_),0x3f8000003f800000,2);
    auVar7._0_8_ = FloatVectorMult(auVar11._8_8_,auVar11._8_8_,2,0x20);
    break;
  case 2:
    auVar11._8_8_ = FloatVectorMult(auVar7._0_8_,CONCAT44(extraout_s1,uRam000479b0),2,0x20);
    uVar2 = func_0x00e0c250((int)auVar11._8_8_);
    uVar4 = (uint)*(byte *)(param_1 + 0x40);
    auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
    auVar11._8_8_ = FloatVectorMult(auVar11._8_8_,auVar11._8_8_,2,0x20);
    auVar7._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._8_8_,2,0x20);
    break;
  case 3:
    auVar8._12_4_ = (undefined4)((ulonglong)auVar7._8_8_ >> 0x20);
    auVar8._8_4_ = uRam000479ac;
    auVar8._0_8_ = auVar7._0_8_;
    auVar11._8_8_ = FloatVectorMult(auVar7._0_8_,auVar8._8_8_,2,0x20);
    auVar11._8_8_ = func_0x00e0c250((int)auVar11._8_8_);
    uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
    auVar7._8_8_ = auVar8._8_8_;
    auVar7._0_8_ = FloatVectorSub(auVar8._0_8_,
                                  CONCAT44((float)auVar11._8_8_,(float)auVar11._8_8_ / auVar8._8_4_)
                                  ,2,0x20);
    if (*(char *)(param_1 + 0x40) != '\0') {
      auVar11._8_8_ = FloatVectorAdd(auVar7._0_8_,auVar7._0_8_,2);
      auVar11._8_8_ = FloatVectorAdd(auVar11._8_8_,0xbf800000bf800000,2);
      uVar12 = UnityEngine.Mathf::Sign(0,(int)auVar11._8_8_,0);
      uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
      auVar11._8_8_ = FloatVectorAbsolute(auVar11._8_8_,4);
      auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._8_8_,2,0x20);
      auVar11._8_8_ = FloatVectorMult(auVar11._8_8_,auVar11._8_8_,2,0x20);
      auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._8_8_,2,0x20);
      auVar11._8_8_ = FloatVectorMult(CONCAT44((int)uVar12,(int)uVar12),auVar11._8_8_,2,0x20);
      auVar11._8_8_ = FloatVectorMult(auVar11._8_8_,0x3f0000003f000000,2,0x20);
      auVar7._0_8_ = FloatVectorAdd(auVar11._8_8_,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar11._8_8_ = BounceLogic(uVar2,uVar2);
    uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
    auVar7._4_4_ = (int)auVar11._8_8_;
    auVar7._0_4_ = (int)auVar11._8_8_;
    break;
  case 5:
    auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar7._0_8_,2,0x20);
    auVar11._8_8_ = BounceLogic(uVar2,(int)auVar11._8_8_);
    uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
    auVar7._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44((int)auVar11._8_8_,(int)auVar11._8_8_)
                                  ,2,0x20);
  }
  lVar13 = (ulonglong)uVar4 << 0x20;
  if (*(int *)(param_1 + 0x30) != 0) {
    lVar13 = UnityEngine.AnimationCurve::Evaluate(*(int *)(param_1 + 0x30),auVar7._0_4_,0);
    auVar7._4_4_ = (int)lVar13;
    auVar7._0_4_ = (int)lVar13;
  }
  if (param_1 != 0) {
    func_0x00e97d5c(&uStack_38,5,param_1);
    uVar4 = (*(code *)*puStack_34)(uStack_38,auVar7._0_4_,0);
    return uVar4;
  }
  auVar11._8_8_ = func_0x00e899f0((int)lVar13,(int)((ulonglong)lVar13 >> 0x20));
  uVar4 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
  iVar5 = (int)auVar11._8_8_;
  puStack_48 = auStack_d1;
  *(uint *)(iVar5 + 0x68) = uVar4 >> (uVar4 & 0xff);
  uStack_44 = 0x479ad;
  uStack_50 = 0;
  iStack_4c = param_1;
  if (cRam0141c160 == '\0') {
    uVar2 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar2;
    cRam0141c160 = '\x01';
  }
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x6c),0,0);
  if (iVar1 == 1) {
    uVar2 = UnityEngine.Component::get_audio(iVar5,0);
    *(undefined4 *)(iVar5 + 0x6c) = uVar2;
    iVar1 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
    if (iVar1 == 1) {
      uVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar5,*(undefined4 *)PTR_DAT_0127ca64);
      *(undefined4 *)(iVar5 + 0x6c) = uVar2;
      iVar1 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
      if (iVar1 == 1) {
        UnityEngine.Debug::LogError(0,*(undefined4 *)PTR_DAT_0127cd30,iVar5,0);
        UnityEngine.Behaviour::set_enabled(iVar5,0,0);
      }
    }
  }
  return *(uint *)(iVar5 + 0x6c);
}



// void UITweener__OnDisable (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43f7c

void UITweener::OnDisable(int param_1)

{
  *(undefined1 *)(param_1 + 0x50) = 0;
  return;
}



// float UITweener__BounceLogic (UITweener_o* __this, float val, const MethodInfo* method);
// RVA 0x43f84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UITweener::BounceLogic(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 in_s3;
  undefined4 in_s5;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = CONCAT44(param_2,param_2);
  if (_UNK_00048018 <= param_2) {
    if (_UNK_0004801c <= param_2) {
      if (_UNK_00048020 <= param_2) {
        uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,_UNK_00048024),2);
        uVar3 = FloatVectorMult(uVar2,CONCAT44(in_s5,_UNK_00048028),2,0x20);
        uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
        uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,_UNK_0004802c),2);
        return (int)uVar2;
      }
      uVar3 = 0x3f7000003f700000;
      uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,_UNK_00048030),2);
      uVar4 = FloatVectorMult(uVar2,CONCAT44(in_s5,_UNK_00048028),2,0x20);
    }
    else {
      uVar3 = 0x3f4000003f400000;
      uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,_UNK_00048034),2);
      uVar4 = FloatVectorMult(uVar2,CONCAT44(in_s5,_UNK_00048028),2,0x20);
    }
    uVar2 = FloatVectorMult(uVar2,uVar4,2,0x20);
    uVar2 = FloatVectorAdd(uVar2,uVar3,2);
    uVar1 = (undefined4)uVar2;
  }
  else {
    uVar3 = FloatVectorMult(uVar2,CONCAT44(in_s3,_UNK_00048038),2,0x20);
    uVar2 = FloatVectorMult(uVar3,uVar2,2,0x20);
    uVar1 = (undefined4)uVar2;
  }
  return uVar1;
}



// void UITweener__Play (UITweener_o* __this, bool forward, const MethodInfo* method);
// RVA 0x4403c

void UITweener::Play(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s0;
  undefined8 uVar2;
  
  uVar1 = get_amountPerDelta();
  uVar2 = FloatVectorNeg(CONCAT44(uVar1,uVar1) & 0x7fffffff7fffffff,2,2);
  uVar1 = (undefined4)uVar2;
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    uVar1 = extraout_s0;
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(uVar1,param_1,1);
  return;
}



// void UITweener__Reset (UITweener_o* __this, const MethodInfo* method);
// RVA 0x44074

/* WARNING: Removing unreachable block (ram,0x000479b8) */
/* WARNING: Removing unreachable block (ram,0x00047280) */
/* WARNING: Removing unreachable block (ram,0x000472a8) */
/* WARNING: Removing unreachable block (ram,0x000472d4) */
/* WARNING: Removing unreachable block (ram,0x000472f6) */
/* WARNING: Removing unreachable block (ram,0x000472fa) */
/* WARNING: Removing unreachable block (ram,0x00047302) */
/* WARNING: Removing unreachable block (ram,0x00047336) */
/* WARNING: Removing unreachable block (ram,0x0004733e) */
/* WARNING: Removing unreachable block (ram,0x000473b0) */
/* WARNING: Removing unreachable block (ram,0x000473e4) */
/* WARNING: Removing unreachable block (ram,0x000473f4) */
/* WARNING: Removing unreachable block (ram,0x00047406) */
/* WARNING: Removing unreachable block (ram,0x00047422) */
/* WARNING: Removing unreachable block (ram,0x00047440) */
/* WARNING: Removing unreachable block (ram,0x00047456) */
/* WARNING: Removing unreachable block (ram,0x000475fe) */
/* WARNING: Removing unreachable block (ram,0x00047628) */
/* WARNING: Removing unreachable block (ram,0x00047676) */
/* WARNING: Removing unreachable block (ram,0x000476b0) */
/* WARNING: Removing unreachable block (ram,0x000476f4) */
/* WARNING: Removing unreachable block (ram,0x0004770c) */
/* WARNING: Removing unreachable block (ram,0x00047750) */
/* WARNING: Removing unreachable block (ram,0x00047472) */
/* WARNING: Removing unreachable block (ram,0x0004747a) */
/* WARNING: Removing unreachable block (ram,0x000474b2) */
/* WARNING: Removing unreachable block (ram,0x000474f4) */
/* WARNING: Removing unreachable block (ram,0x0004750a) */
/* WARNING: Removing unreachable block (ram,0x00047538) */
/* WARNING: Removing unreachable block (ram,0x0004757e) */
/* WARNING: Removing unreachable block (ram,0x00047594) */
/* WARNING: Removing unreachable block (ram,0x000475ac) */
/* WARNING: Removing unreachable block (ram,0x000475e8) */
/* WARNING: Removing unreachable block (ram,0x00047766) */
/* WARNING: Removing unreachable block (ram,0x0004776c) */
/* WARNING: Removing unreachable block (ram,0x00047772) */
/* WARNING: Removing unreachable block (ram,0x00047790) */
/* WARNING: Removing unreachable block (ram,0x00047776) */
/* WARNING: Removing unreachable block (ram,0x0004777e) */

undefined4 UITweener::Reset(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 in_q4 [16];
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_d1 [129];
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  *(undefined1 *)(param_1 + 0x50) = 0;
  uVar1 = 0;
  if (*(float *)(param_1 + 0x5c) < 0.0) {
    uVar1 = 0x3f800000;
  }
  if (param_1 == 0) {
    param_1 = func_0x00e899f0();
    uVar1 = extraout_s0;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  uVar1 = UnityEngine.Mathf::Clamp01(uVar1,0,uVar1,0);
  auVar6._8_8_ = in_q4._8_8_;
  auVar6._0_8_ = CONCAT44(uVar1,uVar1);
  uVar4 = *(int *)(param_1 + 0x28) - 1;
  switch(*(int *)(param_1 + 0x28)) {
  case 1:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar6._0_8_,2,0x20);
    uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,uRam000479b4),2,0x20);
    uVar5 = func_0x00e0c250((int)uVar5);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    uVar5 = FloatVectorAdd(CONCAT44((int)uVar5,(int)uVar5),0x3f8000003f800000,2);
    auVar6._0_8_ = FloatVectorMult(uVar5,uVar5,2,0x20);
    break;
  case 2:
    uVar5 = FloatVectorMult(auVar6._0_8_,CONCAT44(extraout_s1,uRam000479b0),2,0x20);
    uVar1 = func_0x00e0c250((int)uVar5);
    uVar4 = (uint)*(byte *)(param_1 + 0x40);
    uVar5 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
    auVar6._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    break;
  case 3:
    auVar7._12_4_ = in_q4._12_4_;
    auVar7._8_4_ = uRam000479ac;
    auVar7._0_8_ = auVar6._0_8_;
    auVar6._8_8_ = FloatVectorMult(auVar6._0_8_,auVar7._8_8_,2,0x20);
    uVar5 = func_0x00e0c250((int)auVar6._8_8_);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._8_8_ = auVar7._8_8_;
    auVar6._0_8_ = FloatVectorSub(auVar7._0_8_,CONCAT44((float)uVar5,(float)uVar5 / auVar7._8_4_),2,
                                  0x20);
    if (*(char *)(param_1 + 0x40) != '\0') {
      uVar5 = FloatVectorAdd(auVar6._0_8_,auVar6._0_8_,2);
      uVar5 = FloatVectorAdd(uVar5,0xbf800000bf800000,2);
      uVar8 = UnityEngine.Mathf::Sign(0,(int)uVar5,0);
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar5 = FloatVectorAbsolute(uVar5,4);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(CONCAT44((int)uVar8,(int)uVar8),uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
      auVar6._0_8_ = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
    }
    break;
  case 4:
    uVar5 = BounceLogic(uVar1,uVar1);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._4_4_ = (int)uVar5;
    auVar6._0_4_ = (int)uVar5;
    break;
  case 5:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar6._0_8_,2,0x20);
    uVar5 = BounceLogic(uVar1,(int)uVar5);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44((int)uVar5,(int)uVar5),2,0x20);
  }
  lVar9 = (ulonglong)uVar4 << 0x20;
  if (*(int *)(param_1 + 0x30) != 0) {
    lVar9 = UnityEngine.AnimationCurve::Evaluate(*(int *)(param_1 + 0x30),auVar6._0_4_,0);
    auVar6._4_4_ = (int)lVar9;
    auVar6._0_4_ = (int)lVar9;
  }
  if (param_1 != 0) {
    func_0x00e97d5c(&uStack_38,5,param_1);
    uVar1 = (*(code *)*puStack_34)(uStack_38,auVar6._0_4_,0);
    return uVar1;
  }
  auVar6._8_8_ = func_0x00e899f0((int)lVar9,(int)((ulonglong)lVar9 >> 0x20));
  uVar4 = (uint)((ulonglong)auVar6._8_8_ >> 0x20);
  iVar2 = (int)auVar6._8_8_;
  puStack_48 = auStack_d1;
  *(uint *)(iVar2 + 0x68) = uVar4 >> (uVar4 & 0xff);
  uStack_44 = 0x479ad;
  uStack_50 = 0;
  iStack_4c = param_1;
  if (cRam0141c160 == '\0') {
    uVar1 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar1;
    uVar1 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar1;
    cRam0141c160 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x6c),0,0);
  if (iVar3 == 1) {
    uVar1 = UnityEngine.Component::get_audio(iVar2,0);
    *(undefined4 *)(iVar2 + 0x6c) = uVar1;
    iVar3 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
    if (iVar3 == 1) {
      uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar2,*(undefined4 *)PTR_DAT_0127ca64);
      *(undefined4 *)(iVar2 + 0x6c) = uVar1;
      iVar3 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
      if (iVar3 == 1) {
        UnityEngine.Debug::LogError(0,*(undefined4 *)PTR_DAT_0127cd30,iVar2,0);
        UnityEngine.Behaviour::set_enabled(iVar2,0,0);
      }
    }
  }
  return *(undefined4 *)(iVar2 + 0x6c);
}



// void UITweener__Toggle (UITweener_o* __this, const MethodInfo* method);
// RVA 0x440b8

void UITweener::Toggle(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s0;
  undefined8 uVar2;
  
  uVar1 = get_amountPerDelta();
  FloatVectorAbsolute(CONCAT44(uVar1,uVar1),4);
  uVar2 = FloatVectorNeg(CONCAT44(uVar1,uVar1),2,2);
  uVar1 = (undefined4)uVar2;
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    uVar1 = extraout_s0;
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(uVar1,param_1,1);
  return;
}



// Il2CppObject* UITweener__Begin_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenAlpha_o* UITweener__Begin_TweenAlpha_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenColor_o* UITweener__Begin_TweenColor_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenFOV_o* UITweener__Begin_TweenFOV_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenOrthoSize_o* UITweener__Begin_TweenOrthoSize_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenPosition_o* UITweener__Begin_TweenPosition_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenRotation_o* UITweener__Begin_TweenRotation_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenScale_o* UITweener__Begin_TweenScale_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenTransform_o* UITweener__Begin_TweenTransform_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}



// TweenVolume_o* UITweener__Begin_TweenVolume_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

int * UITweener::Begin<TweenVolume>(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined1 **unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 ****ppppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 ****ppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 ****ppppuStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 ****ppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  int iStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 ****ppppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 ****ppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 **ppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int ***pppiStack_104;
  undefined4 uStack_100;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  piVar13 = (int *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam01427ccc = '\x01';
  }
  if (param_2 != 0) {
    piVar13 = (int *)(**(code **)**(undefined4 **)(param_4 + 0x18))(param_2);
    iVar4 = UnityEngine.Object::op_Equality(0,piVar13,0,0);
    if (iVar4 == 1) {
      piVar13 = (int *)(*(code *)**(undefined4 **)(*(int *)(param_4 + 0x18) + 8))(param_2);
    }
    if (piVar13 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 0x14) = 0;
      piVar13[0xf] = param_3;
      piVar13[0x18] = 0;
      puVar1 = PTR_DAT_0127cb68;
      uVar16 = FloatVectorAbsolute(CONCAT44(param_3,piVar13[0x17]),4);
      piVar13[0x17] = (int)uVar16;
      piVar13[0xb] = 0;
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108((int)uVar16,uVar3);
      iVar4 = func_0x00e860a0(uVar3,2);
      param_4 = 0;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar3 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        uStack_3c = uVar7;
        uStack_38 = uVar17;
        uStack_34 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
        *(undefined4 *)(iVar4 + 0x10) = uStack_40;
        *(undefined4 *)(iVar4 + 0x14) = uStack_3c;
        *(undefined4 *)(iVar4 + 0x18) = uStack_38;
        *(undefined4 *)(iVar4 + 0x1c) = uStack_34;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_50 = uVar3;
        uStack_4c = uVar7;
        uStack_48 = uVar17;
        uStack_44 = uVar18;
        UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
        *(undefined4 *)(iVar4 + 0x20) = uStack_50;
        *(undefined4 *)(iVar4 + 0x24) = uStack_4c;
        *(undefined4 *)(iVar4 + 0x28) = uStack_48;
        *(undefined4 *)(iVar4 + 0x2c) = uStack_44;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(iVar5,iVar4,0);
        piVar13[0xc] = iVar5;
        piVar13[0x12] = 0;
        piVar13[0x13] = 0;
        piVar13[9] = 0;
        UnityEngine.Behaviour::set_enabled(piVar13,1,0);
        return piVar13;
      }
    }
  }
  uVar16 = func_0x00e899f0();
  piVar12 = (int *)((ulonglong)uVar16 >> 0x20);
  puVar15 = (undefined4 *)uVar16;
  uStack_64 = 0x66ff0d;
  iStack_78 = param_3;
  piStack_74 = piVar13;
  iStack_70 = param_4;
  iStack_6c = param_2;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(piVar12,0);
    if (extraout_r2 < uVar6) {
      piVar13 = (int *)_memcpy(&uStack_88,
                               (int)piVar12 + *(int *)(*piVar12 + 0x80) * extraout_r2 + 0x10);
      *puVar15 = uStack_88;
      puVar15[1] = uStack_84;
      puVar15[2] = uStack_80;
      puVar15[3] = uStack_7c;
      return piVar13;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
  uStack_8c = 0x66ffcd;
  uStack_94 = uVar3;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427cd4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_98 = 0x67003d;
  puVar9 = auStack_cc;
  uStack_c0 = uStack_94;
  puStack_b4 = puVar15;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    piStack_f0 = piVar13;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_f0 = (int *)uVar16;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (piVar13 == (int *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar16 >> 0x20);
    piStack_f0 = (int *)uVar16;
    func_0x00e899f0();
  }
  else {
    iVar4 = System.Array::get_Rank(piVar13,0);
    if (iVar4 < 2) {
      iStack_f4 = System.Array::get_Length(piVar13,0);
      unaff_r10 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar9 = &uStack_ec;
        puVar15 = (undefined4 *)0x0;
        piStack_f8 = piVar13 + 4;
        do {
          _memcpy(&uStack_dc,(int *)(*(int *)(*piVar13 + 0x80) * (int)puVar15 + (int)piStack_f8));
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          unaff_r11 = func_0x00e91990(uVar3,puVar9);
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          iVar4 = func_0x00e91990(uVar3,auStack_cc);
          if (iVar4 == 0) {
            func_0x00e899f0();
            uVar16 = CONCAT44(auStack_cc[0],piStack_f0);
            goto LAB_00670162;
          }
          uVar3 = *(undefined4 *)unaff_r10[6];
          func_0x00e87108(uVar3);
          uVar3 = func_0x00e91990(uVar3,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar3);
          iVar4 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar4 == 1) {
            return (int *)0x1;
          }
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          piVar13 = piStack_f0;
        } while ((int)puVar15 < iStack_f4);
      }
      return (int *)0x0;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  uVar16 = func_0x0066111c(uVar7);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_100 = 0x6701a1;
  puStack_118 = puVar15;
  ppuStack_114 = unaff_r10;
  uStack_110 = uVar3;
  uStack_10c = uVar7;
  puStack_108 = puVar9;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar3 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar3;
    cRam01427cdc = '\x01';
  }
  if (iVar5 == 0) {
LAB_0067034c:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f944,0);
    func_0x0066111c(uVar3);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0128442c,0);
    func_0x0066111c(uVar3);
  }
  else {
    if (iVar4 == 0) goto LAB_0067037c;
    iVar8 = System.Array::get_Rank(iVar4,0);
    if (1 < iVar8) {
LAB_00670312:
      uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(uVar7,uVar3,0);
      func_0x0066111c(uVar7);
      goto LAB_0067034c;
    }
    puVar9 = (undefined4 *)System.Array::GetLength(iVar4,0,0);
    iVar8 = System.Array::GetLowerBound(iVar5,0,0);
    iVar10 = System.Array::GetLength(iVar5,0,0);
    if (iVar10 + iVar8 < (int)puVar9 + extraout_r2_00) goto LAB_00670380;
    iVar8 = System.Array::get_Rank(iVar5,0);
    if (1 < iVar8) goto LAB_00670312;
    if (-1 < extraout_r2_00) {
      uVar3 = System.Array::GetLowerBound(iVar4,0,0);
      uStack_120 = System.Array::GetLength(iVar4,0,0);
      uStack_11c = 0;
      piVar13 = (int *)System.Array::Copy(0,iVar4,uVar3,iVar5);
      return piVar13;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_012843f4,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar7,*(undefined4 *)PTR_DAT_0127f940,uVar3,0);
  func_0x0066111c(uVar7);
  uStack_128 = 0x6703fb;
  uStack_130 = uVar3;
  ppppuStack_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce0 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uStack_188 = (undefined4)((ulonglong)uVar16 >> 0x20);
  piVar13 = (int *)uVar16;
  uStack_134 = 0x67046d;
  uStack_184 = extraout_r2_01;
  uStack_180 = extraout_r3;
  iStack_14c = iVar5;
  uStack_148 = unaff_r11;
  uStack_144 = uVar3;
  uStack_140 = uVar7;
  puStack_13c = puVar9;
  ppppuStack_138 = &ppppuStack_12c;
  if (cRam01427ce4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar3;
    cRam01427ce4 = '\x01';
  }
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iVar4 = extraout_r2_00;
  if (piVar13 == (int *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar5 = System.Array::get_Rank(piVar13,0);
    ppppuVar2 = ppppuStack_12c;
    if (iVar5 < 2) {
      iVar5 = 0;
      iStack_17c = System.Array::get_Length(piVar13,0);
      piStack_18c = piVar13 + 4;
      while( true ) {
        if (iStack_17c <= iVar5) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + -1);
        }
        _memcpy(&uStack_168,(int *)(*(int *)(*piVar13 + 0x80) * iVar5 + (int)piStack_18c));
        uStack_178 = uStack_188;
        uStack_174 = uStack_184;
        uStack_170 = uStack_180;
        uStack_16c = uStack_130;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar4 = func_0x00e91990(ppuVar14,&uStack_178);
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        iVar8 = func_0x00e91990(ppuVar14,&uStack_168);
        if (iVar8 == 0) break;
        ppuVar14 = *ppppuVar2[6];
        func_0x00e87108(ppuVar14);
        uVar3 = func_0x00e91990(ppuVar14,&uStack_168);
        func_0x00e97d5c(&uStack_158,0,uVar3);
        iVar4 = (*(code *)*puStack_154)(uStack_158,iVar4);
        if (iVar4 != 0) {
          iVar4 = System.Array::GetLowerBound(piVar13,0,0);
          return (int *)(iVar4 + iVar5);
        }
        iVar5 = iVar5 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  uVar3 = Locale::GetText(0,*(undefined4 *)PTR_DAT_01284398,0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(uVar7,uVar3,0);
  func_0x0066111c(uVar7);
  iStack_190 = 0x6705db;
  uStack_198 = uVar3;
  ppppuStack_194 = &ppppuStack_138;
  if (cRam01427ce8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar3;
    cRam01427ce8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(uVar3,*(undefined4 *)PTR_DAT_01282754,0);
  uVar16 = func_0x0066111c(uVar3);
  uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uStack_19c = 0x67064d;
  uStack_1b8 = uStack_198;
  ppppuStack_1b4 = ppppuStack_194;
  uStack_1c0 = extraout_r2_02;
  uStack_1bc = extraout_r3_00;
  iStack_1b0 = iVar4;
  uStack_1ac = uVar3;
  uStack_1a8 = uVar7;
  piStack_1a4 = piVar13;
  ppppuStack_1a0 = &ppppuStack_194;
  if (cRam01427cec == '\0') {
    uVar3 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar3;
    cRam01427cec = '\x01';
  }
  if (piVar12 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(piVar12,0);
    if (uVar6 < uVar11) {
      piVar13 = (int *)func_0x00e91ac4(piVar12,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)_memcpy((int)piVar12 + *(int *)(*piVar12 + 0x80) * uVar6 + 0x10,&uStack_1c0
                                );
        return piVar13;
      }
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1c8 = uStack_1b8;
      ppppuStack_1c4 = ppppuStack_1b4;
      uVar3 = **(undefined4 **)(iStack_190 + 0x18);
      func_0x00e87108(uVar3);
      puVar15 = (undefined4 *)func_0x00e91990(uVar3,&uStack_1d0);
      if ((uint)piVar13[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar4 != 0)) {
        (piVar13 + uVar6)[4] = (int)puVar15;
        return piVar13 + uVar6;
      }
      goto LAB_00670774;
    }
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f940,0);
  func_0x0066111c(uVar3);
LAB_00670774:
  func_0x00e89c8c();
  uVar16 = func_0x0066111c();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_1d4 = 0x67077d;
  uStack_1e0 = 0;
  uStack_1e4 = 0;
  uStack_1dc = uVar3;
  ppppuStack_1d8 = &ppppuStack_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar4 + 0x18) + 4))(&uStack_1e4,(int)uVar16);
  uStack_1ec = uStack_1e4;
  uStack_1e8 = uStack_1e0;
  uVar3 = **(undefined4 **)(iVar4 + 0x18);
  func_0x00e87108(uVar3);
  piVar13 = (int *)func_0x00e91990(uVar3,&uStack_1ec);
  return piVar13;
}




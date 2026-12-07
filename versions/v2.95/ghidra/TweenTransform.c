// TweenTransform - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TweenTransform___ctor (TweenTransform_o* __this, const MethodInfo* method);
// RVA 0x4327c

void TweenTransform::_ctor(int param_1)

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
        Begin();
        return;
      }
      UnityEngine.Transform::set_parent(*(int *)(iVar2 + 0x70),*(undefined4 *)(iVar2 + 0x68),0);
    }
  }
  return;
}



// void TweenTransform__OnUpdate (TweenTransform_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x433b4

void TweenTransform::OnUpdate(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_s0;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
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
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x68),0,0);
  if (iVar1 == 1) {
    iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x70),0,0);
    if (iVar1 == 1) {
      iVar1 = UnityEngine.Component::get_transform(param_1,0);
      *(int *)(param_1 + 0x70) = iVar1;
      if (iVar1 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_3c,iVar1,0);
      *(undefined4 *)(param_1 + 0x7c) = uStack_34;
      *(undefined8 *)(param_1 + 0x74) = uStack_3c;
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation(&uStack_4c,*(int *)(param_1 + 0x70),0);
      *(undefined8 *)(param_1 + 0x80) = uStack_4c;
      *(undefined8 *)(param_1 + 0x88) = uStack_44;
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_localScale(&uStack_58,*(int *)(param_1 + 0x70),0);
      *(undefined4 *)(param_1 + 0x98) = uStack_50;
      *(undefined8 *)(param_1 + 0x90) = uStack_58;
    }
    iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 100),0,0);
    iVar4 = *(int *)(param_1 + 0x70);
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 100) == 0) goto LAB_00047790;
      uVar6 = UnityEngine.Transform::get_position(&uStack_64,*(int *)(param_1 + 100),0);
      uVar8 = FloatVectorSub(0x3f8000003f800000,CONCAT44(param_2,param_2),2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar6,&uStack_70,0,uStack_64,uStack_60,uStack_5c,(int)uVar8,0);
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_00047790;
      uVar6 = UnityEngine.Transform::get_position(&uStack_7c,*(int *)(param_1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply(uVar6,&uStack_88,0,uStack_7c,uStack_78,uStack_74,param_2,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_94,0,uStack_70,uStack_6c,uStack_68,uStack_88,uStack_84,uStack_80,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar4,uStack_94,uStack_90,uStack_8c,0);
      if (*(int *)(param_1 + 100) == 0) goto LAB_00047790;
      iVar1 = *(int *)(param_1 + 0x70);
      uVar6 = UnityEngine.Transform::get_localScale(&uStack_a0,*(int *)(param_1 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar6,&uStack_ac,0,uStack_a0,uStack_9c,uStack_98,(int)uVar8,0);
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_00047790;
      uVar6 = UnityEngine.Transform::get_localScale(&uStack_b8,*(int *)(param_1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply(uVar6,&uStack_c4,0,uStack_b8,uStack_b4,uStack_b0,param_2,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_d0,0,uStack_ac,uStack_a8,uStack_a4,uStack_c4,uStack_c0,uStack_bc,0);
      if (iVar1 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar1,uStack_d0,uStack_cc,uStack_c8,0);
      if (*(int *)(param_1 + 100) == 0) goto LAB_00047790;
      iVar1 = *(int *)(param_1 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_e0,*(int *)(param_1 + 100),0);
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_00047790;
      uVar6 = UnityEngine.Transform::get_rotation(&uStack_f0,*(int *)(param_1 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar6,&uStack_100,0,uStack_e0,uStack_dc,uStack_d8,uStack_d4,uStack_f0,uStack_ec,
                 uStack_e8,uStack_e4,param_2,0);
      if (iVar1 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar1,uStack_100,uStack_fc,uStack_f8,uStack_f4,0);
    }
    else {
      uVar8 = FloatVectorSub(0x3f8000003f800000,CONCAT44(param_2,param_2),2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,&uStack_10c,0,*(undefined4 *)(param_1 + 0x74),
                 *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),(int)uVar8,0);
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_00047790;
      uVar6 = UnityEngine.Transform::get_position(&uStack_118,*(int *)(param_1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar6,&uStack_124,0,uStack_118,uStack_114,uStack_110,param_2,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_130,0,uStack_10c,uStack_108,uStack_104,uStack_124,uStack_120,uStack_11c,0);
      if (iVar4 == 0) goto LAB_00047790;
      uVar6 = UnityEngine.Transform::set_position(iVar4,uStack_130,uStack_12c,uStack_128,0);
      iVar1 = *(int *)(param_1 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar6,&uStack_13c,0,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94)
                 ,*(undefined4 *)(param_1 + 0x98),(int)uVar8,0);
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_00047790;
      uVar6 = UnityEngine.Transform::get_localScale(&uStack_148,*(int *)(param_1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar6,&uStack_154,0,uStack_148,uStack_144,uStack_140,param_2,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_160,0,uStack_13c,uStack_138,uStack_134,uStack_154,uStack_150,uStack_14c,0);
      if (iVar1 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar1,uStack_160,uStack_15c,uStack_158,0);
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_00047790;
      iVar1 = *(int *)(param_1 + 0x70);
      uVar6 = *(undefined4 *)(param_1 + 0x80);
      uVar3 = *(undefined4 *)(param_1 + 0x84);
      uVar2 = *(undefined4 *)(param_1 + 0x88);
      uVar5 = *(undefined4 *)(param_1 + 0x8c);
      uVar7 = UnityEngine.Transform::get_rotation(&uStack_170,*(int *)(param_1 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar7,&uStack_180,0,uVar6,uVar3,uVar2,uVar5,uStack_170,uStack_16c,uStack_168,
                 uStack_164,param_2,0);
      if (iVar1 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar1,uStack_180,uStack_17c,uStack_178,uStack_174,0);
    }
    if ((*(char *)(param_1 + 0x6c) != '\0') && (param_3 == 1)) {
      if (*(int *)(param_1 + 0x70) == 0) {
LAB_00047790:
        func_0x00e899f0();
        Begin();
        return;
      }
      UnityEngine.Transform::set_parent(*(int *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x68),0);
    }
  }
  return;
}



// TweenTransform_o* TweenTransform__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Transform_o* to, const MethodInfo* method);
// RVA 0x43794

void TweenTransform::Begin(void)

{
  Begin();
  return;
}



// TweenTransform_o* TweenTransform__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Transform_o* from, UnityEngine_Transform_o* to, const MethodInfo* method);
// RVA 0x437a8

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

int TweenTransform::Begin
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r2;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined1 in_q4 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  longlong lVar10;
  undefined1 auStack_f5 [137];
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  auVar6._8_8_ = in_q4._8_8_;
  auVar6._4_4_ = param_3;
  auVar6._0_4_ = param_3;
  if (cRam0141c15c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127cd00;
  }
  else {
    uVar4 = func_0x00e8e864(0x800000cc);
    *(undefined4 *)PTR_DAT_0127cd00 = uVar4;
    cRam0141c15c = '\x01';
  }
  iVar1 = UITweener::Begin<TweenVolume>(0,param_2,param_3,uVar4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 100) = param_4;
    *(undefined4 *)(iVar1 + 0x68) = param_5;
    if (auVar6._0_4_ <= 0.0) {
      UITweener::Sample(iVar1,0x3f800000,1);
      UnityEngine.Behaviour::set_enabled(iVar1,0,0);
    }
    return iVar1;
  }
  auVar7._8_8_ = func_0x00e899f0();
  iVar1 = (int)auVar7._8_8_;
  uStack_50 = auVar6._0_8_;
  uStack_48 = auVar6._8_8_;
  uVar4 = UnityEngine.Mathf::Clamp01(0,(int)((ulonglong)auVar7._8_8_ >> 0x20),0);
  auVar7._8_8_ = auVar6._8_8_;
  auVar7._0_8_ = CONCAT44(uVar4,uVar4);
  uVar3 = *(int *)(iVar1 + 0x28) - 1;
  switch(*(int *)(iVar1 + 0x28)) {
  case 1:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar7._0_8_,2,0x20);
    uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,uRam000479b4),2,0x20);
    uVar5 = func_0x00e0c250((int)uVar5);
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    uVar5 = FloatVectorAdd(CONCAT44((int)uVar5,(int)uVar5),0x3f8000003f800000,2);
    auVar7._0_8_ = FloatVectorMult(uVar5,uVar5,2,0x20);
    break;
  case 2:
    uVar5 = FloatVectorMult(auVar7._0_8_,CONCAT44(extraout_s1,uRam000479b0),2,0x20);
    uVar4 = func_0x00e0c250((int)uVar5);
    uVar3 = (uint)*(byte *)(iVar1 + 0x40);
    uVar5 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar4,uVar4),2,0x20);
    uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
    auVar7._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    break;
  case 3:
    auVar8._12_4_ = auVar6._12_4_;
    auVar8._8_4_ = uRam000479ac;
    auVar8._0_8_ = auVar7._0_8_;
    auVar7._8_8_ = FloatVectorMult(auVar7._0_8_,auVar8._8_8_,2,0x20);
    uVar5 = func_0x00e0c250((int)auVar7._8_8_);
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar7._8_8_ = auVar8._8_8_;
    auVar7._0_8_ = FloatVectorSub(auVar8._0_8_,CONCAT44((float)uVar5,(float)uVar5 / auVar8._8_4_),2,
                                  0x20);
    if (*(char *)(iVar1 + 0x40) != '\0') {
      uVar5 = FloatVectorAdd(auVar7._0_8_,auVar7._0_8_,2);
      uVar5 = FloatVectorAdd(uVar5,0xbf800000bf800000,2);
      uVar9 = UnityEngine.Mathf::Sign(0,(int)uVar5,0);
      uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
      uVar5 = FloatVectorAbsolute(uVar5,4);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(CONCAT44((int)uVar9,(int)uVar9),uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
      auVar7._0_8_ = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
    }
    break;
  case 4:
    uVar5 = UITweener::BounceLogic(uVar4,uVar4);
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar7._4_4_ = (int)uVar5;
    auVar7._0_4_ = (int)uVar5;
    break;
  case 5:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar7._0_8_,2,0x20);
    uVar5 = UITweener::BounceLogic(uVar4,(int)uVar5);
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar7._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44((int)uVar5,(int)uVar5),2,0x20);
  }
  lVar10 = (ulonglong)uVar3 << 0x20;
  if (*(int *)(iVar1 + 0x30) != 0) {
    lVar10 = UnityEngine.AnimationCurve::Evaluate(*(int *)(iVar1 + 0x30),auVar7._0_4_,0);
    auVar7._4_4_ = (int)lVar10;
    auVar7._0_4_ = (int)lVar10;
  }
  if (iVar1 != 0) {
    func_0x00e97d5c(&uStack_58,5,iVar1);
    iVar1 = (*(code *)*puStack_54)(uStack_58,auVar7._0_4_,extraout_r2);
    return iVar1;
  }
  auVar7._8_8_ = func_0x00e899f0((int)lVar10,(int)((ulonglong)lVar10 >> 0x20));
  uVar3 = (uint)((ulonglong)auVar7._8_8_ >> 0x20);
  iVar2 = (int)auVar7._8_8_;
  puStack_68 = auStack_f5;
  *(uint *)(iVar2 + 0x68) = uVar3 >> (uVar3 & 0xff);
  uStack_64 = 0x479ad;
  iStack_6c = iVar1;
  if (cRam0141c160 == '\0') {
    uVar4 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar4;
    uVar4 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar4;
    cRam0141c160 = '\x01';
  }
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x6c),0,0);
  if (iVar1 == 1) {
    uVar4 = UnityEngine.Component::get_audio(iVar2,0);
    *(undefined4 *)(iVar2 + 0x6c) = uVar4;
    iVar1 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
    if (iVar1 == 1) {
      uVar4 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar2,*(undefined4 *)PTR_DAT_0127ca64);
      *(undefined4 *)(iVar2 + 0x6c) = uVar4;
      iVar1 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
      if (iVar1 == 1) {
        UnityEngine.Debug::LogError(0,*(undefined4 *)PTR_DAT_0127cd30,iVar2,0);
        UnityEngine.Behaviour::set_enabled(iVar2,0,0);
      }
    }
  }
  return *(int *)(iVar2 + 0x6c);
}




// TweenPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TweenPosition__set_position (TweenPosition_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2add4

int TweenPosition::set_position
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  float extraout_r2;
  undefined4 uVar7;
  undefined4 extraout_r3;
  undefined4 *puVar8;
  undefined4 unaff_r8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_50 [3];
  undefined4 auStack_44 [3];
  
  iVar1 = get_cachedTransform();
  if (iVar1 != 0) {
    iVar1 = UnityEngine.Transform::set_localPosition(iVar1,param_2,param_3,param_4);
    return iVar1;
  }
  uVar9 = func_0x00e899f0();
  iVar1 = (int)uVar9;
  if (cRam0141bdfc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdfc = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (*(char *)(iVar1 + 0x3c) == '\0') {
    UIButtonOffset::Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_0002ef18;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject(*(int *)(iVar1 + 0x10),0);
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2);
  if ((int)((ulonglong)uVar9 >> 0x20) == 0) {
    uVar6 = UnityEngine.Component::get_gameObject(iVar1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UICamera::IsHighlighted(0,uVar6,0);
    if (iVar3 != 0) {
      uVar6 = *(undefined4 *)(iVar1 + 0x30);
      uVar7 = *(undefined4 *)(iVar1 + 0x34);
      puVar8 = auStack_50;
      goto LAB_0002eed2;
    }
    puVar8 = (undefined4 *)(iVar1 + 0x30);
    puVar4 = (undefined4 *)(iVar1 + 0x38);
    puVar5 = (undefined4 *)(iVar1 + 0x34);
  }
  else {
    uVar6 = *(undefined4 *)(iVar1 + 0x30);
    uVar7 = *(undefined4 *)(iVar1 + 0x34);
    puVar8 = auStack_44;
LAB_0002eed2:
    UnityEngine.Vector3::op_Addition(puVar8,0,uVar6,uVar7);
    puVar4 = puVar8 + 2;
    puVar5 = puVar8 + 1;
  }
  uStack_60 = *puVar4;
  uStack_64 = *puVar5;
  iVar1 = Begin(puVar4,unaff_r8,uVar2,*puVar8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = 3;
    return iVar1;
  }
LAB_0002ef18:
  func_0x00e899f0();
  uStack_8c = unaff_d8;
  uStack_84 = unaff_r8;
  if (cRam0141c14c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c874;
  }
  else {
    uVar2 = func_0x00e8e864(0x800000c8);
    *(undefined4 *)PTR_DAT_0127c874 = uVar2;
    cRam0141c14c = '\x01';
  }
  iVar1 = UITweener::Begin<TweenVolume>(0,extraout_r1,extraout_r2,uVar2);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pcRam014249f4)(iVar1);
    return iVar1;
  }
  get_position(&uStack_98,iVar1);
  *(undefined4 *)(iVar1 + 0x6c) = uStack_90;
  *(undefined8 *)(iVar1 + 100) = uStack_98;
  *(undefined4 *)(iVar1 + 0x70) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x74) = uStack_64;
  *(undefined4 *)(iVar1 + 0x78) = uStack_60;
  if (extraout_r2 <= 0.0) {
    UITweener::Sample(iVar1,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
  }
  return iVar1;
}



// TweenPosition_o* TweenPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2af1c

int TweenPosition::Begin
              (undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  if (cRam0141c14c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c874;
  }
  else {
    uVar2 = func_0x00e8e864(0x800000c8);
    *(undefined4 *)PTR_DAT_0127c874 = uVar2;
    cRam0141c14c = '\x01';
  }
  iVar1 = UITweener::Begin<TweenVolume>(0,param_2,param_3,uVar2);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pcRam014249f4)(iVar1);
    return iVar1;
  }
  get_position(&uStack_34,iVar1);
  *(undefined4 *)(iVar1 + 0x6c) = uStack_2c;
  *(undefined8 *)(iVar1 + 100) = uStack_34;
  *(undefined4 *)(iVar1 + 0x70) = param_4;
  *(undefined4 *)(iVar1 + 0x74) = param_5;
  *(undefined4 *)(iVar1 + 0x78) = param_6;
  if (param_3 <= 0.0) {
    UITweener::Sample(iVar1,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
  }
  return iVar1;
}



// void TweenPosition___ctor (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x42ebc

void TweenPosition::_ctor(int param_1)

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



// UnityEngine_Transform_o* TweenPosition__get_cachedTransform (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x42ec4

undefined4 TweenPosition::get_cachedTransform(int param_1)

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



// UnityEngine_Vector3_o TweenPosition__get_position (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x42eec

void TweenPosition::get_position(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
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
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_78;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = get_cachedTransform(param_2);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(param_1,iVar1,0);
    return;
  }
  uVar12 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  iVar2 = get_cachedTransform();
  uVar12 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar3,uVar3),2,0x20);
  UnityEngine.Vector3::op_Multiply
            ((int)uVar12,&uStack_30,0,*(undefined4 *)(iVar1 + 100),*(undefined4 *)(iVar1 + 0x68));
  UnityEngine.Vector3::op_Multiply
            (auStack_3c,0,*(undefined4 *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74));
  UnityEngine.Vector3::op_Addition(&uStack_48,0,uStack_30,uStack_2c);
  if (iVar2 != 0) {
    UnityEngine.Transform::set_localPosition(iVar2,uStack_48,uStack_44,uStack_40);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_78 = 0;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  if (cRam0141c168 == '\0') {
    uVar3 = func_0x00e8e7f8(0x97,0);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam0141c168 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar3);
  iVar2 = func_0x00e860a0(uVar3,2);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar3 = 0;
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_a0 = 0;
    uStack_9c = uVar4;
    uStack_98 = uVar5;
    uStack_94 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_a0,0,0,0);
    *(ulonglong *)(iVar2 + 0x10) = CONCAT44(uStack_9c,uStack_a0);
    *(ulonglong *)(iVar2 + 0x18) = CONCAT44(uStack_94,uStack_98);
    if (*(uint *)(iVar2 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_b0 = uVar3;
    uStack_ac = uVar4;
    uStack_a8 = uVar5;
    uStack_a4 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_b0,0x3f800000,0x3f800000,0x3f800000);
    *(ulonglong *)(iVar2 + 0x20) = CONCAT44(uStack_ac,uStack_b0);
    *(ulonglong *)(iVar2 + 0x28) = CONCAT44(uStack_a4,uStack_a8);
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(uVar3,iVar2,0);
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    *(undefined1 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x5c) = 0x3f800000;
    IgnoreTimeScale::_ctor(iVar1,0);
    return;
  }
  uVar12 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  uStack_e0 = 0;
  uStack_f0 = in_q4._0_8_;
  uStack_e8 = in_q4._8_8_;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x68),0,0);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x70),0,0);
    if (iVar2 == 1) {
      iVar2 = UnityEngine.Component::get_transform(iVar1,0);
      *(int *)(iVar1 + 0x70) = iVar2;
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_fc,iVar2,0);
      *(undefined4 *)(iVar1 + 0x7c) = uStack_f4;
      *(undefined8 *)(iVar1 + 0x74) = uStack_fc;
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation(&uStack_10c,*(int *)(iVar1 + 0x70),0);
      *(undefined8 *)(iVar1 + 0x80) = uStack_10c;
      *(undefined8 *)(iVar1 + 0x88) = uStack_104;
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_localScale(&uStack_118,*(int *)(iVar1 + 0x70),0);
      *(undefined4 *)(iVar1 + 0x98) = uStack_110;
      *(undefined8 *)(iVar1 + 0x90) = uStack_118;
    }
    auVar9._8_8_ = in_q4._8_8_;
    auVar9._4_4_ = uVar3;
    auVar9._0_4_ = uVar3;
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 100),0,0);
    iVar6 = *(int *)(iVar1 + 0x70);
    if (iVar2 == 1) {
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      uVar3 = UnityEngine.Transform::get_position(&uStack_124,*(int *)(iVar1 + 100),0);
      auVar10._0_8_ = auVar9._0_8_;
      auVar10._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar3,&uStack_130,0,uStack_124,uStack_120,uStack_11c,(int)auVar10._8_8_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar3 = UnityEngine.Transform::get_position(&uStack_13c,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar3,&uStack_148,0,uStack_13c,uStack_138,uStack_134,auVar10._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_154,0,uStack_130,uStack_12c,uStack_128,uStack_148,uStack_144,uStack_140,0);
      if (iVar6 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar6,uStack_154,uStack_150,uStack_14c,0);
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      iVar2 = *(int *)(iVar1 + 0x70);
      uVar3 = UnityEngine.Transform::get_localScale(&uStack_160,*(int *)(iVar1 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar3,&uStack_16c,0,uStack_160,uStack_15c,uStack_158,auVar10._8_4_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar3 = UnityEngine.Transform::get_localScale(&uStack_178,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar3,&uStack_184,0,uStack_178,uStack_174,uStack_170,auVar10._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_190,0,uStack_16c,uStack_168,uStack_164,uStack_184,uStack_180,uStack_17c,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar2,uStack_190,uStack_18c,uStack_188,0);
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      iVar2 = *(int *)(iVar1 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_1a0,*(int *)(iVar1 + 100),0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar3 = UnityEngine.Transform::get_rotation(&uStack_1b0,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar3,&uStack_1c0,0,uStack_1a0,uStack_19c,uStack_198,uStack_194,uStack_1b0,
                 uStack_1ac,uStack_1a8,uStack_1a4,auVar10._0_4_,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar2,uStack_1c0,uStack_1bc,uStack_1b8,uStack_1b4,0);
    }
    else {
      auVar11._0_8_ = auVar9._0_8_;
      auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,&uStack_1cc,0,*(undefined4 *)(iVar1 + 0x74),
                 *(undefined4 *)(iVar1 + 0x78),*(undefined4 *)(iVar1 + 0x7c),(int)auVar11._8_8_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar3 = UnityEngine.Transform::get_position(&uStack_1d8,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar3,&uStack_1e4,0,uStack_1d8,uStack_1d4,uStack_1d0,auVar11._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_1f0,0,uStack_1cc,uStack_1c8,uStack_1c4,uStack_1e4,uStack_1e0,uStack_1dc,0);
      if (iVar6 == 0) goto LAB_00047790;
      uVar3 = UnityEngine.Transform::set_position(iVar6,uStack_1f0,uStack_1ec,uStack_1e8,0);
      iVar2 = *(int *)(iVar1 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar3,&uStack_1fc,0,*(undefined4 *)(iVar1 + 0x90),*(undefined4 *)(iVar1 + 0x94),
                 *(undefined4 *)(iVar1 + 0x98),auVar11._8_4_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar3 = UnityEngine.Transform::get_localScale(&uStack_208,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar3,&uStack_214,0,uStack_208,uStack_204,uStack_200,auVar11._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_220,0,uStack_1fc,uStack_1f8,uStack_1f4,uStack_214,uStack_210,uStack_20c,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar2,uStack_220,uStack_21c,uStack_218,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      iVar2 = *(int *)(iVar1 + 0x70);
      uVar3 = *(undefined4 *)(iVar1 + 0x80);
      uVar5 = *(undefined4 *)(iVar1 + 0x84);
      uVar4 = *(undefined4 *)(iVar1 + 0x88);
      uVar7 = *(undefined4 *)(iVar1 + 0x8c);
      uVar8 = UnityEngine.Transform::get_rotation(&uStack_230,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar8,&uStack_240,0,uVar3,uVar5,uVar4,uVar7,uStack_230,uStack_22c,uStack_228,
                 uStack_224,auVar11._0_4_,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar2,uStack_240,uStack_23c,uStack_238,uStack_234,0);
    }
    if ((*(char *)(iVar1 + 0x6c) != '\0') && (extraout_r2 == 1)) {
      if (*(int *)(iVar1 + 0x70) == 0) {
LAB_00047790:
        func_0x00e899f0();
        TweenTransform::Begin();
        return;
      }
      UnityEngine.Transform::set_parent(*(int *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x68),0);
    }
  }
  return;
}



// void TweenPosition__OnUpdate (TweenPosition_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42f0c

void TweenPosition::OnUpdate(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 in_q4 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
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
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = get_cachedTransform();
  uVar9 = FloatVectorSub(0x3f8000003f800000,CONCAT44(param_2,param_2),2,0x20);
  UnityEngine.Vector3::op_Multiply
            ((int)uVar9,&uStack_24,0,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68))
  ;
  UnityEngine.Vector3::op_Multiply
            (auStack_30,0,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
  UnityEngine.Vector3::op_Addition(&uStack_3c,0,uStack_24,uStack_20);
  if (iVar1 != 0) {
    UnityEngine.Transform::set_localPosition(iVar1,uStack_3c,uStack_38,uStack_34);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_6c = 0;
  uStack_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  if (cRam0141c168 == '\0') {
    uVar2 = func_0x00e8e7f8(0x97,0);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar2;
    cRam0141c168 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,2);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = 0;
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_90 = 0;
    uStack_8c = uVar4;
    uStack_88 = uVar5;
    uStack_84 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_90,0,0,0);
    *(ulonglong *)(iVar3 + 0x10) = CONCAT44(uStack_8c,uStack_90);
    *(ulonglong *)(iVar3 + 0x18) = CONCAT44(uStack_84,uStack_88);
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_a0 = uVar2;
    uStack_9c = uVar4;
    uStack_98 = uVar5;
    uStack_94 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_a0,0x3f800000,0x3f800000,0x3f800000);
    *(ulonglong *)(iVar3 + 0x20) = CONCAT44(uStack_9c,uStack_a0);
    *(ulonglong *)(iVar3 + 0x28) = CONCAT44(uStack_94,uStack_98);
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(uVar2,iVar3,0);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    *(undefined1 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x5c) = 0x3f800000;
    IgnoreTimeScale::_ctor(iVar1,0);
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  uStack_d0 = 0;
  uStack_e0 = in_q4._0_8_;
  uStack_d8 = in_q4._8_8_;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x68),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x70),0,0);
    if (iVar3 == 1) {
      iVar3 = UnityEngine.Component::get_transform(iVar1,0);
      *(int *)(iVar1 + 0x70) = iVar3;
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_ec,iVar3,0);
      *(undefined4 *)(iVar1 + 0x7c) = uStack_e4;
      *(undefined8 *)(iVar1 + 0x74) = uStack_ec;
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation(&uStack_fc,*(int *)(iVar1 + 0x70),0);
      *(undefined8 *)(iVar1 + 0x80) = uStack_fc;
      *(undefined8 *)(iVar1 + 0x88) = uStack_f4;
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_localScale(&uStack_108,*(int *)(iVar1 + 0x70),0);
      *(undefined4 *)(iVar1 + 0x98) = uStack_100;
      *(undefined8 *)(iVar1 + 0x90) = uStack_108;
    }
    auVar10._8_8_ = in_q4._8_8_;
    auVar10._4_4_ = uVar2;
    auVar10._0_4_ = uVar2;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 100),0,0);
    iVar6 = *(int *)(iVar1 + 0x70);
    if (iVar3 == 1) {
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_position(&uStack_114,*(int *)(iVar1 + 100),0);
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_120,0,uStack_114,uStack_110,uStack_10c,(int)auVar11._8_8_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_position(&uStack_12c,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_138,0,uStack_12c,uStack_128,uStack_124,auVar11._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_144,0,uStack_120,uStack_11c,uStack_118,uStack_138,uStack_134,uStack_130,0);
      if (iVar6 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar6,uStack_144,uStack_140,uStack_13c,0);
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar1 + 0x70);
      uVar2 = UnityEngine.Transform::get_localScale(&uStack_150,*(int *)(iVar1 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_15c,0,uStack_150,uStack_14c,uStack_148,auVar11._8_4_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_localScale(&uStack_168,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_174,0,uStack_168,uStack_164,uStack_160,auVar11._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_180,0,uStack_15c,uStack_158,uStack_154,uStack_174,uStack_170,uStack_16c,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar3,uStack_180,uStack_17c,uStack_178,0);
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar1 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_190,*(int *)(iVar1 + 100),0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_rotation(&uStack_1a0,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar2,&uStack_1b0,0,uStack_190,uStack_18c,uStack_188,uStack_184,uStack_1a0,
                 uStack_19c,uStack_198,uStack_194,auVar11._0_4_,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar3,uStack_1b0,uStack_1ac,uStack_1a8,uStack_1a4,0);
    }
    else {
      auVar12._0_8_ = auVar10._0_8_;
      auVar12._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,&uStack_1bc,0,*(undefined4 *)(iVar1 + 0x74),
                 *(undefined4 *)(iVar1 + 0x78),*(undefined4 *)(iVar1 + 0x7c),(int)auVar12._8_8_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_position(&uStack_1c8,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_1d4,0,uStack_1c8,uStack_1c4,uStack_1c0,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_1e0,0,uStack_1bc,uStack_1b8,uStack_1b4,uStack_1d4,uStack_1d0,uStack_1cc,0);
      if (iVar6 == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::set_position(iVar6,uStack_1e0,uStack_1dc,uStack_1d8,0);
      iVar3 = *(int *)(iVar1 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_1ec,0,*(undefined4 *)(iVar1 + 0x90),*(undefined4 *)(iVar1 + 0x94),
                 *(undefined4 *)(iVar1 + 0x98),auVar12._8_4_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_localScale(&uStack_1f8,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_204,0,uStack_1f8,uStack_1f4,uStack_1f0,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_210,0,uStack_1ec,uStack_1e8,uStack_1e4,uStack_204,uStack_200,uStack_1fc,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar3,uStack_210,uStack_20c,uStack_208,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar1 + 0x70);
      uVar2 = *(undefined4 *)(iVar1 + 0x80);
      uVar5 = *(undefined4 *)(iVar1 + 0x84);
      uVar4 = *(undefined4 *)(iVar1 + 0x88);
      uVar7 = *(undefined4 *)(iVar1 + 0x8c);
      uVar8 = UnityEngine.Transform::get_rotation(&uStack_220,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar8,&uStack_230,0,uVar2,uVar5,uVar4,uVar7,uStack_220,uStack_21c,uStack_218,
                 uStack_214,auVar12._0_4_,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar3,uStack_230,uStack_22c,uStack_228,uStack_224,0);
    }
    if ((*(char *)(iVar1 + 0x6c) != '\0') && (extraout_r2 == 1)) {
      if (*(int *)(iVar1 + 0x70) == 0) {
LAB_00047790:
        func_0x00e899f0();
        TweenTransform::Begin();
        return;
      }
      UnityEngine.Transform::set_parent(*(int *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x68),0);
    }
  }
  return;
}




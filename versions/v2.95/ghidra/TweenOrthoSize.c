// TweenOrthoSize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TweenOrthoSize___ctor (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x42d60

void TweenOrthoSize::_ctor(int param_1)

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



// UnityEngine_Camera_o* TweenOrthoSize__get_cachedCamera (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x42d68

undefined4 TweenOrthoSize::get_cachedCamera(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x6c),0,0);
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x6c);
  }
  uVar2 = UnityEngine.Component::get_camera(param_1,0);
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  return uVar2;
}



// float TweenOrthoSize__get_orthoSize (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x42d90

void TweenOrthoSize::get_orthoSize(void)

{
  int iVar1;
  
  iVar1 = get_cachedCamera();
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01424954 == (code *)0x0) {
    pcRam01424954 = (code *)func_0x00e8c184("UnityEngine.Camera::get_orthographicSize()");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424954)(iVar1);
  return;
}



// void TweenOrthoSize__set_orthoSize (TweenOrthoSize_o* __this, float value, const MethodInfo* method);
// RVA 0x42dac

void TweenOrthoSize::set_orthoSize(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = get_cachedCamera();
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01424958 == (code *)0x0) {
    pcRam01424958 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424958)(iVar1,param_2);
  return;
}



// void TweenOrthoSize__OnUpdate (TweenOrthoSize_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42dcc

void TweenOrthoSize::OnUpdate(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = get_cachedCamera();
  uVar3 = extraout_s3;
  uVar2 = extraout_s1;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    uVar3 = extraout_s3_00;
    uVar2 = extraout_s1_00;
  }
  uVar5 = FloatVectorSub(0x3f8000003f800000,CONCAT44(param_2,param_2),2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(uVar3,*(undefined4 *)(param_1 + 0x68)),CONCAT44(param_2,param_2),
                          2,0x20);
  uVar5 = FloatVectorMult(uVar5,CONCAT44(uVar2,*(undefined4 *)(param_1 + 100)),2,0x20);
  uVar4 = FloatVectorAdd(uVar4,uVar5,2);
  if (pcRam01424958 == (code *)0x0) {
    pcRam01424958 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424958)(iVar1,(int)uVar4);
  return;
}



// TweenOrthoSize_o* TweenOrthoSize__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float to, const MethodInfo* method);
// RVA 0x42e10

uint TweenOrthoSize::Begin
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_r2;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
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
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  auVar10._4_4_ = param_4;
  auVar10._0_4_ = param_4;
  auVar10._12_4_ = param_3;
  auVar10._8_4_ = param_3;
  if (cRam0141c148 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c870;
  }
  else {
    uVar4 = func_0x00e8e864(0x800000c7);
    *(undefined4 *)PTR_DAT_0127c870 = uVar4;
    cRam0141c148 = '\x01';
  }
  uVar1 = UITweener::Begin<TweenVolume>(0,param_2,param_3,uVar4);
  if (uVar1 != 0) {
    uVar4 = get_orthoSize(uVar1);
    *(undefined4 *)(uVar1 + 100) = uVar4;
    *(int *)(uVar1 + 0x68) = auVar10._0_4_;
    if (auVar10._8_4_ <= 0.0) {
      UITweener::Sample(uVar1,0x3f800000,1,0);
      UnityEngine.Behaviour::set_enabled(uVar1,0,0);
    }
    return uVar1;
  }
  iVar2 = func_0x00e899f0();
  uStack_60 = auVar10._0_8_;
  uStack_58 = auVar10._8_8_;
  if (cRam0141c168 == '\0') {
    uVar4 = func_0x00e8e7f8(0x97,0);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar4;
    uVar4 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar4;
    cRam0141c168 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar4);
  iVar3 = func_0x00e860a0(uVar4,2);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = 0;
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_70 = 0;
    uStack_6c = uVar5;
    uStack_68 = uVar6;
    uStack_64 = uVar8;
    UnityEngine.Keyframe::_ctor(&uStack_70,0,0,0);
    *(ulonglong *)(iVar3 + 0x10) = CONCAT44(uStack_6c,uStack_70);
    *(ulonglong *)(iVar3 + 0x18) = CONCAT44(uStack_64,uStack_68);
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_80 = uVar4;
    uStack_7c = uVar5;
    uStack_78 = uVar6;
    uStack_74 = uVar8;
    UnityEngine.Keyframe::_ctor(&uStack_80,0x3f800000,0x3f800000,0x3f800000);
    *(ulonglong *)(iVar3 + 0x20) = CONCAT44(uStack_7c,uStack_80);
    *(ulonglong *)(iVar3 + 0x28) = CONCAT44(uStack_74,uStack_78);
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(uVar4,iVar3,0);
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined1 *)(iVar2 + 0x34) = 1;
    *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x5c) = 0x3f800000;
    uVar1 = IgnoreTimeScale::_ctor(iVar2,0);
    return uVar1;
  }
  uVar14 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar2 = (int)uVar14;
  uStack_c0 = auVar10._0_8_;
  uStack_b8 = auVar10._8_8_;
  uVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x68),0,0);
  if (uVar1 == 1) {
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x70),0,0);
    if (iVar3 == 1) {
      iVar3 = UnityEngine.Component::get_transform(iVar2,0);
      *(int *)(iVar2 + 0x70) = iVar3;
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_cc,iVar3,0);
      *(undefined4 *)(iVar2 + 0x7c) = uStack_c4;
      *(undefined8 *)(iVar2 + 0x74) = uStack_cc;
      if (*(int *)(iVar2 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation(&uStack_dc,*(int *)(iVar2 + 0x70),0);
      *(undefined8 *)(iVar2 + 0x80) = uStack_dc;
      *(undefined8 *)(iVar2 + 0x88) = uStack_d4;
      if (*(int *)(iVar2 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_localScale(&uStack_e8,*(int *)(iVar2 + 0x70),0);
      *(undefined4 *)(iVar2 + 0x98) = uStack_e0;
      *(undefined8 *)(iVar2 + 0x90) = uStack_e8;
    }
    auVar11._8_8_ = auVar10._8_8_;
    auVar11._4_4_ = uVar4;
    auVar11._0_4_ = uVar4;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 100),0,0);
    iVar7 = *(int *)(iVar2 + 0x70);
    if (iVar3 == 1) {
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      uVar4 = UnityEngine.Transform::get_position(&uStack_f4,*(int *)(iVar2 + 100),0);
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar4,&uStack_100,0,uStack_f4,uStack_f0,uStack_ec,(int)auVar12._8_8_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar4 = UnityEngine.Transform::get_position(&uStack_10c,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar4,&uStack_118,0,uStack_10c,uStack_108,uStack_104,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_124,0,uStack_100,uStack_fc,uStack_f8,uStack_118,uStack_114,uStack_110,0);
      if (iVar7 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar7,uStack_124,uStack_120,uStack_11c,0);
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar2 + 0x70);
      uVar4 = UnityEngine.Transform::get_localScale(&uStack_130,*(int *)(iVar2 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar4,&uStack_13c,0,uStack_130,uStack_12c,uStack_128,auVar12._8_4_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar4 = UnityEngine.Transform::get_localScale(&uStack_148,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar4,&uStack_154,0,uStack_148,uStack_144,uStack_140,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_160,0,uStack_13c,uStack_138,uStack_134,uStack_154,uStack_150,uStack_14c,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar3,uStack_160,uStack_15c,uStack_158,0);
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar2 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_170,*(int *)(iVar2 + 100),0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar4 = UnityEngine.Transform::get_rotation(&uStack_180,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar4,&uStack_190,0,uStack_170,uStack_16c,uStack_168,uStack_164,uStack_180,
                 uStack_17c,uStack_178,uStack_174,auVar12._0_4_,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar3,uStack_190,uStack_18c,uStack_188,uStack_184,0);
    }
    else {
      auVar13._0_8_ = auVar11._0_8_;
      auVar13._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,&uStack_19c,0,*(undefined4 *)(iVar2 + 0x74),
                 *(undefined4 *)(iVar2 + 0x78),*(undefined4 *)(iVar2 + 0x7c),(int)auVar13._8_8_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar4 = UnityEngine.Transform::get_position(&uStack_1a8,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar4,&uStack_1b4,0,uStack_1a8,uStack_1a4,uStack_1a0,auVar13._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_1c0,0,uStack_19c,uStack_198,uStack_194,uStack_1b4,uStack_1b0,uStack_1ac,0);
      if (iVar7 == 0) goto LAB_00047790;
      uVar4 = UnityEngine.Transform::set_position(iVar7,uStack_1c0,uStack_1bc,uStack_1b8,0);
      iVar3 = *(int *)(iVar2 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar4,&uStack_1cc,0,*(undefined4 *)(iVar2 + 0x90),*(undefined4 *)(iVar2 + 0x94),
                 *(undefined4 *)(iVar2 + 0x98),auVar13._8_4_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar4 = UnityEngine.Transform::get_localScale(&uStack_1d8,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar4,&uStack_1e4,0,uStack_1d8,uStack_1d4,uStack_1d0,auVar13._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_1f0,0,uStack_1cc,uStack_1c8,uStack_1c4,uStack_1e4,uStack_1e0,uStack_1dc,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar3,uStack_1f0,uStack_1ec,uStack_1e8,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar2 + 0x70);
      uVar4 = *(undefined4 *)(iVar2 + 0x80);
      uVar6 = *(undefined4 *)(iVar2 + 0x84);
      uVar5 = *(undefined4 *)(iVar2 + 0x88);
      uVar8 = *(undefined4 *)(iVar2 + 0x8c);
      uVar9 = UnityEngine.Transform::get_rotation(&uStack_200,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar9,&uStack_210,0,uVar4,uVar6,uVar5,uVar8,uStack_200,uStack_1fc,uStack_1f8,
                 uStack_1f4,auVar13._0_4_,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar3,uStack_210,uStack_20c,uStack_208,uStack_204,0);
    }
    uVar1 = 0;
    if ((*(char *)(iVar2 + 0x6c) != '\0') && (uVar1 = extraout_r2 ^ 1, uVar1 == 0)) {
      if (*(int *)(iVar2 + 0x70) == 0) {
LAB_00047790:
        func_0x00e899f0();
        uVar1 = TweenTransform::Begin();
        return uVar1;
      }
      uVar1 = UnityEngine.Transform::set_parent
                        (*(int *)(iVar2 + 0x70),*(undefined4 *)(iVar2 + 0x68),0);
    }
  }
  return uVar1;
}




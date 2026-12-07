// TweenScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TweenScale__set_scale (TweenScale_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2bef0

int TweenScale::set_scale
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
    iVar1 = UnityEngine.Transform::set_localScale(iVar1,param_2,param_3,param_4);
    return iVar1;
  }
  uVar9 = func_0x00e899f0();
  iVar1 = (int)uVar9;
  if (cRam0141be1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be1c = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(iVar1,0);
  if (iVar3 != 1) {
    return iVar3;
  }
  if (*(char *)(iVar1 + 0x3c) == '\0') {
    UIButtonScale::Start(iVar1);
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    func_0x00e899f0();
    goto LAB_00030034;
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
      goto LAB_0002ffee;
    }
    puVar8 = (undefined4 *)(iVar1 + 0x30);
    puVar4 = (undefined4 *)(iVar1 + 0x38);
    puVar5 = (undefined4 *)(iVar1 + 0x34);
  }
  else {
    uVar6 = *(undefined4 *)(iVar1 + 0x30);
    uVar7 = *(undefined4 *)(iVar1 + 0x34);
    puVar8 = auStack_44;
LAB_0002ffee:
    UnityEngine.Vector3::Scale(puVar8,0,uVar6,uVar7);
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
LAB_00030034:
  func_0x00e899f0();
  uStack_8c = unaff_d8;
  uStack_84 = unaff_r8;
  if (cRam0141c158 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c87c;
  }
  else {
    uVar2 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar2;
    cRam0141c158 = '\x01';
  }
  iVar1 = UITweener::Begin<TweenVolume>(0,extraout_r1,extraout_r2,uVar2);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pcRam014249f4)(iVar1);
    return iVar1;
  }
  get_scale(&uStack_98,iVar1);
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



// TweenScale_o* TweenScale__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x2c038

int TweenScale::Begin(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  if (cRam0141c158 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c87c;
  }
  else {
    uVar2 = func_0x00e8e864(0x800000cb);
    *(undefined4 *)PTR_DAT_0127c87c = uVar2;
    cRam0141c158 = '\x01';
  }
  iVar1 = UITweener::Begin<TweenVolume>(0,param_2,param_3,uVar2);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x1c) = 0x3f800000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pcRam014249f4)(iVar1);
    return iVar1;
  }
  get_scale(&uStack_34,iVar1);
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



// void TweenScale___ctor (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x4307c

void TweenScale::_ctor(int param_1)

{
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  UnityEngine.Vector3::get_one(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x6c) = uStack_10;
  *(undefined8 *)(param_1 + 100) = uStack_18;
  UnityEngine.Vector3::get_one(&uStack_24,0,0);
  *(undefined4 *)(param_1 + 0x78) = uStack_1c;
  *(undefined8 *)(param_1 + 0x70) = uStack_24;
  UITweener::_ctor(param_1,0);
  return;
}



// UnityEngine_Transform_o* TweenScale__get_cachedTransform (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x430bc

undefined4 TweenScale::get_cachedTransform(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x80),0,0);
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x80);
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  return uVar2;
}



// UnityEngine_Vector3_o TweenScale__get_scale (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x430e8

void TweenScale::get_scale(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar8;
  undefined1 in_q4 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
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
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_9c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  iVar1 = get_cachedTransform(param_2);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localScale(param_1,iVar1,0);
    return;
  }
  auVar9._0_8_ = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)auVar9._0_8_ >> 0x20);
  iVar1 = (int)auVar9._0_8_;
  uStack_40 = in_q4._0_8_;
  auVar9._8_8_ = in_q4._8_8_;
  auVar9._0_8_ = CONCAT44(uVar2,uVar2);
  uStack_38 = auVar9._8_8_;
  if (cRam0141c154 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ca);
    *(undefined4 *)PTR_DAT_0127c7d0 = uVar2;
    cRam0141c154 = '\x01';
  }
  auVar10._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar9._0_8_,2,0x20);
  auVar10._0_8_ = auVar9._0_8_;
  iVar3 = get_cachedTransform(iVar1);
  uVar2 = UnityEngine.Vector3::op_Multiply
                    (extraout_s0,&uStack_4c,0,*(undefined4 *)(iVar1 + 100),
                     *(undefined4 *)(iVar1 + 0x68));
  UnityEngine.Vector3::op_Multiply
            (uVar2,auStack_58,0,*(undefined4 *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74));
  UnityEngine.Vector3::op_Addition(&uStack_64,0,uStack_4c,uStack_48);
  if (iVar3 != 0) {
    UnityEngine.Transform::set_localScale(iVar3,uStack_64,uStack_60,uStack_5c);
    if (*(char *)(iVar1 + 0x7c) == '\0') {
      return;
    }
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x84),0,0);
    if (iVar4 == 1) {
      uVar2 = UnityEngine.Component::get_gameObject(iVar1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7d0);
      *(undefined4 *)(iVar1 + 0x84) = uVar2;
      iVar4 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
      if (iVar4 == 1) {
        *(undefined1 *)(iVar1 + 0x7c) = 0;
        return;
      }
    }
    if (*(int *)(iVar1 + 0x84) != 0) {
      *(undefined1 *)(*(int *)(iVar1 + 0x84) + 0x22) = 1;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_9c = 0;
  uStack_b0 = auVar10._0_8_;
  uStack_a8 = auVar10._8_8_;
  if (cRam0141c168 == '\0') {
    uVar2 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar2;
    cRam0141c168 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar2);
  iVar4 = func_0x00e860a0(uVar2,2);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = 0;
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_c0 = 0;
    uStack_bc = uVar5;
    uStack_b8 = uVar6;
    uStack_b4 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_c0,0,0,0);
    *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_bc,uStack_c0);
    *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_b4,uStack_b8);
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_d0 = uVar2;
    uStack_cc = uVar5;
    uStack_c8 = uVar6;
    uStack_c4 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_d0,0x3f800000,0x3f800000,0x3f800000);
    *(ulonglong *)(iVar4 + 0x20) = CONCAT44(uStack_cc,uStack_d0);
    *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_c4,uStack_c8);
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(uVar2,iVar4,0);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    *(undefined1 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x5c) = 0x3f800000;
    IgnoreTimeScale::_ctor(iVar1,0);
    return;
  }
  auVar9._0_8_ = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)auVar9._0_8_ >> 0x20);
  iVar1 = (int)auVar9._0_8_;
  uStack_100 = 0;
  uStack_110 = auVar10._0_8_;
  uStack_108 = auVar10._8_8_;
  iStack_fc = iVar3;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x68),0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x70),0,0);
    if (iVar3 == 1) {
      iVar3 = UnityEngine.Component::get_transform(iVar1,0);
      *(int *)(iVar1 + 0x70) = iVar3;
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_11c,iVar3,0);
      *(undefined4 *)(iVar1 + 0x7c) = uStack_114;
      *(undefined8 *)(iVar1 + 0x74) = uStack_11c;
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation(&uStack_12c,*(int *)(iVar1 + 0x70),0);
      *(undefined8 *)(iVar1 + 0x80) = uStack_12c;
      *(undefined8 *)(iVar1 + 0x88) = uStack_124;
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_localScale(&uStack_138,*(int *)(iVar1 + 0x70),0);
      *(undefined4 *)(iVar1 + 0x98) = uStack_130;
      *(undefined8 *)(iVar1 + 0x90) = uStack_138;
    }
    auVar11._8_8_ = auVar10._8_8_;
    auVar11._4_4_ = uVar2;
    auVar11._0_4_ = uVar2;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 100),0,0);
    iVar4 = *(int *)(iVar1 + 0x70);
    if (iVar3 == 1) {
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_position(&uStack_144,*(int *)(iVar1 + 100),0);
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_150,0,uStack_144,uStack_140,uStack_13c,(int)auVar12._8_8_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_position(&uStack_15c,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_168,0,uStack_15c,uStack_158,uStack_154,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_174,0,uStack_150,uStack_14c,uStack_148,uStack_168,uStack_164,uStack_160,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar4,uStack_174,uStack_170,uStack_16c,0);
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar1 + 0x70);
      uVar2 = UnityEngine.Transform::get_localScale(&uStack_180,*(int *)(iVar1 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_18c,0,uStack_180,uStack_17c,uStack_178,auVar12._8_4_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_localScale(&uStack_198,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_1a4,0,uStack_198,uStack_194,uStack_190,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_1b0,0,uStack_18c,uStack_188,uStack_184,uStack_1a4,uStack_1a0,uStack_19c,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar3,uStack_1b0,uStack_1ac,uStack_1a8,0);
      if (*(int *)(iVar1 + 100) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar1 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_1c0,*(int *)(iVar1 + 100),0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_rotation(&uStack_1d0,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar2,&uStack_1e0,0,uStack_1c0,uStack_1bc,uStack_1b8,uStack_1b4,uStack_1d0,
                 uStack_1cc,uStack_1c8,uStack_1c4,auVar12._0_4_,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar3,uStack_1e0,uStack_1dc,uStack_1d8,uStack_1d4,0);
    }
    else {
      auVar13._0_8_ = auVar11._0_8_;
      auVar13._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0_00,&uStack_1ec,0,*(undefined4 *)(iVar1 + 0x74),
                 *(undefined4 *)(iVar1 + 0x78),*(undefined4 *)(iVar1 + 0x7c),(int)auVar13._8_8_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_position(&uStack_1f8,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_204,0,uStack_1f8,uStack_1f4,uStack_1f0,auVar13._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_210,0,uStack_1ec,uStack_1e8,uStack_1e4,uStack_204,uStack_200,uStack_1fc,0);
      if (iVar4 == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::set_position(iVar4,uStack_210,uStack_20c,uStack_208,0);
      iVar3 = *(int *)(iVar1 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_21c,0,*(undefined4 *)(iVar1 + 0x90),*(undefined4 *)(iVar1 + 0x94),
                 *(undefined4 *)(iVar1 + 0x98),auVar13._8_4_,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      uVar2 = UnityEngine.Transform::get_localScale(&uStack_228,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar2,&uStack_234,0,uStack_228,uStack_224,uStack_220,auVar13._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_240,0,uStack_21c,uStack_218,uStack_214,uStack_234,uStack_230,uStack_22c,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar3,uStack_240,uStack_23c,uStack_238,0);
      if (*(int *)(iVar1 + 0x68) == 0) goto LAB_00047790;
      iVar3 = *(int *)(iVar1 + 0x70);
      uVar2 = *(undefined4 *)(iVar1 + 0x80);
      uVar6 = *(undefined4 *)(iVar1 + 0x84);
      uVar5 = *(undefined4 *)(iVar1 + 0x88);
      uVar7 = *(undefined4 *)(iVar1 + 0x8c);
      uVar8 = UnityEngine.Transform::get_rotation(&uStack_250,*(int *)(iVar1 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar8,&uStack_260,0,uVar2,uVar6,uVar5,uVar7,uStack_250,uStack_24c,uStack_248,
                 uStack_244,auVar13._0_4_,0);
      if (iVar3 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar3,uStack_260,uStack_25c,uStack_258,uStack_254,0);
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



// void TweenScale__OnUpdate (TweenScale_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x43108

void TweenScale::OnUpdate(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar8;
  undefined1 in_q4 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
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
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  auVar9._8_8_ = in_q4._8_8_;
  auVar9._0_8_ = CONCAT44(param_2,param_2);
  uStack_28 = auVar9._8_8_;
  if (cRam0141c154 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x800000ca);
    *(undefined4 *)PTR_DAT_0127c7d0 = uVar1;
    cRam0141c154 = '\x01';
  }
  auVar10._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar9._0_8_,2,0x20);
  auVar10._0_8_ = auVar9._0_8_;
  iVar2 = get_cachedTransform(param_1);
  uVar1 = UnityEngine.Vector3::op_Multiply
                    (extraout_s0,&uStack_3c,0,*(undefined4 *)(param_1 + 100),
                     *(undefined4 *)(param_1 + 0x68));
  UnityEngine.Vector3::op_Multiply
            (uVar1,auStack_48,0,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
  UnityEngine.Vector3::op_Addition(&uStack_54,0,uStack_3c,uStack_38);
  if (iVar2 != 0) {
    UnityEngine.Transform::set_localScale(iVar2,uStack_54,uStack_50,uStack_4c);
    if (*(char *)(param_1 + 0x7c) == '\0') {
      return;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x84),0,0);
    if (iVar3 == 1) {
      uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = NGUITools::FindInParents<UIInput>(0,uVar1,*(undefined4 *)PTR_DAT_0127c7d0);
      *(undefined4 *)(param_1 + 0x84) = uVar1;
      iVar3 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
      if (iVar3 == 1) {
        *(undefined1 *)(param_1 + 0x7c) = 0;
        return;
      }
    }
    if (*(int *)(param_1 + 0x84) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x22) = 1;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_8c = 0;
  uStack_a0 = auVar10._0_8_;
  uStack_98 = auVar10._8_8_;
  if (cRam0141c168 == '\0') {
    uVar1 = func_0x00e8e7f8(0x97);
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
    uStack_b0 = 0;
    uStack_ac = uVar5;
    uStack_a8 = uVar6;
    uStack_a4 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_b0,0,0,0);
    *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_ac,uStack_b0);
    *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_a4,uStack_a8);
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_c0 = uVar1;
    uStack_bc = uVar5;
    uStack_b8 = uVar6;
    uStack_b4 = uVar7;
    UnityEngine.Keyframe::_ctor(&uStack_c0,0x3f800000,0x3f800000,0x3f800000);
    *(ulonglong *)(iVar4 + 0x20) = CONCAT44(uStack_bc,uStack_c0);
    *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_b4,uStack_b8);
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(uVar1,iVar4,0);
    *(undefined4 *)(iVar3 + 0x30) = uVar1;
    *(undefined1 *)(iVar3 + 0x34) = 1;
    *(undefined4 *)(iVar3 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x5c) = 0x3f800000;
    IgnoreTimeScale::_ctor(iVar3,0);
    return;
  }
  auVar9._0_8_ = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)auVar9._0_8_ >> 0x20);
  iVar3 = (int)auVar9._0_8_;
  uStack_f0 = 0;
  uStack_100 = auVar10._0_8_;
  uStack_f8 = auVar10._8_8_;
  iStack_ec = iVar2;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x68),0,0);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
    if (iVar2 == 1) {
      iVar2 = UnityEngine.Component::get_transform(iVar3,0);
      *(int *)(iVar3 + 0x70) = iVar2;
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_10c,iVar2,0);
      *(undefined4 *)(iVar3 + 0x7c) = uStack_104;
      *(undefined8 *)(iVar3 + 0x74) = uStack_10c;
      if (*(int *)(iVar3 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation(&uStack_11c,*(int *)(iVar3 + 0x70),0);
      *(undefined8 *)(iVar3 + 0x80) = uStack_11c;
      *(undefined8 *)(iVar3 + 0x88) = uStack_114;
      if (*(int *)(iVar3 + 0x70) == 0) goto LAB_00047790;
      UnityEngine.Transform::get_localScale(&uStack_128,*(int *)(iVar3 + 0x70),0);
      *(undefined4 *)(iVar3 + 0x98) = uStack_120;
      *(undefined8 *)(iVar3 + 0x90) = uStack_128;
    }
    auVar11._8_8_ = auVar10._8_8_;
    auVar11._4_4_ = uVar1;
    auVar11._0_4_ = uVar1;
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 100),0,0);
    iVar4 = *(int *)(iVar3 + 0x70);
    if (iVar2 == 1) {
      if (*(int *)(iVar3 + 100) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_134,*(int *)(iVar3 + 100),0);
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_140,0,uStack_134,uStack_130,uStack_12c,(int)auVar12._8_8_,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_14c,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_158,0,uStack_14c,uStack_148,uStack_144,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_164,0,uStack_140,uStack_13c,uStack_138,uStack_158,uStack_154,uStack_150,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar4,uStack_164,uStack_160,uStack_15c,0);
      if (*(int *)(iVar3 + 100) == 0) goto LAB_00047790;
      iVar2 = *(int *)(iVar3 + 0x70);
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_170,*(int *)(iVar3 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_17c,0,uStack_170,uStack_16c,uStack_168,auVar12._8_4_,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_188,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_194,0,uStack_188,uStack_184,uStack_180,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_1a0,0,uStack_17c,uStack_178,uStack_174,uStack_194,uStack_190,uStack_18c,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar2,uStack_1a0,uStack_19c,uStack_198,0);
      if (*(int *)(iVar3 + 100) == 0) goto LAB_00047790;
      iVar2 = *(int *)(iVar3 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_1b0,*(int *)(iVar3 + 100),0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_rotation(&uStack_1c0,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar1,&uStack_1d0,0,uStack_1b0,uStack_1ac,uStack_1a8,uStack_1a4,uStack_1c0,
                 uStack_1bc,uStack_1b8,uStack_1b4,auVar12._0_4_,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar2,uStack_1d0,uStack_1cc,uStack_1c8,uStack_1c4,0);
    }
    else {
      auVar13._0_8_ = auVar11._0_8_;
      auVar13._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0_00,&uStack_1dc,0,*(undefined4 *)(iVar3 + 0x74),
                 *(undefined4 *)(iVar3 + 0x78),*(undefined4 *)(iVar3 + 0x7c),(int)auVar13._8_8_,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_1e8,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_1f4,0,uStack_1e8,uStack_1e4,uStack_1e0,auVar13._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_200,0,uStack_1dc,uStack_1d8,uStack_1d4,uStack_1f4,uStack_1f0,uStack_1ec,0);
      if (iVar4 == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::set_position(iVar4,uStack_200,uStack_1fc,uStack_1f8,0);
      iVar2 = *(int *)(iVar3 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_20c,0,*(undefined4 *)(iVar3 + 0x90),*(undefined4 *)(iVar3 + 0x94),
                 *(undefined4 *)(iVar3 + 0x98),auVar13._8_4_,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_218,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_224,0,uStack_218,uStack_214,uStack_210,auVar13._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_230,0,uStack_20c,uStack_208,uStack_204,uStack_224,uStack_220,uStack_21c,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar2,uStack_230,uStack_22c,uStack_228,0);
      if (*(int *)(iVar3 + 0x68) == 0) goto LAB_00047790;
      iVar2 = *(int *)(iVar3 + 0x70);
      uVar1 = *(undefined4 *)(iVar3 + 0x80);
      uVar6 = *(undefined4 *)(iVar3 + 0x84);
      uVar5 = *(undefined4 *)(iVar3 + 0x88);
      uVar7 = *(undefined4 *)(iVar3 + 0x8c);
      uVar8 = UnityEngine.Transform::get_rotation(&uStack_240,*(int *)(iVar3 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar8,&uStack_250,0,uVar1,uVar6,uVar5,uVar7,uStack_240,uStack_23c,uStack_238,
                 uStack_234,auVar13._0_4_,0);
      if (iVar2 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar2,uStack_250,uStack_24c,uStack_248,uStack_244,0);
    }
    if ((*(char *)(iVar3 + 0x6c) != '\0') && (extraout_r2 == 1)) {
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




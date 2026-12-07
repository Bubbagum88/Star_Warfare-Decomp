// TweenVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TweenVolume___ctor (TweenVolume_o* __this, const MethodInfo* method);
// RVA 0x439b8

uint TweenVolume::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint extraout_r2;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_q4 [16];
  undefined8 uVar13;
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
  
  if (in_ZR || in_NG != in_OV) {
    *(undefined4 *)(param_1 + 0x68) = param_2;
    if (cRam0141c160 == '\0') {
      uVar1 = func_0x00e8e864(0x800000cd);
      *(undefined4 *)PTR_DAT_0127ca64 = uVar1;
      uVar1 = func_0x00e8f1d0(0x9c);
      *(undefined4 *)PTR_DAT_0127cd30 = uVar1;
      cRam0141c160 = '\x01';
    }
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x6c),0,0);
    if (iVar2 == 1) {
      uVar1 = UnityEngine.Component::get_audio(param_1,0);
      *(undefined4 *)(param_1 + 0x6c) = uVar1;
      iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
      if (iVar2 == 1) {
        uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                          (param_1,*(undefined4 *)PTR_DAT_0127ca64);
        *(undefined4 *)(param_1 + 0x6c) = uVar1;
        iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
        if (iVar2 == 1) {
          UnityEngine.Debug::LogError(0,*(undefined4 *)PTR_DAT_0127cd30,param_1,0);
          UnityEngine.Behaviour::set_enabled(param_1,0,0);
        }
      }
    }
    return *(uint *)(param_1 + 0x6c);
  }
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
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_40 = 0;
    uStack_3c = uVar5;
    uStack_38 = uVar6;
    uStack_34 = uVar8;
    UnityEngine.Keyframe::_ctor(&uStack_40,0,0,0);
    *(ulonglong *)(iVar2 + 0x10) = CONCAT44(uStack_3c,uStack_40);
    *(ulonglong *)(iVar2 + 0x18) = CONCAT44(uStack_34,uStack_38);
    if (*(uint *)(iVar2 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_50 = uVar1;
    uStack_4c = uVar5;
    uStack_48 = uVar6;
    uStack_44 = uVar8;
    UnityEngine.Keyframe::_ctor(&uStack_50,0x3f800000,0x3f800000,0x3f800000);
    *(ulonglong *)(iVar2 + 0x20) = CONCAT44(uStack_4c,uStack_50);
    *(ulonglong *)(iVar2 + 0x28) = CONCAT44(uStack_44,uStack_48);
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(uVar1,iVar2,0);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined1 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
    uVar3 = IgnoreTimeScale::_ctor(param_1,0);
    return uVar3;
  }
  uVar13 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  uVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x68),0,0);
  if (uVar3 == 1) {
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x70),0,0);
    if (iVar4 == 1) {
      iVar4 = UnityEngine.Component::get_transform(iVar2,0);
      *(int *)(iVar2 + 0x70) = iVar4;
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::get_position(&uStack_9c,iVar4,0);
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
    auVar10._8_8_ = in_q4._8_8_;
    auVar10._4_4_ = uVar1;
    auVar10._0_4_ = uVar1;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 100),0,0);
    iVar7 = *(int *)(iVar2 + 0x70);
    if (iVar4 == 1) {
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_c4,*(int *)(iVar2 + 100),0);
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar11._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_d0,0,uStack_c4,uStack_c0,uStack_bc,(int)auVar11._8_8_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_dc,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_e8,0,uStack_dc,uStack_d8,uStack_d4,auVar11._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_f4,0,uStack_d0,uStack_cc,uStack_c8,uStack_e8,uStack_e4,uStack_e0,0);
      if (iVar7 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_position(iVar7,uStack_f4,uStack_f0,uStack_ec,0);
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      iVar4 = *(int *)(iVar2 + 0x70);
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_100,*(int *)(iVar2 + 100),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_10c,0,uStack_100,uStack_fc,uStack_f8,auVar11._8_4_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_118,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_124,0,uStack_118,uStack_114,uStack_110,auVar11._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_130,0,uStack_10c,uStack_108,uStack_104,uStack_124,uStack_120,uStack_11c,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar4,uStack_130,uStack_12c,uStack_128,0);
      if (*(int *)(iVar2 + 100) == 0) goto LAB_00047790;
      iVar4 = *(int *)(iVar2 + 0x70);
      UnityEngine.Transform::get_rotation(&uStack_140,*(int *)(iVar2 + 100),0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_rotation(&uStack_150,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar1,&uStack_160,0,uStack_140,uStack_13c,uStack_138,uStack_134,uStack_150,
                 uStack_14c,uStack_148,uStack_144,auVar11._0_4_,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar4,uStack_160,uStack_15c,uStack_158,uStack_154,0);
    }
    else {
      auVar12._0_8_ = auVar10._0_8_;
      auVar12._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,&uStack_16c,0,*(undefined4 *)(iVar2 + 0x74),
                 *(undefined4 *)(iVar2 + 0x78),*(undefined4 *)(iVar2 + 0x7c),(int)auVar12._8_8_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_position(&uStack_178,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_184,0,uStack_178,uStack_174,uStack_170,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_190,0,uStack_16c,uStack_168,uStack_164,uStack_184,uStack_180,uStack_17c,0);
      if (iVar7 == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::set_position(iVar7,uStack_190,uStack_18c,uStack_188,0);
      iVar4 = *(int *)(iVar2 + 0x70);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_19c,0,*(undefined4 *)(iVar2 + 0x90),*(undefined4 *)(iVar2 + 0x94),
                 *(undefined4 *)(iVar2 + 0x98),auVar12._8_4_,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      uVar1 = UnityEngine.Transform::get_localScale(&uStack_1a8,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Vector3::op_Multiply
                (uVar1,&uStack_1b4,0,uStack_1a8,uStack_1a4,uStack_1a0,auVar12._0_4_,0);
      UnityEngine.Vector3::op_Addition
                (&uStack_1c0,0,uStack_19c,uStack_198,uStack_194,uStack_1b4,uStack_1b0,uStack_1ac,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(iVar4,uStack_1c0,uStack_1bc,uStack_1b8,0);
      if (*(int *)(iVar2 + 0x68) == 0) goto LAB_00047790;
      iVar4 = *(int *)(iVar2 + 0x70);
      uVar1 = *(undefined4 *)(iVar2 + 0x80);
      uVar6 = *(undefined4 *)(iVar2 + 0x84);
      uVar5 = *(undefined4 *)(iVar2 + 0x88);
      uVar8 = *(undefined4 *)(iVar2 + 0x8c);
      uVar9 = UnityEngine.Transform::get_rotation(&uStack_1d0,*(int *)(iVar2 + 0x68),0);
      UnityEngine.Quaternion::Slerp
                (uVar9,&uStack_1e0,0,uVar1,uVar6,uVar5,uVar8,uStack_1d0,uStack_1cc,uStack_1c8,
                 uStack_1c4,auVar12._0_4_,0);
      if (iVar4 == 0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(iVar4,uStack_1e0,uStack_1dc,uStack_1d8,uStack_1d4,0);
    }
    uVar3 = 0;
    if ((*(char *)(iVar2 + 0x6c) != '\0') && (uVar3 = extraout_r2 ^ 1, uVar3 == 0)) {
      if (*(int *)(iVar2 + 0x70) == 0) {
LAB_00047790:
        func_0x00e899f0();
        uVar3 = TweenTransform::Begin();
        return uVar3;
      }
      uVar3 = UnityEngine.Transform::set_parent
                        (*(int *)(iVar2 + 0x70),*(undefined4 *)(iVar2 + 0x68),0);
    }
  }
  return uVar3;
}



// UnityEngine_AudioSource_o* TweenVolume__get_audioSource (TweenVolume_o* __this, const MethodInfo* method);
// RVA 0x439c4

undefined4 TweenVolume::get_audioSource(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c160 == '\0') {
    uVar1 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar1;
    uVar1 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar1;
    cRam0141c160 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x6c),0,0);
  if (iVar2 == 1) {
    uVar1 = UnityEngine.Component::get_audio(param_1,0);
    *(undefined4 *)(param_1 + 0x6c) = uVar1;
    iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
    if (iVar2 == 1) {
      uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (param_1,*(undefined4 *)PTR_DAT_0127ca64);
      *(undefined4 *)(param_1 + 0x6c) = uVar1;
      iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
      if (iVar2 == 1) {
        UnityEngine.Debug::LogError(0,*(undefined4 *)PTR_DAT_0127cd30,param_1,0);
        UnityEngine.Behaviour::set_enabled(param_1,0,0);
      }
    }
  }
  return *(undefined4 *)(param_1 + 0x6c);
}



// float TweenVolume__get_volume (TweenVolume_o* __this, const MethodInfo* method);
// RVA 0x43a80

void TweenVolume::get_volume(void)

{
  int iVar1;
  
  iVar1 = get_audioSource();
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423d4c == (code *)0x0) {
    pcRam01423d4c = (code *)func_0x00e8c184("UnityEngine.AudioSource::get_volume()");
  }
                    /* WARNING: Could not recover jumptable at 0x004ef2c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423d4c)(iVar1);
  return;
}



// void TweenVolume__set_volume (TweenVolume_o* __this, float value, const MethodInfo* method);
// RVA 0x43a9c

void TweenVolume::set_volume(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = get_audioSource();
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423d50 == (code *)0x0) {
    pcRam01423d50 = (code *)func_0x00e8c184("UnityEngine.AudioSource::set_volume(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004ef300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423d50)(iVar1,param_2);
  return;
}



// void TweenVolume__OnUpdate (TweenVolume_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x43abc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TweenVolume::OnUpdate(int param_1,undefined4 param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FloatVectorSub(0x3f8000003f800000,CONCAT44(param_2,param_2),2,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),*(undefined4 *)(param_1 + 0x68)),
                          CONCAT44(param_2,param_2),2,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44((int)((ulonglong)in_d0 >> 0x20),
                                         *(undefined4 *)(param_1 + 100)),2,0x20);
  uVar4 = FloatVectorAdd(uVar4,uVar5,2);
  set_volume(param_1,(int)uVar4);
  iVar3 = *(int *)(param_1 + 0x6c);
  if (iVar3 == 0) {
    func_0x00e899f0();
  }
  fVar2 = (float)UnityEngine.AudioSource::get_volume(iVar3,0);
  bVar1 = _UNK_00047b20 < fVar2;
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(iVar3,bVar1);
  return;
}



// TweenVolume_o* TweenVolume__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float targetVolume, const MethodInfo* method);
// RVA 0x43b24

int TweenVolume::Begin(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *extraout_r2;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (cRam0141c164 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127cd04;
  }
  else {
    uVar2 = func_0x00e8e864(0x800000ce);
    *(undefined4 *)PTR_DAT_0127cd04 = uVar2;
    cRam0141c164 = '\x01';
  }
  iVar1 = UITweener::Begin<TweenVolume>(0,param_2,param_3,uVar2);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
    iVar1 = (int)uVar3;
    *(undefined4 *)(iVar1 + 8) = *extraout_r2;
    *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined4 **)(iVar1 + 0x14) = extraout_r2;
    return iVar1;
  }
  uVar2 = get_volume(iVar1);
  *(undefined4 *)(iVar1 + 100) = uVar2;
  *(undefined4 *)(iVar1 + 0x68) = param_4;
  if (param_3 <= 0.0) {
    UITweener::Sample(iVar1,0x3f800000,1);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
  }
  return iVar1;
}




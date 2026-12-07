// TweenAlpha - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// TweenAlpha_o* TweenAlpha__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float alpha, const MethodInfo* method);
// RVA 0x2d95c

int TweenAlpha::Begin(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  
  if (cRam0141c138 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c864;
  }
  else {
    uVar2 = func_0x00e8e864(0x800000c4);
    *(undefined4 *)PTR_DAT_0127c864 = uVar2;
    cRam0141c138 = '\x01';
  }
  iVar1 = UITweener::Begin<TweenVolume>(0,param_2,param_3,uVar2);
  if (iVar1 == 0) {
    func_0x00e899f0();
    iVar1 = ActiveAnimation::Play(extraout_r2,extraout_r1,0,extraout_r2,0,0);
    return iVar1;
  }
  uVar2 = get_alpha(iVar1);
  *(undefined4 *)(iVar1 + 100) = uVar2;
  *(undefined4 *)(iVar1 + 0x68) = param_4;
  if (param_3 <= 0.0) {
    UITweener::Sample(iVar1,0x3f800000,1,0);
    UnityEngine.Behaviour::set_enabled(iVar1,0,0);
  }
  return iVar1;
}



// void TweenAlpha___ctor (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x428e8

void TweenAlpha::_ctor(int param_1)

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
  
  *(undefined4 *)(param_1 + 100) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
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



// float TweenAlpha__get_alpha (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x428f8

undefined4 TweenAlpha::get_alpha(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 1) {
    if (*(int *)(param_1 + 0x70) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x24);
    }
  }
  else {
    uVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x74),0,0);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 != 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14);
    }
  }
  func_0x00e899f0(0,uVar1);
  return 0;
}



// void TweenAlpha__set_alpha (TweenAlpha_o* __this, float value, const MethodInfo* method);
// RVA 0x42948

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void TweenAlpha::set_alpha(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 != 0) {
      UIWidget::set_color(param_2,iVar2,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                          *(undefined4 *)(iVar2 + 0x20));
      return;
    }
  }
  else {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x74),0,0);
    if (iVar2 != 1) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x74);
    if (iVar2 != 0) {
      if (cRam0141c2b0 == '\0') {
        uVar3 = func_0x00e8e864(0x800000e9,param_2,0);
        *(undefined4 *)PTR_DAT_0127ca10 = uVar3;
        uVar3 = func_0x00e8e864(0x800000ea);
        *(undefined4 *)PTR_DAT_0127ca14 = uVar3;
        cRam0141c2b0 = '\x01';
      }
      fVar4 = (float)UnityEngine.Mathf::Clamp01(0,param_2,0);
      if (*(float *)(iVar2 + 0x14) == fVar4) {
        return;
      }
      *(float *)(iVar2 + 0x14) = fVar4;
      *(undefined1 *)(iVar2 + 0xcc) = 1;
      puVar1 = PTR_DAT_0127ca10;
      iVar5 = *(int *)(iVar2 + 0x44);
      if (iVar5 != 0) {
        iVar6 = 0;
        do {
          if (*(int *)(iVar5 + 0xc) <= iVar6) goto LAB_000555c8;
          iVar5 = BetterList<UIWidget>::get_Item(iVar5,iVar6,*(undefined4 *)puVar1);
          if (iVar5 == 0) goto LAB_000555f8;
          uVar3 = UIDrawCall::get_material(iVar5,0);
          UIPanel::MarkMaterialAsChanged(iVar2,uVar3,0);
          iVar5 = *(int *)(iVar2 + 0x44);
          iVar6 = iVar6 + 1;
        } while (iVar5 != 0);
      }
      func_0x00e899f0();
LAB_000555c8:
      puVar1 = PTR_DAT_0127ca14;
      iVar5 = *(int *)(iVar2 + 0x3c);
      if (iVar5 != 0) {
        iVar6 = 0;
        do {
          if (*(int *)(iVar5 + 0xc) <= iVar6) {
            return;
          }
          iVar5 = BetterList<UIWidget>::get_Item(iVar5,iVar6,*(undefined4 *)puVar1);
          if (iVar5 == 0) break;
          UIWidget::MarkAsChangedLite(iVar5,0);
          iVar5 = *(int *)(iVar2 + 0x3c);
          iVar6 = iVar6 + 1;
        } while (iVar5 != 0);
      }
LAB_000555f8:
      func_0x00e899f0();
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void TweenAlpha__Awake (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x429ac

void TweenAlpha::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c134 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    uVar1 = func_0x00e8e864(0x800000c3);
    *(undefined4 *)PTR_DAT_0127c664 = uVar1;
    cRam0141c134 = '\x01';
  }
  uVar1 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c698);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
  if (iVar2 == 1) {
    uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (param_1,*(undefined4 *)PTR_DAT_0127c664);
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    return;
  }
  return;
}



// void TweenAlpha__OnUpdate (TweenAlpha_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42a34

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void TweenAlpha::OnUpdate(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = UnityEngine.Mathf::Lerp
                    (0,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),param_2);
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 != 0) {
      UIWidget::set_color(uVar3,iVar2,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                          *(undefined4 *)(iVar2 + 0x20));
      return;
    }
  }
  else {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x74),0,0);
    if (iVar2 != 1) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x74);
    if (iVar2 != 0) {
      if (cRam0141c2b0 == '\0') {
        uVar4 = func_0x00e8e864(0x800000e9,uVar3,0);
        *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
        uVar4 = func_0x00e8e864(0x800000ea);
        *(undefined4 *)PTR_DAT_0127ca14 = uVar4;
        cRam0141c2b0 = '\x01';
      }
      fVar5 = (float)UnityEngine.Mathf::Clamp01(0,uVar3,0);
      if (*(float *)(iVar2 + 0x14) == fVar5) {
        return;
      }
      *(float *)(iVar2 + 0x14) = fVar5;
      *(undefined1 *)(iVar2 + 0xcc) = 1;
      puVar1 = PTR_DAT_0127ca10;
      iVar6 = *(int *)(iVar2 + 0x44);
      if (iVar6 != 0) {
        iVar7 = 0;
        do {
          if (*(int *)(iVar6 + 0xc) <= iVar7) goto LAB_000555c8;
          iVar6 = BetterList<UIWidget>::get_Item(iVar6,iVar7,*(undefined4 *)puVar1);
          if (iVar6 == 0) goto LAB_000555f8;
          uVar3 = UIDrawCall::get_material(iVar6,0);
          UIPanel::MarkMaterialAsChanged(iVar2,uVar3,0);
          iVar6 = *(int *)(iVar2 + 0x44);
          iVar7 = iVar7 + 1;
        } while (iVar6 != 0);
      }
      func_0x00e899f0();
LAB_000555c8:
      puVar1 = PTR_DAT_0127ca14;
      iVar6 = *(int *)(iVar2 + 0x3c);
      if (iVar6 != 0) {
        iVar7 = 0;
        do {
          if (*(int *)(iVar6 + 0xc) <= iVar7) {
            return;
          }
          iVar6 = BetterList<UIWidget>::get_Item(iVar6,iVar7,*(undefined4 *)puVar1);
          if (iVar6 == 0) break;
          UIWidget::MarkAsChangedLite(iVar6,0);
          iVar6 = *(int *)(iVar2 + 0x3c);
          iVar7 = iVar7 + 1;
        } while (iVar6 != 0);
      }
LAB_000555f8:
      func_0x00e899f0();
      return;
    }
  }
  func_0x00e899f0();
  return;
}




// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__set_clipping (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x417e40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipping(UIPanel *__this,int value,void *method)

{
  int iVar1;
  UnityEngine_Transform *method_00;
  uint uVar2;
  undefined4 uVar3;
  UnityEngine_Transform *__this_00;
  void *method_01;
  void *pvVar4;
  bool value_00;
  int value_01;
  UIDrawCall *__this_01;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  UnityEngine_Vector2 value_02;
  UnityEngine_Vector3 value_03;
  UnityEngine_Vector4 UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar18 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar17 [16];
  UnityEngine_Quaternion value_04;
  undefined1 extraout_var_08 [12];
  float extraout_s3;
  undefined1 extraout_var_09 [12];
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  UnityEngine_Transform UStack_48;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  float fStack_2c;
  
  if (__this->mClipping == value) {
    return;
  }
  __this->mCheckVisibility = true;
  __this->mClipping = value;
  __this->mMatrixTime = 0.0;
  if (cRam00e72dd6 == '\0') {
    func_0x00b9583c(0x2dbf);
    cRam00e72dd6 = '\x01';
  }
  fStack_2c = 0.0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Vector4::get_zero(&UStack_48,(void *)0x0);
  auVar18 = UVar7._4_12_;
  pvStack_38 = UStack_48.klass;
  pvStack_34 = UStack_48.monitor;
  pvStack_30 = UStack_48.m_CachedPtr;
  fStack_2c = fStack_3c;
  if (__this->mClipping != 0) {
    func_0x00af98ac(&pvStack_38,(__this->mClipRange).x,(__this->mClipRange).y,
                    (__this->mClipRange).z * 0.5,(__this->mClipRange).w * 0.5,0);
    auVar18 = extraout_var;
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if ((float)pvStack_30 == 0.0) {
    iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    auVar8._4_12_ = auVar18;
    auVar8._0_4_ = iVar1;
    auVar9._12_4_ = auVar18._8_4_;
    auVar9._0_8_ = auVar8._0_8_;
    auVar9._8_4_ = 0x3f000000;
    auVar18 = auVar9._4_12_;
    fVar6 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    pvStack_30 = (void *)(fVar6 * 0.5);
  }
  UVar7.y = (float)auVar18._0_4_;
  UVar7.z = (float)auVar18._4_4_;
  UVar7.w = (float)auVar18._8_4_;
  UVar7.x = (void *)fStack_2c;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fStack_2c == 0.0) {
    iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    auVar10._4_12_ = UVar7._4_12_;
    auVar10._0_4_ = iVar1;
    auVar11._12_4_ = UVar7.w;
    auVar11._0_8_ = auVar10._0_8_;
    auVar11._8_4_ = 0x3f000000;
    UVar7._4_12_ = auVar11._4_12_;
    fVar6 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    UVar7.x = (void *)(fVar6 * 0.5);
    fStack_2c = (float)UVar7.x;
  }
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar1 == 7 || iVar1 == 2) {
    auVar12._4_12_ = UVar7._4_12_;
    auVar12._0_4_ = 0xbf000000;
    auVar13._12_4_ = UVar7.w;
    auVar13._0_8_ = auVar12._0_8_;
    auVar13._8_4_ = pvStack_38;
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = (void *)((float)pvStack_38 + -0.5);
    auVar15._0_8_ = auVar14._0_8_;
    auVar15._8_4_ = 0x3f000000;
    auVar15._12_4_ = auVar13._12_4_;
    UVar7._4_12_ = auVar15._4_12_;
    UVar7.x = (void *)((float)pvStack_34 + 0.5);
    pvStack_38 = auVar14._0_4_;
    pvStack_34 = UVar7.x;
  }
  method_00 = get_cachedTransform(__this,method_01);
  pvVar4 = __this->mDrawCalls;
  if (pvVar4 == (void *)0x0) {
    UVar7.x = (void *)func_0x00bbf674();
    UVar7.y = (float)extraout_var_00._0_4_;
    UVar7.z = (float)extraout_var_00._4_4_;
    UVar7.w = (float)extraout_var_00._8_4_;
  }
  uVar2 = *(uint *)((int)pvVar4 + 0xc);
  if (0 < (int)uVar2) {
    uVar5 = 0;
    do {
      pvVar4 = __this->mDrawCalls;
      if (pvVar4 == (void *)0x0) {
        UVar7.x = (void *)func_0x00bbf674();
        UVar7.y = (float)extraout_var_01._0_4_;
        UVar7.z = (float)extraout_var_01._4_4_;
        UVar7.w = (float)extraout_var_01._8_4_;
      }
      iVar1 = *(int *)((int)pvVar4 + 8);
      if (iVar1 == 0) {
        UVar7.x = (void *)func_0x00bbf674();
        UVar7.y = (float)extraout_var_02._0_4_;
        UVar7.z = (float)extraout_var_02._4_4_;
        UVar7.w = (float)extraout_var_02._8_4_;
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        UVar7.x = (void *)func_0x00bbf534(uVar3,0);
        UVar7.y = (float)extraout_var_03._0_4_;
        UVar7.z = (float)extraout_var_03._4_4_;
        UVar7.w = (float)extraout_var_03._8_4_;
      }
      value_01 = __this->mClipping;
      __this_01 = *(UIDrawCall **)(iVar1 + uVar5 * 4 + 0x10);
      if (__this_01 == (UIDrawCall *)0x0) {
        UVar7.x = (void *)func_0x00bbf674();
        UVar7.y = (float)extraout_var_04._0_4_;
        UVar7.z = (float)extraout_var_04._4_4_;
        UVar7.w = (float)extraout_var_04._8_4_;
      }
      UIDrawCall::set_clipping(__this_01,value_01,(void *)0x0);
      pvVar4 = pvStack_38;
      if (__this_01 == (UIDrawCall *)0x0) {
        UVar7.x = (void *)func_0x00bbf674();
        UVar7.y = (float)extraout_var_05._0_4_;
        UVar7.z = (float)extraout_var_05._4_4_;
        UVar7.w = (float)extraout_var_05._8_4_;
      }
      UIDrawCall::set_clipRange(__this_01,UVar7,pvVar4);
      value_02 = UVar7._0_8_;
      pvVar4 = (void *)(__this->mClipSoftness).x;
      if (__this_01 == (UIDrawCall *)0x0) {
        auVar16._0_4_ = func_0x00bbf674();
        auVar16._4_12_ = extraout_var_06;
        value_02 = auVar16._0_8_;
      }
      value_00 = false;
      UIDrawCall::set_clipSoftness(__this_01,value_02,pvVar4);
      if ((__this->depthPass != false) && (value_00 = false, __this->mClipping == 0)) {
        value_00 = true;
      }
      if (__this_01 == (UIDrawCall *)0x0) {
        func_0x00bbf674();
        UIDrawCall::set_depthPass((UIDrawCall *)0x0,value_00,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIDrawCall::set_depthPass(__this_01,value_00,(void *)0x0);
      }
      __this_00 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      value_03 = UnityEngine.Transform::get_position(&UStack_54,method_00);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        auVar17._0_4_ = func_0x00bbf674();
        auVar17._4_12_ = extraout_var_07;
        value_03 = auVar17._0_12_;
      }
      UnityEngine.Transform::set_position(__this_00,value_03,UStack_54.klass);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      value_04 = UnityEngine.Transform::get_rotation(&UStack_48,method_00);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        value_04.x = (float)func_0x00bbf674();
        value_04.y = (float)extraout_var_08._0_4_;
        value_04.z = (float)extraout_var_08._4_4_;
        value_04.w = (float)extraout_var_08._8_4_;
      }
      UnityEngine.Transform::set_rotation(__this_00,value_04,UStack_48.klass);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar7._0_12_ = UnityEngine.Transform::get_lossyScale(&UStack_60,method_00);
      UVar7.w = extraout_s3;
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        UVar7.x = (void *)func_0x00bbf674();
        UVar7.y = (float)extraout_var_09._0_4_;
        UVar7.z = (float)extraout_var_09._4_4_;
        UVar7.w = (float)extraout_var_09._8_4_;
      }
      UnityEngine.Transform::set_localScale(__this_00,UVar7._0_12_,UStack_60.klass);
      uVar5 = uVar5 + 1;
    } while (uVar2 != uVar5);
  }
  return;
}

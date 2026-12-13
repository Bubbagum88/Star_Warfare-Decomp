// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__set_clipSoftness (UIPanel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4183a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipSoftness(UIPanel *__this,UnityEngine_Vector2 value,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *method_00;
  uint uVar3;
  undefined4 uVar4;
  UnityEngine_Transform *__this_00;
  void *method_01;
  float in_r2;
  int value_00;
  UIDrawCall *__this_01;
  void *pvVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector4 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar20 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  UnityEngine_Vector2 value_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion value_03;
  undefined1 extraout_var_08 [12];
  float extraout_s3;
  undefined1 extraout_var_09 [12];
  undefined8 in_d1;
  undefined1 auVar19 [16];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  UnityEngine_Transform UStack_48;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  float fStack_2c;
  undefined4 uStack_24;
  
  auVar19._8_8_ = in_d1;
  auVar19._0_8_ = value;
  if (cRam00e72dc4 == '\0') {
    auVar19._0_4_ = func_0x00b9583c(0x2dba);
    auVar19._4_12_ = extraout_var_10;
    cRam00e72dc4 = '\x01';
  }
  pvVar5 = (void *)(__this->mClipSoftness).x;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar19._0_4_ = func_0x00ba83b8();
    auVar19._4_12_ = extraout_var_11;
  }
  uStack_24 = 0;
  bVar1 = UnityEngine.Vector2::op_Inequality((void *)0x0,auVar19._0_8_,auVar19._8_8_,pvVar5);
  if (bVar1) {
    (__this->mClipSoftness).x = (float)method;
    (__this->mClipSoftness).y = in_r2;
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
    UVar8 = UnityEngine.Vector4::get_zero(&UStack_48,(void *)0x0);
    auVar20 = UVar8._4_12_;
    pvStack_38 = UStack_48.klass;
    pvStack_34 = UStack_48.monitor;
    pvStack_30 = UStack_48.m_CachedPtr;
    fStack_2c = fStack_3c;
    if (__this->mClipping != 0) {
      func_0x00af98ac(&pvStack_38,(__this->mClipRange).x,(__this->mClipRange).y,
                      (__this->mClipRange).z * 0.5,(__this->mClipRange).w * 0.5,0);
      auVar20 = extraout_var;
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if ((float)pvStack_30 == 0.0) {
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      auVar9._4_12_ = auVar20;
      auVar9._0_4_ = iVar2;
      auVar10._12_4_ = auVar20._8_4_;
      auVar10._0_8_ = auVar9._0_8_;
      auVar10._8_4_ = 0x3f000000;
      auVar20 = auVar10._4_12_;
      fVar7 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      pvStack_30 = (void *)(fVar7 * 0.5);
    }
    UVar8.y = (float)auVar20._0_4_;
    UVar8.z = (float)auVar20._4_4_;
    UVar8.w = (float)auVar20._8_4_;
    UVar8.x = (void *)fStack_2c;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fStack_2c == 0.0) {
      iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar11._4_12_ = UVar8._4_12_;
      auVar11._0_4_ = iVar2;
      auVar12._12_4_ = UVar8.w;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_4_ = 0x3f000000;
      UVar8._4_12_ = auVar12._4_12_;
      fVar7 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      UVar8.x = (void *)(fVar7 * 0.5);
      fStack_2c = (float)UVar8.x;
    }
    iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar2 == 7 || iVar2 == 2) {
      auVar13._4_12_ = UVar8._4_12_;
      auVar13._0_4_ = 0xbf000000;
      auVar14._12_4_ = UVar8.w;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_4_ = pvStack_38;
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = (void *)((float)pvStack_38 + -0.5);
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_4_ = 0x3f000000;
      auVar16._12_4_ = auVar14._12_4_;
      UVar8._4_12_ = auVar16._4_12_;
      UVar8.x = (void *)((float)pvStack_34 + 0.5);
      pvStack_38 = auVar15._0_4_;
      pvStack_34 = UVar8.x;
    }
    method_00 = get_cachedTransform(__this,method_01);
    pvVar5 = __this->mDrawCalls;
    if (pvVar5 == (void *)0x0) {
      UVar8.x = (void *)func_0x00bbf674();
      UVar8.y = (float)extraout_var_00._0_4_;
      UVar8.z = (float)extraout_var_00._4_4_;
      UVar8.w = (float)extraout_var_00._8_4_;
    }
    uVar3 = *(uint *)((int)pvVar5 + 0xc);
    if (0 < (int)uVar3) {
      uVar6 = 0;
      do {
        pvVar5 = __this->mDrawCalls;
        if (pvVar5 == (void *)0x0) {
          UVar8.x = (void *)func_0x00bbf674();
          UVar8.y = (float)extraout_var_01._0_4_;
          UVar8.z = (float)extraout_var_01._4_4_;
          UVar8.w = (float)extraout_var_01._8_4_;
        }
        iVar2 = *(int *)((int)pvVar5 + 8);
        if (iVar2 == 0) {
          UVar8.x = (void *)func_0x00bbf674();
          UVar8.y = (float)extraout_var_02._0_4_;
          UVar8.z = (float)extraout_var_02._4_4_;
          UVar8.w = (float)extraout_var_02._8_4_;
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar6) {
          uVar4 = func_0x00bc04b4();
          UVar8.x = (void *)func_0x00bbf534(uVar4,0);
          UVar8.y = (float)extraout_var_03._0_4_;
          UVar8.z = (float)extraout_var_03._4_4_;
          UVar8.w = (float)extraout_var_03._8_4_;
        }
        value_00 = __this->mClipping;
        __this_01 = *(UIDrawCall **)(iVar2 + uVar6 * 4 + 0x10);
        if (__this_01 == (UIDrawCall *)0x0) {
          UVar8.x = (void *)func_0x00bbf674();
          UVar8.y = (float)extraout_var_04._0_4_;
          UVar8.z = (float)extraout_var_04._4_4_;
          UVar8.w = (float)extraout_var_04._8_4_;
        }
        UIDrawCall::set_clipping(__this_01,value_00,(void *)0x0);
        pvVar5 = pvStack_38;
        if (__this_01 == (UIDrawCall *)0x0) {
          UVar8.x = (void *)func_0x00bbf674();
          UVar8.y = (float)extraout_var_05._0_4_;
          UVar8.z = (float)extraout_var_05._4_4_;
          UVar8.w = (float)extraout_var_05._8_4_;
        }
        UIDrawCall::set_clipRange(__this_01,UVar8,pvVar5);
        value_01 = UVar8._0_8_;
        pvVar5 = (void *)(__this->mClipSoftness).x;
        if (__this_01 == (UIDrawCall *)0x0) {
          auVar17._0_4_ = func_0x00bbf674();
          auVar17._4_12_ = extraout_var_06;
          value_01 = auVar17._0_8_;
        }
        bVar1 = false;
        UIDrawCall::set_clipSoftness(__this_01,value_01,pvVar5);
        if ((__this->depthPass != false) && (bVar1 = false, __this->mClipping == 0)) {
          bVar1 = true;
        }
        if (__this_01 == (UIDrawCall *)0x0) {
          func_0x00bbf674();
          UIDrawCall::set_depthPass((UIDrawCall *)0x0,bVar1,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          UIDrawCall::set_depthPass(__this_01,bVar1,(void *)0x0);
        }
        __this_00 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        value_02 = UnityEngine.Transform::get_position(&UStack_54,method_00);
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          auVar18._0_4_ = func_0x00bbf674();
          auVar18._4_12_ = extraout_var_07;
          value_02 = auVar18._0_12_;
        }
        UnityEngine.Transform::set_position(__this_00,value_02,UStack_54.klass);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        value_03 = UnityEngine.Transform::get_rotation(&UStack_48,method_00);
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          value_03.x = (float)func_0x00bbf674();
          value_03.y = (float)extraout_var_08._0_4_;
          value_03.z = (float)extraout_var_08._4_4_;
          value_03.w = (float)extraout_var_08._8_4_;
        }
        UnityEngine.Transform::set_rotation(__this_00,value_03,UStack_48.klass);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar8._0_12_ = UnityEngine.Transform::get_lossyScale(&UStack_60,method_00);
        UVar8.w = extraout_s3;
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          UVar8.x = (void *)func_0x00bbf674();
          UVar8.y = (float)extraout_var_09._0_4_;
          UVar8.z = (float)extraout_var_09._4_4_;
          UVar8.w = (float)extraout_var_09._8_4_;
        }
        UnityEngine.Transform::set_localScale(__this_00,UVar8._0_12_,UStack_60.klass);
        uVar6 = uVar6 + 1;
      } while (uVar3 != uVar6);
    }
    return;
  }
  return;
}

// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITexture__MakePixelPerfect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x5a230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::MakePixelPerfect(UITexture *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar3;
  undefined4 extraout_r0;
  float *extraout_r0_00;
  UITexture *__this_00;
  undefined4 uVar4;
  UIWidget *__this_01;
  void *__this_02;
  void *extraout_r2;
  void *extraout_r3;
  UnityEngine_Rect *method_00;
  float *method_01;
  UnityEngine_Material *unaff_r8;
  UnityEngine_Texture *unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 auVar5 [16];
  UnityEngine_Color UVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  undefined1 auVar9 [16];
  float y;
  float y_00;
  float y_01;
  float y_02;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_11c;
  int iStack_114;
  UnityEngine_Rect *pUStack_110;
  int **ppiStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  UITexture *pUStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  UnityEngine_Color32 UStack_9c;
  undefined1 auStack_98 [4];
  UnityEngine_Rect *pUStack_94;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  UnityEngine_Rect *pUStack_84;
  int iStack_80;
  void *pvStack_7c;
  UnityEngine_Material *pUStack_78;
  UnityEngine_Texture *pUStack_74;
  UITexture *pUStack_6c;
  UnityEngine_Object *pUStack_68;
  float *pfStack_64;
  int *piStack_60;
  int iStack_5c;
  UnityEngine_Transform *pUStack_58;
  UnityEngine_Transform UStack_54;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_01 = &fStack_38;
  UStack_54.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  fStack_38 = 0.0;
  fStack_34 = fStack_44;
  fStack_30 = fStack_40;
  fStack_2c = fStack_3c;
  func_0x00e97d5c(&fStack_28,6,__this);
  x = (UnityEngine_Object *)(*(code *)*puStack_24)(fStack_28);
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
LAB_0005e318:
    UIWidget::MakePixelPerfect((UIWidget *)__this,(void *)0x0);
    return;
  }
  pUVar3 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_localScale(&UStack_54,pUVar3), x != (UnityEngine_Object *)0x0)) {
    func_0x00e97d5c(&fStack_28,4,x);
    unaff_r10 = (UnityEngine_Texture *)(*(code *)*puStack_24)(fStack_28);
    __this_03.m_YMin = (float)extraout_var._0_4_;
    __this_03.m_Width = (float)extraout_var._4_4_;
    __this_03.m_Height = (float)extraout_var._8_4_;
    __this_03.m_XMin = extraout_s0;
    unaff_r8 = (UnityEngine_Material *)&__this->mRect;
    fStack_38 = ((UnityEngine_Rect *)unaff_r8)->m_XMin;
    fStack_34 = (__this->mRect).m_YMin;
    fStack_30 = (__this->mRect).m_Width;
    fStack_2c = (__this->mRect).m_Height;
    UnityEngine.Rect::get_width(__this_03,method_01);
    func_0x00e97d5c(&fStack_28,5,x);
    x = (UnityEngine_Object *)(*(code *)*puStack_24)(fStack_28);
    __this_04.m_YMin = (float)extraout_var_00._0_4_;
    __this_04.m_Width = (float)extraout_var_00._4_4_;
    __this_04.m_Height = (float)extraout_var_00._8_4_;
    __this_04.m_XMin = extraout_s0_00;
    UStack_54.m_UnityRuntimeReferenceData.cachedPtr = (void *)((UnityEngine_Rect *)unaff_r8)->m_XMin
    ;
    fStack_44 = (__this->mRect).m_YMin;
    fStack_40 = (__this->mRect).m_Width;
    fStack_3c = (__this->mRect).m_Height;
    UnityEngine.Rect::get_height(__this_04,&UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar3 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    method_01 = extraout_r0_00;
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      pUStack_58 = (UnityEngine_Transform *)0x0;
      uVar10 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
      uVar11 = FixedToFP(CONCAT44(x,x),0,0,0,0x20);
      auVar5._0_8_ = FloatVectorMult(uVar10,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      auVar5._8_8_ = FloatVectorMult(uVar11,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      UnityEngine.Transform::set_localScale(pUVar3,auVar5._0_12_,(void *)auVar5._0_8_);
      goto LAB_0005e318;
    }
  }
  uVar10 = func_0x00e899f0();
  __this_02 = (void *)((ulonglong)uVar10 >> 0x20);
  __this_00 = (UITexture *)uVar10;
  iStack_5c = 0x5e32d;
  method_00 = (UnityEngine_Rect *)0x141c38c;
  pvStack_f0 = extraout_r2;
  pUStack_78 = unaff_r8;
  pUStack_74 = unaff_r10;
  pUStack_6c = __this;
  pUStack_68 = x;
  pfStack_64 = method_01;
  piStack_60 = (int *)(auStack_88 + 0x80);
  if (cRam0141c38c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    cRam0141c38c = '\x01';
  }
  UVar6 = UIWidget::get_color((UIWidget *)auStack_88,__this_00);
  if (__this_00->mPanel != (UIPanel *)0x0) {
    auVar7._12_4_ = UVar6.a;
    auVar7._0_8_ = UVar6._0_8_;
    auVar7._8_4_ = __this_00->mPanel->mAlpha;
    auVar8._4_12_ = auVar7._4_12_;
    auVar8._0_4_ = pvStack_7c;
    __this_05._8_8_ = auVar7._8_8_;
    __this_05._0_8_ = FloatVectorMult(auVar8._0_8_,__this_05._8_8_,2,0x20);
    uVar4 = (undefined4)__this_05._0_8_;
    pUStack_f4 = __this_00;
    bVar2 = get_premultipliedAlpha(__this_00,__this_00);
    pvStack_f8 = extraout_r3;
    if (bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        __this_05.m_XMin = (float)func_0x00e97f1c();
        __this_05.m_YMin = (float)extraout_var_01._0_4_;
        __this_05.m_Width = (float)extraout_var_01._4_4_;
        __this_05.m_Height = (float)extraout_var_01._8_4_;
      }
      iStack_104 = iStack_80;
      uStack_fc = 0;
      uStack_100 = uVar4;
      __this_05 = (UnityEngine_Rect)
                  NGUITools::ApplyPMA(auStack_98,(UnityEngine_Color)__this_05,(void *)0x0);
      method_00 = pUStack_94;
      uVar4 = uStack_8c;
    }
    else {
      method_00 = pUStack_84;
    }
    uStack_fc = 0;
    uStack_100 = uVar4;
    UnityEngine.Color32::op_Implicit(&UStack_9c,(UnityEngine_Color)__this_05,(void *)0x0);
    uStack_a4 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_a0 = 0;
    iStack_104 = 0;
    UnityEngine.Vector3::_ctor(__this_05._0_12_,__this_05.m_Height,y,z,&pvStack_a8);
    puVar1 = PTR_DAT_0127c5c8;
    if (__this_02 != (void *)0x0) {
      iStack_104 = *(int *)PTR_DAT_0127c5c8;
      BetterList<Vector3>::Add(__this_02,__this_05._0_12_,pvStack_a8);
      uStack_b0 = 0;
      pvStack_b4 = (void *)0x0;
      uStack_ac = 0;
      iStack_104 = 0;
      UnityEngine.Vector3::_ctor(__this_05._0_12_,__this_05.m_Height,y_00,z_00,&pvStack_b4);
      iStack_104 = *(int *)puVar1;
      BetterList<Vector3>::Add(__this_02,__this_05._0_12_,pvStack_b4);
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      uStack_b8 = 0;
      iStack_104 = 0;
      UnityEngine.Vector3::_ctor(__this_05._0_12_,__this_05.m_Height,y_01,z_01,&pvStack_c0);
      iStack_104 = *(int *)puVar1;
      BetterList<Vector3>::Add(__this_02,__this_05._0_12_,pvStack_c0);
      uStack_c8 = 0;
      pvStack_cc = (void *)0x0;
      uStack_c4 = 0;
      iStack_104 = 0;
      UnityEngine.Vector3::_ctor(__this_05._0_12_,__this_05.m_Height,y_02,z_02,&pvStack_cc);
      iStack_104 = *(int *)puVar1;
      BetterList<Vector3>::Add(__this_02,__this_05._0_12_,pvStack_cc);
      method_00 = &pUStack_f4->mRect;
      __this_06.m_XMin = UnityEngine.Rect::get_xMax(__this_05,method_00);
      __this_06.m_YMin = (float)extraout_var_02._0_4_;
      __this_06.m_Width = (float)extraout_var_02._4_4_;
      __this_06.m_Height = (float)extraout_var_02._8_4_;
      __this_07.m_XMin = UnityEngine.Rect::get_yMax(__this_06,method_00);
      __this_07.m_YMin = (float)extraout_var_03._0_4_;
      __this_07.m_Width = (float)extraout_var_03._4_4_;
      __this_07.m_Height = (float)extraout_var_03._8_4_;
      uStack_d0 = 0;
      pvStack_d4 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (__this_07._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,&pvStack_d4);
      if (pvStack_f0 != (void *)0x0) {
        BetterList<Vector2>::Add(pvStack_f0,__this_07._0_8_,pvStack_d4);
        __this_08.m_XMin = UnityEngine.Rect::get_xMax(__this_07,method_00);
        __this_08.m_YMin = (float)extraout_var_04._0_4_;
        __this_08.m_Width = (float)extraout_var_04._4_4_;
        __this_08.m_Height = (float)extraout_var_04._8_4_;
        __this_09.m_XMin = UnityEngine.Rect::get_yMin(__this_08,method_00);
        __this_09.m_YMin = (float)extraout_var_05._0_4_;
        __this_09.m_Width = (float)extraout_var_05._4_4_;
        __this_09.m_Height = (float)extraout_var_05._8_4_;
        uStack_d8 = 0;
        pvStack_dc = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_09._0_8_,extraout_var_05._4_4_,extraout_var_05._8_4_,&pvStack_dc);
        BetterList<Vector2>::Add(pvStack_f0,__this_09._0_8_,pvStack_dc);
        __this_10.m_XMin = UnityEngine.Rect::get_xMin(__this_09,method_00);
        __this_10.m_YMin = (float)extraout_var_06._0_4_;
        __this_10.m_Width = (float)extraout_var_06._4_4_;
        __this_10.m_Height = (float)extraout_var_06._8_4_;
        __this_11.m_XMin = UnityEngine.Rect::get_yMin(__this_10,method_00);
        __this_11.m_YMin = (float)extraout_var_07._0_4_;
        __this_11.m_Width = (float)extraout_var_07._4_4_;
        __this_11.m_Height = (float)extraout_var_07._8_4_;
        uStack_e0 = 0;
        pvStack_e4 = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_11._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,&pvStack_e4);
        BetterList<Vector2>::Add(pvStack_f0,__this_11._0_8_,pvStack_e4);
        __this_12.m_XMin = UnityEngine.Rect::get_xMin(__this_11,method_00);
        __this_12.m_YMin = (float)extraout_var_08._0_4_;
        __this_12.m_Width = (float)extraout_var_08._4_4_;
        __this_12.m_Height = (float)extraout_var_08._8_4_;
        auVar9._0_4_ = UnityEngine.Rect::get_yMax(__this_12,method_00);
        auVar9._4_12_ = extraout_var_09;
        uStack_e8 = 0;
        pvStack_ec = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (auVar9._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,&pvStack_ec);
        BetterList<Vector2>::Add(pvStack_f0,auVar9._0_8_,pvStack_ec);
        puVar1 = PTR_DAT_0127c5d0;
        if (pvStack_f8 != (void *)0x0) {
          BetterList<Color32>::Add(pvStack_f8,UStack_9c,*(void **)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(pvStack_f8,UStack_9c,*(void **)puVar1);
          BetterList<Color32>::Add(pvStack_f8,UStack_9c,*(void **)puVar1);
          BetterList<Color32>::Add(pvStack_f8,UStack_9c,*(void **)puVar1);
          return;
        }
      }
    }
  }
  __this_01 = (UIWidget *)func_0x00e899f0();
  uStack_108 = 0x5e643;
  *(undefined1 *)&__this_01[1].m_UnityRuntimeReferenceData.instanceID = 1;
  __this_01[1].mMat = (UnityEngine_Material *)0x4;
  __this_01[1].mTex = (UnityEngine_Texture *)0x3f800000;
  pUStack_110 = method_00;
  ppiStack_10c = &piStack_60;
  UnityEngine.Vector3::get_one(&uStack_11c,(void *)0x0);
  __this_01[1].mVisibleFlag = iStack_114;
  __this_01[1].mDiffScale.y = (float)(undefined4)uStack_11c;
  __this_01[1].mDiffScale.z = (float)uStack_11c._4_4_;
  UIWidget::_ctor(__this_01,(void *)0x0);
  return;
}

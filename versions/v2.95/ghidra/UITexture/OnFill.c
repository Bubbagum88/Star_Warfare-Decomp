// UITexture - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITexture__OnFill (UITexture_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x5a32c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::OnFill(UITexture *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  bool bVar3;
  undefined4 uVar4;
  UIWidget *__this_00;
  UnityEngine_Rect *method_00;
  UnityEngine_Color UVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  undefined1 auVar8 [16];
  float y;
  float y_00;
  float y_01;
  float y_02;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 uStack_c4;
  int iStack_bc;
  UnityEngine_Rect *pUStack_b8;
  undefined1 *puStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  UITexture *pUStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  undefined4 uStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *pvStack_84;
  undefined4 uStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Color32 UStack_44;
  undefined1 auStack_40 [4];
  UnityEngine_Rect *pUStack_3c;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  UnityEngine_Rect *pUStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  method_00 = (UnityEngine_Rect *)0x141c38c;
  pvStack_98 = uvs;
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
  UVar5 = UIWidget::get_color((UIWidget *)auStack_30,__this);
  if (__this->mPanel != (UIPanel *)0x0) {
    auVar6._12_4_ = UVar5.a;
    auVar6._0_8_ = UVar5._0_8_;
    auVar6._8_4_ = __this->mPanel->mAlpha;
    auVar7._4_12_ = auVar6._4_12_;
    auVar7._0_4_ = uStack_24;
    __this_01._8_8_ = auVar6._8_8_;
    __this_01._0_8_ = FloatVectorMult(auVar7._0_8_,__this_01._8_8_,2,0x20);
    uVar4 = (undefined4)__this_01._0_8_;
    pUStack_9c = __this;
    bVar3 = get_premultipliedAlpha(__this,__this);
    pvStack_a0 = cols;
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        __this_01.m_XMin = (float)func_0x00e97f1c();
        __this_01.m_YMin = (float)extraout_var._0_4_;
        __this_01.m_Width = (float)extraout_var._4_4_;
        __this_01.m_Height = (float)extraout_var._8_4_;
      }
      iStack_ac = iStack_28;
      uStack_a4 = 0;
      uStack_a8 = uVar4;
      __this_01 = (UnityEngine_Rect)
                  NGUITools::ApplyPMA(auStack_40,(UnityEngine_Color)__this_01,(void *)0x0);
      method_00 = pUStack_3c;
      uVar4 = uStack_34;
    }
    else {
      method_00 = pUStack_2c;
    }
    uStack_a4 = 0;
    uStack_a8 = uVar4;
    UnityEngine.Color32::op_Implicit(&UStack_44,(UnityEngine_Color)__this_01,(void *)0x0);
    uStack_4c = 0;
    pvStack_50 = (void *)0x0;
    uStack_48 = 0;
    iStack_ac = 0;
    UnityEngine.Vector3::_ctor(__this_01._0_12_,__this_01.m_Height,y,z,&pvStack_50);
    puVar1 = PTR_DAT_0127c5c8;
    if (verts != (void *)0x0) {
      iStack_ac = *(int *)PTR_DAT_0127c5c8;
      BetterList<Vector3>::Add(verts,__this_01._0_12_,pvStack_50);
      uStack_58 = 0;
      pvStack_5c = (void *)0x0;
      uStack_54 = 0;
      iStack_ac = 0;
      UnityEngine.Vector3::_ctor(__this_01._0_12_,__this_01.m_Height,y_00,z_00,&pvStack_5c);
      iStack_ac = *(int *)puVar1;
      BetterList<Vector3>::Add(verts,__this_01._0_12_,pvStack_5c);
      uStack_64 = 0;
      pvStack_68 = (void *)0x0;
      uStack_60 = 0;
      iStack_ac = 0;
      UnityEngine.Vector3::_ctor(__this_01._0_12_,__this_01.m_Height,y_01,z_01,&pvStack_68);
      iStack_ac = *(int *)puVar1;
      BetterList<Vector3>::Add(verts,__this_01._0_12_,pvStack_68);
      uStack_70 = 0;
      pvStack_74 = (void *)0x0;
      uStack_6c = 0;
      iStack_ac = 0;
      UnityEngine.Vector3::_ctor(__this_01._0_12_,__this_01.m_Height,y_02,z_02,&pvStack_74);
      iStack_ac = *(int *)puVar1;
      BetterList<Vector3>::Add(verts,__this_01._0_12_,pvStack_74);
      method_00 = &pUStack_9c->mRect;
      __this_02.m_XMin = UnityEngine.Rect::get_xMax(__this_01,method_00);
      __this_02.m_YMin = (float)extraout_var_00._0_4_;
      __this_02.m_Width = (float)extraout_var_00._4_4_;
      __this_02.m_Height = (float)extraout_var_00._8_4_;
      __this_03.m_XMin = UnityEngine.Rect::get_yMax(__this_02,method_00);
      __this_03.m_YMin = (float)extraout_var_01._0_4_;
      __this_03.m_Width = (float)extraout_var_01._4_4_;
      __this_03.m_Height = (float)extraout_var_01._8_4_;
      uStack_78 = 0;
      pvStack_7c = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (__this_03._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_7c);
      pvVar2 = pvStack_98;
      if (pvStack_98 != (void *)0x0) {
        BetterList<Vector2>::Add(pvStack_98,__this_03._0_8_,pvStack_7c);
        __this_04.m_XMin = UnityEngine.Rect::get_xMax(__this_03,method_00);
        __this_04.m_YMin = (float)extraout_var_02._0_4_;
        __this_04.m_Width = (float)extraout_var_02._4_4_;
        __this_04.m_Height = (float)extraout_var_02._8_4_;
        __this_05.m_XMin = UnityEngine.Rect::get_yMin(__this_04,method_00);
        __this_05.m_YMin = (float)extraout_var_03._0_4_;
        __this_05.m_Width = (float)extraout_var_03._4_4_;
        __this_05.m_Height = (float)extraout_var_03._8_4_;
        uStack_80 = 0;
        pvStack_84 = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_05._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,&pvStack_84);
        BetterList<Vector2>::Add(pvVar2,__this_05._0_8_,pvStack_84);
        __this_06.m_XMin = UnityEngine.Rect::get_xMin(__this_05,method_00);
        __this_06.m_YMin = (float)extraout_var_04._0_4_;
        __this_06.m_Width = (float)extraout_var_04._4_4_;
        __this_06.m_Height = (float)extraout_var_04._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_yMin(__this_06,method_00);
        __this_07.m_YMin = (float)extraout_var_05._0_4_;
        __this_07.m_Width = (float)extraout_var_05._4_4_;
        __this_07.m_Height = (float)extraout_var_05._8_4_;
        uStack_88 = 0;
        pvStack_8c = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_07._0_8_,extraout_var_05._4_4_,extraout_var_05._8_4_,&pvStack_8c);
        BetterList<Vector2>::Add(pvVar2,__this_07._0_8_,pvStack_8c);
        __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,method_00);
        __this_08.m_YMin = (float)extraout_var_06._0_4_;
        __this_08.m_Width = (float)extraout_var_06._4_4_;
        __this_08.m_Height = (float)extraout_var_06._8_4_;
        auVar8._0_4_ = UnityEngine.Rect::get_yMax(__this_08,method_00);
        auVar8._4_12_ = extraout_var_07;
        uStack_90 = 0;
        pvStack_94 = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (auVar8._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,&pvStack_94);
        BetterList<Vector2>::Add(pvVar2,auVar8._0_8_,pvStack_94);
        pvVar2 = pvStack_a0;
        puVar1 = PTR_DAT_0127c5d0;
        if (pvStack_a0 != (void *)0x0) {
          BetterList<Color32>::Add(pvStack_a0,UStack_44,*(void **)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(pvVar2,UStack_44,*(void **)puVar1);
          BetterList<Color32>::Add(pvVar2,UStack_44,*(void **)puVar1);
          BetterList<Color32>::Add(pvVar2,UStack_44,*(void **)puVar1);
          return;
        }
      }
    }
  }
  __this_00 = (UIWidget *)func_0x00e899f0();
  uStack_b0 = 0x5e643;
  *(undefined1 *)&__this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
  __this_00[1].mMat = (UnityEngine_Material *)0x4;
  __this_00[1].mTex = (UnityEngine_Texture *)0x3f800000;
  pUStack_b8 = method_00;
  puStack_b4 = auStack_30 + 0x28;
  UnityEngine.Vector3::get_one(&uStack_c4,(void *)0x0);
  __this_00[1].mVisibleFlag = iStack_bc;
  __this_00[1].mDiffScale.y = (float)(undefined4)uStack_c4;
  __this_00[1].mDiffScale.z = (float)uStack_c4._4_4_;
  UIWidget::_ctor(__this_00,(void *)0x0);
  return;
}

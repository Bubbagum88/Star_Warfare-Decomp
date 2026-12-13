// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetUIWinValueCmb (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1ca304

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIWinValueCmb(CreateRoomUI *__this,void *resIndex,void *str,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  uint uVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  CreateRoomUI *extraout_r0_01;
  UIComboBox *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_01;
  undefined4 extraout_r0_04;
  UIComboBox *extraout_r0_05;
  undefined4 extraout_r0_06;
  uint uVar8;
  FrUIText *__this_00;
  int iVar9;
  undefined4 extraout_r0_07;
  int iVar10;
  GameApp *__this_01;
  GameMode *__this_02;
  Lobby *__this_03;
  int *piVar11;
  UIComboBox *__this_04;
  UIImage *__this_05;
  CreateRoomUI *method_02;
  CreateRoomUI *unaff_r6;
  CreateRoomUI *ui;
  UIComboBox *__this_06;
  UIComboBox_UIItemIcon *__this_07;
  void *method_03;
  void *pvVar12;
  UnityEngine_Rect UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_05 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_10 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color;
  float width;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStackY_1e0 [4];
  int iStackY_1dc;
  undefined1 auStackY_1d8 [4];
  undefined1 auStackY_1d4 [4];
  undefined4 uStackY_1d0;
  undefined *puStackY_1bc;
  undefined *puStackY_1b8;
  int ***pppiStackY_1b4;
  undefined *puStackY_1b0;
  undefined1 *puStackY_1ac;
  undefined1 ***pppuStackY_13c;
  undefined4 uStackY_138;
  UIComboBox_UIItemIcon *pUStackY_120;
  void *pvStackY_11c;
  void *pvStackY_118;
  int iStackY_114;
  undefined4 uStackY_110;
  CreateRoomUI *pCStackY_10c;
  undefined1 **ppuStackY_108;
  undefined4 uStackY_104;
  UIComboBox *pUStackY_100;
  CreateRoomUI *pCStackY_fc;
  undefined1 *puStackY_f8;
  undefined4 uStackY_f4;
  undefined1 auStack_a8 [40];
  void *pvStack_80;
  System_Collections_ArrayList *pSStack_7c;
  UIComboBox_UIItemIcon *pUStack_78;
  UIComboBox_UIItemIcon *pUStack_74;
  undefined1 auStack_70 [32];
  void *pvStack_50;
  System_Collections_ArrayList *pSStack_4c;
  UIComboBox_UIItemIcon *pUStack_48;
  UIComboBox_UIItemIcon *pUStack_44;
  void *pvStack_40;
  System_Collections_ArrayList *pSStack_3c;
  UIComboBox_UIItemIcon *pUStack_38;
  UIComboBox_UIItemIcon *pUStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  __this_04 = (UIComboBox *)0x141e2fc;
  if (cRam0141e2fc == '\0') {
    uVar5 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e2fc = '\x01';
  }
  pSStack_4c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_48 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_07 = (UIComboBox_UIItemIcon *)&pvStack_40;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  method_02 = __this;
  method_03 = resIndex;
  pvVar12 = str;
  pSStack_3c = pSStack_4c;
  pUStack_38 = pUStack_48;
  pUStack_34 = pUStack_44;
  if (__this->winValueCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->winValueCmb,(void *)0x0);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      __this_04 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && __this_04 != (UIComboBox *)0x0) {
      if ((Frame *)__this_04->m_Id < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar7 = *(uint *)((int)resIndex + 0xc);
        ui = (CreateRoomUI *)(__this_04->m_ClipRect).m_XMin;
        if (uVar7 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar7 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = ui;
        if (ui != (CreateRoomUI *)0x0) {
          __this_04 = (UIComboBox *)(auStack_70 + 0x10);
          UVar13 = UnitUI::GetModulePositionRect
                             ((UnitUI *)__this_04,(int)ui,0,(uint)*(byte *)((int)resIndex + 0x11),
                              (void *)(uint)*(byte *)((int)resIndex + 0x12));
          pvStack_40 = (void *)auStack_70._16_4_;
          pSStack_3c = (System_Collections_ArrayList *)auStack_70._20_4_;
          pUStack_38 = (UIComboBox_UIItemIcon *)auStack_70._24_4_;
          pUStack_34 = (UIComboBox_UIItemIcon *)auStack_70._28_4_;
          UVar13.m_XMin = UnityEngine.Rect::get_y(UVar13,__this_07);
          UVar13.m_YMin = (float)extraout_var._0_4_;
          UVar13.m_Width = (float)extraout_var._4_4_;
          UVar13.m_Height = (float)extraout_var._8_4_;
          if (str != (void *)0x0) {
            UnityEngine.Rect::get_height(UVar13,&pvStack_40);
            auVar14._0_4_ = *(undefined4 *)((int)str + 0xc);
            auVar14._4_12_ = extraout_var_00;
            __this_07 = (UIComboBox_UIItemIcon *)__this->winValueCmb;
            uVar18 = FixedToFP(auVar14._0_8_,0,0,0,0x20);
            uVar18 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar18,2,0x20);
            __this_08._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar18,2,0x20);
            __this_08.m_Width = 10.0;
            __this_08.m_Height = 10.0;
            if (10.0 <= (float)__this_08._0_8_) {
              method_02 = (CreateRoomUI *)&pvStack_40;
              __this_13.m_XMin = UnityEngine.Rect::get_x(__this_08,method_02);
              __this_13.m_YMin = (float)extraout_var_06._0_4_;
              __this_13.m_Width = (float)extraout_var_06._4_4_;
              __this_13.m_Height = (float)extraout_var_06._8_4_;
              __this_14.m_XMin = UnityEngine.Rect::get_y(__this_13,method_02);
              __this_14.m_YMin = (float)extraout_var_07._0_4_;
              __this_14.m_Width = (float)extraout_var_07._4_4_;
              __this_14.m_Height = (float)extraout_var_07._8_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,method_02);
              __this_15.m_YMin = (float)extraout_var_08._0_4_;
              __this_15.m_Width = (float)extraout_var_08._4_4_;
              __this_15.m_Height = (float)extraout_var_08._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,method_02);
              __this_16.m_YMin = (float)extraout_var_09._0_4_;
              __this_16.m_Width = (float)extraout_var_09._4_4_;
              __this_16.m_Height = (float)extraout_var_09._8_4_;
              UnityEngine.Rect::get_height(__this_16,method_02);
              __this_04 = extraout_r0_05;
              unaff_r6 = __this;
              if (__this_07 != (UIComboBox_UIItemIcon *)0x0) {
                auVar17._0_4_ = *(undefined4 *)((int)str + 0xc);
                auVar17._4_12_ = extraout_var_10;
                uVar19 = FixedToFP(auVar17._0_8_,0,0,0,0x20);
                uVar18 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar19,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar18,2,0x20);
                uVar18 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar19,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)__this_07,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                           extraout_var_10._4_4_,extraout_var_10._8_4_,method_01);
LAB_001ce552:
                puVar3 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar1 = PTR_DAT_0127ccd8;
                uVar7 = 0;
                while( true ) {
                  method_02 = (CreateRoomUI *)0x0;
                  __this_04 = __this->winValueCmb;
                  if (*(int *)((int)str + 0xc) <= (int)uVar7) break;
                  __this_07 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(__this_07,__this_04,(void *)0x0);
                  unaff_r6 = __this;
                  method_03 = resIndex;
                  pvVar12 = str;
                  if (__this_07 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001ce796;
                  uVar8 = *(uint *)((int)resIndex + 0xc);
                  __this_05 = __this_07->m_background;
                  if (uVar8 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar8 = *(uint *)((int)resIndex + 0xc);
                  }
                  if (uVar8 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  __this_04 = (UIComboBox *)0x0;
                  if (__this_05 == (UIImage *)0x0) goto LAB_001ce796;
                  UIImage::AddObject(__this_05,(UnitUI *)ui,(uint)*(byte *)((int)resIndex + 0x11),
                                     (uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                  __this_04 = (UIComboBox *)__this_07->m_background;
                  if (__this_04 == (UIComboBox *)0x0) goto LAB_001ce796;
                  UVar13 = UIImage::GetObjectRect((UIImage *)auStack_70,__this_04);
                  UIImage::set_Rect((UIImage *)__this_04,UVar13,(void *)auStack_70._0_4_);
                  __this_00 = __this_07->m_text;
                  if (*(uint *)((int)str + 0xc) <= uVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *(int *)puVar1;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar1;
                  }
                  if (__this_07->m_background == (UIImage *)0x0) goto LAB_001ce796;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  __this_04 = (UIComboBox *)&pvStack_80;
                  method_03 = *(void **)(iVar9 + 0xf4);
                  pvVar12 = *(void **)(iVar9 + 0xf8);
                  method_02 = *(CreateRoomUI **)(iVar9 + 0xfc);
                  unaff_r6 = *(CreateRoomUI **)(iVar9 + 0x100);
                  UVar13 = UIImage::get_Rect((UIImage *)__this_04,__this_07->m_background);
                  pvStack_50 = pvStack_80;
                  pSStack_4c = pSStack_7c;
                  pUStack_48 = pUStack_78;
                  pUStack_44 = pUStack_74;
                  UnityEngine.Rect::get_width(UVar13,&pvStack_50);
                  if (__this_00 == (FrUIText *)0x0) goto LAB_001ce796;
                  color._8_8_ = extraout_var_11._4_8_;
                  color.g = (float)extraout_r0_07;
                  color.r = (float)extraout_r0_07;
                  FrUIText::Set(__this_00,*(System_String **)puVar2,
                                *(System_String **)((int)str + uVar7 * 4 + 0x10),color,width,
                                method_03);
                  if (__this_07->m_text == (FrUIText *)0x0) goto LAB_001ce796;
                  FrUIText::set_AlignStyle(__this_07->m_text,3,(void *)0x0);
                  method_03 = resIndex;
                  pvVar12 = str;
                  if (__this_07->m_background == (UIImage *)0x0) goto LAB_001ce796;
                  __this_04 = (UIComboBox *)__this_07->m_text;
                  UVar13 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),__this_07->m_background)
                  ;
                  method_02 = (CreateRoomUI *)0x0;
                  unaff_r6 = __this;
                  if (__this_04 == (UIComboBox *)0x0) goto LAB_001ce796;
                  FrUIText::set_Rect((FrUIText *)__this_04,UVar13,(void *)auStack_a8._24_4_);
                  if (__this->winConditionCmb == (UIComboBox *)0x0) goto LAB_001ce796;
                  UIComboBox.UIItemIcon::SetClip
                            (__this_07,UVar13,(void *)(__this->winConditionCmb->m_showRect).m_XMin);
                  UIControl::set_Visible((UIControl *)__this_07,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)__this_07,false,(void *)0x0);
                  auStack_a8._20_4_ = 0.0;
                  auStack_a8._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar13._0_8_,UVar13.m_Width,UVar13.m_Height,auStack_a8 + 0x10);
                  (__this_07->m_textOffsetLeftTop).x = (float)auStack_a8._16_4_;
                  (__this_07->m_textOffsetLeftTop).y = (float)auStack_a8._20_4_;
                  if (__this_07->m_background == (UIImage *)0x0) goto LAB_001ce796;
                  UVar13 = UIImage::get_Rect((UIImage *)auStack_a8,__this_07->m_background);
                  UIComboBox.UIItemIcon::set_Rect(__this_07,UVar13,(void *)auStack_a8._0_4_);
                  if (__this->winValueCmb == (UIComboBox *)0x0) goto LAB_001ce796;
                  func_0x00e97d5c(&fStack_30,0x11);
                  (*(code *)*uStack_2c)(fStack_30,__this_07);
                  uVar7 = uVar7 + 1;
                }
                unaff_r6 = __this;
                method_03 = resIndex;
                pvVar12 = str;
                if (__this_04 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(__this_04,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (__this_07 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)__this_07,0,(void *)0x0);
              __this_07 = (UIComboBox_UIItemIcon *)&pvStack_40;
              __this_06 = __this->winValueCmb;
              __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,__this_07);
              __this_09.m_YMin = (float)extraout_var_01._0_4_;
              __this_09.m_Width = (float)extraout_var_01._4_4_;
              __this_09.m_Height = (float)extraout_var_01._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,__this_07);
              __this_10.m_YMin = (float)extraout_var_02._0_4_;
              __this_10.m_Width = (float)extraout_var_02._4_4_;
              __this_10.m_Height = (float)extraout_var_02._8_4_;
              __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,__this_07);
              __this_11.m_YMin = (float)extraout_var_03._0_4_;
              __this_11.m_Width = (float)extraout_var_03._4_4_;
              __this_11.m_Height = (float)extraout_var_03._8_4_;
              __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,__this_07);
              __this_12.m_YMin = (float)extraout_var_04._0_4_;
              __this_12.m_Width = (float)extraout_var_04._4_4_;
              __this_12.m_Height = (float)extraout_var_04._8_4_;
              UnityEngine.Rect::get_height(__this_12,__this_07);
              __this_04 = extraout_r0_02;
              method_02 = extraout_r0_01;
              unaff_r6 = (CreateRoomUI *)0x0;
              if (__this_06 != (UIComboBox *)0x0) {
                auVar15._8_8_ = extraout_var_05._4_8_;
                auVar15._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar16._4_12_ = auVar15._4_12_;
                auVar16._0_4_ = *(undefined4 *)((int)str + 0xc);
                uVar18 = FixedToFP(auVar16._0_8_,0,0,0,0x20);
                uVar18 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),uVar18,2,0x20);
                UIComboBox::SetClipRect
                          (__this_06,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                           extraout_var_05._4_4_,extraout_var_05._8_4_,method_00);
                goto LAB_001ce552;
              }
            }
          }
        }
      }
    }
  }
LAB_001ce796:
  iVar9 = func_0x00e899f0();
  uStackY_f4 = 0x1ce79b;
  pUStackY_100 = __this_04;
  pCStackY_fc = method_02;
  puStackY_f8 = auStack_70 + 0x68;
  if (cRam0141e300 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e300 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_01 != (GameApp *)0x0) &&
     (__this_02 = GameApp::GetGameMode(__this_01,(void *)0x0), __this_02 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsCoopMode(__this_02,*(int *)(iVar9 + 0xd0),(void *)0x0);
    if (bVar4) {
      if (*(UIComboBox **)(iVar9 + 100) == (UIComboBox *)0x0) goto LAB_001ce822;
      UIComboBox::GetSelectIndex(*(UIComboBox **)(iVar9 + 100),(void *)0x0);
    }
    return;
  }
LAB_001ce822:
  iVar10 = func_0x00e899f0();
  uStackY_104 = 0x1ce827;
  uStackY_110 = 0x141e300;
  pUStackY_120 = __this_07;
  pvStackY_11c = method_03;
  pvStackY_118 = pvVar12;
  iStackY_114 = iVar9;
  pCStackY_10c = unaff_r6;
  ppuStackY_108 = &puStackY_f8;
  if (cRam0141e304 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
    uVar5 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar5;
    cRam0141e304 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (Lobby *)0x0) {
    uVar5 = 0x1ce94b;
    uVar18 = func_0x00e899f0();
  }
  else {
    Lobby::GetUserName(__this_03,(void *)0x0);
    uVar18 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(iVar10 + 0x3c));
    uVar5 = 0x1ce8cf;
  }
  iVar9 = (int)((ulonglong)uVar18 >> 0x20);
  pppiStackY_1b4 = (int ***)&pppuStackY_13c;
  puStackY_1ac = auStackY_1e0;
  puStackY_1bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_1b8 = &UNK_0125b090;
  puStackY_1b0 = &UNK_001cea33;
  pppuStackY_13c = &ppuStackY_108;
  uStackY_138 = uVar5;
  __Unwind_SjLj_Register(auStackY_1d4);
  if ((int *)uVar18 != (int *)0x0) {
    iVar10 = *(int *)uVar18;
    if (((uint)*(byte *)(iVar10 + 0xa8) < (uint)*(byte *)(iVar9 + 0xa8)) ||
       (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(iVar9 + 0xa8) * 4 + -4) != iVar9)) {
      uStackY_1d0 = 0xffffffff;
      func_0x00e89e94(&iStackY_1dc,*(undefined4 *)(iVar10 + 0x18),iVar9);
      uStackY_1d0 = 1;
      func_0x00e89b0c(iStackY_1dc);
      uStackY_1d0 = 2;
      func_0x00e89944();
      if ((undefined *)(iStackY_1dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar11 = (int *)(iStackY_1dc + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar9 = *piVar11;
          bVar4 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar4);
        *piVar11 = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar9 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStackY_1dc + -0xc),auStackY_1d8);
        }
      }
    }
  }
  __Unwind_SjLj_Unregister(auStackY_1d4);
  return;
}

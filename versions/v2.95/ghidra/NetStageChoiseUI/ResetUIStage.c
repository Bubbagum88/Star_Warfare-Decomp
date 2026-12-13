// NetStageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStageChoiseUI__ResetUIStage (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f5694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetUIStage(NetStageChoiseUI *__this,void *method)

{
  UnitUI *__this_00;
  undefined8 *method_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar1 [16];
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  float fVar10;
  bool bVar11;
  byte bVar12;
  undefined4 uVar13;
  Res2DManager *pRVar14;
  int iVar15;
  int iVar16;
  GameApp *__this_01;
  UserState *__this_02;
  int *piVar17;
  UISliderStage *extraout_r0;
  NetStageChoiseUI *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GUILayoutEntry *control;
  UIPanelX *pUVar18;
  undefined4 *puVar19;
  undefined *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined *extraout_r0_05;
  undefined4 extraout_r0_06;
  NetStageChoiseUI *pNVar20;
  uint index;
  void *pvVar21;
  UIControl *control_00;
  code *pcVar22;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined4 *extraout_r3;
  UISliderStage *pUVar23;
  UIClickButton *pUVar24;
  UIImage *pUVar25;
  undefined8 *puVar26;
  undefined *puVar27;
  undefined4 uVar28;
  UISliderStage *unaff_r5;
  UISliderStage *pUVar29;
  UISliderStage *pUVar30;
  NetStageChoiseUI *unaff_r6;
  undefined8 *puVar31;
  UISliderStage *unaff_r8;
  UISliderStage *pUVar32;
  NetStageChoiseUI *__this_03;
  UISliderStage_UIStageIcon *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar33;
  UnityEngine_Rect UVar34;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_11;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float height_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar36;
  UnityEngine_Rect rct;
  undefined1 auStackY_168 [128];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  void *apvStack_58 [4];
  UnityEngine_Vector2 UStack_48;
  undefined8 uStack_40;
  undefined8 auStack_38 [2];
  void *pvStack_28;
  undefined4 *puStack_24;
  
  puVar31 = auStack_38 + 6;
  puVar26 = (undefined8 *)(auStackY_168 + 0x80);
  pUVar23 = (UISliderStage *)0x141e4c0;
  if (cRam0141e4c0 == '\0') {
    uVar13 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
    uVar13 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar13;
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    cRam0141e4c0 = '\x01';
  }
  auStack_38[0]._0_1_ = false;
  auStack_38[0]._1_1_ = false;
  auStack_38[0]._2_1_ = false;
  auStack_38[0]._3_1_ = 0;
  auStack_38[0]._4_4_ = 0.0;
  auStack_38[1]._0_4_ = 0.0;
  auStack_38[1]._4_4_ = 0.0;
  UStack_48.x = 0.0;
  UStack_48.y = 0.0;
  uStack_40._0_4_ = (UISliderStage *)0x0;
  uStack_40._4_4_ = (UISliderStage *)0x0;
  pUVar32 = unaff_r8;
  __this_03 = __this;
  if (__this->swapStage != (UISliderStage *)0x0) {
    UISliderStage::Clear(__this->swapStage,(void *)0x0);
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 != (Res2DManager *)0x0) {
      pUVar23 = pRVar14->vUI;
    }
    if (pRVar14 != (Res2DManager *)0x0 && pUVar23 != (UISliderStage *)0x0) {
      if ((uint)pUVar23->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar29 = (UISliderStage *)(pUVar23->m_Rect).m_Height;
      __this->stageCount = 0;
      pUVar23 = (UISliderStage *)PTR_DAT_0127cb44;
      if (__this->gameMode == 2) {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)pUVar23;
        }
        iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x60);
        __this->stageCount = iVar15;
      }
      else {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (__this->gameMode == 1) {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)pUVar23;
          }
          iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 100);
          __this->stageCount = iVar15;
        }
        else {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)pUVar23;
          }
          iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x5c);
          __this->stageCount = iVar15;
          iVar15 = iVar15 + 2;
        }
      }
      puVar9 = PTR_DAT_0127efe0;
      puVar8 = PTR_DAT_0127d890;
      puVar7 = PTR_DAT_0127d3a0;
      puVar6 = PTR_DAT_0127ccd8;
      puVar5 = PTR_DAT_0127cb44;
      puVar27 = PTR_DAT_0127cb14;
      pUVar30 = pUVar29;
      if (0 < iVar15) {
        pUVar30 = (UISliderStage *)0x0;
        do {
          unaff_r11 = (UISliderStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar9);
          UISliderStage.UIStageIcon::_ctor(unaff_r11,(void *)0x0);
          pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar8);
          UIClickButton::_ctor((UIClickButton *)pUVar23,(void *)0x0);
          unaff_r5 = pUVar30;
          pUVar32 = unaff_r8;
          __this_03 = __this;
          if (unaff_r11 == (UISliderStage_UIStageIcon *)0x0) goto LAB_001f9dcc;
          unaff_r11->m_background = (UIClickButton *)pUVar23;
          __this_03 = (NetStageChoiseUI *)__this->gameMode;
          unaff_r8 = (UISliderStage *)___modsi3(pUVar30,__this->stageCount);
          pUVar32 = unaff_r8;
          if (__this_03 == (NetStageChoiseUI *)0x1) {
            unaff_r6 = __this;
            if (pUVar23 == (UISliderStage *)0x0) goto LAB_001f9dcc;
            UIButtonBase::AddObject
                      ((UIButtonBase *)pUVar23,0,(UnitUI *)pUVar29,8,(int)unaff_r8,(void *)0x0);
            pUVar23 = pUVar29;
            __this_03 = (NetStageChoiseUI *)0x0;
            if (unaff_r11->m_background == (UIClickButton *)0x0) goto LAB_001f9dcc;
            UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r11->m_background,1,(UnitUI *)pUVar29,8,(int)unaff_r8,
                       (void *)0x0);
          }
          else {
            if (__this_03 == (NetStageChoiseUI *)0x2) {
              unaff_r6 = __this;
              if (pUVar23 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              __this_03 = (NetStageChoiseUI *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)pUVar23,0,(UnitUI *)pUVar29,9,(int)unaff_r8,(void *)0x0);
              pUVar24 = unaff_r11->m_background;
              unaff_r5 = unaff_r8;
              pUVar32 = pUVar29;
              if (pUVar24 == (UIClickButton *)0x0) goto LAB_001f9dcc;
              iVar16 = 9;
            }
            else {
              unaff_r6 = __this;
              if (pUVar23 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              __this_03 = (NetStageChoiseUI *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)pUVar23,0,(UnitUI *)pUVar29,10,(int)unaff_r8,(void *)0x0);
              pUVar24 = unaff_r11->m_background;
              unaff_r5 = unaff_r8;
              pUVar32 = pUVar29;
              if (pUVar24 == (UIClickButton *)0x0) goto LAB_001f9dcc;
              iVar16 = 10;
            }
            UIButtonBase::AddObject
                      ((UIButtonBase *)pUVar24,1,(UnitUI *)pUVar29,iVar16,(int)unaff_r8,(void *)0x0)
            ;
            unaff_r5 = unaff_r8;
          }
          pUVar24 = unaff_r11->m_background;
          pUVar23 = (UISliderStage *)0x0;
          unaff_r6 = __this;
          pUVar32 = pUVar29;
          __this_03 = (NetStageChoiseUI *)0x0;
          if (pUVar24 == (UIClickButton *)0x0) goto LAB_001f9dcc;
          UVar34 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_58,(int)pUVar24,(void *)0x0)
          ;
          UIClickButton::set_Rect(pUVar24,UVar34,apvStack_58[0]);
          pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar7);
          UIImage::_ctor((UIImage *)pUVar23,(void *)0x0);
          unaff_r11->m_Lock = (UIImage *)pUVar23;
          if (__this->gameMode == 1) {
            iVar16 = *(int *)puVar5;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar5;
            }
            if ((int)unaff_r8 < *(int *)(*(int *)(iVar16 + 0x50) + 0x50)) {
              if (((*(byte *)(*(int *)puVar27 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_03 = __this;
              if (((__this_01 == (GameApp *)0x0) ||
                  (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0),
                  __this_02 == (UserState *)0x0)) ||
                 (piVar17 = UserState::GetStageState(__this_02,(void *)0x0), piVar17 == (int *)0x0))
              goto LAB_001f9dcc;
              if (*(char *)((int)piVar17 +
                           (int)unaff_r8 * *(int *)(*piVar17 + 0x80) * *(int *)(piVar17[2] + 8) +
                           0x10) == '\0') {
                if (unaff_r11->m_Lock == (UIImage *)0x0) goto LAB_001f9dcc;
                UIImage::AddObject(unaff_r11->m_Lock,(UnitUI *)pUVar29,0,0x1c,(void *)0x0);
                pUVar23 = (UISliderStage *)unaff_r11->m_Lock;
                __this_03 = (NetStageChoiseUI *)0x0;
                if (pUVar23 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                UVar34 = UIImage::GetObjectRect((UIImage *)(auStack_78 + 0x10),pUVar23);
                UIImage::set_Rect((UIImage *)pUVar23,UVar34,(void *)auStack_78._16_4_);
                unaff_r11->m_bLock = true;
              }
            }
          }
          __this_03 = __this;
          if (pUVar29 == (UISliderStage *)0x0) goto LAB_001f9dcc;
          UnitUI::GetModulePositionRect((UnitUI *)auStack_78,(int)pUVar29,0,0,(void *)0x1f);
          unaff_r5 = (UISliderStage *)auStack_78._0_4_;
          unaff_r6 = (NetStageChoiseUI *)func_0x00e919f4(*(undefined4 *)puVar7);
          UVar34.m_YMin = (float)extraout_var._0_4_;
          UVar34.m_Width = (float)extraout_var._4_4_;
          UVar34.m_Height = (float)extraout_var._8_4_;
          UVar34.m_XMin = extraout_s0;
          UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
          unaff_r11->m_level = (UIImage *)unaff_r6;
          if (__this->gameMode == 2) {
            iVar16 = *(int *)puVar6;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              UVar34.m_XMin = (float)func_0x00e97f1c();
              UVar34.m_YMin = (float)extraout_var_00._0_4_;
              UVar34.m_Width = (float)extraout_var_00._4_4_;
              UVar34.m_Height = (float)extraout_var_00._8_4_;
              iVar16 = *(int *)puVar6;
            }
            __this_03 = *(NetStageChoiseUI **)(*(int *)(iVar16 + 0x50) + 0x3c);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              UVar34.m_XMin = (float)func_0x00e97f1c();
              UVar34.m_YMin = (float)extraout_var_03._0_4_;
              UVar34.m_Width = (float)extraout_var_03._4_4_;
              UVar34.m_Height = (float)extraout_var_03._8_4_;
            }
            pUVar23 = (UISliderStage *)0x0;
            pUVar32 = unaff_r8;
            if (__this_03 == (NetStageChoiseUI *)0x0) goto LAB_001f9dcc;
            pUVar23 = (UISliderStage *)
                      ((int)&unaff_r8->klass + *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 100));
            if ((UISliderStage *)__this_03->m_Id <= pUVar23) {
              func_0x00e89b48();
              UVar34.m_XMin = (float)func_0x00e89944();
              UVar34.m_YMin = (float)extraout_var_04._0_4_;
              UVar34.m_Width = (float)extraout_var_04._4_4_;
              UVar34.m_Height = (float)extraout_var_04._8_4_;
            }
            if (unaff_r6 == (NetStageChoiseUI *)0x0) goto LAB_001f9dcc;
            UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar29,7,
                               (uint)*(byte *)((int)&(pUVar23->m_Rect).m_XMin +
                                              (int)&__this_03->klass),(void *)0x0);
LAB_001f9b9c:
            unaff_r6 = (NetStageChoiseUI *)unaff_r11->m_level;
          }
          else if (__this->gameMode == 1) {
            iVar16 = *(int *)puVar6;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              UVar34.m_XMin = (float)func_0x00e97f1c();
              UVar34.m_YMin = (float)extraout_var_01._0_4_;
              UVar34.m_Width = (float)extraout_var_01._4_4_;
              UVar34.m_Height = (float)extraout_var_01._8_4_;
              iVar16 = *(int *)puVar6;
            }
            pUVar23 = *(UISliderStage **)(*(int *)(iVar16 + 0x50) + 0x3c);
            pUVar32 = unaff_r8;
            if (pUVar23 != (UISliderStage *)0x0) {
              if ((UISliderStage *)pUVar23->m_Id <= unaff_r8) {
                func_0x00e89b48();
                UVar34.m_XMin = (float)func_0x00e89944();
                UVar34.m_YMin = (float)extraout_var_02._0_4_;
                UVar34.m_Width = (float)extraout_var_02._4_4_;
                UVar34.m_Height = (float)extraout_var_02._8_4_;
              }
              if (unaff_r6 != (NetStageChoiseUI *)0x0) {
                UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar29,7,
                                   (uint)*(byte *)((int)&(unaff_r8->m_Rect).m_XMin +
                                                  (int)&pUVar23->klass),(void *)0x0);
                goto LAB_001f9b9c;
              }
            }
            goto LAB_001f9dcc;
          }
          pUVar23 = (UISliderStage *)0x0;
          pUVar32 = unaff_r8;
          __this_03 = __this;
          if (unaff_r6 == (NetStageChoiseUI *)0x0) goto LAB_001f9dcc;
          UIImage::set_Rect((UIImage *)unaff_r6,UVar34,unaff_r5);
          unaff_r11->m_bLevel = true;
          UIControl::set_Id((UIControl *)unaff_r11,(int)unaff_r8,(void *)0x0);
          if (unaff_r11->m_background == (UIClickButton *)0x0) goto LAB_001f9dcc;
          UVar34 = UIClickButton::get_Rect
                             ((UIClickButton *)(auStack_98 + 0x10),unaff_r11->m_background);
          UIControl::set_Rect((UIControl *)unaff_r11,UVar34,(void *)auStack_98._16_4_);
          unaff_r6 = (NetStageChoiseUI *)&pvStack_28;
          pUVar24 = unaff_r11->m_background;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_24)(pvStack_28,pUVar24);
          pUVar25 = unaff_r11->m_Lock;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_24)(pvStack_28,pUVar25);
          pUVar23 = (UISliderStage *)unaff_r11->m_level;
          func_0x00e97d5c(unaff_r6,0xf,unaff_r11);
          (*(code *)*puStack_24)(pvStack_28,pUVar23);
          func_0x00e97d5c(unaff_r6,0xe,unaff_r11);
          (*(code *)*puStack_24)(pvStack_28);
          unaff_r5 = pUVar30;
          if (__this->swapStage == (UISliderStage *)0x0) goto LAB_001f9dcc;
          func_0x00e97d5c(unaff_r6,0x11);
          (*(code *)*puStack_24)(pvStack_28,unaff_r11);
          pUVar30 = (UISliderStage *)((int)&pUVar30->klass + 1);
        } while ((int)pUVar30 < iVar15);
      }
      unaff_r5 = pUVar30;
      unaff_r6 = __this;
      pUVar32 = unaff_r8;
      __this_03 = __this;
      if (pUVar29 != (UISliderStage *)0x0) {
        unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
        UVar34 = UnitUI::GetModulePositionRect((UnitUI *)auStack_98,(int)pUVar29,0,0,(void *)0x2);
        auStack_38[0] = auStack_98._0_8_;
        auStack_38[1] = auStack_98._8_8_;
        __this_04.m_XMin = UnityEngine.Rect::get_y(UVar34,auStack_38);
        puVar27 = PTR_DAT_0127ccd8;
        __this_04.m_YMin = (float)extraout_var_05._0_4_;
        __this_04.m_Width = (float)extraout_var_05._4_4_;
        __this_04.m_Height = (float)extraout_var_05._8_4_;
        iVar16 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          __this_04.m_XMin = (float)func_0x00e97f1c();
          __this_04.m_YMin = (float)extraout_var_06._0_4_;
          __this_04.m_Width = (float)extraout_var_06._4_4_;
          __this_04.m_Height = (float)extraout_var_06._8_4_;
          iVar16 = *(int *)puVar27;
        }
        unaff_r5 = *(UISliderStage **)(*(int *)(iVar16 + 0x50) + 8);
        __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,auStack_38);
        __this_05.m_YMin = (float)extraout_var_07._0_4_;
        __this_05.m_Width = (float)extraout_var_07._4_4_;
        __this_05.m_Height = (float)extraout_var_07._8_4_;
        UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&UStack_48);
        pUVar23 = extraout_r0;
        pUVar32 = (UISliderStage *)__this;
        __this_03 = extraout_r0_00;
        if (__this->swapStage != (UISliderStage *)0x0) {
          unaff_r11 = (UISliderStage_UIStageIcon *)0x0;
          pUVar23 = uStack_40._4_4_;
          UISliderStage::SetClipRect(__this->swapStage,__this_05,(void *)UStack_48.x);
          UnityEngine.Rect::get_width(__this_05,auStack_38);
          auVar35._4_12_ = extraout_var_08;
          auVar35._0_4_ = 0xc37a0000;
          __this_03 = extraout_r0_00;
          if (__this->swapStage != (UISliderStage *)0x0) {
            uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),auVar35._0_8_,2);
            pUVar23 = (UISliderStage *)uStack_40;
            fVar10 = UStack_48.y;
            uVar36 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            unaff_r5 = uStack_40._4_4_;
            uVar36 = FloatVectorMult(uVar36,uVar33,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar36 >> 0x20);
            rct.m_YMin = (float)extraout_s4;
            rct.m_Height = (float)extraout_s6;
            rct.m_Width = (float)extraout_s5;
            UISliderStage::SetScroller
                      (__this->swapStage,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                       (float)uVar36,rct,(void *)0x0);
            unaff_r6 = (NetStageChoiseUI *)PTR_DAT_0127cb44;
            if (__this->gameMode == 1) {
              pUVar29 = __this->swapStage;
              unaff_r6 = (NetStageChoiseUI *)fVar10;
              __this_03 = extraout_r0_00;
              if (pUVar29 == (UISliderStage *)0x0) goto LAB_001f9dcc;
              index = (uint)__this->stageIdx;
            }
            else {
              unaff_r5 = (UISliderStage *)(uint)__this->stageIdx;
              pUVar29 = __this->swapStage;
              iVar15 = *(int *)PTR_DAT_0127cb44;
              pUVar23 = pUVar29;
              if (__this->gameMode == 2) {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_03 = extraout_r0_00;
                if (pUVar29 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                iVar15 = -*(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 100);
              }
              else {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)unaff_r6;
                }
                __this_03 = extraout_r0_00;
                if (pUVar29 == (UISliderStage *)0x0) goto LAB_001f9dcc;
                iVar15 = -*(int *)(*(int *)(iVar15 + 0x50) + 100) -
                         *(int *)(*(int *)(iVar15 + 0x50) + 0x60);
              }
              index = (int)&unaff_r5->klass + iVar15;
            }
            UISliderStage::SetSelection(pUVar29,index,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_001f9dcc:
  uVar13 = 0x1f9dd1;
  uVar33 = func_0x00e899f0();
  pNVar20 = (NetStageChoiseUI *)uVar33;
  *extraout_r3 = (int)((ulonglong)uVar33 >> 0x20);
  extraout_r3[1] = extraout_r3;
  extraout_r3[2] = pUVar23;
  extraout_r3[3] = unaff_r5;
  extraout_r3[4] = unaff_r6;
  do {
    *(undefined4 *)((int)puVar26 + -4) = uVar13;
    *(undefined8 **)(puVar26 + -1) = puVar31;
    *(NetStageChoiseUI **)((int)puVar26 + -0xc) = unaff_r6;
    *(UISliderStage **)(puVar26 + -2) = unaff_r5;
    *(UISliderStage **)((int)puVar26 + -0x14) = pUVar23;
    puVar31 = puVar26 + -1;
    *(UISliderStage_UIStageIcon **)(puVar26 + -3) = unaff_r11;
    *(NetStageChoiseUI **)((int)puVar26 + -0x1c) = __this_03;
    *(UISliderStage **)(puVar26 + -4) = pUVar32;
    puVar26 = (undefined8 *)((uint)(puVar26 + -0xc) & 0xfffffff0);
    *puVar26 = unaff_d8;
    puVar26[1] = unaff_d9;
    puVar26[2] = unaff_d10;
    puVar26[3] = unaff_d11;
    puVar26[4] = unaff_d12;
    puVar26[5] = unaff_d13;
    *(undefined4 *)(puVar26 + 6) = unaff_s28;
    *(undefined4 *)((int)puVar26 + 0x34) = unaff_s29;
    *(undefined4 *)(puVar26 + 7) = unaff_s30;
    *(undefined4 *)((int)puVar26 + 0x3c) = unaff_s31;
    *(NetStageChoiseUI **)((int)puVar26 - 0x3c) = pNVar20;
    unaff_r5 = (UISliderStage *)(uint)bRam0141e4c4;
    *(undefined **)((int)puVar26 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar26 + -3) = &UNK_0125b18c;
    *(undefined8 **)((int)puVar26 - 0x14) = puVar31;
    *(undefined8 **)((int)puVar26 - 0xc) = puVar26 + -0x1a;
    *(undefined **)(puVar26 + -2) = &UNK_001f9fad;
    __Unwind_SjLj_Register((int)puVar26 - 0x34);
    if (unaff_r5 == (UISliderStage *)0x0) {
      unaff_r5 = (UISliderStage *)0xffffffff;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar13;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      uVar13 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar13;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar27 = (undefined *)0xffffffff;
    *(undefined4 *)((int)puVar26 - 0x54) = 0;
    *(undefined4 *)(puVar26 + -10) = unaff_s29;
    *(undefined4 *)((int)puVar26 - 0x4c) = unaff_s30;
    *(undefined4 *)(puVar26 + -9) = unaff_s31;
    *(undefined4 *)((int)puVar26 - 100) = 0;
    *(undefined4 *)(puVar26 + -0xc) = unaff_s29;
    *(undefined4 *)((int)puVar26 - 0x5c) = unaff_s30;
    *(undefined4 *)(puVar26 + -0xb) = unaff_s31;
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 == (Res2DManager *)0x0) {
LAB_001fa320:
      *(undefined **)(puVar26 + -6) = puVar27;
      func_0x00e899f0();
    }
    else {
      puVar27 = pRVar14->vUI;
      if (puVar27 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar27 + 0xc) < 4) {
        unaff_r5 = (UISliderStage *)0xffffffff;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)(puVar26 + -7) = *(undefined4 *)(puVar27 + 0x1c);
      pvVar21 = *(void **)(*(int *)((int)puVar26 - 0x3c) + 0x50);
      if (pvVar21 == (void *)0x0) goto LAB_001fa316;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar26 - 0x74U),pvVar21);
      uVar13 = *(undefined4 *)(puVar26 + -0xe);
      uVar28 = *(undefined4 *)((int)puVar26 - 0x6c);
      uVar4 = *(undefined4 *)(puVar26 + -0xd);
      *(undefined4 *)((int)puVar26 - 0x54) = *(undefined4 *)((int)puVar26 - 0x74U);
      *(undefined4 *)(puVar26 + -10) = uVar13;
      *(undefined4 *)((int)puVar26 - 0x4c) = uVar28;
      *(undefined4 *)(puVar26 + -9) = uVar4;
      *(undefined **)(puVar26 + -0x17) = PTR_DAT_0127d138;
      *(undefined **)((int)puVar26 - 0xbc) = PTR_DAT_0127d184;
      while( true ) {
        pvVar21 = (void *)**(undefined4 **)(puVar26 + -0x17);
        *(undefined4 *)(puVar26 + -6) = 2;
        bVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((int)puVar26 - 0x54,pvVar21);
        puVar27 = PTR_DAT_0127d1d0;
        if (!bVar11) break;
        pvVar21 = (void *)**(undefined4 **)((int)puVar26 - 0xbc);
        *(undefined4 *)(puVar26 + -6) = 3;
        control = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar26 - 0x54,pvVar21);
        pUVar18 = *(UIPanelX **)((int)puVar26 - 0x3c);
        *(undefined4 *)(puVar26 + -6) = 1;
        UIPanelX::Remove(pUVar18,(UIControl *)control,(void *)0x0);
      }
      pUVar32 = (UISliderStage *)0x0;
      unaff_r5 = (UISliderStage *)0x1;
      auVar35 = *(undefined1 (*) [16])((int)puVar26 - 0x54);
      unaff_r6 = (NetStageChoiseUI *)0xffffffff;
      *(longlong *)((int)puVar26 - 0x84) = auVar35._0_8_;
      *(longlong *)((int)puVar26 - 0x7c) = auVar35._8_8_;
      uVar13 = *(undefined4 *)puVar27;
      *(undefined4 *)(puVar26 + -6) = 0xffffffff;
      iVar15 = func_0x00e91990(uVar13);
      if (iVar15 != 0) {
        uVar13 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar26 - 0x44,0,uVar13);
        uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
        pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
        *(undefined4 *)(puVar26 + -6) = 0xffffffff;
        (*pcVar22)(uVar13);
        puVar27 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)puVar26 - 0x3c) + 0x50) != 0) {
          unaff_r5 = (UISliderStage *)0xffffffff;
          pUVar18 = *(UIPanelX **)((int)puVar26 - 0x3c);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar26 - 0x44,0x17);
          uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
          pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          (*pcVar22)(uVar13);
          control_00 = *(UIControl **)(*(int *)((int)puVar26 - 0x3c) + 0x54);
          *(undefined4 *)(puVar26 + -6) = 0xffffffff;
          UIPanelX::Remove(pUVar18,control_00,(void *)0x0);
          puVar27 = PTR_DAT_0127cb44;
          iVar15 = *(int *)(*(int *)((int)puVar26 - 0x3c) + 0x5c);
          if (iVar15 == 2) {
            iVar15 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              func_0x00e97f1c();
              iVar15 = *(int *)puVar27;
            }
            puVar19 = (undefined4 *)(*(int *)(iVar15 + 0x50) + 0x60);
          }
          else {
            iVar16 = *(int *)PTR_DAT_0127cb44;
            if (iVar15 == 1) {
              if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar16 = *(int *)puVar27;
              }
              puVar19 = (undefined4 *)(*(int *)(iVar16 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97f1c();
                iVar16 = *(int *)puVar27;
              }
              puVar19 = (undefined4 *)(*(int *)(iVar16 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = (UISliderStage_UIStageIcon *)*puVar19;
          if (*(int *)(puVar26 + -7) != 0) {
            iVar15 = *(int *)(puVar26 + -7);
            __this_00 = (UnitUI *)((int)puVar26 - 0x94);
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            *(undefined4 *)(puVar26 + -0x1a) = 0x14;
            *(undefined4 *)((int)puVar26 - 0xcc) = 0;
            UVar34 = UnitUI::GetModulePositionRect(__this_00,iVar15,0,0,*(void **)(puVar26 + -0x1a))
            ;
            method_00 = (undefined8 *)((int)puVar26 - 100);
            auVar1._0_4_ = __this_00->klass;
            auVar1._4_4_ = __this_00->monitor;
            uVar2 = __this_00->vAnim;
            uVar3 = __this_00->vFrame;
            auVar1._8_8_ = CONCAT44(uVar3,uVar2);
            *method_00 = auVar1._0_8_;
            *(undefined8 *)((int)puVar26 - 0x5c) = auVar1._8_8_;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            __this_06.m_XMin = UnityEngine.Rect::get_x(UVar34,method_00);
            __this_06.m_YMin = (float)extraout_var_09._0_4_;
            __this_06.m_Width = (float)extraout_var_09._4_4_;
            __this_06.m_Height = (float)extraout_var_09._8_4_;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            UnityEngine.Rect::get_width(__this_06,method_00);
            pvVar21 = extraout_r2;
            puVar27 = extraout_r0_02;
            if (0 < (int)unaff_r11) {
              iVar15 = (int)unaff_r11 * 0x20 + -0x20;
              pUVar32 = (UISliderStage *)((int)puVar26 - 100);
              uVar33 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,
                                       0x20);
              uVar36 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar33,2);
              *(undefined **)((int)puVar26 - 0xbc) = PTR_DAT_0127d3a0;
              uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
              iVar15 = 0;
              unaff_d8 = FloatVectorSub(uVar33,uVar36,2,0x20);
              do {
                unaff_r6 = (NetStageChoiseUI *)0xffffffff;
                *(int *)(puVar26 + -0x17) = iVar15;
                uVar13 = **(undefined4 **)((int)puVar26 - 0xbc);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                unaff_r5 = (UISliderStage *)func_0x00e919f4(uVar13);
                __this_07.m_YMin = (float)extraout_var_10._0_4_;
                __this_07.m_Width = (float)extraout_var_10._4_4_;
                __this_07.m_Height = (float)extraout_var_10._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                if (unaff_r5 == (UISliderStage *)0x0) goto LAB_001fa316;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                *(undefined4 *)(puVar26 + -0x1a) = 0;
                UIImage::AddObject((UIImage *)unaff_r5,*(UnitUI **)(puVar26 + -7),0,0x14,
                                   *(void **)(puVar26 + -0x1a));
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,pUVar32);
                __this_08.m_YMin = (float)extraout_var_11._0_4_;
                __this_08.m_Width = (float)extraout_var_11._4_4_;
                __this_08.m_Height = (float)extraout_var_11._8_4_;
                uVar33 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0xbf000000bf000000,
                                         2,0x20);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar33,2);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pUVar32);
                __this_09.m_YMin = (float)extraout_var_12._0_4_;
                __this_09.m_Width = (float)extraout_var_12._4_4_;
                __this_09.m_Height = (float)extraout_var_12._8_4_;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,pUVar32);
                __this_10.m_YMin = (float)extraout_var_13._0_4_;
                __this_10.m_Width = (float)extraout_var_13._4_4_;
                __this_10.m_Height = (float)extraout_var_13._8_4_;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,pUVar32);
                __this_11.m_YMin = (float)extraout_var_14._0_4_;
                __this_11.m_Width = (float)extraout_var_14._4_4_;
                __this_11.m_Height = (float)extraout_var_14._8_4_;
                *(undefined4 *)((int)puVar26 - 0xa4U) = unaff_s28;
                *(undefined4 *)(puVar26 + -0x14) = unaff_s29;
                *(undefined4 *)((int)puVar26 - 0x9c) = unaff_s30;
                *(undefined4 *)(puVar26 + -0x13) = unaff_s31;
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                __this_03 = (NetStageChoiseUI *)0x0;
                *(undefined4 *)(puVar26 + -0x1a) = extraout_r0_06;
                *(undefined4 *)((int)puVar26 - 0xcc) = 0;
                unaff_r6 = (NetStageChoiseUI *)0xffffffff;
                UnityEngine.Rect::_ctor
                          (__this_11,left_00,top_00,width_00,height_00,
                           (undefined4 *)((int)puVar26 - 0xa4U));
                pvVar21 = *(void **)((int)puVar26 - 0xa4);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                *(undefined4 *)(puVar26 + -0x1a) = *(undefined4 *)(puVar26 + -0x13);
                *(undefined4 *)((int)puVar26 - 0xcc) = 0;
                UIImage::set_Rect((UIImage *)unaff_r5,__this_11,pvVar21);
                puVar27 = extraout_r0_05;
                if (*(int *)(*(int *)((int)puVar26 - 0x3c) + 0x50) == 0) goto LAB_001fa316;
                puVar27 = (undefined *)((int)puVar26 - 0x44);
                __this_03 = *(NetStageChoiseUI **)((int)puVar26 - 0x3c);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar27,0x16);
                uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
                pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                (*pcVar22)(uVar13,unaff_r5);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar27,0xf,__this_03);
                uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
                pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                (*pcVar22)(uVar13,unaff_r5);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar15 = *(int *)(puVar26 + -0x17) + 1;
                pvVar21 = extraout_r2_00;
              } while (iVar15 < (int)unaff_r11);
            }
            __this_03 = *(NetStageChoiseUI **)(*(int *)((int)puVar26 - 0x3c) + 0x54);
            unaff_r5 = *(UISliderStage **)(*(int *)((int)puVar26 - 0x3c) + 0x50);
            bVar12 = *(byte *)(*(int *)((int)puVar26 - 0x3c) + 0x58);
            pNVar20 = *(NetStageChoiseUI **)((int)puVar26 - 0x3c);
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            bVar12 = ConvertToUIIndex(pNVar20,bVar12,pvVar21);
            unaff_r6 = (NetStageChoiseUI *)(uint)bVar12;
            if (unaff_r5 != (UISliderStage *)0x0) {
              puVar27 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar26 - 0x44,0x1f,unaff_r5);
              uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
              pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              pvVar21 = (void *)(*pcVar22)(uVar13,unaff_r6);
              if (pvVar21 == (void *)0x0) goto LAB_001fa320;
              *(undefined4 *)(puVar26 + -6) = 0xffffffff;
              unaff_r5 = (UISliderStage *)0x0;
              UVar34 = UIImage::get_Rect((UIImage *)((int)puVar26 - 0xb4),pvVar21);
              if (__this_03 != (NetStageChoiseUI *)0x0) {
                pvVar21 = *(void **)((int)puVar26 - 0xb4);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                *(undefined4 *)(puVar26 + -0x1a) = *(undefined4 *)(puVar26 + -0x15);
                *(undefined4 *)((int)puVar26 - 0xcc) = 0;
                UIImage::set_Rect((UIImage *)__this_03,UVar34,pvVar21);
                uVar28 = *(undefined4 *)(*(int *)((int)puVar26 - 0x3c) + 0x54);
                uVar13 = *(undefined4 *)((int)puVar26 - 0x3c);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar26 - 0x44,0xf,uVar13);
                uVar13 = *(undefined4 *)((int)puVar26 - 0x44);
                pcVar22 = (code *)**(undefined4 **)(puVar26 + -8);
                *(undefined4 *)(puVar26 + -6) = 0xffffffff;
                (*pcVar22)(uVar13,uVar28);
                __Unwind_SjLj_Unregister((int)puVar26 - 0x34);
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(NetStageChoiseUI **)(puVar26 + -6) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x001c50f0(pUVar32);
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    uVar33 = __Unwind_SjLj_Resume();
    pvVar21 = (void *)((ulonglong)uVar33 >> 0x20);
    unaff_r6 = (NetStageChoiseUI *)((int)uVar33 << 4);
    pNVar20 = (NetStageChoiseUI *)((int)pvVar21 << 6);
    *(undefined4 *)((int)puVar26 - 0xd4) = 0x1fa343;
    *(undefined8 **)(puVar26 + -0x1b) = puVar31;
    *(int *)((int)puVar26 - 0xdcU) = (int)puVar31 >> 0xd;
    ResetUIStage(pNVar20,pvVar21);
    pUVar23 = *(UISliderStage **)((int)puVar26 - 0xdcU);
    puVar31 = *(undefined8 **)(puVar26 + -0x1b);
    uVar13 = *(undefined4 *)((int)puVar26 - 0xd4);
    puVar26 = puVar26 + -0x1a;
  } while( true );
}

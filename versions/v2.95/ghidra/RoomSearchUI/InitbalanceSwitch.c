// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__InitbalanceSwitch (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x20273c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::InitbalanceSwitch(RoomSearchUI *__this,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 extraout_r0;
  UISliderSwitch *pUVar3;
  undefined4 extraout_r0_00;
  int iVar4;
  int iVar5;
  GameApp *__this_00;
  GameMode *__this_01;
  UIControl *__this_02;
  undefined1 uVar6;
  UIImage *extraout_r1;
  UIImage *pUVar7;
  UIImage *extraout_r1_00;
  UIImage *extraout_r1_01;
  UIImage *extraout_r1_02;
  void *unaff_r5;
  UnitUI *ui;
  UISliderSwitch *pUVar8;
  float x;
  UnityEngine_Rect UVar9;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar10;
  UnityEngine_Rect rct;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  undefined1 auStack_90 [32];
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_90._16_8_ = ZEXT48(pvStack_6c) << 0x20;
  auStack_90._28_4_ = fStack_64;
  auStack_90._24_4_ = pvStack_68;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_5c = pvStack_6c;
  pvStack_58 = pvStack_68;
  fStack_54 = fStack_64;
  pvStack_4c = pvStack_6c;
  pvStack_48 = pvStack_68;
  fStack_44 = fStack_64;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar2->vUI;
  }
  if (pRVar2 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(uint *)((int)unaff_r5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
      ui = *(UnitUI **)((int)unaff_r5 + 0x20);
      UISliderSwitch::SetBackground(__this->balanceSwitch,ui,6,9,(void *)0x0);
      if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(__this->balanceSwitch,ui,6,8,(void *)0x0);
        pUVar8 = __this->balanceSwitch;
        pUVar7 = extraout_r1;
        if (pUVar8 != (UISliderSwitch *)0x0) {
          pUVar7 = pUVar8->backgroundImg;
        }
        if (pUVar8 != (UISliderSwitch *)0x0 && pUVar7 != (UIImage *)0x0) {
          UVar9 = UIImage::get_Rect((UIImage *)auStack_90,pUVar7);
          pvStack_50 = (void *)auStack_90._0_4_;
          pvStack_4c = (void *)auStack_90._4_4_;
          pvStack_48 = (void *)auStack_90._8_4_;
          fStack_44 = (float)auStack_90._12_4_;
          UnityEngine.Rect::get_x(UVar9,&pvStack_50);
          pUVar3 = __this->balanceSwitch;
          pUVar7 = extraout_r1_00;
          if (pUVar3 != (UISliderSwitch *)0x0) {
            pUVar7 = pUVar3->backgroundImg;
          }
          if (pUVar3 != (UISliderSwitch *)0x0 && pUVar7 != (UIImage *)0x0) {
            UVar9 = UIImage::get_Rect((UIImage *)(auStack_b0 + 0x10),pUVar7);
            pvStack_60 = (void *)auStack_b0._16_4_;
            pvStack_5c = pvStack_9c;
            pvStack_58 = pvStack_98;
            fStack_54 = fStack_94;
            UnityEngine.Rect::get_y(UVar9,&pvStack_60);
            pUVar3 = __this->balanceSwitch;
            pUVar7 = extraout_r1_01;
            if (pUVar3 != (UISliderSwitch *)0x0) {
              pUVar7 = pUVar3->backgroundImg;
            }
            if (pUVar3 != (UISliderSwitch *)0x0 && pUVar7 != (UIImage *)0x0) {
              UVar9 = UIImage::get_Rect((UIImage *)auStack_b0,pUVar7);
              pvStack_70 = (void *)auStack_b0._0_4_;
              pvStack_6c = (void *)auStack_b0._4_4_;
              pvStack_68 = (void *)auStack_b0._8_4_;
              fStack_64 = (float)auStack_b0._12_4_;
              UnityEngine.Rect::get_width(UVar9,&pvStack_70);
              pUVar3 = __this->balanceSwitch;
              pUVar7 = (UIImage *)0x0;
              if (pUVar3 != (UISliderSwitch *)0x0) {
                pUVar7 = pUVar3->backgroundImg;
              }
              if (pUVar3 != (UISliderSwitch *)0x0 && pUVar7 != (UIImage *)0x0) {
                UVar9 = UIImage::get_Rect((UIImage *)(auStack_d0 + 0x10),pUVar7);
                FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc0000000c0000000,2);
                uVar10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                auStack_90._16_8_ = auStack_d0._16_8_;
                auStack_90._24_8_ = auStack_d0._24_8_;
                x = UnityEngine.Rect::get_height(UVar9,auStack_90 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar8,x,extraout_var._0_4_,extraout_var._4_4_,extraout_var._8_4_,
                           (void *)uVar10);
                pUVar8 = __this->balanceSwitch;
                pUVar7 = extraout_r1_02;
                if (pUVar8 != (UISliderSwitch *)0x0) {
                  pUVar7 = pUVar8->backgroundImg;
                }
                if (pUVar8 != (UISliderSwitch *)0x0 && pUVar7 != (UIImage *)0x0) {
                  UVar9 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar7);
                  rct.m_XMin = UVar9.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (pUVar8,UVar9.m_XMin,UVar9.m_YMin,UVar9.m_Width,rct,(void *)0x0);
                  if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(__this->balanceSwitch,0,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar1 = GameMode::IsCoopMode(__this_01,*(int *)(iVar4 + 0x84),(void *)0x0);
    if (!bVar1) goto LAB_002069f6;
    if (*(UIControl **)(iVar4 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar4 + 0x58),true,(void *)0x0);
      if (*(UIControl **)(iVar4 + 0x58) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar4 + 0x58),true,(void *)0x0);
        if (*(UIControl **)(iVar4 + 0x50) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar4 + 0x50),true,(void *)0x0);
          if (*(UIControl **)(iVar4 + 0x50) != (UIControl *)0x0) {
            UIControl::set_Enable(*(UIControl **)(iVar4 + 0x50),true,(void *)0x0);
            if (*(UIControl **)(iVar4 + 0x54) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar4 + 0x54),false,(void *)0x0);
              if (*(UIControl **)(iVar4 + 0x54) != (UIControl *)0x0) {
                UIControl::set_Enable(*(UIControl **)(iVar4 + 0x54),false,(void *)0x0);
                if (*(UIComboBox **)(iVar4 + 0x54) != (UIComboBox *)0x0) {
                  UIComboBox::SetState(*(UIComboBox **)(iVar4 + 0x54),3,(void *)0x0);
                  if (*(UIControl **)(iVar4 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Visible(*(UIControl **)(iVar4 + 0x5c),false,(void *)0x0);
                    if (*(UIControl **)(iVar4 + 0x60) != (UIControl *)0x0) {
                      UIControl::set_Visible(*(UIControl **)(iVar4 + 0x60),false,(void *)0x0);
                      if (*(UIControl **)(iVar4 + 0x68) != (UIControl *)0x0) {
                        UIControl::set_Visible(*(UIControl **)(iVar4 + 0x68),false,(void *)0x0);
                        if (*(int *)(iVar4 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar4 + 100) + 0x20) = 0;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(UIControl **)(iVar4 + 0x54) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar4 + 0x54),true,(void *)0x0);
                  } while (*(UIControl **)(iVar4 + 0x54) == (UIControl *)0x0);
                  UIControl::set_Enable(*(UIControl **)(iVar4 + 0x54),true,(void *)0x0);
                } while (*(UIControl **)(iVar4 + 0x50) == (UIControl *)0x0);
                UIControl::set_Visible(*(UIControl **)(iVar4 + 0x50),false,(void *)0x0);
              } while (*(UIControl **)(iVar4 + 0x50) == (UIControl *)0x0);
              UIControl::set_Enable(*(UIControl **)(iVar4 + 0x50),false,(void *)0x0);
            } while (*(UIComboBox **)(iVar4 + 0x50) == (UIComboBox *)0x0);
            UIComboBox::SetState(*(UIComboBox **)(iVar4 + 0x50),3,(void *)0x0);
          } while (*(UIControl **)(iVar4 + 0x58) == (UIControl *)0x0);
          UIControl::set_Visible(*(UIControl **)(iVar4 + 0x58),false,(void *)0x0);
        } while (*(UIControl **)(iVar4 + 0x58) == (UIControl *)0x0);
        UIControl::set_Enable(*(UIControl **)(iVar4 + 0x58),false,(void *)0x0);
      } while (*(UIComboBox **)(iVar4 + 0x58) == (UIComboBox *)0x0);
      UIComboBox::SetState(*(UIComboBox **)(iVar4 + 0x58),3,(void *)0x0);
    } while (*(UIControl **)(iVar4 + 0x5c) == (UIControl *)0x0);
    UIControl::set_Visible(*(UIControl **)(iVar4 + 0x5c),true,(void *)0x0);
  } while (*(UIControl **)(iVar4 + 0x60) == (UIControl *)0x0);
  UIControl::set_Visible(*(UIControl **)(iVar4 + 0x60),true,(void *)0x0);
  if ((*(uint *)(iVar4 + 0x84) < 10) && ((1 << (*(uint *)(iVar4 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(UIControl **)(iVar4 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar4 + 0x68),true,(void *)0x0);
    __this_02 = *(UIControl **)(iVar4 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar1 = true;
  }
  else {
    if (*(UIControl **)(iVar4 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar4 + 0x68),false,(void *)0x0);
    __this_02 = *(UIControl **)(iVar4 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar1 = false;
  }
  UIControl::set_Visible(__this_02,bVar1,(void *)0x0);
  if ((*(uint *)(iVar4 + 0x84) < 10) && ((1 << (*(uint *)(iVar4 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar4 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar4 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar4 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar4 + 0x60),true,(void *)0x0);
        iVar5 = *(int *)(iVar4 + 0x5c);
        if (iVar5 != 0) {
          uVar6 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x5c);
    if (iVar5 != 0) {
      uVar6 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar5 + 0x21) = uVar6;
      return;
    }
  }
  goto LAB_002069f2;
}

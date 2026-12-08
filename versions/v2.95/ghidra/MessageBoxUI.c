// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MessageBoxUI___ctor (MessageBoxUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d3ab8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::_ctor(MessageBoxUI *__this,UIStateManager *stateMgr,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}



// void MessageBoxUI__Create (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1d3acc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Create(MessageBoxUI *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *pRVar2;
  UIControl *__this_00;
  int iVar3;
  UIImage *pUVar4;
  int iVar5;
  UIPanelX *__this_01;
  float fVar6;
  void *pvVar7;
  UnitUI *ui;
  UIBlock *pUVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  UnityEngine_Rect UVar10;
  undefined1 auVar11 [16];
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar12;
  void *pvStack_54;
  undefined4 uStack_50;
  void *apvStack_4c [4];
  void *pvStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  pvVar7 = (void *)0x141e424;
  if (cRam0141e424 == '\0') {
    uVar1 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar1;
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    cRam0141e424 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    pvVar7 = pRVar2->vUI;
  }
  if (pRVar2 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar7 + 0x6c);
    __this_00 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar9._12_4_ = 0;
    auVar9._0_12_ = extraout_var;
    auVar9 = auVar9 << 0x20;
    UIBlock::_ctor(__this_00,(void *)0x0);
    __this->m_block = (UIBlock *)__this_00;
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    UVar10._8_8_ = auVar9._8_8_;
    UVar10._0_8_ = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    fStack_38 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_3c = (void *)0x0;
    UnityEngine.Rect::_ctor(UVar10,left,top,width,height,&pvStack_3c);
    if (__this_00 != (UIControl *)0x0) {
      uVar1 = 0;
      fVar6 = fStack_30;
      UIControl::set_Rect(__this_00,UVar10,pvStack_3c);
      pUVar8 = __this->m_block;
      func_0x00e97d5c(&uStack_2c,0xf,__this);
      (*(code *)*puStack_28)(uStack_2c,pUVar8,puStack_28,(code *)*puStack_28,fVar6,uVar1);
      pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar4,(void *)0x0);
      __this->m_shadowImg = pUVar4;
      if (pUVar4 != (UIImage *)0x0) {
        UIImage::AddObject(pUVar4,ui,0,0,(void *)0x0);
        pUVar4 = __this->m_shadowImg;
        if (pUVar4 != (UIImage *)0x0) {
          UVar10 = UIImage::GetObjectRect((UIImage *)apvStack_4c,pUVar4);
          UIImage::set_Rect(pUVar4,UVar10,apvStack_4c[0]);
          pUVar4 = __this->m_shadowImg;
          iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar11._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          uStack_50 = 0;
          auVar11._8_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          pvStack_54 = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar11._0_8_,(float)auVar11._8_8_,(float)((ulonglong)auVar11._8_8_ >> 0x20),
                     &pvStack_54);
          if (pUVar4 != (UIImage *)0x0) {
            UIImage::SetSize(pUVar4,auVar11._0_8_,pvStack_54);
            pUVar4 = __this->m_shadowImg;
            func_0x00e97d5c(&uStack_2c,0xf,__this);
            (*(code *)*puStack_28)(uStack_2c,pUVar4);
            UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar12;
  if (cRam0141e378 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39d);
    *(undefined4 *)PTR_DAT_0127ee2c = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    uVar1 = func_0x00e8e864(0x800001dd);
    *(undefined4 *)PTR_DAT_0127ee0c = uVar1;
    cRam0141e378 = '\x01';
  }
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127ee08);
  *(void **)&__this_01[1].m_Visible = pvVar7;
  uVar1 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar1);
  fVar6 = (float)func_0x00e860a0(uVar1,4);
  __this_01[1].m_ClipRect.m_XMin = fVar6;
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee2c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127ee0c);
  __this_01[1].m_ClipRect.m_YMin = (float)pvVar7;
  UIPanelX::_ctor(__this_01,(void *)0x0);
  __this_01[1].klass = (void *)((ulonglong)uVar12 >> 0x20);
  return;
}



// void MessageBoxUI__CreateConfirmMovie (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1d9f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateConfirmMovie
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  void *method_00;
  UIDialog *extraout_r0;
  float x;
  System_String *date;
  GameApp *__this_00;
  System_String *format;
  UIDialog *pUVar8;
  UIDialog *pUVar9;
  UIDialog *unaff_r5;
  UserState *__this_01;
  UnitUI *ui;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  System_DateTime __this_04;
  System_DateTime aSStackY_6bc [128];
  void *in_stack_ffffff44;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  UIDialog *pUStack_a4;
  UIDialog *pUStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [20];
  void *pvStack_44;
  byte bStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pUVar8 = (UIDialog *)0x141e438;
  if (cRam0141e438 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391,msg,flag);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e438 = '\x01';
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    pUVar8 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pUVar8 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UIDialog *)0x0) {
    if ((uint)pUVar8->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(pUVar8->m_textShowRect).m_Height;
    unaff_r5 = (UIDialog *)__this->stateMgr;
    pUVar8 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar8,(UIStateManager *)unaff_r5,2,(void *)0x0);
    __this->m_message = pUVar8;
    if (pUVar8 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar8,(void *)0x0);
      __this->m_eventID = eventID;
      if (__this->m_message != (UIDialog *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*uStack_24)(uStack_28);
        pUVar8 = (UIDialog *)PTR_DAT_0127e7f0;
        unaff_r5 = __this->m_message;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pUVar8;
        }
        if ((unaff_r5 != (UIDialog *)0x0) &&
           (UIDialog::AddBGFrame
                      (unaff_r5,ui,0,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar4 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          unaff_r5 = __this->m_message;
          UVar10 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_58 + 0x10),(int)ui,0,0,(void *)0x3);
          if (unaff_r5 != (UIDialog *)0x0) {
            UIDialog::AddBGImage
                      (unaff_r5,UVar10,(UnitUI *)auStack_58._16_4_,(int)pvStack_44,bStack_40,
                       pvStack_3c);
            puVar1 = PTR_DAT_0127ca38;
            pUVar8 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(pUVar8);
            pvVar5 = (void *)func_0x00e860a0(pUVar8,2);
            if (pvVar5 != (void *)0x0) {
              uVar6 = *(uint *)((int)pvVar5 + 0xc);
              if (uVar6 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar6 = *(uint *)((int)pvVar5 + 0xc);
              }
              *(undefined1 *)((int)pvVar5 + 0x10) = 1;
              if (uVar6 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar5 + 0x11) = 5;
              pUVar8 = *(UIDialog **)puVar1;
              func_0x00e87108(pUVar8);
              unaff_r5 = (UIDialog *)func_0x00e860a0(pUVar8,2);
              if (unaff_r5 != (UIDialog *)0x0) {
                pvVar7 = (void *)unaff_r5->m_Id;
                if (pvVar7 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar7 = (void *)unaff_r5->m_Id;
                }
                *(undefined1 *)&(unaff_r5->m_Rect).m_XMin = 2;
                if (pvVar7 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(unaff_r5->m_Rect).m_XMin + 1) = 6;
                if (__this->m_message != (UIDialog *)0x0) {
                  pUVar8 = (UIDialog *)0x2;
                  UIDialog::AddButton(__this->m_message,0,0,ui,2,pvVar5,(void *)0x0);
                  if (__this->m_message != (UIDialog *)0x0) {
                    UIDialog::AddButton(__this->m_message,0,1,ui,2,unaff_r5,(void *)0x0);
                    pUVar9 = __this->m_message;
                    UVar10 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_58,(int)ui,0,0,(void *)0x5);
                    pUVar8 = (UIDialog *)0x0;
                    if (pUVar9 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar9,0,UVar10,(void *)auStack_58._0_4_);
                      pUVar8 = *(UIDialog **)puVar1;
                      func_0x00e87108(pUVar8);
                      pvVar5 = (void *)func_0x00e860a0(pUVar8,2);
                      if (pvVar5 != (void *)0x0) {
                        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar5 + 0x11) = 3;
                        pUVar8 = *(UIDialog **)puVar1;
                        func_0x00e87108(pUVar8);
                        unaff_r5 = (UIDialog *)func_0x00e860a0(pUVar8,2);
                        if (unaff_r5 != (UIDialog *)0x0) {
                          pvVar7 = (void *)unaff_r5->m_Id;
                          if (pvVar7 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar7 = (void *)unaff_r5->m_Id;
                          }
                          *(undefined1 *)&(unaff_r5->m_Rect).m_XMin = 2;
                          if (pvVar7 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&(unaff_r5->m_Rect).m_XMin + 1) = 4;
                          if (__this->m_message != (UIDialog *)0x0) {
                            pUVar8 = (UIDialog *)0x2;
                            UIDialog::AddButton(__this->m_message,1,0,ui,2,pvVar5,(void *)0x0);
                            if (__this->m_message != (UIDialog *)0x0) {
                              UIDialog::AddButton(__this->m_message,1,1,ui,2,unaff_r5,(void *)0x0);
                              pUVar9 = __this->m_message;
                              UVar10 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_78 + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              pUVar8 = (UIDialog *)0x0;
                              if (pUVar9 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar9,1,UVar10,(void *)auStack_78._16_4_);
                                UVar10 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_78,(int)ui,0,0,(void *)0x4);
                                pvStack_38 = (void *)auStack_78._0_4_;
                                pvStack_34 = (void *)auStack_78._4_4_;
                                pAStack_30 = (Anim *)auStack_78._8_4_;
                                pFStack_2c = (Frame *)auStack_78._12_4_;
                                pUVar9 = __this->m_message;
                                UVar10.m_XMin = UnityEngine.Rect::get_x(UVar10,&pvStack_38);
                                UVar10.m_YMin = (float)extraout_var._0_4_;
                                UVar10.m_Width = (float)extraout_var._4_4_;
                                UVar10.m_Height = (float)extraout_var._8_4_;
                                __this_02.m_XMin = UnityEngine.Rect::get_y(UVar10,&pvStack_38);
                                __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                __this_02.m_Width = (float)extraout_var_00._4_4_;
                                __this_02.m_Height = (float)extraout_var_00._8_4_;
                                __this_03.m_XMin =
                                     UnityEngine.Rect::get_width(__this_02,&pvStack_38);
                                __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                __this_03.m_Width = (float)extraout_var_01._4_4_;
                                __this_03.m_Height = (float)extraout_var_01._8_4_;
                                UnityEngine.Rect::get_height(__this_03,&pvStack_38);
                                unaff_r5 = (UIDialog *)0x0;
                                pUVar8 = extraout_r0;
                                if (pUVar9 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_02._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar9,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,
                                             method_00);
                                  pUVar8 = (UIDialog *)PTR_DAT_0127ccd8;
                                  unaff_r5 = __this->m_message;
                                  iVar4 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar4 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_03._0_4_;
                                    color.b = (float)extraout_var_03._4_4_;
                                    color.a = (float)extraout_var_03._8_4_;
                                    iVar4 = *(int *)pUVar8;
                                  }
                                  if (unaff_r5 != (UIDialog *)0x0) {
                                    pUVar8 = (UIDialog *)0x0;
                                    UIDialog::SetText(unaff_r5,*(System_String **)PTR_DAT_0127d408,
                                                      msg,color,
                                                      *(int *)(*(int *)(iVar4 + 0x50) + 0x154),
                                                      *(void **)(*(int *)(iVar4 + 0x50) + 0x158));
                                    if (__this->m_message != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                                      pUVar8 = __this->m_message;
                                      func_0x00e97d5c(&uStack_28,0xf,__this);
                                      (*(code *)*uStack_24)(uStack_28,pUVar8);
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
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_98 = 0x1de3e3;
  pUStack_a4 = pUVar8;
  pUStack_a0 = unaff_r5;
  puStack_9c = auStack_58 + 0x50;
  if (cRam0141e340 == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar2;
    uVar2 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar2;
    cRam0141e340 = '\x01';
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  __this_01 = *(UserState **)(iVar4 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_6bc + 0x80,(void *)0x0,(void *)0x0);
  __this_04.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_04.ticks._ticks._0_4_ = &uStack_b0;
  __this_04.kind = 0;
  date = System.DateTime::ToString(__this_04,format,in_stack_ffffff44);
  if (__this_01 != (UserState *)0x0) {
    UserState::SetShowMovieDate(__this_01,date,(void *)0x0);
    if (*(UserState **)(iVar4 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar4 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 != (GameApp *)0x0) {
        GameApp::Save(__this_00,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool MessageBoxUI__IsVisiable (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1da510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MessageBoxUI::IsVisiable(MessageBoxUI *__this,void *method)

{
  return __this->m_Visible;
}



// void MessageBoxUI__CreateQuery (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1da518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQuery
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UIDialog *pUVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  void *method_00;
  float x;
  CustomizeUI *__this_00;
  void *method_01;
  void *pvVar8;
  UIStateManager *stateMgr;
  UnitUI *ui;
  UnityEngine_Rect UVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [20];
  void *pvStack_44;
  byte bStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar8 = (void *)0x141e428;
  if (cRam0141e428 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e428 = '\x01';
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    pvVar8 = (void *)0x0;
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar8 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar8 + 0x6c);
    stateMgr = __this->stateMgr;
    pUVar4 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar4,stateMgr,2,(void *)0x0);
    __this->m_message = pUVar4;
    if (pUVar4 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar4,(void *)0x0);
      __this->m_eventID = eventID;
      if (__this->m_message != (UIDialog *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127e7f0;
        pUVar4 = __this->m_message;
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if ((pUVar4 != (UIDialog *)0x0) &&
           (UIDialog::AddBGFrame
                      (pUVar4,ui,0,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar5 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar4 = __this->m_message;
          UVar9 = UnitUI::GetModulePositionRect
                            ((UnitUI *)(auStack_58 + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar4 != (UIDialog *)0x0) {
            UIDialog::AddBGImage
                      (pUVar4,UVar9,(UnitUI *)auStack_58._16_4_,(int)pvStack_44,bStack_40,pvStack_3c
                      );
            puVar1 = PTR_DAT_0127ca38;
            uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar2);
            pvVar8 = (void *)func_0x00e860a0(uVar2,2);
            if (pvVar8 != (void *)0x0) {
              uVar6 = *(uint *)((int)pvVar8 + 0xc);
              if (uVar6 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar6 = *(uint *)((int)pvVar8 + 0xc);
              }
              *(undefined1 *)((int)pvVar8 + 0x10) = 1;
              if (uVar6 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar8 + 0x11) = 5;
              uVar2 = *(undefined4 *)puVar1;
              func_0x00e87108(uVar2);
              pvVar7 = (void *)func_0x00e860a0(uVar2,2);
              if (pvVar7 != (void *)0x0) {
                uVar6 = *(uint *)((int)pvVar7 + 0xc);
                if (uVar6 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar6 = *(uint *)((int)pvVar7 + 0xc);
                }
                *(undefined1 *)((int)pvVar7 + 0x10) = 2;
                if (uVar6 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar7 + 0x11) = 6;
                if (__this->m_message != (UIDialog *)0x0) {
                  UIDialog::AddButton(__this->m_message,0,0,ui,2,pvVar8,(void *)0x0);
                  if (__this->m_message != (UIDialog *)0x0) {
                    UIDialog::AddButton(__this->m_message,0,1,ui,2,pvVar7,(void *)0x0);
                    pUVar4 = __this->m_message;
                    UVar9 = UnitUI::GetModulePositionRect
                                      ((UnitUI *)auStack_58,(int)ui,0,0,(void *)0x5);
                    if (pUVar4 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar4,0,UVar9,(void *)auStack_58._0_4_);
                      uVar2 = *(undefined4 *)puVar1;
                      func_0x00e87108(uVar2);
                      pvVar8 = (void *)func_0x00e860a0(uVar2,2);
                      if (pvVar8 != (void *)0x0) {
                        if (*(uint *)((int)pvVar8 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar8 + 0x11) = 3;
                        uVar2 = *(undefined4 *)puVar1;
                        func_0x00e87108(uVar2);
                        pvVar7 = (void *)func_0x00e860a0(uVar2,2);
                        if (pvVar7 != (void *)0x0) {
                          uVar6 = *(uint *)((int)pvVar7 + 0xc);
                          if (uVar6 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar6 = *(uint *)((int)pvVar7 + 0xc);
                          }
                          *(undefined1 *)((int)pvVar7 + 0x10) = 2;
                          if (uVar6 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar7 + 0x11) = 4;
                          if (__this->m_message != (UIDialog *)0x0) {
                            UIDialog::AddButton(__this->m_message,1,0,ui,2,pvVar8,(void *)0x0);
                            if (__this->m_message != (UIDialog *)0x0) {
                              UIDialog::AddButton(__this->m_message,1,1,ui,2,pvVar7,(void *)0x0);
                              pUVar4 = __this->m_message;
                              UVar9 = UnitUI::GetModulePositionRect
                                                ((UnitUI *)(auStack_78 + 0x10),(int)ui,0,0,
                                                 (void *)0x6);
                              if (pUVar4 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar4,1,UVar9,(void *)auStack_78._16_4_);
                                UVar9 = UnitUI::GetModulePositionRect
                                                  ((UnitUI *)auStack_78,(int)ui,0,0,(void *)0x4);
                                pvStack_38 = (void *)auStack_78._0_4_;
                                pvStack_34 = (void *)auStack_78._4_4_;
                                pAStack_30 = (Anim *)auStack_78._8_4_;
                                pFStack_2c = (Frame *)auStack_78._12_4_;
                                pUVar4 = __this->m_message;
                                UVar9.m_XMin = UnityEngine.Rect::get_x(UVar9,&pvStack_38);
                                UVar9.m_YMin = (float)extraout_var._0_4_;
                                UVar9.m_Width = (float)extraout_var._4_4_;
                                UVar9.m_Height = (float)extraout_var._8_4_;
                                __this_01.m_XMin = UnityEngine.Rect::get_y(UVar9,&pvStack_38);
                                __this_01.m_YMin = (float)extraout_var_00._0_4_;
                                __this_01.m_Width = (float)extraout_var_00._4_4_;
                                __this_01.m_Height = (float)extraout_var_00._8_4_;
                                __this_02.m_XMin =
                                     UnityEngine.Rect::get_width(__this_01,&pvStack_38);
                                __this_02.m_YMin = (float)extraout_var_01._0_4_;
                                __this_02.m_Width = (float)extraout_var_01._4_4_;
                                __this_02.m_Height = (float)extraout_var_01._8_4_;
                                UnityEngine.Rect::get_height(__this_02,&pvStack_38);
                                if (pUVar4 != (UIDialog *)0x0) {
                                  color._8_8_ = extraout_var_02._4_8_;
                                  color.g = x;
                                  color.r = x;
                                  UIDialog::SetTextShowRect
                                            (pUVar4,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,
                                             method_00);
                                  puVar1 = PTR_DAT_0127ccd8;
                                  pUVar4 = __this->m_message;
                                  iVar5 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar5 + 0x60) == 0)) {
                                    color.r = (float)func_0x00e97f1c();
                                    color.g = (float)extraout_var_03._0_4_;
                                    color.b = (float)extraout_var_03._4_4_;
                                    color.a = (float)extraout_var_03._8_4_;
                                    iVar5 = *(int *)puVar1;
                                  }
                                  if (pUVar4 != (UIDialog *)0x0) {
                                    UIDialog::SetText(pUVar4,*(System_String **)PTR_DAT_0127d408,msg
                                                      ,color,*(int *)(*(int *)(iVar5 + 0x50) + 0x154
                                                                     ),
                                                      *(void **)(*(int *)(iVar5 + 0x50) + 0x158));
                                    if (__this->m_message != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                                      pUVar4 = __this->m_message;
                                      func_0x00e97d5c(&uStack_28,0xf,__this);
                                      (*(code *)*puStack_24)(uStack_28,pUVar4);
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
            }
          }
        }
      }
    }
  }
  __this_00 = (CustomizeUI *)func_0x00e899f0();
  CustomizeUI::SetAvatars(__this_00,__this_00->curTag,method_01);
  __this_00->mNeedUpdateDescrition = true;
  return;
}



// void MessageBoxUI__CreateConfirm (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1db260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateConfirm
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  void *module;
  void *pvVar5;
  UnitUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  System_String *pSVar6;
  int iVar7;
  UIDialog *pUVar8;
  UIDialog *pUVar9;
  UIDialog *__this_00;
  MessageBoxUI *__this_01;
  UnitUI *unaff_r8;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  void *in_stack_ffffff48;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  UnitUI *pUStack_ac;
  UIDialog *pUStack_a8;
  UIDialog *pUStack_a4;
  void *pvStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [20];
  void *pvStack_44;
  byte bStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  module = (void *)(uint)eventID;
  pUVar9 = (UIDialog *)(uint)flag;
  pUVar8 = (UIDialog *)0x141e434;
  if (cRam0141e434 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e434 = '\x01';
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    pUVar8 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pUVar8 = pRVar3->vUI;
  }
  __this_00 = (UIDialog *)msg;
  if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UIDialog *)0x0) {
    if ((uint)pUVar8->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (UnitUI *)(pUVar8->m_textShowRect).m_Height;
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      pUVar8 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UIDialog *)0x0) {
      if ((uint)pUVar8->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = (UIDialog *)__this->stateMgr;
      pUVar8 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar8,(UIStateManager *)__this_00,1,(void *)0x0);
      __this->m_message = pUVar8;
      if (pUVar8 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar8,(void *)0x0);
        __this->m_eventID = eventID;
        if (__this->m_message != (UIDialog *)0x0) {
          func_0x00e97d5c(&uStack_28,0xe);
          (*(code *)*uStack_24)(uStack_28);
          puVar1 = PTR_DAT_0127e7f0;
          __this_00 = __this->m_message;
          iVar4 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          pUVar8 = pUVar9;
          if ((__this_00 != (UIDialog *)0x0) &&
             (UIDialog::AddBGFrame
                        (__this_00,unaff_r8,0,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2a),
                         *(byte *)(*(int *)(iVar4 + 0x50) + 0x2b),(void *)0x0),
             unaff_r8 != (UnitUI *)0x0)) {
            __this_00 = __this->m_message;
            if (pUVar9 == (UIDialog *)0x9) {
              UVar10 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)auStack_58,(int)unaff_r8,0,0,(void *)0x3);
              pUVar8 = (UIDialog *)0x0;
              if (__this_00 == (UIDialog *)0x0) goto LAB_001df636;
            }
            else {
              UVar10 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(auStack_58 + 0x10),(int)unaff_r8,0,0,(void *)0x3);
              if (__this_00 == (UIDialog *)0x0) goto LAB_001df636;
              auStack_58._0_4_ = auStack_58._16_4_;
              auStack_58._4_4_ = pvStack_44;
              auStack_58[8] = bStack_40;
              auStack_58._12_4_ = pFStack_3c;
            }
            UIDialog::AddBGImage
                      (__this_00,UVar10,(UnitUI *)auStack_58._0_4_,auStack_58._4_4_,auStack_58[8],
                       (void *)auStack_58._12_4_);
            __this_00 = (UIDialog *)PTR_DAT_0127ca38;
            pUVar8 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(pUVar8);
            module = (void *)func_0x00e860a0(pUVar8,2);
            if (module != (void *)0x0) {
              if (*(uint *)((int)module + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)module + 0x11) = 3;
              pUVar8 = __this_00->klass;
              func_0x00e87108(pUVar8);
              __this_00 = (UIDialog *)func_0x00e860a0(pUVar8,2);
              if (__this_00 != (UIDialog *)0x0) {
                pvVar5 = (void *)__this_00->m_Id;
                if (pvVar5 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar5 = (void *)__this_00->m_Id;
                }
                *(undefined1 *)&(__this_00->m_Rect).m_XMin = 2;
                if (pvVar5 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(__this_00->m_Rect).m_XMin + 1) = 4;
                if (__this->m_message != (UIDialog *)0x0) {
                  UIDialog::AddButton(__this->m_message,0,0,unaff_r8,2,module,(void *)0x0);
                  pUVar8 = (UIDialog *)0x2;
                  if (__this->m_message != (UIDialog *)0x0) {
                    UIDialog::AddButton(__this->m_message,0,1,unaff_r8,2,__this_00,(void *)0x0);
                    pUVar9 = __this->m_message;
                    UVar10 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_78 + 0x10),(int)unaff_r8,0,0,(void *)0x6)
                    ;
                    pUVar8 = (UIDialog *)0x0;
                    if (pUVar9 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar9,0,UVar10,(void *)auStack_78._16_4_);
                      UVar10 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_78,(int)unaff_r8,0,0,(void *)0x4);
                      pvStack_38 = (void *)auStack_78._0_4_;
                      pvStack_34 = (void *)auStack_78._4_4_;
                      pAStack_30 = (Anim *)auStack_78._8_4_;
                      pFStack_2c = (Frame *)auStack_78._12_4_;
                      pUVar9 = __this->m_message;
                      UVar10.m_XMin = UnityEngine.Rect::get_x(UVar10,&pvStack_38);
                      UVar10.m_YMin = (float)extraout_var._0_4_;
                      UVar10.m_Width = (float)extraout_var._4_4_;
                      UVar10.m_Height = (float)extraout_var._8_4_;
                      __this_02.m_XMin = UnityEngine.Rect::get_y(UVar10,&pvStack_38);
                      __this_02.m_YMin = (float)extraout_var_00._0_4_;
                      __this_02.m_Width = (float)extraout_var_00._4_4_;
                      __this_02.m_Height = (float)extraout_var_00._8_4_;
                      __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,&pvStack_38);
                      __this_03.m_YMin = (float)extraout_var_01._0_4_;
                      __this_03.m_Width = (float)extraout_var_01._4_4_;
                      __this_03.m_Height = (float)extraout_var_01._8_4_;
                      UnityEngine.Rect::get_height(__this_03,&pvStack_38);
                      __this_00 = (UIDialog *)0x0;
                      pUVar8 = extraout_r0;
                      module = extraout_r0_00;
                      unaff_r8 = method_00;
                      if (pUVar9 != (UIDialog *)0x0) {
                        color._8_8_ = extraout_var_02._4_8_;
                        color.g = x;
                        color.r = x;
                        UIDialog::SetTextShowRect
                                  (pUVar9,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,method_00)
                        ;
                        pUVar8 = (UIDialog *)PTR_DAT_0127ccd8;
                        __this_00 = __this->m_message;
                        iVar4 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_03._0_4_;
                          color.b = (float)extraout_var_03._4_4_;
                          color.a = (float)extraout_var_03._8_4_;
                          iVar4 = *(int *)pUVar8;
                        }
                        if (__this_00 != (UIDialog *)0x0) {
                          iVar4 = *(int *)(iVar4 + 0x50);
                          module = *(void **)(iVar4 + 0x15c);
                          UIDialog::SetText(__this_00,*(System_String **)PTR_DAT_0127d408,msg,color,
                                            *(int *)(iVar4 + 0x154),*(void **)(iVar4 + 0x158));
                          pUVar8 = (UIDialog *)0x0;
                          if (__this->m_message != (UIDialog *)0x0) {
                            UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                            pUVar8 = __this->m_message;
                            func_0x00e97d5c(&uStack_28,0xf,__this);
                            (*(code *)*uStack_24)(uStack_28,pUVar8);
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
  }
LAB_001df636:
  iVar4 = func_0x00e899f0();
  uStack_98 = 0x1df63b;
  pUStack_ac = unaff_r8;
  pUStack_a8 = pUVar8;
  pUStack_a4 = __this_00;
  pvStack_a0 = module;
  puStack_9c = auStack_58 + 0x50;
  if (cRam0141e358 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar4 + 0xc0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar6 != (System_String *)0x0) {
    pSVar6 = System.String::Replace
                       (pSVar6,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    __this_01 = *(MessageBoxUI **)(iVar4 + 0xc0);
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if ((__this_01 != (MessageBoxUI *)0x0) &&
       (CreateConfirm(__this_01,pSVar6,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2c),
                      *(byte *)(*(int *)(iVar7 + 0x50) + 0x1a),in_stack_ffffff48),
       *(int *)(iVar4 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_b4,0xe);
      (*(code *)*puStack_b0)(uStack_b4);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// uint8_t MessageBoxUI__GetEventID (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1de200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte MessageBoxUI::GetEventID(MessageBoxUI *__this,void *method)

{
  return __this->m_eventID;
}



// void MessageBoxUI__CreateQueryUpload (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1e5a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQueryUpload
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  char cVar1;
  Lobby *pLVar2;
  int iVar3;
  NetworkManager *pNVar4;
  float fVar5;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  uint uVar11;
  UnitUI *method_00;
  UIDialog *extraout_r0_01;
  void *extraout_r0_02;
  float x;
  System_String *pSVar12;
  System_String *pSVar13;
  UserState *pUVar14;
  undefined **ppuVar15;
  AudioManager *pAVar16;
  UserState *pUVar17;
  UIImage *pUVar18;
  GameApp *pGVar19;
  UserState *pUVar20;
  UIStateManager *pUVar21;
  UserData *__this_00;
  undefined *puVar22;
  StartMenuScript *__this_01;
  MainMenuUI *pMVar23;
  MainMenuUI *pMVar24;
  int iVar25;
  System_String *pSVar26;
  undefined4 extraout_r0_03;
  UnitUI *method_01;
  UIDialog *extraout_r0_04;
  int extraout_r0_05;
  float x_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  int extraout_r1_01;
  byte bVar27;
  void *method_04;
  void *method_05;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_06;
  UIManager *extraout_r2_02;
  UIManager *pUVar28;
  void *method_07;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_08;
  undefined4 *extraout_r2_05;
  byte bVar29;
  NetLoadingUI *extraout_r3;
  NetLoadingUI *pNVar30;
  System_String *format;
  int extraout_r3_00;
  int alignment;
  UIDialog *pUVar31;
  UIDialog *pUVar32;
  undefined *puVar33;
  TimeManager *pTVar34;
  UIDialog *pUVar35;
  MessageBoxUI *pMVar36;
  AdsUI *pAVar37;
  NetLoadingUI *pNVar38;
  undefined1 *puVar39;
  undefined1 **ppuVar40;
  UnitUI *unaff_r8;
  UnitUI *ui;
  MainMenuUI *pMVar41;
  void **method_09;
  undefined4 *method_10;
  undefined4 uVar42;
  bool bVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  UnityEngine_Rect UVar46;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  undefined8 uVar47;
  System_DateTime __this_07;
  undefined1 auStackY_13c [128];
  void *in_stack_ffffff44;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  UnitUI *pUStack_b0;
  MessageBoxUI *pMStack_ac;
  UIDialog *pUStack_a8;
  UIDialog *pUStack_a4;
  void *pvStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [20];
  void *pvStack_44;
  byte bStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pvVar9 = (void *)(uint)eventID;
  method_09 = (void **)(uint)flag;
  pUVar31 = (UIDialog *)0x141e42c;
  if (cRam0141e42c == '\0') {
    uVar6 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e42c = '\x01';
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    pUVar31 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pUVar31 = pRVar7->vUI;
  }
  pUVar35 = (UIDialog *)msg;
  if (pRVar7 != (Res2DManager *)0x0 && pUVar31 != (UIDialog *)0x0) {
    if ((uint)pUVar31->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (UnitUI *)(pUVar31->m_textShowRect).m_Height;
    pUVar35 = (UIDialog *)__this->stateMgr;
    pUVar31 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar31,(UIStateManager *)pUVar35,2,(void *)0x0);
    __this->m_message = pUVar31;
    if (pUVar31 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar31,(void *)0x0);
      __this->m_eventID = eventID;
      if (__this->m_message != (UIDialog *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*uStack_24)(uStack_28);
        pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar35 = __this->m_message;
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar31;
        }
        if (pUVar35 != (UIDialog *)0x0) {
          pUVar31 = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (pUVar35,unaff_r8,0,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2a),
                     *(byte *)(*(int *)(iVar8 + 0x50) + 0x2b),(void *)0x0);
          if (unaff_r8 != (UnitUI *)0x0) {
            pUVar35 = __this->m_message;
            UVar46 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(auStack_58 + 0x10),(int)unaff_r8,0,0,(void *)0x3);
            if (pUVar35 != (UIDialog *)0x0) {
              UIDialog::AddBGImage
                        (pUVar35,UVar46,(UnitUI *)auStack_58._16_4_,(int)pvStack_44,bStack_40,
                         pvStack_3c);
              puVar33 = PTR_DAT_0127ca38;
              pUVar31 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar31);
              pvVar9 = (void *)func_0x00e860a0(pUVar31,2);
              method_09 = (void **)puVar33;
              if (pvVar9 != (void *)0x0) {
                if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar9 + 0x11) = 5;
                pUVar31 = *(UIDialog **)puVar33;
                func_0x00e87108(pUVar31);
                pUVar35 = (UIDialog *)func_0x00e860a0(pUVar31,2);
                if (pUVar35 != (UIDialog *)0x0) {
                  pvVar10 = (void *)pUVar35->m_Id;
                  if (pvVar10 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar10 = (void *)pUVar35->m_Id;
                  }
                  *(undefined1 *)&(pUVar35->m_Rect).m_XMin = 2;
                  if (pvVar10 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)&(pUVar35->m_Rect).m_XMin + 1) = 6;
                  if (__this->m_message != (UIDialog *)0x0) {
                    method_09 = (void **)0x0;
                    pUVar31 = (UIDialog *)0x3;
                    UIDialog::AddButton(__this->m_message,0,0,unaff_r8,3,pvVar9,(void *)0x0);
                    if (__this->m_message != (UIDialog *)0x0) {
                      UIDialog::AddButton(__this->m_message,0,1,unaff_r8,3,pUVar35,(void *)0x0);
                      pUVar32 = __this->m_message;
                      UVar46 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_58,(int)unaff_r8,0,0,(void *)0x5);
                      pUVar31 = (UIDialog *)0x0;
                      if (pUVar32 != (UIDialog *)0x0) {
                        UIDialog::SetButtonPosition(pUVar32,0,UVar46,(void *)auStack_58._0_4_);
                        pUVar31 = *(UIDialog **)puVar33;
                        func_0x00e87108(pUVar31);
                        pvVar9 = (void *)func_0x00e860a0(pUVar31,2);
                        pUVar35 = (UIDialog *)puVar33;
                        if (pvVar9 != (void *)0x0) {
                          uVar11 = *(uint *)((int)pvVar9 + 0xc);
                          if (uVar11 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar11 = *(uint *)((int)pvVar9 + 0xc);
                          }
                          *(undefined1 *)((int)pvVar9 + 0x10) = 1;
                          if (uVar11 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar9 + 0x11) = 3;
                          pUVar31 = *(UIDialog **)puVar33;
                          func_0x00e87108(pUVar31);
                          pUVar35 = (UIDialog *)func_0x00e860a0(pUVar31,2);
                          if (pUVar35 != (UIDialog *)0x0) {
                            pvVar10 = (void *)pUVar35->m_Id;
                            if (pvVar10 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar10 = (void *)pUVar35->m_Id;
                            }
                            *(undefined1 *)&(pUVar35->m_Rect).m_XMin = 2;
                            if (pvVar10 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar35->m_Rect).m_XMin + 1) = 4;
                            if (__this->m_message != (UIDialog *)0x0) {
                              method_09 = (void **)0x0;
                              pUVar31 = (UIDialog *)0x3;
                              UIDialog::AddButton(__this->m_message,1,0,unaff_r8,3,pvVar9,
                                                  (void *)0x0);
                              if (__this->m_message != (UIDialog *)0x0) {
                                UIDialog::AddButton(__this->m_message,1,1,unaff_r8,3,pUVar35,
                                                    (void *)0x0);
                                pUVar32 = __this->m_message;
                                UVar46 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(auStack_78 + 0x10),(int)unaff_r8,0,0,
                                                    (void *)0x6);
                                pUVar31 = (UIDialog *)0x0;
                                if (pUVar32 != (UIDialog *)0x0) {
                                  UIDialog::SetButtonPosition
                                            (pUVar32,1,UVar46,(void *)auStack_78._16_4_);
                                  UVar46 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)auStack_78,(int)unaff_r8,0,0,
                                                      (void *)0x4);
                                  method_09 = &pvStack_38;
                                  pvStack_38 = (void *)auStack_78._0_4_;
                                  pvStack_34 = (void *)auStack_78._4_4_;
                                  pAStack_30 = (Anim *)auStack_78._8_4_;
                                  pFStack_2c = (Frame *)auStack_78._12_4_;
                                  pUVar32 = __this->m_message;
                                  UVar46.m_XMin = UnityEngine.Rect::get_x(UVar46,method_09);
                                  UVar46.m_YMin = (float)extraout_var._0_4_;
                                  UVar46.m_Width = (float)extraout_var._4_4_;
                                  UVar46.m_Height = (float)extraout_var._8_4_;
                                  __this_02.m_XMin = UnityEngine.Rect::get_y(UVar46,method_09);
                                  __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_02.m_Width = (float)extraout_var_00._4_4_;
                                  __this_02.m_Height = (float)extraout_var_00._8_4_;
                                  __this_03.m_XMin =
                                       UnityEngine.Rect::get_width(__this_02,method_09);
                                  __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_03.m_Width = (float)extraout_var_01._4_4_;
                                  __this_03.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_03,method_09);
                                  pUVar35 = (UIDialog *)0x0;
                                  pUVar31 = extraout_r0_01;
                                  pvVar9 = extraout_r0_02;
                                  unaff_r8 = method_00;
                                  if (pUVar32 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar32,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    pUVar31 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar35 = __this->m_message;
                                    iVar8 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar8 = *(int *)pUVar31;
                                    }
                                    if (pUVar35 != (UIDialog *)0x0) {
                                      iVar8 = *(int *)(iVar8 + 0x50);
                                      pUVar31 = (UIDialog *)0x0;
                                      pvVar9 = *(void **)(iVar8 + 0x15c);
                                      UIDialog::SetText(pUVar35,*(System_String **)PTR_DAT_0127d408,
                                                        msg,color,*(int *)(iVar8 + 0x154),
                                                        *(void **)(iVar8 + 0x158));
                                      if (__this->m_message != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                                        pUVar31 = __this->m_message;
                                        func_0x00e97d5c(&uStack_28,0xf,__this);
                                        (*(code *)*uStack_24)(uStack_28,pUVar31);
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
              }
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  pSVar13 = (System_String *)((ulonglong)uVar47 >> 0x20);
  iVar8 = (int)uVar47;
  uStack_98 = 0x1e9e87;
  ppuVar40 = &puStack_9c;
  puVar45 = auStackY_13c + 0x80;
  pMVar36 = (MessageBoxUI *)0x141e3d8;
  pUStack_b0 = unaff_r8;
  pMStack_ac = __this;
  pUStack_a8 = pUVar31;
  pUStack_a4 = pUVar35;
  pvStack_a0 = pvVar9;
  puStack_9c = auStack_58 + 0x50;
  if (cRam0141e3d8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = UIConstant::GetMessage((void *)0x0,(int)pSVar13,(void *)0x0);
  if (pSVar12 != (System_String *)0x0) {
    pSVar13 = System.String::Replace
                        (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar36 = *(MessageBoxUI **)(iVar8 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar36 != (MessageBoxUI *)0x0) &&
       (CreateConfirm(pMVar36,pSVar13,*(byte *)(*(int *)(*(int *)pUVar31 + 0x50) + 0x2e),
                      (byte)extraout_r2,in_stack_ffffff44), *(int *)(iVar8 + 0x58) != 0)) {
      func_0x00e97d5c(&uStack_b8,0xe);
      (*(code *)*puStack_b4)(uStack_b8);
      if (*(int *)(iVar8 + 0x5c) != 0) {
        func_0x00e97d5c(&uStack_b8,0xd);
        (*(code *)*puStack_b4)(uStack_b8);
        return;
      }
    }
  }
  uVar42 = 0x1e9fc7;
  uVar47 = func_0x00e899f0();
  uVar11 = extraout_r2_00;
  uVar6 = extraout_r2;
  while( true ) {
    pSVar12 = (System_String *)((ulonglong)uVar47 >> 0x20);
    iVar3 = (int)uVar47;
    *(undefined4 *)(puVar45 + -4) = uVar42;
    *(undefined1 ***)(puVar45 + -8) = ppuVar40;
    *(System_String **)(puVar45 + -0xc) = pSVar13;
    *(MessageBoxUI **)(puVar45 + -0x10) = pMVar36;
    *(UIDialog **)(puVar45 + -0x14) = pUVar31;
    *(int *)(puVar45 + -0x18) = iVar8;
    *(undefined4 *)(puVar45 + -0x1c) = uVar6;
    pMVar36 = (MessageBoxUI *)0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar13 = UIConstant::GetMessage((void *)0x0,(int)pSVar12,(void *)0x0);
    if (pSVar13 != (System_String *)0x0) {
      pSVar12 = System.String::Replace
                          (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
      pMVar36 = *(MessageBoxUI **)(iVar3 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pMVar36 != (MessageBoxUI *)0x0) &&
         (CreateQuery(pMVar36,pSVar12,*(byte *)(*(int *)(*(int *)pUVar31 + 0x50) + 0x2c),
                      (byte)uVar11,*(void **)(puVar45 + -0x28)), *(int *)(iVar3 + 0x58) != 0)) {
        func_0x00e97d5c(puVar45 + -0x24,0xe);
        (*(code *)**(undefined4 **)(puVar45 + -0x20))(*(undefined4 *)(puVar45 + -0x24));
        return;
      }
    }
    iVar8 = func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x2c) = 0x1ea0f1;
    *(undefined1 **)(puVar45 + -0x30) = puVar45 + -8;
    if (*(int *)(iVar8 + 0x60) != 0) {
      func_0x00e97d5c(puVar45 + -0x38,0xe);
      (*(code *)**(undefined4 **)(puVar45 + -0x34))(*(undefined4 *)(puVar45 + -0x38));
      return;
    }
    uVar47 = func_0x00e899f0();
    pUVar20 = (UserState *)((ulonglong)uVar47 >> 0x20);
    pMVar24 = (MainMenuUI *)uVar47;
    *(undefined4 *)(puVar45 + -0x3c) = 0x1ea113;
    *(undefined1 **)(puVar45 + -0x40) = puVar45 + -0x30;
    *(System_String **)(puVar45 + -0x44) = pSVar12;
    *(MessageBoxUI **)(puVar45 + -0x48) = pMVar36;
    *(UIDialog **)(puVar45 + -0x4c) = pUVar31;
    puVar39 = puVar45 + -0x40;
    *(int *)(puVar45 + -0x50) = iVar3;
    *(uint *)(puVar45 + -0x54) = uVar11;
    *(undefined8 *)(puVar45 + -0x5c) = unaff_d8;
    puVar44 = puVar45 + -0x6c;
    puVar33 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar6;
      uVar6 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar6;
      cRam0141e3e0 = '\x01';
    }
    pUVar17 = (UserState *)PTR_DAT_0127e7f0;
    pNVar38 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar13 = extraout_r2_01;
    if (pUVar20 == (UserState *)pMVar24->soloBtn) {
      pNVar38 = extraout_r3;
      if (pMVar24->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar45 + -100,7);
        (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
        pAVar16 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar20 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar33 = (undefined *)0x0;
        if (pAVar16 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar16,(System_String *)**(undefined4 **)(*(int *)pUVar20 + 0x50),(void *)0x0)
          ;
          puVar33 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            pNVar4 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
            if (pNVar4 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar19 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar19,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar19 != (GameApp *)0x0) &&
               (pUVar17 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar17 != (UserState *)0x0))
            {
              bVar43 = UserState::GetFirstLunchApp(pUVar17,(void *)0x0);
              if (bVar43) {
                ppuVar15 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar15 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar15,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar20 == (UserState *)pMVar24->coopBtn) break;
    pUVar14 = (UserState *)pMVar24->guardBtn;
    bVar43 = pUVar20 == pUVar14;
    if (!bVar43) {
      pUVar14 = (UserState *)pMVar24->vsBtn;
    }
    if (bVar43 || pUVar20 == pUVar14) {
      return;
    }
    if (pUVar20 == (UserState *)pMVar24->navigationMenu) {
      switch(extraout_r2_01) {
      case (System_String *)0x0:
        pUVar21 = pMVar24->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar21 != (UIStateManager *)0x0) {
          pUVar28 = pUVar21->m_UIManager;
        }
        pNVar38 = extraout_r3;
        if (pUVar21 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar43 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar28,bVar43,(void *)0x0);
          switch(extraout_r2_01) {
          case (System_String *)0x2:
            goto code_r0x001ea8e8;
          case (System_String *)0x3:
            goto code_r0x001ea8fc;
          case (System_String *)0x4:
            goto code_r0x001ea910;
          case (System_String *)0x5:
            goto code_r0x001ea924;
          default:
            return;
          }
        }
        break;
      case (System_String *)0x1:
        pUVar21 = pMVar24->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar21 != (UIStateManager *)0x0) {
          pUVar28 = pUVar21->m_UIManager;
        }
        pNVar38 = extraout_r3;
        if (pUVar21 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar43 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar21 = pMVar24->stateMgr;
        pNVar38 = extraout_r3;
        if (pUVar21 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)(puVar45 + -0x6c) = 0;
          *(undefined4 *)(puVar45 + -0x68) = 0;
          iVar8 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar21,iVar8,false,false,(bool)puVar45[-0x6c],*(void **)(puVar45 + -0x68));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar21 = pMVar24->stateMgr;
        pNVar38 = extraout_r3;
        if (pUVar21 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar45 + -0x6c) = 0;
          *(undefined4 *)(puVar45 + -0x68) = 0;
          iVar8 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar21 = pMVar24->stateMgr;
        pNVar38 = extraout_r3;
        if (pUVar21 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar45 + -0x6c) = 0;
          *(undefined4 *)(puVar45 + -0x68) = 0;
          iVar8 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar21 = pMVar24->stateMgr;
        pNVar38 = extraout_r3;
        if (pUVar21 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar45 + -0x6c) = 0;
          *(undefined4 *)(puVar45 + -0x68) = 0;
          iVar8 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      uVar6 = 0x1eb095;
      pMVar23 = (MainMenuUI *)func_0x00e899f0();
      pMVar41 = pMVar24;
      goto code_r0x001eb094;
    }
    pUVar14 = (UserState *)pMVar24->msgUI;
    if (pUVar20 != pUVar14) {
      if (pUVar20 == (UserState *)pMVar24->netLoadingUI) {
        if (extraout_r2_01 == (System_String *)0x0) {
          pMVar24->logining = false;
          return;
        }
        return;
      }
      if (pUVar20 == (UserState *)pMVar24->giftUI) {
        if (extraout_r2_01 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar17 = pUVar20;
        pNVar38 = extraout_r3;
        if (pGVar19 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar20 = pUVar17;
          goto LAB_001eb084;
        }
        pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0);
        puVar33 = PTR_DAT_0127ccd8;
        iVar8 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar33;
        }
        pNVar38 = *(NetLoadingUI **)(*(int *)(iVar8 + 0x50) + 0x30);
        if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar47 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        puVar33 = (undefined *)uVar47;
        if ((undefined *)pNVar38->m_Id <= puVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar20 == (UserState *)0x0) goto LAB_001eb084;
        pvVar9 = (void *)(&(pNVar38->m_Rect).m_XMin)[(int)puVar33];
        if (3.0 <= (float)extraout_r3) {
          UserState::AddMithril(pUVar20,(int)pvVar9,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar20,(int)pvVar9,(void *)0x0);
        }
        puVar22 = puVar33 + 1;
        UserState::SetTimeSpan
                  (pUVar20,(char)puVar22 +
                           ((char)((ulonglong)((longlong)(int)puVar22 * 0x66666667) >> 0x21) -
                           (char)((int)puVar22 >> 0x1f)) * -5,(void *)0x0);
        __this_01 = (StartMenuScript *)pMVar24->stateMgr;
        if (__this_01 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar38 = (NetLoadingUI *)(uint)*(byte *)((int)__this_01->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar38 < pNVar30) ||
            (*(int *)(*(int *)((int)__this_01->klass + 0x58) + (int)pNVar30 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_01 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(__this_01,(void *)0x0);
        if (pMVar24->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar20 == (UserState *)pMVar24->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar19 != (GameApp *)0x0) {
          bVar43 = GameApp::IsConnectedToInternet(pGVar19,(void *)0x0);
          puVar33 = PTR_DAT_0127ccd8;
          if (!bVar43) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar33;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar38 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar19 != (GameApp *)0x0) &&
             (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 != (UserState *)0x0)) {
            bVar43 = UserState::GetFacebook(pUVar20,(void *)0x0);
            if (bVar43) {
              return;
            }
            UserState::AddMithril(pUVar20,3,(void *)0x0);
            UserState::SetFacebook(pUVar20,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar38 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar38 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 != (GameApp *)0x0) {
              GameApp::Save(pGVar19,(void *)0x0);
              if (pMVar24->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar24->facebookImg,false,(void *)0x0);
                pUVar18 = pMVar24->facebookImg;
                if (pUVar18 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar18->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar20 != (UserState *)pMVar24->twitterImg) {
        if (pUVar20 != (UserState *)pMVar24->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar45 + -0x3c) = *(undefined4 *)(puVar45 + -0x3c);
          *(undefined4 *)(puVar45 + -0x40) = *(undefined4 *)(puVar45 + -0x40);
          *(undefined4 *)(puVar45 + -0x44) = *(undefined4 *)(puVar45 + -0x48);
          *(undefined4 *)(puVar45 + -0x48) = *(undefined4 *)(puVar45 + -0x4c);
          if (cRam0142467c == '\x01') {
            iVar8 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar8 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar8;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a14)(0x1b);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar38 = extraout_r3;
        if (pGVar19 != (GameApp *)0x0) {
          bVar43 = GameApp::IsConnectedToInternet(pGVar19,(void *)0x0);
          if (bVar43) {
            pNVar38 = (NetLoadingUI *)pMVar24->stateMgr;
            pUVar20 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar20,(UIStateManager *)pNVar38,method_06);
            pMVar24->adsui = (AdsUI *)pUVar20;
            if (pUVar20 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar20,method_02);
              pUVar21 = pMVar24->stateMgr;
              pUVar28 = extraout_r2_02;
              if (pUVar21 != (UIStateManager *)0x0) {
                pUVar28 = pUVar21->m_UIPopupManager;
              }
              if (pUVar21 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                pAVar37 = pMVar24->adsui;
                func_0x00e97d5c(puVar45 + -100,6);
                (*(code *)**(undefined4 **)(puVar45 + -0x60))
                          (*(undefined4 *)(puVar45 + -100),pAVar37);
                if (pMVar24->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar6 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar12 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar12 != (System_String *)0x0) {
              pUVar20 = (UserState *)
                        System.String::Replace
                                  (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puVar33 = PTR_DAT_0127e7f0;
              pNVar38 = (NetLoadingUI *)pMVar24->msgUI;
              iVar8 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar33;
              }
              if (pNVar38 != (NetLoadingUI *)0x0) {
                CreateConfirm((MessageBoxUI *)pNVar38,(System_String *)pUVar20,
                              *(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                              *(byte *)(*(int *)(iVar8 + 0x50) + 0x18),*(void **)(puVar45 + -0x6c));
                if (pMVar24->msgUI == (MessageBoxUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 == (GameApp *)0x0) goto LAB_001eb084;
      bVar43 = GameApp::IsConnectedToInternet(pGVar19,(void *)0x0);
      puVar33 = PTR_DAT_0127ccd8;
      if (!bVar43) {
        return;
      }
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar33;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar38 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar38 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar19 == (GameApp *)0x0) ||
         (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar43 = UserState::GetTwitter(pUVar20,(void *)0x0);
      if (bVar43) {
        return;
      }
      UserState::AddMithril(pUVar20,3,(void *)0x0);
      UserState::SetTwitter(pUVar20,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar38 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar38 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar19,(void *)0x0);
      if (pMVar24->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar24->twitterImg,false,(void *)0x0);
      pUVar18 = pMVar24->twitterImg;
      if (pUVar18 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar38 = extraout_r3;
    if (pUVar14 == (UserState *)0x0) goto LAB_001eb084;
    pNVar38 = (NetLoadingUI *)(uint)*(byte *)&pUVar14->stageState;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pUVar17;
    }
    iVar3 = *(int *)(iVar8 + 0x50);
    if (pNVar38 != (NetLoadingUI *)(uint)*(byte *)(iVar3 + 5)) {
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pUVar17;
        iVar3 = *(int *)(iVar8 + 0x50);
      }
      if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0x11)) {
        pUVar17 = (UserState *)pMVar24->stateMgr;
        if (pUVar17 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar20 = (UserState *)0x0;
        }
        else {
          pNVar38 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar17->klass + 0xa8);
          pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar20 = (UserState *)0x0;
          if ((pNVar30 <= pNVar38) &&
             (*(int *)(*(int *)((int)pUVar17->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar20 = pUVar17;
          }
        }
        if (extraout_r2_01 == (System_String *)0xa) {
          if (pUVar20 != (UserState *)0x0) {
            __this_00 = StartMenuScript::GetUserData((StartMenuScript *)pUVar20,(void *)0x0);
            if (__this_00 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 != (GameApp *)0x0) {
              GameApp::Save(pGVar19,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar20 != (UserState *)0x0) {
LAB_001eaa9a:
            StartMenuScript::ClearUserData((StartMenuScript *)pUVar20,(void *)0x0);
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pUVar17;
        iVar3 = *(int *)(iVar8 + 0x50);
      }
      if (pNVar38 != (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0x10)) {
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar17;
          iVar3 = *(int *)(iVar8 + 0x50);
        }
        pUVar20 = pUVar17;
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0x12)) {
          if (extraout_r2_01 == (System_String *)0xa) {
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar45 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
              iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar9 = extraout_r1;
              if ((iVar8 != 8) ||
                 (bVar43 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0)
                 , pvVar9 = extraout_r1_00, bVar43)) {
                MainMenuUI::LoginAsUser(pMVar24,pvVar9);
                return;
              }
              pMVar24->logining = true;
              iVar8 = *(int *)pUVar17;
              pNVar38 = pMVar24->netLoadingUI;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)pUVar17;
              }
              if (pNVar38 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar38,0x12,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar8 + 0x50) + 0x14),*(void **)(puVar45 + -0x6c));
                if (pMVar24->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar24->netLoadingUI,6,method_07);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_01 != (System_String *)0x9) {
              return;
            }
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar45 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar12 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar12 != (System_String *)0x0) {
                pSVar13 = System.String::Replace
                                    (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar8 = *(int *)pUVar17;
                pNVar38 = (NetLoadingUI *)pMVar24->msgUI;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)pUVar17;
                }
                if ((pNVar38 != (NetLoadingUI *)0x0) &&
                   (CreateConfirm((MessageBoxUI *)pNVar38,pSVar13,
                                  *(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                                  *(byte *)(*(int *)(iVar8 + 0x50) + 0x13),
                                  *(void **)(puVar45 + -0x6c)),
                   pMVar24->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar17;
          iVar3 = *(int *)(iVar8 + 0x50);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0xc)) {
          if (extraout_r2_01 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar6 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar45 + -100,uVar6);
          (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
          return;
        }
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar17;
          iVar3 = *(int *)(iVar8 + 0x50);
        }
        uVar47 = CONCAT44(iVar3,iVar8);
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)(iVar3 + 0xd)) {
          if (extraout_r2_01 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar47 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar47 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar47 >> 0x20) + 0xe)) {
          if (extraout_r2_01 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar45 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
            puVar33 = PTR_DAT_0127ccd8;
            iVar8 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar33;
            }
            pSVar13 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar47 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar47 >> 0x20) + 0x13)) {
          if (extraout_r2_01 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar45 + -100,0xd);
            (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
            MainMenuUI::LoginAsGuest(pMVar24,method_03);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar47 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar47 >> 0x20) + 0x18)) {
          if (extraout_r2_01 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar47 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar47 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar47 >> 0x20) + 0x1b)) {
          if (extraout_r2_01 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar47 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar47 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar47 >> 0x20) + 0x1c)) {
          if (extraout_r2_01 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar47 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar47 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        pvVar9 = (void *)((ulonglong)uVar47 >> 0x20);
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar9 + 0x1e)) {
          if (extraout_r2_01 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar24,pvVar9);
            pNVar38 = (NetLoadingUI *)pMVar24->msgUI;
            pSVar13 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar17 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            CreateConfirmMovie((MessageBoxUI *)pNVar38,pSVar13,0,
                               *(byte *)(*(int *)(*(int *)pUVar17 + 0x50) + 0x1f),
                               *(void **)(puVar45 + -0x6c));
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar47 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_01 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar47 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar47 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
          }
          if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar47 >> 0x20) + 0xb)) {
            if (pSVar13 != (System_String *)0x9) {
              return;
            }
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar13 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar47 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
          }
          if (pNVar38 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar47 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar13 == (System_String *)0xa) {
            pSVar13 = (System_String *)0xa;
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar45 + -100,0xd);
              (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
              puVar33 = PTR_DAT_0127ccd8;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar33;
              }
              pSVar13 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar13,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar13 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar47 = func_0x00e899f0();
          pSVar13 = (System_String *)0x9;
        }
        iVar8 = (int)((ulonglong)uVar47 >> 0x20);
        if (((*(byte *)((int)uVar47 + 0xad) & 1) != 0) && (*(int *)((int)uVar47 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)(*(int *)pUVar17 + 0x50);
        }
        if (pNVar38 != (NetLoadingUI *)(uint)*(byte *)(iVar8 + 0x20)) {
          return;
        }
        if (pSVar13 == (System_String *)0x9) {
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar13 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar13 = (System_String *)0xa;
        if (pMVar24->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(puVar45 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
        pUVar21 = pMVar24->stateMgr;
        if (pUVar21 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar17 = (UserState *)pMVar24->stateMgr;
      if (pUVar17 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar20 = (UserState *)0x0;
      }
      else {
        pNVar38 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar17->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar20 = (UserState *)0x0;
        if ((pNVar30 <= pNVar38) &&
           (*(int *)(*(int *)((int)pUVar17->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar20 = pUVar17;
        }
      }
      if (extraout_r2_01 != (System_String *)0xa) {
        if (pUVar20 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar20 == (UserState *)0x0) goto LAB_001eb084;
      StartMenuScript::UpLoadData((StartMenuScript *)pUVar20,(void *)0x0);
LAB_001eac18:
      StartMenuScript::ClearUserData((StartMenuScript *)pUVar20,(void *)0x0);
      if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar45 + -100,0xd);
        (*(code *)**(undefined4 **)(puVar45 + -0x60))(*(undefined4 *)(puVar45 + -100));
        StartMenuScript::GotoMultiMenu((StartMenuScript *)pUVar20,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_01 == (System_String *)0x9) {
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)(*(int *)pUVar17 + 0x50);
      }
      bVar29 = *(byte *)(iVar3 + 0x11);
      uVar6 = 0x1b;
    }
    else {
      if (extraout_r2_01 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)(*(int *)pUVar17 + 0x50);
      }
      bVar29 = *(byte *)(iVar3 + 0x10);
      uVar6 = 0x1a;
    }
    uVar47 = CONCAT44(uVar6,pMVar24);
    uVar11 = (uint)bVar29;
    unaff_d8 = *(undefined8 *)(puVar45 + -0x5c);
    uVar6 = *(undefined4 *)(puVar45 + -0x54);
    iVar8 = *(int *)(puVar45 + -0x50);
    pUVar31 = *(UIDialog **)(puVar45 + -0x4c);
    pMVar36 = *(MessageBoxUI **)(puVar45 + -0x48);
    pSVar13 = *(System_String **)(puVar45 + -0x44);
    ppuVar40 = *(undefined1 ***)(puVar45 + -0x40);
    uVar42 = *(undefined4 *)(puVar45 + -0x3c);
    puVar45 = puVar45 + -0x38;
  }
  pAVar16 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar33 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar20 = (UserState *)0x0;
  pNVar38 = extraout_r3;
  if (pAVar16 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar16,(System_String *)**(undefined4 **)(*(int *)puVar33 + 0x50),(void *)0x0);
  pSVar13 = *(System_String **)(puVar45 + -0x54);
  pMVar41 = *(MainMenuUI **)(puVar45 + -0x50);
  puVar33 = *(undefined **)(puVar45 + -0x4c);
  pUVar20 = *(UserState **)(puVar45 + -0x48);
  pNVar38 = *(NetLoadingUI **)(puVar45 + -0x44);
  puVar39 = *(undefined1 **)(puVar45 + -0x40);
  uVar6 = *(undefined4 *)(puVar45 + -0x3c);
  puVar44 = puVar45 + -0x38;
  pMVar23 = pMVar24;
code_r0x001eb094:
  *(undefined4 *)(puVar44 + -4) = uVar6;
  *(undefined1 **)(puVar44 + -8) = puVar39;
  *(NetLoadingUI **)(puVar44 + -0xc) = pNVar38;
  *(UserState **)(puVar44 + -0x10) = pUVar20;
  *(undefined **)(puVar44 + -0x14) = puVar33;
  *(System_String **)(puVar44 + -0x18) = pSVar13;
  puVar33 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3e8 = '\x01';
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 != 0xb) {
    iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar8 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar12 != (System_String *)0x0) {
        pSVar13 = System.String::Replace
                            (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar33 = PTR_DAT_0127e7f0;
        pNVar38 = (NetLoadingUI *)pMVar23->msgUI;
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar33;
        }
        if ((pNVar38 != (NetLoadingUI *)0x0) &&
           (CreateQueryGuest((MessageBoxUI *)pNVar38,pSVar13,
                             *(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar8 + 0x50) + 0x12),*(void **)(puVar44 + -0x24)),
           pMVar23->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar44 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar44 + -0x1c))(*(undefined4 *)(puVar44 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar43 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar43) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar12 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar13 = System.String::Replace
                          (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar33 = PTR_DAT_0127e7f0;
      pNVar38 = (NetLoadingUI *)pMVar23->msgUI;
      iVar8 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar33;
      }
      if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      CreateQueryGuest((MessageBoxUI *)pNVar38,pSVar13,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar8 + 0x50) + 0x12),*(void **)(puVar44 + -0x24));
      if (pMVar23->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar8 = func_0x00e899f0();
    *(undefined4 *)(puVar44 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar44 + -0x2c) = puVar44 + -8;
    *(NetLoadingUI **)(puVar44 + -0x30) = pNVar38;
    *(undefined **)(puVar44 + -0x34) = puVar33;
    *(MainMenuUI **)(puVar44 + -0x38) = pMVar23;
    *(void ***)(puVar44 + -0x3c) = method_09;
    *(MainMenuUI **)(puVar44 + -0x40) = pMVar41;
    *(System_String **)(puVar44 + -0x44) = pSVar13;
    pMVar24 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar9 = extraout_r2_03;
    if (pMVar24 == (MainMenuUI *)0x0) {
      pNVar38 = (NetLoadingUI *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar6;
      pMVar24 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar24;
      pvVar9 = extraout_r2_04;
    }
    pSVar13 = MainMenuUI::GetRandomString(pMVar24,4,pvVar9);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar13,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,pSVar12,(void *)0x0);
      if (*(NetLoadingUI **)(iVar8 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar8 + 0x5c),0x1e,method_08);
        pSVar13 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar19 != (GameApp *)0x0) &&
           (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 != (UserState *)0x0)) {
          iVar3 = UserState::GetMithril(pUVar20,(void *)0x0);
          pMVar23 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar38 = *(NetLoadingUI **)(iVar8 + 0x5c);
          iVar25 = *(int *)PTR_DAT_0127e7f0;
          if (iVar3 < 20000) {
            if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *(int *)pMVar23;
            }
            if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar3 = 2;
            bVar29 = *(byte *)(*(int *)(iVar25 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar25 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *(int *)pMVar23;
            }
            if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar3 = 0x17;
            bVar29 = *(byte *)(*(int *)(iVar25 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar25 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar38,iVar3,bVar27,bVar29,*(void **)(puVar44 + -0x48));
          if (((*(byte *)(*(int *)pSVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            pNVar4 = GameApp::CreateNetwork(pGVar19,(void *)0x0);
            *(NetworkManager **)(iVar8 + 0xc) = pNVar4;
            pNVar38 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar38,(void *)0x0);
            if (pNVar38 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar38->m_Parent)->instanceID = (int)pSVar12;
              pNVar38->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar8 + 0x10) != 0) {
                (pNVar38->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar8 + 0x10) + 0xc);
                pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar19 != (GameApp *)0x0) {
                  pSVar26 = GameApp::get_UUID(pGVar19,(void *)0x0);
                  (pNVar38->m_Rect).m_YMin = (float)pSVar26;
                  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar19 != (GameApp *)0x0) &&
                     (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0),
                     pUVar20 != (UserState *)0x0)) {
                    fVar5 = (float)UserState::GetMithril(pUVar20,(void *)0x0);
                    (pNVar38->m_Rect).m_Width = fVar5;
                    (pNVar38->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar8 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar8 + 0xc),pNVar38,(void *)0x0);
                      pMVar23 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar23 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar23->m_beginTime).ticks._ticks = extraout_r0_03;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar2 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar2,true,(void *)0x0);
                          iVar8 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar44 + -0x28) = *(undefined4 *)(puVar44 + -0x28);
                          *(undefined4 *)(puVar44 + -0x2c) = *(undefined4 *)(puVar44 + -0x2c);
                          *(undefined4 *)(puVar44 + -0x30) = *(undefined4 *)(puVar44 + -0x34);
                          *(undefined4 *)(puVar44 + -0x34) = *(undefined4 *)(puVar44 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar6 = func_0x00e8f1d0(0x7c5,iVar8,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
                            cRam01424638 = '\x01';
                          }
                          if (iVar8 == 0) {
                            uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar44 + -0x3c,3,iVar8);
                            uVar6 = (*(code *)**(undefined4 **)(puVar44 + -0x38))
                                              (*(undefined4 *)(puVar44 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar6,0);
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
LAB_001eb5d6:
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(puVar44 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar44 + -0x50) = puVar44 + -0x2c;
    *(System_String **)(puVar44 + -0x54) = pSVar13;
    *(MainMenuUI **)(puVar44 + -0x58) = pMVar23;
    if (cRam0141e3f8 == '\0') {
      uVar6 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar6;
      uVar6 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar6;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar44 + -0x60) = 0;
    *(undefined4 *)(puVar44 + -100) = 0;
    *(undefined4 *)(puVar44 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar20 = *(UserState **)(iVar3 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar44 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar44 + -0x5c) = *(undefined4 *)(puVar44 + -0x68);
    *(undefined8 *)(puVar44 + -100) = *(undefined8 *)(puVar44 + -0x70);
    __this_07.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_07.ticks._ticks._0_4_ = puVar44 + -100;
    __this_07.kind = 0;
    pSVar13 = System.DateTime::ToString(__this_07,format,*(void **)(puVar44 + -0x70));
    if (pUVar20 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar20,pSVar13,(void *)0x0);
      if (*(UserState **)(iVar3 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar3 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar19 != (GameApp *)0x0) {
          GameApp::Save(pGVar19,(void *)0x0);
          return;
        }
      }
    }
    uVar47 = func_0x00e899f0();
    pUVar35 = (UIDialog *)((ulonglong)uVar47 >> 0x20);
    iVar25 = (int)uVar47;
    *(undefined4 *)(puVar44 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar44 + -0x78) = puVar44 + -0x50;
    *(NetLoadingUI **)(puVar44 + -0x7c) = pNVar38;
    *(UserState **)(puVar44 + -0x80) = pUVar20;
    *(int *)(puVar44 + -0x84) = iVar3;
    *(int *)(puVar44 + -0x88) = iVar8;
    *(System_String **)(puVar44 + -0x8c) = pSVar12;
    *(UnitUI **)(puVar44 + -0x90) = ui;
    pUVar31 = (UIDialog *)0x141e430;
    if (cRam0141e430 == '\0') {
      uVar6 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar6;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar44 + -0xa8) = 0;
    *(undefined4 *)(puVar44 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar44 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar44 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar25 + 0x48) != (UIPanelX *)0x0) {
      pUVar31 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar25 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar25 + 0x48) = 0;
    }
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pUVar31 = pRVar7->vUI;
    }
    iVar8 = extraout_r3_00;
    method_10 = extraout_r2_05;
    if (pRVar7 != (Res2DManager *)0x0 && pUVar31 != (UIDialog *)0x0) {
      uVar11 = pUVar31->m_Id;
      *(UIDialog **)(puVar44 + -0xf0) = pUVar35;
      if (uVar11 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar31->m_textShowRect).m_Height;
      pUVar35 = *(UIDialog **)(iVar25 + 0x3c);
      pUVar31 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar31,(UIStateManager *)pUVar35,2,(void *)0x0);
      *(UIDialog **)(iVar25 + 0x48) = pUVar31;
      if (pUVar31 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar31,(void *)0x0);
        *(char *)(iVar25 + 0x4c) = (char)extraout_r3_00;
        if (*(int *)(iVar25 + 0x48) != 0) {
          func_0x00e97d5c(puVar44 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar44 + -0x94))(*(undefined4 *)(puVar44 + -0x98));
          pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar35 = *(UIDialog **)(iVar25 + 0x48);
          iVar3 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)pUVar31;
          }
          if (pUVar35 != (UIDialog *)0x0) {
            pUVar31 = (UIDialog *)0x0;
            bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2a);
            *(uint *)(puVar44 + -0x104) = (uint)*(byte *)(*(int *)(iVar3 + 0x50) + 0x2b);
            *(undefined4 *)(puVar44 + -0x100) = 0;
            UIDialog::AddBGFrame(pUVar35,ui,0,bVar29,puVar44[-0x104],*(void **)(puVar44 + -0x100));
            if (ui != (UnitUI *)0x0) {
              pUVar35 = *(UIDialog **)(iVar25 + 0x48);
              *(undefined4 *)(puVar44 + -0x104) = 3;
              *(undefined4 *)(puVar44 + -0x100) = 0;
              UVar46 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar44 + -0xb8),(int)ui,0,0,
                                  *(void **)(puVar44 + -0x104));
              if (pUVar35 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar44 + -0x104) = *(undefined4 *)(puVar44 + -0xac);
                *(UnitUI **)(puVar44 + -0x100) = ui;
                *(undefined4 *)(puVar44 + -0xfc) = 1;
                *(undefined4 **)(puVar44 + -0xf8) = extraout_r2_05;
                *(undefined4 *)(puVar44 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (pUVar35,UVar46,*(UnitUI **)(puVar44 + -0xb8),*(int *)(puVar44 + -0xb4),
                           (byte)*(undefined4 *)(puVar44 + -0xb0),*(void **)(puVar44 + -0x104));
                method_10 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar31 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar31);
                iVar8 = func_0x00e860a0(pUVar31,2);
                if (iVar8 != 0) {
                  uVar11 = *(uint *)(iVar8 + 0xc);
                  if (uVar11 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = *(uint *)(iVar8 + 0xc);
                  }
                  *(undefined1 *)(iVar8 + 0x10) = 1;
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar8 + 0x11) = 5;
                  pUVar31 = (UIDialog *)*method_10;
                  func_0x00e87108(pUVar31);
                  pUVar35 = (UIDialog *)func_0x00e860a0(pUVar31,2);
                  if (pUVar35 != (UIDialog *)0x0) {
                    pvVar9 = (void *)pUVar35->m_Id;
                    if (pvVar9 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar9 = (void *)pUVar35->m_Id;
                    }
                    *(undefined1 *)&(pUVar35->m_Rect).m_XMin = 2;
                    if (pvVar9 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar44 + -0xec) = method_10;
                    *(undefined1 *)((int)&(pUVar35->m_Rect).m_XMin + 1) = 6;
                    pUVar32 = *(UIDialog **)(iVar25 + 0x48);
                    if (pUVar32 != (UIDialog *)0x0) {
                      method_10 = (undefined4 *)0x0;
                      pUVar31 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar44 + -0x104) = 4;
                      *(int *)(puVar44 + -0x100) = iVar8;
                      *(undefined4 *)(puVar44 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar32,0,0,ui,*(int *)(puVar44 + -0x104),
                                          *(void **)(puVar44 + -0x100),*(void **)(puVar44 + -0xfc));
                      pUVar32 = *(UIDialog **)(iVar25 + 0x48);
                      if (pUVar32 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar44 + -0x104) = 4;
                        *(UIDialog **)(puVar44 + -0x100) = pUVar35;
                        *(undefined4 *)(puVar44 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar32,0,1,ui,*(int *)(puVar44 + -0x104),
                                            *(void **)(puVar44 + -0x100),*(void **)(puVar44 + -0xfc)
                                           );
                        pUVar32 = *(UIDialog **)(iVar25 + 0x48);
                        *(undefined4 *)(puVar44 + -0x104) = 5;
                        *(undefined4 *)(puVar44 + -0x100) = 0;
                        UVar46 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar44 + -200),(int)ui,0,0,
                                            *(void **)(puVar44 + -0x104));
                        pUVar31 = (UIDialog *)0x0;
                        if (pUVar32 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar44 + -0x104) = *(undefined4 *)(puVar44 + -0xc0);
                          *(undefined4 *)(puVar44 + -0x100) = *(undefined4 *)(puVar44 + -0xbc);
                          *(undefined4 *)(puVar44 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar32,0,UVar46,*(void **)(puVar44 + -200));
                          pUVar35 = *(UIDialog **)(puVar44 + -0xec);
                          pUVar31 = pUVar35->klass;
                          func_0x00e87108(pUVar31);
                          iVar8 = func_0x00e860a0(pUVar31,2);
                          if (iVar8 != 0) {
                            if (*(uint *)(iVar8 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar8 + 0x11) = 3;
                            pUVar31 = pUVar35->klass;
                            func_0x00e87108(pUVar31);
                            pUVar35 = (UIDialog *)func_0x00e860a0(pUVar31,2);
                            if (pUVar35 != (UIDialog *)0x0) {
                              pvVar9 = (void *)pUVar35->m_Id;
                              if (pvVar9 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar9 = (void *)pUVar35->m_Id;
                              }
                              *(undefined1 *)&(pUVar35->m_Rect).m_XMin = 2;
                              if (pvVar9 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar35->m_Rect).m_XMin + 1) = 4;
                              pUVar32 = *(UIDialog **)(iVar25 + 0x48);
                              if (pUVar32 != (UIDialog *)0x0) {
                                method_10 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar44 + -0x104) = 4;
                                *(int *)(puVar44 + -0x100) = iVar8;
                                *(undefined4 *)(puVar44 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar32,1,0,ui,*(int *)(puVar44 + -0x104),
                                                    *(void **)(puVar44 + -0x100),
                                                    *(void **)(puVar44 + -0xfc));
                                pUVar32 = *(UIDialog **)(iVar25 + 0x48);
                                if (pUVar32 != (UIDialog *)0x0) {
                                  iVar8 = 4;
                                  *(undefined4 *)(puVar44 + -0x104) = 4;
                                  *(UIDialog **)(puVar44 + -0x100) = pUVar35;
                                  *(undefined4 *)(puVar44 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar32,1,1,ui,*(int *)(puVar44 + -0x104),
                                                      *(void **)(puVar44 + -0x100),
                                                      *(void **)(puVar44 + -0xfc));
                                  pUVar32 = *(UIDialog **)(iVar25 + 0x48);
                                  *(undefined4 *)(puVar44 + -0x104) = 6;
                                  *(undefined4 *)(puVar44 + -0x100) = 0;
                                  UVar46 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar44 + -0xd8),(int)ui,0,0,
                                                      *(void **)(puVar44 + -0x104));
                                  pUVar31 = (UIDialog *)0x0;
                                  if (pUVar32 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar44 + -0x104) =
                                         *(undefined4 *)(puVar44 + -0xd0);
                                    *(undefined4 *)(puVar44 + -0x100) =
                                         *(undefined4 *)(puVar44 + -0xcc);
                                    *(undefined4 *)(puVar44 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar32,1,UVar46,*(void **)(puVar44 + -0xd8));
                                    *(undefined4 *)(puVar44 + -0x104) = 4;
                                    *(undefined4 *)(puVar44 + -0x100) = 0;
                                    UVar46 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar44 + -0xe8),(int)ui,0,0,
                                                        *(void **)(puVar44 + -0x104));
                                    method_10 = (undefined4 *)(puVar44 + -0xa8);
                                    *method_10 = ((UnitUI *)(puVar44 + -0xe8))->klass;
                                    *(undefined4 *)(puVar44 + -0xa4) =
                                         *(undefined4 *)(puVar44 + -0xe4);
                                    *(undefined4 *)(puVar44 + -0xa0) =
                                         *(undefined4 *)(puVar44 + -0xe0);
                                    *(undefined4 *)(puVar44 + -0x9c) =
                                         *(undefined4 *)(puVar44 + -0xdc);
                                    pUVar32 = *(UIDialog **)(iVar25 + 0x48);
                                    __this_04.m_XMin = UnityEngine.Rect::get_x(UVar46,method_10);
                                    __this_04.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_04.m_Width = (float)extraout_var_04._4_4_;
                                    __this_04.m_Height = (float)extraout_var_04._8_4_;
                                    __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,method_10);
                                    __this_05.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_05.m_Width = (float)extraout_var_05._4_4_;
                                    __this_05.m_Height = (float)extraout_var_05._8_4_;
                                    __this_06.m_XMin =
                                         UnityEngine.Rect::get_width(__this_05,method_10);
                                    __this_06.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_06.m_Width = (float)extraout_var_06._4_4_;
                                    __this_06.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_06,method_10);
                                    pUVar35 = (UIDialog *)0x0;
                                    pUVar31 = extraout_r0_04;
                                    iVar8 = extraout_r0_05;
                                    ui = method_01;
                                    if (pUVar32 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      *(undefined4 *)(puVar44 + -0x100) = 0;
                                      *(float *)(puVar44 + -0x104) = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar32,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_01);
                                      pUVar31 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar35 = *(UIDialog **)(iVar25 + 0x48);
                                      iVar3 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar3 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar3 = *(int *)pUVar31;
                                      }
                                      if (pUVar35 != (UIDialog *)0x0) {
                                        iVar3 = *(int *)(iVar3 + 0x50);
                                        pUVar31 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar3 + 0x154);
                                        iVar8 = *(int *)(iVar3 + 0x15c);
                                        uVar6 = *(undefined4 *)(iVar3 + 0x160);
                                        pSVar13 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar44 + -0x104) =
                                             *(undefined4 *)(iVar3 + 0x158);
                                        *(int *)(puVar44 + -0x100) = iVar8;
                                        *(undefined4 *)(puVar44 + -0xfc) = uVar6;
                                        *(undefined4 *)(puVar44 + -0xf8) = 0;
                                        *(undefined4 *)(puVar44 + -0xf4) = 0;
                                        UIDialog::SetText(pUVar35,pSVar13,
                                                          *(System_String **)(puVar44 + -0xf0),
                                                          color_00,alignment,
                                                          *(void **)(puVar44 + -0x104));
                                        if (*(UIDialog **)(iVar25 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar25 + 0x48),false,
                                                             (void *)0x0);
                                          uVar6 = *(undefined4 *)(iVar25 + 0x48);
                                          func_0x00e97d5c(puVar44 + -0x98,0xf,iVar25);
                                          (*(code *)**(undefined4 **)(puVar44 + -0x94))
                                                    (*(undefined4 *)(puVar44 + -0x98),uVar6);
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
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
    *(undefined4 *)(puVar44 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar44 + -0x10c) = puVar44 + -0x78;
    *(int *)(puVar44 + -0x110) = iVar8;
    *(UIDialog **)(puVar44 + -0x114) = pUVar35;
    *(UIDialog **)(puVar44 + -0x118) = pUVar31;
    *(undefined4 **)(puVar44 + -0x11c) = method_10;
    *(int *)(puVar44 + -0x120) = iVar25;
    *(UnitUI **)(puVar44 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar6;
    }
    puVar33 = PTR_DAT_0127c380;
    iVar8 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar33;
    }
    pvVar10 = (void *)**(undefined4 **)(iVar8 + 0x50);
    iVar8 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar22 = PTR_DAT_0127c640;
    *(short *)(puVar44 + -0x128) = (short)iVar8;
    pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar44 + -0x128);
    pSVar13 = System.String::Concat((void *)0x0,pvVar10,pvVar9,(void *)0x0);
    iVar8 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar3 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar44 + -300) = (short)iVar3;
        pvVar9 = (void *)func_0x00e91990(*(undefined4 *)puVar22,puVar44 + -300);
        iVar3 = *(int *)puVar33;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar13 = System.String::Concat((void *)0x0,pSVar13,pvVar9,(void *)0x0);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar6 = *(undefined4 *)(puVar44 + -0x18);
  pTVar34 = *(TimeManager **)(puVar44 + -0x14);
  pSVar13 = *(System_String **)(puVar44 + -0xc);
  *(undefined4 *)(puVar44 + -4) = *(undefined4 *)(puVar44 + -4);
  *(undefined4 *)(puVar44 + -8) = *(undefined4 *)(puVar44 + -8);
  *(System_String **)(puVar44 + -0xc) = pSVar13;
  *(undefined4 *)(puVar44 + -0x10) = *(undefined4 *)(puVar44 + -0x10);
  *(TimeManager **)(puVar44 + -0x14) = pTVar34;
  *(void ***)(puVar44 + -0x18) = method_09;
  *(MainMenuUI **)(puVar44 + -0x1c) = pMVar41;
  *(undefined4 *)(puVar44 + -0x20) = uVar6;
  if (cRam0141e3e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    pSVar13 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar6;
    uVar6 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar6;
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 == 0xb) {
    return;
  }
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 == 8) {
    pNVar38 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar33 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,(System_String *)pNVar38,(void *)0x0);
      pMVar41 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar38,
                           (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
      if (pMVar23->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar23->netLoadingUI,0x1e,method_04);
        pSVar13 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar19 != (GameApp *)0x0) &&
           (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 != (UserState *)0x0)) {
          iVar8 = UserState::GetMithril(pUVar20,(void *)0x0);
          pTVar34 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar38 = pMVar23->netLoadingUI;
          iVar3 = *(int *)PTR_DAT_0127e7f0;
          if (iVar8 < 20000) {
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)pTVar34;
            }
            if (pNVar38 != (NetLoadingUI *)0x0) {
              iVar8 = 2;
              bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar38,iVar8,bVar27,bVar29,*(void **)(puVar44 + -0x24));
              if (((*(byte *)(*(int *)pSVar13 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar19 != (GameApp *)0x0) {
                pNVar4 = GameApp::CreateNetwork(pGVar19,(void *)0x0);
                pMVar23->networkMgr = pNVar4;
                pNVar38 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar38,(void *)0x0);
                pSVar13 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar38 != (NetLoadingUI *)0x0) {
                  pNVar38->m_Parent = pSVar13;
                  if (((*(byte *)(*(int *)pMVar41 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar41 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar13,
                                       (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
                  pNVar38->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar23->userState != (UserState *)0x0) {
                    (pNVar38->m_Rect).m_XMin = (float)pMVar23->userState->serverVersion;
                    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar19 != (GameApp *)0x0) {
                      pSVar12 = GameApp::get_UUID(pGVar19,(void *)0x0);
                      (pNVar38->m_Rect).m_YMin = (float)pSVar12;
                      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar19 != (GameApp *)0x0) &&
                         (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0),
                         pUVar20 != (UserState *)0x0)) {
                        fVar5 = (float)UserState::GetMithril(pUVar20,(void *)0x0);
                        (pNVar38->m_Rect).m_Width = fVar5;
                        (pNVar38->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar23->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar23->networkMgr,pNVar38,(void *)0x0);
                          pTVar34 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar34 != (TimeManager *)0x0) {
                            pTVar34->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar2 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar2-><IsGuest>k__BackingField = false;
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
          else {
            if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)pTVar34;
            }
            if (pNVar38 != (NetLoadingUI *)0x0) {
              iVar8 = 0x17;
              bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    pNVar38 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar33 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar2,(System_String *)pNVar38,(void *)0x0);
    if (pMVar23->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar23->netLoadingUI,0x1e,method_05);
    pSVar13 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar8 = UserState::GetMithril(pUVar20,(void *)0x0);
    pTVar34 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar38 = pMVar23->netLoadingUI;
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar8) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)pTVar34;
      }
      if (pNVar38 != (NetLoadingUI *)0x0) {
        iVar8 = 0x17;
        bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0xb);
        bVar27 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)pTVar34;
    }
    if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar8 = 2;
    bVar29 = *(byte *)(*(int *)(iVar3 + 0x50) + 0xb);
    bVar27 = *(byte *)(*(int *)(iVar3 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar38,iVar8,bVar27,bVar29,*(void **)(puVar44 + -0x24));
    if (((*(byte *)(*(int *)pSVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar4 = GameApp::CreateNetwork(pGVar19,(void *)0x0);
    pMVar23->networkMgr = pNVar4;
    pNVar38 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar38,(void *)0x0);
    puVar22 = PTR_DAT_0127e61c;
    if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar38->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar38->m_Id = (int)*(void **)puVar22;
    if (pMVar23->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar38->m_Rect).m_XMin = (float)pMVar23->userState->serverVersion;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar12 = GameApp::get_UUID(pGVar19,(void *)0x0);
    (pNVar38->m_Rect).m_YMin = (float)pSVar12;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar5 = (float)UserState::GetMithril(pUVar20,(void *)0x0);
    (pNVar38->m_Rect).m_Width = fVar5;
    (pNVar38->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar23->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar23->networkMgr,pNVar38,(void *)0x0);
    pTVar34 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar34 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar34->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar44 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar44 + -0x2c) = puVar44 + -8;
  *(System_String **)(puVar44 + -0x30) = pSVar13;
  *(NetLoadingUI **)(puVar44 + -0x34) = pNVar38;
  *(TimeManager **)(puVar44 + -0x38) = pTVar34;
  *(undefined **)(puVar44 + -0x3c) = puVar33;
  pSVar13 = (System_String *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar6;
  }
  pMVar36 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 == (GameApp *)0x0) ||
     (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar20->showRewardMsg == false) {
      return;
    }
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    pSVar13 = (System_String *)func_0x00e860a0(uVar6,5);
    if (pSVar13 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar13->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar34 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar6 = 0;
    }
    else {
      iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar13->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar3 != 1) goto LAB_001e9670;
      uVar6 = pTVar34->klass;
    }
    *(undefined4 *)((int)&pSVar13[1].klass + 2) = uVar6;
    if (((*(byte *)(*(int *)pMVar36 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar44 + -0x48) = pUVar20->rewardNumber;
    pMVar36 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar44 + -0x48);
    if (*(uint *)&pSVar13->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar36 != (MessageBoxUI *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar13->klass + 0x18),pMVar36->klass),
       iVar3 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar13[1].monitor + 2) = pMVar36;
    if (*(uint *)&pSVar13->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar34 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar6 = 0;
    }
    else {
      iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar13->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar3 != 1) goto LAB_001e9670;
      uVar6 = pTVar34->klass;
    }
    *(undefined4 *)((int)&pSVar13[1].length + 2) = uVar6;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar20 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar36 = pUVar20->rewardAdsName;
    if (*(uint *)&pSVar13->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar36 != (MessageBoxUI *)0x0) &&
       (iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar13->klass + 0x18),pMVar36->klass),
       iVar3 == 0)) goto LAB_001e9670;
    pSVar13[2].klass = pMVar36;
    if (*(uint *)&pSVar13->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar34 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar9 = (void *)0x0;
    }
    else {
      iVar3 = func_0x00e87760(*(undefined4 *)((int)pSVar13->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar3 != 1) goto LAB_001e9670;
      pvVar9 = pTVar34->klass;
    }
    pSVar13[2].monitor = pvVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar13,(void *)0x0);
    pTVar34 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar36 = *(MessageBoxUI **)(iVar8 + 0x58);
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)pTVar34;
    }
    if ((pMVar36 != (MessageBoxUI *)0x0) &&
       (CreateConfirm(pMVar36,pSVar13,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2f),
                      *(byte *)(*(int *)(iVar3 + 0x50) + 0x1c),*(void **)(puVar44 + -0x4c)),
       *(int *)(iVar8 + 0x58) != 0)) {
      func_0x00e97d5c(puVar44 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar44 + -0x40))(*(undefined4 *)(puVar44 + -0x44));
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        pTVar34 = (TimeManager *)0x0;
        pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0);
        if (pUVar20 != (UserState *)0x0) {
          pUVar20->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar3 = func_0x001c50f0();
  *(undefined4 *)(puVar44 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar44 + -0x54) = puVar44 + -0x2c;
  *(MessageBoxUI **)(puVar44 + -0x58) = pMVar36;
  *(System_String **)(puVar44 + -0x5c) = pSVar13;
  *(TimeManager **)(puVar44 + -0x60) = pTVar34;
  *(MainMenuUI **)(puVar44 + -100) = pMVar41;
  *(int *)(puVar44 + -0x68) = iVar8;
  if (cRam0141e3c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 != (GameApp *)0x0) {
    pUVar20 = GameApp::GetUserState(pGVar19,(void *)0x0);
    cVar1 = '\0';
    if (pUVar20 != (UserState *)0x0) {
      cVar1 = pUVar20->showPromotion;
    }
    if (pUVar20 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar3 + 0x58) != (UIControl *)0x0) {
      bVar43 = UIControl::get_Visible(*(UIControl **)(iVar3 + 0x58),(void *)0x0);
      puVar33 = PTR_DAT_0127e7f0;
      if (bVar43) {
        return;
      }
      if (pUVar20->m_promotion != (Promotion *)0x0) {
        pMVar36 = *(MessageBoxUI **)(iVar3 + 0x58);
        pSVar13 = pUVar20->m_promotion->m_msg;
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar33;
        }
        if ((pMVar36 != (MessageBoxUI *)0x0) &&
           (CreateQuery(pMVar36,pSVar13,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2d),
                        *(byte *)(*(int *)(iVar8 + 0x50) + 0x20),*(void **)(puVar44 + -0x74)),
           *(int *)(iVar3 + 0x58) != 0)) {
          func_0x00e97d5c(puVar44 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar44 + -0x6c))(*(undefined4 *)(puVar44 + -0x70));
          pUVar20->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar44 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar44 + -0x7c) = puVar44 + -0x54;
  if (*(int *)(iVar8 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}



// void MessageBoxUI__CreateQueryGuest (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1e7708

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQueryGuest
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  void *pvVar8;
  UnitUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  System_String *arg0;
  int iVar9;
  int extraout_r1;
  UIDialog *pUVar10;
  UIDialog *pUVar11;
  UIDialog *__this_00;
  UnitUI *unaff_r8;
  void **method_01;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined2 auStackY_bc [2];
  undefined2 auStackY_b8 [2];
  UnitUI *pUStackY_b4;
  MessageBoxUI *pMStackY_b0;
  void **ppvStackY_ac;
  UIDialog *pUStackY_a8;
  UIDialog *pUStackY_a4;
  void *pvStackY_a0;
  undefined1 *puStackY_9c;
  undefined4 uStackY_98;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [20];
  void *pvStack_44;
  byte bStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pvVar6 = (void *)(uint)eventID;
  method_01 = (void **)(uint)flag;
  pUVar10 = (UIDialog *)0x141e430;
  if (cRam0141e430 == '\0') {
    uVar3 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
    cRam0141e430 = '\x01';
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    pUVar10 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pUVar10 = pRVar4->vUI;
  }
  __this_00 = (UIDialog *)msg;
  if (pRVar4 != (Res2DManager *)0x0 && pUVar10 != (UIDialog *)0x0) {
    if ((uint)pUVar10->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (UnitUI *)(pUVar10->m_textShowRect).m_Height;
    __this_00 = (UIDialog *)__this->stateMgr;
    pUVar10 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar10,(UIStateManager *)__this_00,2,(void *)0x0);
    __this->m_message = pUVar10;
    if (pUVar10 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar10,(void *)0x0);
      __this->m_eventID = eventID;
      if (__this->m_message != (UIDialog *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe);
        (*(code *)*uStack_24)(uStack_28);
        pUVar10 = (UIDialog *)PTR_DAT_0127e7f0;
        __this_00 = __this->m_message;
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)pUVar10;
        }
        if (__this_00 != (UIDialog *)0x0) {
          pUVar10 = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (__this_00,unaff_r8,0,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2a),
                     *(byte *)(*(int *)(iVar5 + 0x50) + 0x2b),(void *)0x0);
          if (unaff_r8 != (UnitUI *)0x0) {
            __this_00 = __this->m_message;
            UVar12 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(auStack_58 + 0x10),(int)unaff_r8,0,0,(void *)0x3);
            if (__this_00 != (UIDialog *)0x0) {
              UIDialog::AddBGImage
                        (__this_00,UVar12,(UnitUI *)auStack_58._16_4_,(int)pvStack_44,bStack_40,
                         pvStack_3c);
              puVar1 = PTR_DAT_0127ca38;
              pUVar10 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar10);
              pvVar6 = (void *)func_0x00e860a0(pUVar10,2);
              method_01 = (void **)puVar1;
              if (pvVar6 != (void *)0x0) {
                uVar7 = *(uint *)((int)pvVar6 + 0xc);
                if (uVar7 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar7 = *(uint *)((int)pvVar6 + 0xc);
                }
                *(undefined1 *)((int)pvVar6 + 0x10) = 1;
                if (uVar7 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar6 + 0x11) = 5;
                pUVar10 = *(UIDialog **)puVar1;
                func_0x00e87108(pUVar10);
                __this_00 = (UIDialog *)func_0x00e860a0(pUVar10,2);
                if (__this_00 != (UIDialog *)0x0) {
                  pvVar8 = (void *)__this_00->m_Id;
                  if (pvVar8 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar8 = (void *)__this_00->m_Id;
                  }
                  *(undefined1 *)&(__this_00->m_Rect).m_XMin = 2;
                  if (pvVar8 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)&(__this_00->m_Rect).m_XMin + 1) = 6;
                  if (__this->m_message != (UIDialog *)0x0) {
                    method_01 = (void **)0x0;
                    pUVar10 = (UIDialog *)0x4;
                    UIDialog::AddButton(__this->m_message,0,0,unaff_r8,4,pvVar6,(void *)0x0);
                    if (__this->m_message != (UIDialog *)0x0) {
                      UIDialog::AddButton(__this->m_message,0,1,unaff_r8,4,__this_00,(void *)0x0);
                      pUVar11 = __this->m_message;
                      UVar12 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_58,(int)unaff_r8,0,0,(void *)0x5);
                      pUVar10 = (UIDialog *)0x0;
                      if (pUVar11 != (UIDialog *)0x0) {
                        UIDialog::SetButtonPosition(pUVar11,0,UVar12,(void *)auStack_58._0_4_);
                        pUVar10 = *(UIDialog **)puVar1;
                        func_0x00e87108(pUVar10);
                        pvVar6 = (void *)func_0x00e860a0(pUVar10,2);
                        __this_00 = (UIDialog *)puVar1;
                        if (pvVar6 != (void *)0x0) {
                          if (*(uint *)((int)pvVar6 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar6 + 0x11) = 3;
                          pUVar10 = *(UIDialog **)puVar1;
                          func_0x00e87108(pUVar10);
                          __this_00 = (UIDialog *)func_0x00e860a0(pUVar10,2);
                          if (__this_00 != (UIDialog *)0x0) {
                            pvVar8 = (void *)__this_00->m_Id;
                            if (pvVar8 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar8 = (void *)__this_00->m_Id;
                            }
                            *(undefined1 *)&(__this_00->m_Rect).m_XMin = 2;
                            if (pvVar8 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(__this_00->m_Rect).m_XMin + 1) = 4;
                            if (__this->m_message != (UIDialog *)0x0) {
                              method_01 = (void **)0x0;
                              UIDialog::AddButton(__this->m_message,1,0,unaff_r8,4,pvVar6,
                                                  (void *)0x0);
                              if (__this->m_message != (UIDialog *)0x0) {
                                pvVar6 = (void *)0x4;
                                UIDialog::AddButton(__this->m_message,1,1,unaff_r8,4,__this_00,
                                                    (void *)0x0);
                                pUVar11 = __this->m_message;
                                UVar12 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(auStack_78 + 0x10),(int)unaff_r8,0,0,
                                                    (void *)0x6);
                                pUVar10 = (UIDialog *)0x0;
                                if (pUVar11 != (UIDialog *)0x0) {
                                  UIDialog::SetButtonPosition
                                            (pUVar11,1,UVar12,(void *)auStack_78._16_4_);
                                  UVar12 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)auStack_78,(int)unaff_r8,0,0,
                                                      (void *)0x4);
                                  method_01 = &pvStack_38;
                                  pvStack_38 = (void *)auStack_78._0_4_;
                                  pvStack_34 = (void *)auStack_78._4_4_;
                                  pAStack_30 = (Anim *)auStack_78._8_4_;
                                  pFStack_2c = (Frame *)auStack_78._12_4_;
                                  pUVar11 = __this->m_message;
                                  UVar12.m_XMin = UnityEngine.Rect::get_x(UVar12,method_01);
                                  UVar12.m_YMin = (float)extraout_var._0_4_;
                                  UVar12.m_Width = (float)extraout_var._4_4_;
                                  UVar12.m_Height = (float)extraout_var._8_4_;
                                  __this_01.m_XMin = UnityEngine.Rect::get_y(UVar12,method_01);
                                  __this_01.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_01.m_Width = (float)extraout_var_00._4_4_;
                                  __this_01.m_Height = (float)extraout_var_00._8_4_;
                                  __this_02.m_XMin =
                                       UnityEngine.Rect::get_width(__this_01,method_01);
                                  __this_02.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_02.m_Width = (float)extraout_var_01._4_4_;
                                  __this_02.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_02,method_01);
                                  __this_00 = (UIDialog *)0x0;
                                  pUVar10 = extraout_r0;
                                  pvVar6 = extraout_r0_00;
                                  unaff_r8 = method_00;
                                  if (pUVar11 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar11,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    pUVar10 = (UIDialog *)PTR_DAT_0127ccd8;
                                    __this_00 = __this->m_message;
                                    iVar5 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar5 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar5 = *(int *)pUVar10;
                                    }
                                    if (__this_00 != (UIDialog *)0x0) {
                                      iVar5 = *(int *)(iVar5 + 0x50);
                                      pUVar10 = (UIDialog *)0x0;
                                      pvVar6 = *(void **)(iVar5 + 0x15c);
                                      UIDialog::SetText(__this_00,
                                                        *(System_String **)PTR_DAT_0127d408,msg,
                                                        color,*(int *)(iVar5 + 0x154),
                                                        *(void **)(iVar5 + 0x158));
                                      if (__this->m_message != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                                        pUVar10 = __this->m_message;
                                        func_0x00e97d5c(&uStack_28,0xf,__this);
                                        (*(code *)*uStack_24)(uStack_28,pUVar10);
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
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStackY_98 = 0x1ebb71;
  pUStackY_b4 = unaff_r8;
  pMStackY_b0 = __this;
  ppvStackY_ac = method_01;
  pUStackY_a8 = pUVar10;
  pUStackY_a4 = __this_00;
  pvStackY_a0 = pvVar6;
  puStackY_9c = auStack_58 + 0x50;
  if (cRam0141e3ec == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6e);
    cRam0141e3ec = '\x01';
    *(undefined4 *)PTR_DAT_0127c640 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  pvVar8 = (void *)**(undefined4 **)(iVar5 + 0x50);
  iVar5 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
  puVar2 = PTR_DAT_0127c640;
  auStackY_b8[0] = (undefined2)iVar5;
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStackY_b8);
  arg0 = System.String::Concat((void *)0x0,pvVar8,pvVar6,(void *)0x0);
  iVar5 = extraout_r1;
  if (0 < extraout_r1) {
    do {
      iVar9 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
      auStackY_bc[0] = (undefined2)iVar9;
      pvVar6 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStackY_bc);
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      arg0 = System.String::Concat((void *)0x0,arg0,pvVar6,(void *)0x0);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



// void MessageBoxUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ec6c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  UIControl *__this_00;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e420 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    cRam0141e420 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7f0;
  puVar2 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar2 = 0x3020100;
  puVar2[1] = 0x7060504;
  puVar2[2] = 0xb0a0908;
  puVar2[3] = 0xf0e0d0c;
  puVar2[4] = 0x13121110;
  puVar2[5] = 0x17161514;
  puVar2[6] = 0x1b1a1918;
  puVar2[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar2 + 8) = 0x20;
  func_0x00e87108(uVar5);
  iVar3 = func_0x00e860a0(uVar5,1);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24) = iVar3;
    iVar3 = *(int *)(*(int *)puVar1 + 0x50);
    *(undefined4 *)(iVar3 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar3 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar3 + 0x30) = 0xa09;
    return;
  }
  iVar4 = func_0x00e899f0();
  iStack_18 = 0x1f07c9;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar6 = func_0x00e899f0(iVar4,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar6 >> 0x20);
  uStack_28 = 0x8927f;
  uStack_30 = 0x3020100;
  iStack_34 = iVar3;
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar6,method_00);
    if (*(int *)((int)(void *)uVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3c,0x16);
      (*(code *)*puStack_38)(uStack_3c,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void MessageBoxUI__Close (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1ec7c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Close(MessageBoxUI *__this,void *method)

{
  UIControl *__this_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar1 = func_0x00e899f0(__this,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar1 >> 0x20);
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar1,method_00);
    if (*(int *)((int)(void *)uVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void MessageBoxUI__DestoryMsg (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1ec7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::DestoryMsg(MessageBoxUI *__this,void *method)

{
  if (__this->m_message == (UIDialog *)0x0) {
    return;
  }
  UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
  __this->m_message = (UIDialog *)0x0;
  return;
}



// void MessageBoxUI__CreateWeaponConfirm (MessageBoxUI_o* __this, System_String_o* msg, int32_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x1ec7ec

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateWeaponConfirm
               (MessageBoxUI *__this,System_String *msg,int flag,byte eventID,void *method)

{
  void **method_00;
  char cVar1;
  bool bVar2;
  UnityEngine_GUILayoutEntry *pUVar3;
  undefined4 uVar4;
  UIDialog *pUVar5;
  System_String *message;
  Res2DManager *pRVar6;
  int iVar7;
  void *pvVar8;
  void *module;
  uint uVar9;
  UnitUI *method_01;
  UIDialog *extraout_r0;
  float x;
  UIControl *pUVar10;
  UIManager *pUVar11;
  UIControl *__this_00;
  undefined *extraout_r1;
  undefined *puVar12;
  UIControl *extraout_r2;
  UIStateManager *stateMgr;
  UIDialog *pUVar13;
  UnitUI *ui;
  int extraout_r12;
  UnityEngine_Rect UVar14;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined4 *puStackY_240;
  undefined4 *puStackY_23c;
  undefined4 uStackY_238;
  undefined4 uStackY_234;
  undefined4 uStackY_230;
  undefined4 uStackY_22c;
  undefined4 uStackY_228;
  undefined4 uStackY_224;
  undefined4 uStackY_220;
  undefined4 uStackY_21c;
  undefined4 uStackY_218;
  undefined4 *puStackY_214;
  undefined4 uStackY_210;
  undefined4 *puStackY_20c;
  UIPanelX *pUStackY_208;
  undefined1 auStackY_204 [4];
  undefined4 uStackY_200;
  undefined *puStackY_1ec;
  undefined *puStackY_1e8;
  undefined4 ****ppppuStackY_1e4;
  undefined *puStackY_1e0;
  undefined1 *puStackY_1dc;
  int ***pppiStackY_178;
  undefined4 uStackY_174;
  undefined1 auStackY_170 [12];
  UIControl *pUStackY_164;
  undefined4 *puStackY_160;
  undefined4 *puStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  undefined4 uStackY_150;
  undefined4 *puStackY_14c;
  undefined4 uStackY_148;
  undefined4 *puStackY_144;
  undefined4 uStackY_140;
  undefined4 *puStackY_13c;
  int iStackY_138;
  undefined1 auStackY_134 [4];
  undefined4 uStackY_130;
  undefined *puStackY_11c;
  undefined *puStackY_118;
  int ***pppiStackY_114;
  undefined *puStackY_110;
  undefined1 *puStackY_10c;
  undefined1 ***pppuStackY_a8;
  undefined4 uStackY_a4;
  UIControl *pUStackY_a0;
  undefined1 **ppuStackY_9c;
  undefined4 uStackY_98;
  UIDialog *pUStackY_94;
  undefined1 *puStackY_90;
  undefined4 uStackY_8c;
  undefined1 auStack_6c [32];
  UnitUI UStack_4c;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e43c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4d5);
    *(undefined4 *)PTR_DAT_0127f130 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    cRam0141e43c = '\x01';
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_4c.sDibInfo = (void *)0x0;
  UStack_4c.vModule = (void *)flag;
  pUVar5 = (UIDialog *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&UStack_4c.vModule);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f130,pUVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  if (__this->m_message != (UIDialog *)0x0) {
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar5 = pRVar6->vUI;
  }
  ui = (UnitUI *)msg;
  if (pRVar6 != (Res2DManager *)0x0 && pUVar5 != (UIDialog *)0x0) {
    if ((uint)pUVar5->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(pUVar5->m_textShowRect).m_Height;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pUVar5 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pUVar5 != (UIDialog *)0x0) {
      if ((uint)pUVar5->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      stateMgr = __this->stateMgr;
      pUVar5 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar5,stateMgr,1,(void *)0x0);
      __this->m_message = pUVar5;
      if (pUVar5 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar5,(void *)0x0);
        __this->m_eventID = eventID;
        if (__this->m_message != (UIDialog *)0x0) {
          func_0x00e97d5c(&uStack_28,0xe);
          (*(code *)*uStack_24)(uStack_28);
          pUVar5 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar13 = __this->m_message;
          iVar7 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)pUVar5;
          }
          if (pUVar13 != (UIDialog *)0x0) {
            UIDialog::AddBGFrame
                      (pUVar13,ui,0,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar7 + 0x50) + 0x2b),(void *)0x0);
            if (flag == -1) {
LAB_001f0a66:
              puVar12 = PTR_DAT_0127ca38;
              pUVar5 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar5);
              pvVar8 = (void *)func_0x00e860a0(pUVar5,2);
              if (pvVar8 != (void *)0x0) {
                if (*(uint *)((int)pvVar8 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar8 + 0x11) = 3;
                pUVar5 = *(UIDialog **)puVar12;
                func_0x00e87108(pUVar5);
                module = (void *)func_0x00e860a0(pUVar5,2);
                if (module != (void *)0x0) {
                  uVar9 = *(uint *)((int)module + 0xc);
                  if (uVar9 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar9 = *(uint *)((int)module + 0xc);
                  }
                  *(undefined1 *)((int)module + 0x10) = 2;
                  if (uVar9 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)module + 0x11) = 4;
                  if (__this->m_message != (UIDialog *)0x0) {
                    pUVar5 = (UIDialog *)0x2;
                    UIDialog::AddButton(__this->m_message,0,0,ui,2,pvVar8,(void *)0x0);
                    if ((__this->m_message != (UIDialog *)0x0) &&
                       (UIDialog::AddButton(__this->m_message,0,1,ui,2,module,(void *)0x0),
                       ui != (UnitUI *)0x0)) {
                      pUVar13 = __this->m_message;
                      UVar14 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(auStack_6c + 0x10),(int)ui,0,0,(void *)0x6);
                      method_00 = &UStack_4c.sDibInfo;
                      pUVar5 = (UIDialog *)0x0;
                      if (pUVar13 != (UIDialog *)0x0) {
                        UIDialog::SetButtonPosition(pUVar13,0,UVar14,(void *)auStack_6c._16_4_);
                        UVar14 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)auStack_6c,(int)ui,0,0,(void *)0x4);
                        UStack_4c.sDibInfo = (void *)auStack_6c._0_4_;
                        pvStack_34 = (void *)auStack_6c._4_4_;
                        pAStack_30 = (Anim *)auStack_6c._8_4_;
                        pFStack_2c = (Frame *)auStack_6c._12_4_;
                        pUVar13 = __this->m_message;
                        UVar14.m_XMin = UnityEngine.Rect::get_x(UVar14,method_00);
                        UVar14.m_YMin = (float)extraout_var._0_4_;
                        UVar14.m_Width = (float)extraout_var._4_4_;
                        UVar14.m_Height = (float)extraout_var._8_4_;
                        __this_01.m_XMin = UnityEngine.Rect::get_y(UVar14,method_00);
                        __this_01.m_YMin = (float)extraout_var_00._0_4_;
                        __this_01.m_Width = (float)extraout_var_00._4_4_;
                        __this_01.m_Height = (float)extraout_var_00._8_4_;
                        __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,method_00);
                        __this_02.m_YMin = (float)extraout_var_01._0_4_;
                        __this_02.m_Width = (float)extraout_var_01._4_4_;
                        __this_02.m_Height = (float)extraout_var_01._8_4_;
                        UnityEngine.Rect::get_height(__this_02,method_00);
                        pUVar5 = extraout_r0;
                        ui = method_01;
                        if (pUVar13 != (UIDialog *)0x0) {
                          color._8_8_ = extraout_var_02._4_8_;
                          color.g = x;
                          color.r = x;
                          UIDialog::SetTextShowRect
                                    (pUVar13,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,
                                     method_01);
                          pUVar5 = (UIDialog *)PTR_DAT_0127ccd8;
                          pUVar13 = __this->m_message;
                          iVar7 = *(int *)PTR_DAT_0127ccd8;
                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0))
                          {
                            color.r = (float)func_0x00e97f1c();
                            color.g = (float)extraout_var_03._0_4_;
                            color.b = (float)extraout_var_03._4_4_;
                            color.a = (float)extraout_var_03._8_4_;
                            iVar7 = *(int *)pUVar5;
                          }
                          ui = (UnitUI *)msg;
                          if (pUVar13 != (UIDialog *)0x0) {
                            pUVar5 = (UIDialog *)0x0;
                            UIDialog::SetText(pUVar13,*(System_String **)PTR_DAT_0127d408,msg,color,
                                              *(int *)(*(int *)(iVar7 + 0x50) + 0x154),
                                              *(void **)(*(int *)(iVar7 + 0x50) + 0x158));
                            if (__this->m_message != (UIDialog *)0x0) {
                              UIDialog::SetBlock(__this->m_message,false,(void *)0x0);
                              pUVar5 = __this->m_message;
                              func_0x00e97d5c(&uStack_28,0xf,__this);
                              (*(code *)*uStack_24)(uStack_28,pUVar5);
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
            else if (ui != (UnitUI *)0x0) {
              pUVar5 = (UIDialog *)0x0;
              pUVar13 = __this->m_message;
              UVar14 = UnitUI::GetModulePositionRect(&UStack_4c,(int)ui,0,0,(void *)0x3);
              if (pUVar13 != (UIDialog *)0x0) {
                UIDialog::AddBGImage
                          (pUVar13,UVar14,UStack_4c.klass,(int)UStack_4c.monitor,
                           (byte)UStack_4c.vAnim,UStack_4c.vFrame);
                goto LAB_001f0a66;
              }
            }
          }
        }
      }
    }
  }
  pUVar10 = (UIControl *)func_0x00e899f0();
  uStackY_8c = 0x1f0c47;
  pvVar8 = pUVar10[1].m_Parent;
  pUVar11 = (UIManager *)0x0;
  if (pvVar8 != (void *)0x0) {
    pUVar11 = *(UIManager **)((int)pvVar8 + 0x24);
  }
  pUStackY_94 = pUVar5;
  puStackY_90 = auStack_6c + 100;
  if (pvVar8 != (void *)0x0 && pUVar11 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    UIControl::set_Visible(pUVar10,false,(void *)0x0);
    UIControl::set_Enable(pUVar10,false,(void *)0x0);
    UIControl::set_Visible(pUVar10,false,(void *)0x0);
    bVar2 = false;
    __this_00 = pUVar10;
  }
  else {
    __this_00 = (UIControl *)func_0x00e899f0();
    uStackY_98 = 0x1f0c87;
    pppuStackY_a8 = &ppuStackY_9c;
    pvVar8 = __this_00[1].m_Parent;
    pUVar11 = (UIManager *)0x0;
    if (pvVar8 != (void *)0x0) {
      pUVar11 = *(UIManager **)((int)pvVar8 + 0x24);
    }
    pUStackY_a0 = pUVar10;
    ppuStackY_9c = &puStackY_90;
    if (pvVar8 == (void *)0x0 || pUVar11 == (UIManager *)0x0) {
      pUVar10 = (UIControl *)func_0x00e899f0();
      cVar1 = cRam0141c690;
      uStackY_a4 = 0x1f0cc7;
      puStackY_10c = auStackY_170;
      puStackY_11c = PTR____gxx_personality_sj0_0127c070;
      puStackY_118 = &UNK_012580f0;
      puStackY_110 = &UNK_00088745;
      pppiStackY_114 = (int ***)&pppuStackY_a8;
      func_0x00e0bfbc(auStackY_134);
      if (cVar1 == '\0') {
        uStackY_130 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar4;
        uStackY_130 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x173);
        *(undefined4 *)PTR_DAT_0127d398 = uVar4;
        uStackY_130 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        cRam0141c690 = '\x01';
      }
      uStackY_130 = 0xffffffff;
      UIControl::Draw(pUVar10,(void *)0x0);
      uStackY_130 = 0xffffffff;
      bVar2 = UIControl::get_Visible(pUVar10,(void *)0x0);
      if (bVar2) {
        if (pUVar10[1].klass == (void *)0x0) {
          uStackY_130 = 0xffffffff;
          func_0x00e899f0();
          uStackY_130 = 0xffffffff;
          func_0x00e0bfa0();
          uStackY_130 = 0xffffffff;
          iVar7 = func_0x00085808(ui);
          cVar1 = cRam0141c65c;
          pUStackY_208 = (UIPanelX *)((iVar7 - extraout_r12 * extraout_r12) * 0x20);
          uStackY_174 = 0x887fb;
          ppppuStackY_1e4 = &pppiStackY_178;
          puStackY_1dc = (undefined1 *)&puStackY_240;
          puStackY_1ec = PTR____gxx_personality_sj0_0127c070;
          puStackY_1e8 = &UNK_01258110;
          puStackY_1e0 = &UNK_0008897b;
          pppiStackY_178 = (int ***)&pppuStackY_a8;
          func_0x00e0bfbc(auStackY_204);
          puVar12 = extraout_r1;
          if (cVar1 == '\0') {
            uStackY_200 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x46e);
            *(undefined4 *)PTR_DAT_0127d1d8 = uVar4;
            uStackY_200 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar4;
            uStackY_200 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x8000026e);
            *(undefined4 *)PTR_DAT_0127d2ac = uVar4;
            uStackY_200 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x8000026f);
            *(undefined4 *)PTR_DAT_0127d18c = uVar4;
            uStackY_200 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000270);
            puVar12 = PTR_DAT_0127d140;
            *(undefined4 *)PTR_DAT_0127d140 = uVar4;
            cRam0141c65c = '\x01';
          }
          uStackY_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStackY_228 = 0;
          uStackY_200 = 0xffffffff;
          UIPanelX::Destory(pUStackY_208,puVar12);
          pvVar8 = (void *)pUStackY_208[1].m_Rect.m_XMin;
          if (pvVar8 == (void *)0x0) {
LAB_00088a24:
            if (pUStackY_208[1].m_Rect.m_YMin != 0.0) {
              uStackY_200 = 0xffffffff;
              func_0x00e97d5c(&uStackY_210,7);
              uStackY_200 = 0xffffffff;
              (*(code *)*puStackY_20c)(uStackY_210);
            }
            if (pUStackY_208[1].m_Rect.m_Width != 0.0) {
              uStackY_200 = 0xffffffff;
              func_0x00e97d5c(&uStackY_210,7);
              uStackY_200 = 0xffffffff;
              (*(code *)*puStackY_20c)(uStackY_210);
            }
            func_0x00e0bfa4(auStackY_204);
            return;
          }
          uStackY_200 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_228,pvVar8);
          puStackY_23c = (undefined4 *)PTR_DAT_0127d140;
          puStackY_240 = (undefined4 *)PTR_DAT_0127d18c;
          while( true ) {
            uStackY_200 = 3;
            bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStackY_228,(void *)*puStackY_23c);
            if (!bVar2) break;
            uStackY_200 = 4;
            pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStackY_228,(void *)*puStackY_240);
            if (pUVar3 != (UnityEngine_GUILayoutEntry *)0x0) {
              uStackY_200 = 1;
              func_0x00e97d5c(&uStackY_218,7);
              uStackY_200 = 2;
              (*(code *)*puStackY_214)(uStackY_218);
            }
          }
          uStackY_238 = uStackY_228;
          uStackY_234 = uStackY_224;
          uStackY_230 = uStackY_220;
          uStackY_22c = uStackY_21c;
          uStackY_200 = 0xffffffff;
          iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
          if (iVar7 == 0) {
            uStackY_200 = 0xffffffff;
            func_0x00e899f0();
            uStackY_200 = 0xffffffff;
            func_0x00085808(0);
          }
          else {
            uStackY_200 = 0xffffffff;
            func_0x00e97d9c(&uStackY_210,0,*(undefined4 *)PTR_DAT_0127c314);
            uStackY_200 = 0xffffffff;
            (*(code *)*puStackY_20c)(uStackY_210);
            if (pUStackY_208[1].m_Rect.m_XMin != 0.0) {
              uStackY_200 = 0xffffffff;
              func_0x00e97d5c(&uStackY_210,0x17);
              uStackY_200 = 0xffffffff;
              (*(code *)*puStackY_20c)(uStackY_210);
              goto LAB_00088a24;
            }
          }
          uStackY_200 = 0xffffffff;
          func_0x00e899f0();
          uStackY_200 = 0xffffffff;
          func_0x00e0bfa0();
          return;
        }
        uStackY_130 = 0xffffffff;
        func_0x00e97d5c(&uStackY_140,0x2b);
        uStackY_130 = 0xffffffff;
        iStackY_138 = (*(code *)*puStackY_13c)(uStackY_140);
        if (iStackY_138 == 0) {
          uStackY_130 = 8;
          func_0x00e899f0();
        }
        else {
          puStackY_15c = (undefined4 *)PTR_DAT_0127c754;
          puStackY_160 = (undefined4 *)PTR_DAT_0127d398;
        }
        while( true ) {
          uStackY_130 = 9;
          func_0x00e97d9c(&uStackY_148,1,*puStackY_15c,iStackY_138);
          uStackY_130 = 10;
          iVar7 = (*(code *)*puStackY_144)(uStackY_148);
          puVar12 = PTR_DAT_0127c314;
          if (iVar7 == 0) break;
          uStackY_130 = 1;
          func_0x00e97d9c(&uStackY_158,0,*puStackY_15c,iStackY_138);
          uStackY_130 = 2;
          uVar4 = (*(code *)*puStackY_154)(uStackY_158);
          uStackY_130 = 3;
          pUVar10 = (UIControl *)func_0x0008a690(uVar4,*puStackY_160);
          if (pUVar10 == (UIControl *)0x0) {
            uStackY_130 = 4;
            func_0x00e899f0();
            pUVar10 = extraout_r2;
          }
          uStackY_130 = 5;
          pUStackY_164 = pUVar10;
          bVar2 = UIControl::get_Visible(pUVar10,(void *)0x0);
          if (bVar2) {
            uStackY_130 = 6;
            func_0x00e97d5c(&uStackY_150,5,pUStackY_164);
            uStackY_130 = 7;
            (*(code *)*puStackY_14c)(uStackY_150);
          }
        }
        uStackY_130 = 0xffffffff;
        iVar7 = func_0x00e91ac4(iStackY_138,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar7 != 0) {
          uStackY_130 = 0xffffffff;
          func_0x00e97d9c(&uStackY_140,0,*(undefined4 *)puVar12);
          uStackY_130 = 0xffffffff;
          (*(code *)*puStackY_13c)(uStackY_140);
        }
      }
      func_0x00e0bfa4(auStackY_134);
      return;
    }
    UIManager::SetEnable(pUVar11,false,(void *)0x0);
    UIControl::set_Visible(__this_00,true,(void *)0x0);
    UIControl::set_Enable(__this_00,true,(void *)0x0);
    UIControl::set_Visible(__this_00,true,(void *)0x0);
    bVar2 = true;
  }
  __this_00->m_Enable = bVar2;
  return;
}



// void MessageBoxUI__Hide (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1ecc48

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Hide(MessageBoxUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  MessageBoxUI *__this_00;
  UIControl *pUVar8;
  undefined *extraout_r1;
  undefined *puVar9;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  UIPanelX *pUStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int ***pppiStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int ***pppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  UIControl *pUStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_20;
  undefined4 uStack_1c;
  MessageBoxUI *pMStack_18;
  int *piStack_14;
  int iStack_10;
  
  pUVar6 = __this->stateMgr;
  pUVar7 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar7,true,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
    bVar2 = false;
    __this_00 = __this;
  }
  else {
    __this_00 = (MessageBoxUI *)func_0x00e899f0();
    iStack_10 = 0x1f0c87;
    ppiStack_20 = &piStack_14;
    pUVar6 = __this_00->stateMgr;
    pUVar7 = (UIManager *)0x0;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIManager;
    }
    pMStack_18 = __this;
    piStack_14 = (int *)((int)register0x00000054 + -8);
    if (pUVar6 == (UIStateManager *)0x0 || pUVar7 == (UIManager *)0x0) {
      pUVar8 = (UIControl *)func_0x00e899f0();
      cVar1 = cRam0141c690;
      uStack_1c = 0x1f0cc7;
      puStack_8c = auStack_f0;
      puStack_9c = PTR____gxx_personality_sj0_0127c070;
      puStack_98 = &UNK_012580f0;
      puStack_90 = &UNK_00088745;
      pppiStack_94 = &ppiStack_20;
      func_0x00e0bfbc(auStack_b4);
      if (cVar1 == '\0') {
        uStack_b0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar3;
        uStack_b0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x173);
        *(undefined4 *)PTR_DAT_0127d398 = uVar3;
        uStack_b0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        cRam0141c690 = '\x01';
      }
      uStack_b0 = 0xffffffff;
      UIControl::Draw(pUVar8,(void *)0x0);
      uStack_b0 = 0xffffffff;
      bVar2 = UIControl::get_Visible(pUVar8,(void *)0x0);
      if (bVar2) {
        if (pUVar8[1].klass == (void *)0x0) {
          uStack_b0 = 0xffffffff;
          func_0x00e899f0();
          uStack_b0 = 0xffffffff;
          func_0x00e0bfa0();
          uStack_b0 = 0xffffffff;
          iVar4 = func_0x00085808(unaff_r8);
          cVar1 = cRam0141c65c;
          pUStack_188 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
          uStack_f4 = 0x887fb;
          pppiStack_164 = (int ***)&pppiStack_f8;
          puStack_15c = (undefined1 *)&puStack_1c0;
          puStack_16c = PTR____gxx_personality_sj0_0127c070;
          puStack_168 = &UNK_01258110;
          puStack_160 = &UNK_0008897b;
          pppiStack_f8 = &ppiStack_20;
          func_0x00e0bfbc(auStack_184);
          puVar9 = extraout_r1;
          if (cVar1 == '\0') {
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x46e);
            *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar3;
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x8000026e);
            *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x8000026f);
            *(undefined4 *)PTR_DAT_0127d18c = uVar3;
            uStack_180 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000270);
            puVar9 = PTR_DAT_0127d140;
            *(undefined4 *)PTR_DAT_0127d140 = uVar3;
            cRam0141c65c = '\x01';
          }
          uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_1a8 = 0;
          uStack_180 = 0xffffffff;
          UIPanelX::Destory(pUStack_188,puVar9);
          method_00 = (void *)pUStack_188[1].m_Rect.m_XMin;
          if (method_00 == (void *)0x0) {
LAB_00088a24:
            if (pUStack_188[1].m_Rect.m_YMin != 0.0) {
              uStack_180 = 0xffffffff;
              func_0x00e97d5c(&uStack_190,7);
              uStack_180 = 0xffffffff;
              (*(code *)*puStack_18c)(uStack_190);
            }
            if (pUStack_188[1].m_Rect.m_Width != 0.0) {
              uStack_180 = 0xffffffff;
              func_0x00e97d5c(&uStack_190,7);
              uStack_180 = 0xffffffff;
              (*(code *)*puStack_18c)(uStack_190);
            }
            func_0x00e0bfa4(auStack_184);
            return;
          }
          uStack_180 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a8,method_00);
          puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
          puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
          while( true ) {
            uStack_180 = 3;
            bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_1a8,(void *)*puStack_1bc);
            if (!bVar2) break;
            uStack_180 = 4;
            pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_1a8,(void *)*puStack_1c0);
            if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
              uStack_180 = 1;
              func_0x00e97d5c(&uStack_198,7);
              uStack_180 = 2;
              (*(code *)*puStack_194)(uStack_198);
            }
          }
          uStack_1b8 = uStack_1a8;
          uStack_1b4 = uStack_1a4;
          uStack_1b0 = uStack_1a0;
          uStack_1ac = uStack_19c;
          uStack_180 = 0xffffffff;
          iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
          if (iVar4 == 0) {
            uStack_180 = 0xffffffff;
            func_0x00e899f0();
            uStack_180 = 0xffffffff;
            func_0x00085808(0);
          }
          else {
            uStack_180 = 0xffffffff;
            func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
            uStack_180 = 0xffffffff;
            (*(code *)*puStack_18c)(uStack_190);
            if (pUStack_188[1].m_Rect.m_XMin != 0.0) {
              uStack_180 = 0xffffffff;
              func_0x00e97d5c(&uStack_190,0x17);
              uStack_180 = 0xffffffff;
              (*(code *)*puStack_18c)(uStack_190);
              goto LAB_00088a24;
            }
          }
          uStack_180 = 0xffffffff;
          func_0x00e899f0();
          uStack_180 = 0xffffffff;
          func_0x00e0bfa0();
          return;
        }
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c0,0x2b);
        uStack_b0 = 0xffffffff;
        iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
        if (iStack_b8 == 0) {
          uStack_b0 = 8;
          func_0x00e899f0();
        }
        else {
          puStack_dc = (undefined4 *)PTR_DAT_0127c754;
          puStack_e0 = (undefined4 *)PTR_DAT_0127d398;
        }
        while( true ) {
          uStack_b0 = 9;
          func_0x00e97d9c(&uStack_c8,1,*puStack_dc,iStack_b8);
          uStack_b0 = 10;
          iVar4 = (*(code *)*puStack_c4)(uStack_c8);
          puVar9 = PTR_DAT_0127c314;
          if (iVar4 == 0) break;
          uStack_b0 = 1;
          func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
          uStack_b0 = 2;
          uVar3 = (*(code *)*puStack_d4)(uStack_d8);
          uStack_b0 = 3;
          pUVar8 = (UIControl *)func_0x0008a690(uVar3,*puStack_e0);
          if (pUVar8 == (UIControl *)0x0) {
            uStack_b0 = 4;
            func_0x00e899f0();
            pUVar8 = extraout_r2;
          }
          uStack_b0 = 5;
          pUStack_e4 = pUVar8;
          bVar2 = UIControl::get_Visible(pUVar8,(void *)0x0);
          if (bVar2) {
            uStack_b0 = 6;
            func_0x00e97d5c(&uStack_d0,5,pUStack_e4);
            uStack_b0 = 7;
            (*(code *)*puStack_cc)(uStack_d0);
          }
        }
        uStack_b0 = 0xffffffff;
        iVar4 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar4 != 0) {
          uStack_b0 = 0xffffffff;
          func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar9);
          uStack_b0 = 0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0);
        }
      }
      func_0x00e0bfa4(auStack_b4);
      return;
    }
    UIManager::SetEnable(pUVar7,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_00,true,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
    bVar2 = true;
  }
  __this_00->m_Enable = bVar2;
  return;
}



// void MessageBoxUI__Show (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1ecc88

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Show(MessageBoxUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UIStateManager *pUVar6;
  UIManager *__this_00;
  UIControl *pUVar7;
  undefined *extraout_r1;
  undefined *puVar8;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  UIPanelX *pUStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int ***pppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  UIControl *pUStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_14;
  int iStack_10;
  
  pUVar6 = __this->stateMgr;
  __this_00 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    __this_00 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && __this_00 != (UIManager *)0x0) {
    UIManager::SetEnable(__this_00,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    __this->m_Enable = true;
    return;
  }
  pUVar7 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  iStack_10 = 0x1f0cc7;
  puStack_7c = auStack_e0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_012580f0;
  puStack_80 = &UNK_00088745;
  ppiStack_84 = &piStack_14;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_a0 = 0xffffffff;
  UIControl::Draw(pUVar7,(void *)0x0);
  uStack_a0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
  if (bVar2) {
    if (pUVar7[1].klass == (void *)0x0) {
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_a0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_a0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_178 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_e4 = 0x887fb;
      pppiStack_154 = &ppiStack_e8;
      puStack_14c = (undefined1 *)&puStack_1b0;
      puStack_15c = PTR____gxx_personality_sj0_0127c070;
      puStack_158 = &UNK_01258110;
      puStack_150 = &UNK_0008897b;
      ppiStack_e8 = &piStack_14;
      func_0x00e0bfbc(auStack_174);
      puVar8 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar8 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_198 = 0;
      uStack_170 = 0xffffffff;
      UIPanelX::Destory(pUStack_178,puVar8);
      method_00 = (void *)pUStack_178[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_178[1].m_Rect.m_YMin != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        if (pUStack_178[1].m_Rect.m_Width != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        func_0x00e0bfa4(auStack_174);
        return;
      }
      uStack_170 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_198,method_00);
      puStack_1ac = (undefined4 *)PTR_DAT_0127d140;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_170 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_198,(void *)*puStack_1ac);
        if (!bVar2) break;
        uStack_170 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_198,(void *)*puStack_1b0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_170 = 1;
          func_0x00e97d5c(&uStack_188,7);
          uStack_170 = 2;
          (*(code *)*puStack_184)(uStack_188);
        }
      }
      uStack_1a8 = uStack_198;
      uStack_1a4 = uStack_194;
      uStack_1a0 = uStack_190;
      uStack_19c = uStack_18c;
      uStack_170 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_170 = 0xffffffff;
        func_0x00e899f0();
        uStack_170 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_170 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        if (pUStack_178[1].m_Rect.m_XMin != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,0x17);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
          goto LAB_00088a24;
        }
      }
      uStack_170 = 0xffffffff;
      func_0x00e899f0();
      uStack_170 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x2b);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_ac)(uStack_b0);
    if (iStack_a8 == 0) {
      uStack_a0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_d0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_a0 = 9;
      func_0x00e97d9c(&uStack_b8,1,*puStack_cc,iStack_a8);
      uStack_a0 = 10;
      iVar4 = (*(code *)*puStack_b4)(uStack_b8);
      puVar8 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_c8,0,*puStack_cc,iStack_a8);
      uStack_a0 = 2;
      uVar3 = (*(code *)*puStack_c4)(uStack_c8);
      uStack_a0 = 3;
      pUVar7 = (UIControl *)func_0x0008a690(uVar3,*puStack_d0);
      if (pUVar7 == (UIControl *)0x0) {
        uStack_a0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r2;
      }
      uStack_a0 = 5;
      pUStack_d4 = pUVar7;
      bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
      if (bVar2) {
        uStack_a0 = 6;
        func_0x00e97d5c(&uStack_c0,5,pUStack_d4);
        uStack_a0 = 7;
        (*(code *)*puStack_bc)(uStack_c0);
      }
    }
    uStack_a0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar8);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
    }
  }
  func_0x00e0bfa4(auStack_a4);
  return;
}



// void MessageBoxUI__Draw (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x1eccc8

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Draw(MessageBoxUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// bool MessageBoxUI__HandleInput (MessageBoxUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1eccd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MessageBoxUI::HandleInput(MessageBoxUI *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  
  touch_00.position.x = touch.position.x;
  touch_00.fingerId = touch.fingerId;
  touch_00.position.y = touch.position.y;
  touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
  touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
  touch_00.deltaTime = touch.deltaTime;
  touch_00.tapCount = touch.tapCount;
  touch_00.phase = touch.phase;
  bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
  return bVar1;
}



// void MessageBoxUI__HandleEvent (MessageBoxUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1ecd04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::HandleEvent
               (MessageBoxUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  int iVar3;
  float extraout_s0;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141e440 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141e440 = '\x01';
    wparam = extraout_s0;
  }
  if ((UIDialog *)control == __this->m_message) {
    if (__this->m_Parent == (void *)0x0) {
      uVar4 = func_0x00e899f0();
      __this_00 = (void *)uVar4;
      if (cRam0141e444 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar3 = func_0x00e8e7f8(1);
        cRam0141e444 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar3;
      }
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      puVar1 = PTR_DAT_0127c380;
      *(undefined4 *)((int)__this_00 + 0x5c) = **(undefined4 **)(iVar3 + 0x50);
      *(undefined4 *)((int)__this_00 + 0x70) = **(undefined4 **)(*(int *)puVar1 + 0x50);
      System.Object::_ctor(__this_00,(void *)0x0);
      *(int *)((int)__this_00 + 8) = (int)((ulonglong)uVar4 >> 0x20);
      *(undefined1 *)((int)__this_00 + 0xc) = 0;
      return;
    }
    uVar2 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_28)(uVar2,uStack_2c,__this,command,method,in_stack_00000000,puStack_28);
  }
  return;
}




// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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

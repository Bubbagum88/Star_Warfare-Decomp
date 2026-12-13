// MessageBoxUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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

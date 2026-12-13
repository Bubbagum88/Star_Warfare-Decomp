// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__ChangeBag (CustomizeUI_o* __this, Armor_o* src, Armor_o* dst, const MethodInfo* method);
// RVA 0x1daf4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ChangeBag(CustomizeUI *__this,Armor *src,Armor *dst,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  MessageBoxUI *pMVar5;
  void *pvVar6;
  Weapon *__this_00;
  UnitUI *ui;
  System_String *__this_01;
  Res2DManager *pRVar7;
  int iVar8;
  void *pvVar9;
  UnitUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  UIDialog *text;
  UIDialog *extraout_r2;
  void *extraout_r3;
  UserState *__this_02;
  UIDialog *__this_03;
  UIDialog *pUVar10;
  Armor *pAVar11;
  System_String *pSVar12;
  UIDialog *__this_04;
  MessageBoxUI *unaff_r6;
  Armor *pAVar13;
  CustomizeUI *pCVar14;
  MessageBoxUI *unaff_r11;
  UnityEngine_Rect UVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar16;
  void *in_stack_fffffef0;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  UnitUI *pUStack_104;
  UIDialog *pUStack_100;
  UIDialog *pUStack_fc;
  void *pvStack_f8;
  int ***pppiStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  byte bStack_98;
  Frame *pFStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  Anim *pAStack_88;
  Frame *pFStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  UnitUI *pUStack_78;
  CustomizeUI *pCStack_74;
  MessageBoxUI *pMStack_70;
  Armor *pAStack_6c;
  System_String *pSStack_68;
  MessageBoxUI *pMStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  void *in_stack_ffffffa8;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  Armor *pAStack_4c;
  Armor *pAStack_48;
  Armor *pAStack_44;
  MessageBoxUI *pMStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  CustomizeUI *pCStack_34;
  UnityEngine_GameObject **ppUStack_30;
  Armor *pAStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e350 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141e350 = '\x01';
  }
  pAVar11 = (Armor *)0x141e350;
  pAVar13 = dst;
  pCVar14 = __this;
  if (src != (Armor *)0x0) {
    bVar2 = Armor::get_BagNum(src,(void *)0x0);
    pAVar11 = (Armor *)(uint)bVar2;
    if (dst != (Armor *)0x0) {
      bVar2 = Armor::get_BagNum(dst,(void *)0x0);
      unaff_r6 = (MessageBoxUI *)(uint)bVar2;
      if (__this->userState != (UserState *)0x0) {
        UserState::GetBagNum(__this->userState,(void *)0x0);
        __this_02 = __this->userState;
        bVar2 = Armor::get_BagNum(dst,(void *)0x0);
        src = (Armor *)0x0;
        if (__this_02 != (UserState *)0x0) {
          UserState::SetBagNum(__this_02,bVar2,(void *)0x0);
          puVar1 = PTR_DAT_0127cb44;
          iVar4 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          unaff_r6 = (MessageBoxUI *)((int)pAVar11 - (int)unaff_r6);
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
          pAVar11 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar11);
          src = (Armor *)func_0x00e860a0(pAVar11,uVar3);
          if ((int)unaff_r6 < 1) {
            return;
          }
          if (__this->userState != (UserState *)0x0) {
            pMVar5 = UserState::GetPropsInBag(__this->userState,(void *)0x0);
            unaff_r11 = pMVar5;
            if (__this->userState != (UserState *)0x0) {
              pvVar6 = UserState::GetBattleWeapons(__this->userState,(void *)0x0);
              if (pvVar6 != (void *)0x0) {
                func_0x00e97d5c(&uStack_28,0x1f);
                __this_00 = (Weapon *)(*(code *)*puStack_24)(uStack_28,0);
                if (__this_00 != (Weapon *)0x0) {
                  unaff_r6 = (MessageBoxUI *)Weapon::get_GunID(__this_00,(void *)0x0);
                  if (src != (Armor *)0x0) {
                    iVar4._0_1_ = src->armorID;
                    iVar4._1_1_ = src->level;
                    iVar4._2_2_ = *(undefined2 *)&src->field_0xe;
                    if (iVar4 == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppUStack_30 = &src->equipment;
                    *(char *)ppUStack_30 = (char)unaff_r6 + '\x01';
                    pAVar11 = dst;
                    unaff_r6 = pMVar5;
                    pCStack_34 = __this;
                    pAStack_2c = src;
                    if (pMVar5 != (MessageBoxUI *)0x0) {
                      pAVar13 = (Armor *)&pMVar5->m_Rect;
                      pCVar14 = (CustomizeUI *)0x0;
                      unaff_r11 = (MessageBoxUI *)0x1;
                      while( true ) {
                        if (pMVar5->m_Id <= (int)pCVar14) break;
                        if ((CustomizeUI *)pMVar5->m_Id <= pCVar14) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        src = (Armor *)((int)(&((UnityEngine_Rect *)pAVar13)->m_XMin)[(int)pCVar14]
                                       + 1);
                        bVar2 = Armor::get_BagNum(dst,(void *)0x0);
                        if ((int)unaff_r11 < (int)(uint)bVar2) {
                          iVar8._0_1_ = pAStack_2c->armorID;
                          iVar8._1_1_ = pAStack_2c->level;
                          iVar8._2_2_ = *(undefined2 *)&pAStack_2c->field_0xe;
                          if (iVar8 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (src != (Armor *)(uint)*(byte *)ppUStack_30) {
                            if (*(MessageBoxUI **)&pAStack_2c->armorID <= unaff_r11) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(byte *)((int)ppUStack_30 + (int)unaff_r11) = (byte)src;
                            unaff_r11 = (MessageBoxUI *)((int)&unaff_r11->klass + 1);
                          }
                        }
                        else {
                          if (pCStack_34->userState == (UserState *)0x0) goto LAB_001df12e;
                          UserState::InsertPropsToStorage
                                    (pCStack_34->userState,(int)src,1,(void *)0x0);
                        }
                        pCVar14 = (CustomizeUI *)((int)&pCVar14->klass + 1);
                      }
                      if (pCStack_34->userState != (UserState *)0x0) {
                        UserState::SetBagPosition(pCStack_34->userState,pAStack_2c,(void *)0x0);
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
LAB_001df12e:
  ui = (UnitUI *)func_0x00e899f0();
  uStack_38 = 0x1df133;
  pSVar12 = (System_String *)0x141e354;
  pAStack_4c = pAVar13;
  pAStack_48 = src;
  pAStack_44 = pAVar11;
  pMStack_40 = unaff_r6;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e354 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e354 = '\x01';
  }
  if (ui[8].klass == (void *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (__this_01 != (System_String *)0x0) {
    pSVar12 = System.String::Replace
                        (__this_01,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    src = (Armor *)PTR_DAT_0127e7f0;
    unaff_r6 = ui[8].klass;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)src;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,pSVar12,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar4 + 0x50) + 0x17),in_stack_ffffffa8),
       ui[8].klass != (void *)0x0)) {
      func_0x00e97d5c(&uStack_54,0xe);
      (*(code *)*puStack_50)(uStack_54);
      return;
    }
  }
  uVar16 = func_0x00e899f0();
  text = (UIDialog *)((ulonglong)uVar16 >> 0x20);
  iVar4 = (int)uVar16;
  uStack_5c = 0x1df25f;
  __this_03 = (UIDialog *)0x141e434;
  pUStack_78 = ui;
  pCStack_74 = pCVar14;
  pMStack_70 = unaff_r11;
  pAStack_6c = src;
  pSStack_68 = pSVar12;
  pMStack_64 = unaff_r6;
  ppiStack_60 = &piStack_3c;
  if (cRam0141e434 == '\0') {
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
    cRam0141e434 = '\x01';
  }
  pvStack_8c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_88 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_84 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_90 = (void *)0x0;
  if (*(UIPanelX **)(iVar4 + 0x48) != (UIPanelX *)0x0) {
    __this_03 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar4 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar4 + 0x48) = 0;
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    __this_03 = pRVar7->vUI;
  }
  __this_04 = text;
  pvVar6 = extraout_r3;
  if (pRVar7 != (Res2DManager *)0x0 && __this_03 != (UIDialog *)0x0) {
    if ((uint)__this_03->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_03->m_textShowRect).m_Height;
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      __this_03 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && __this_03 != (UIDialog *)0x0) {
      if ((uint)__this_03->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_04 = *(UIDialog **)(iVar4 + 0x3c);
      __this_03 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_03,(UIStateManager *)__this_04,1,(void *)0x0);
      *(UIDialog **)(iVar4 + 0x48) = __this_03;
      if (__this_03 != (UIDialog *)0x0) {
        UIDialog::Create(__this_03,(void *)0x0);
        *(char *)(iVar4 + 0x4c) = (char)extraout_r3;
        if (*(int *)(iVar4 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_80,0xe);
          (*(code *)*puStack_7c)(uStack_80);
          puVar1 = PTR_DAT_0127e7f0;
          __this_04 = *(UIDialog **)(iVar4 + 0x48);
          iVar8 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar1;
          }
          __this_03 = extraout_r2;
          if ((__this_04 != (UIDialog *)0x0) &&
             (UIDialog::AddBGFrame
                        (__this_04,ui,0,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2a),
                         *(byte *)(*(int *)(iVar8 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0)
             ) {
            __this_04 = *(UIDialog **)(iVar4 + 0x48);
            if (extraout_r2 == (UIDialog *)0x9) {
              __this_03 = (UIDialog *)0x0;
              UVar15 = UnitUI::GetModulePositionRect((UnitUI *)auStack_b0,(int)ui,0,0,(void *)0x3);
              if (__this_04 == (UIDialog *)0x0) goto LAB_001df636;
            }
            else {
              UVar15 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(auStack_b0 + 0x10),(int)ui,0,0,(void *)0x3);
              if (__this_04 == (UIDialog *)0x0) goto LAB_001df636;
              auStack_b0._0_4_ = auStack_b0._16_4_;
              auStack_b0._4_4_ = pvStack_9c;
              auStack_b0[8] = bStack_98;
              auStack_b0._12_4_ = pFStack_94;
            }
            UIDialog::AddBGImage
                      (__this_04,UVar15,(UnitUI *)auStack_b0._0_4_,auStack_b0._4_4_,auStack_b0[8],
                       (void *)auStack_b0._12_4_);
            __this_04 = (UIDialog *)PTR_DAT_0127ca38;
            __this_03 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_03);
            pvVar6 = (void *)func_0x00e860a0(__this_03,2);
            if (pvVar6 != (void *)0x0) {
              if (*(uint *)((int)pvVar6 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar6 + 0x11) = 3;
              __this_03 = __this_04->klass;
              func_0x00e87108(__this_03);
              __this_04 = (UIDialog *)func_0x00e860a0(__this_03,2);
              if (__this_04 != (UIDialog *)0x0) {
                pvVar9 = (void *)__this_04->m_Id;
                if (pvVar9 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar9 = (void *)__this_04->m_Id;
                }
                *(undefined1 *)&(__this_04->m_Rect).m_XMin = 2;
                if (pvVar9 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(__this_04->m_Rect).m_XMin + 1) = 4;
                if (*(UIDialog **)(iVar4 + 0x48) != (UIDialog *)0x0) {
                  __this_03 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar4 + 0x48),0,0,ui,2,pvVar6,(void *)0x0);
                  if (*(UIDialog **)(iVar4 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar4 + 0x48),0,1,ui,2,__this_04,(void *)0x0)
                    ;
                    pUVar10 = *(UIDialog **)(iVar4 + 0x48);
                    UVar15 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_d0 + 0x10),(int)ui,0,0,(void *)0x6);
                    __this_03 = (UIDialog *)0x0;
                    if (pUVar10 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar10,0,UVar15,(void *)auStack_d0._16_4_);
                      UVar15 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_d0,(int)ui,0,0,(void *)0x4);
                      pvStack_90 = (void *)auStack_d0._0_4_;
                      pvStack_8c = (void *)auStack_d0._4_4_;
                      pAStack_88 = (Anim *)auStack_d0._8_4_;
                      pFStack_84 = (Frame *)auStack_d0._12_4_;
                      pUVar10 = *(UIDialog **)(iVar4 + 0x48);
                      UVar15.m_XMin = UnityEngine.Rect::get_x(UVar15,&pvStack_90);
                      UVar15.m_YMin = (float)extraout_var._0_4_;
                      UVar15.m_Width = (float)extraout_var._4_4_;
                      UVar15.m_Height = (float)extraout_var._8_4_;
                      __this_05.m_XMin = UnityEngine.Rect::get_y(UVar15,&pvStack_90);
                      __this_05.m_YMin = (float)extraout_var_00._0_4_;
                      __this_05.m_Width = (float)extraout_var_00._4_4_;
                      __this_05.m_Height = (float)extraout_var_00._8_4_;
                      __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&pvStack_90);
                      __this_06.m_YMin = (float)extraout_var_01._0_4_;
                      __this_06.m_Width = (float)extraout_var_01._4_4_;
                      __this_06.m_Height = (float)extraout_var_01._8_4_;
                      UnityEngine.Rect::get_height(__this_06,&pvStack_90);
                      __this_04 = (UIDialog *)0x0;
                      __this_03 = extraout_r0;
                      pvVar6 = extraout_r0_00;
                      ui = method_00;
                      if (pUVar10 != (UIDialog *)0x0) {
                        color._8_8_ = extraout_var_02._4_8_;
                        color.g = x;
                        color.r = x;
                        UIDialog::SetTextShowRect
                                  (pUVar10,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,method_00
                                  );
                        __this_03 = (UIDialog *)PTR_DAT_0127ccd8;
                        __this_04 = *(UIDialog **)(iVar4 + 0x48);
                        iVar8 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_03._0_4_;
                          color.b = (float)extraout_var_03._4_4_;
                          color.a = (float)extraout_var_03._8_4_;
                          iVar8 = *(int *)__this_03;
                        }
                        if (__this_04 != (UIDialog *)0x0) {
                          iVar8 = *(int *)(iVar8 + 0x50);
                          __this_03 = (UIDialog *)0x0;
                          pvVar6 = *(void **)(iVar8 + 0x15c);
                          UIDialog::SetText(__this_04,*(System_String **)PTR_DAT_0127d408,
                                            (System_String *)text,color,*(int *)(iVar8 + 0x154),
                                            *(void **)(iVar8 + 0x158));
                          if (*(UIDialog **)(iVar4 + 0x48) != (UIDialog *)0x0) {
                            UIDialog::SetBlock(*(UIDialog **)(iVar4 + 0x48),false,(void *)0x0);
                            uVar3 = *(undefined4 *)(iVar4 + 0x48);
                            func_0x00e97d5c(&uStack_80,0xf,iVar4);
                            (*(code *)*puStack_7c)(uStack_80,uVar3);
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
  uStack_f0 = 0x1df63b;
  pUStack_104 = ui;
  pUStack_100 = __this_03;
  pUStack_fc = __this_04;
  pvStack_f8 = pvVar6;
  pppiStack_f4 = &ppiStack_60;
  if (cRam0141e358 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar4 + 0xc0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar12 != (System_String *)0x0) {
    pSVar12 = System.String::Replace
                        (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar5 = *(MessageBoxUI **)(iVar4 + 0xc0);
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    if ((pMVar5 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar5,pSVar12,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar8 + 0x50) + 0x1a),in_stack_fffffef0),
       *(int *)(iVar4 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_10c,0xe);
      (*(code *)*puStack_108)(uStack_10c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}

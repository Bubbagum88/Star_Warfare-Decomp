// StatisticsBaseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsBaseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x261650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_Mesh *__this_00;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *ui_handler;
  UIManager *pUVar9;
  int iVar10;
  Res2DManager *pRVar11;
  UIImage *pUVar12;
  NavigationBarUI *__this_01;
  UIClickButton *pUVar13;
  MessageBoxUI *__this_02;
  int iVar14;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar15;
  undefined *unaff_r5;
  void *pvVar16;
  UIStateManager *pUVar17;
  UnitUI *pUVar18;
  float value;
  UnityEngine_Rect UVar19;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  UnityEngine_Color UVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_04;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Rect __this_05;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar29;
  float fVar30;
  Anim *pAVar31;
  Frame *pFVar32;
  undefined8 unaff_d10;
  float fVar33;
  undefined8 uVar34;
  Frame *pFVar35;
  undefined1 auStack_158 [32];
  void *pvStack_138;
  float fStack_134;
  void *apvStack_130 [4];
  void *pvStack_120;
  float fStack_11c;
  Anim *pAStack_118;
  Frame *pFStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  void *apvStack_108 [4];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [40];
  UnitUI UStack_b0;
  void *apvStack_98 [4];
  longlong lStack_88;
  Anim *pAStack_80;
  Frame *pFStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 in_stack_ffffffb8;
  undefined4 *puStack_44;
  int aiStack_40 [3];
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ece4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x45d);
    method = PTR_DAT_0127f518;
    *(undefined4 *)PTR_DAT_0127f518 = uVar6;
    cRam0141ece4 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar6,method);
  iVar7 = func_0x00e860a0(uVar6,2);
  if (iVar7 != 0) {
    uVar8 = *(uint *)(iVar7 + 0xc);
    if (uVar8 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(uint *)(iVar7 + 0xc);
    }
    *(undefined1 *)(iVar7 + 0x10) = 0x2a;
    if (uVar8 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127f518;
    *(undefined1 *)(iVar7 + 0x11) = 0x2c;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar7;
    uVar6 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar6);
    iVar7 = func_0x00e860a0(uVar6,2);
    if (iVar7 != 0) {
      uVar8 = *(uint *)(iVar7 + 0xc);
      if (uVar8 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = *(uint *)(iVar7 + 0xc);
      }
      *(undefined1 *)(iVar7 + 0x10) = 0x29;
      if (uVar8 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar7 + 0x11) = 0x2b;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = iVar7;
      uVar6 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar6);
      iVar7 = func_0x00e860a0(uVar6,2);
      if (iVar7 != 0) {
        uVar8 = *(uint *)(iVar7 + 0xc);
        if (uVar8 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)(iVar7 + 0xc);
        }
        *(undefined1 *)(iVar7 + 0x10) = 0x2f;
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + 0x11) = 0x31;
        *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = iVar7;
        uVar6 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar6);
        iVar7 = func_0x00e860a0(uVar6,2);
        if (iVar7 != 0) {
          uVar8 = *(uint *)(iVar7 + 0xc);
          if (uVar8 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = *(uint *)(iVar7 + 0xc);
          }
          *(undefined1 *)(iVar7 + 0x10) = 0x2d;
          if (uVar8 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar7 + 0x11) = 0x30;
          *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = iVar7;
          uVar6 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar6);
          iVar7 = func_0x00e860a0(uVar6,2);
          if (iVar7 != 0) {
            uVar8 = *(uint *)(iVar7 + 0xc);
            if (uVar8 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = *(uint *)(iVar7 + 0xc);
            }
            *(undefined1 *)(iVar7 + 0x10) = 0x2e;
            if (uVar8 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar7 + 0x11) = 0x30;
            *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x10) = iVar7;
            *(undefined2 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14) = 0x1203;
            return;
          }
        }
      }
    }
  }
  ui_handler = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x2657f3;
  pvVar16 = (void *)0x0;
  uStack_24 = 0;
  puStack_20 = unaff_r5;
  piStack_1c = aiStack_40 + 0xe;
  UnityEngine.Time::set_timeScale((void *)0x0,value,(void *)0x0);
  *(undefined1 *)(ui_handler + 0xb) = 0;
  iVar7 = ui_handler[2];
  pUVar9 = (UIManager *)0x0;
  if (iVar7 != 0) {
    pUVar9 = *(UIManager **)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && pUVar9 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar9,true,(void *)0x0);
    iVar7 = ui_handler[2];
    pUVar9 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar9 = *(UIManager **)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && pUVar9 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar9,ui_handler,(void *)0x0);
      iVar10 = ui_handler[2];
      iVar7 = 0;
      if (iVar10 != 0) {
        iVar7 = *(int *)(iVar10 + 0x28);
      }
      if (iVar10 != 0 && iVar7 != 0) {
        *(undefined4 **)(iVar7 + 0x24) = ui_handler;
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_28 = 0x26584f;
  iVar10 = *(int *)(iVar7 + 8);
  pUVar9 = (UIManager *)0x0;
  if (iVar10 != 0) {
    pUVar9 = *(UIManager **)(iVar10 + 0x24);
  }
  puStack_30 = ui_handler;
  ppiStack_2c = &piStack_1c;
  if (iVar10 != 0 && pUVar9 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar9,(void *)0x0);
    iVar10 = *(int *)(iVar7 + 8);
    iVar7 = 0;
    if (iVar10 != 0) {
      iVar7 = *(int *)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && iVar7 != 0) {
      if (*(int *)(iVar7 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_34,0x1f);
        (*(code *)*puStack_30)(uStack_34);
        return;
      }
      iVar7 = func_0x00e899f0(iVar7,0);
      iVar7 = *(int *)(iVar7 + 0x1c);
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0();
      }
      if (*(int *)(iVar7 + 0x1c) != 0) {
        func_0x00e97d5c(aiStack_40 + -2,0x1f);
        (*(code *)*puStack_44)(in_stack_ffffffb8);
        if ((*(UnityEngine_MeshFilter **)(iVar7 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar7 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_34 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar6;
    uVar6 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar6;
    cRam0141ece8 = '\x01';
  }
  pvVar29 = (void *)0x0;
  fVar30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar31 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar32 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)(uint)fVar30 << 0x20;
  pFStack_7c = pFVar32;
  pAStack_80 = pAVar31;
  iVar10 = *(int *)(iVar7 + 8);
  pUVar9 = (UIManager *)0x0;
  if (iVar10 != 0) {
    pUVar9 = *(UIManager **)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && pUVar9 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar9,(void *)0x0);
    iVar10 = *(int *)(iVar7 + 8);
    pUVar9 = (UIManager *)0x0;
    if (iVar10 != 0) {
      pUVar9 = *(UIManager **)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && pUVar9 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar9,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        pvVar16 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && pvVar16 != (void *)0x0) {
        if (*(uint *)((int)pvVar16 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127d3a0;
        pUVar18 = *(UnitUI **)((int)pvVar16 + 0x4c);
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar12,(void *)0x0);
        *(UIImage **)(iVar7 + 0x20) = pUVar12;
        if (pUVar12 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar12,pUVar18,0,0,(void *)0x0);
          pUVar12 = *(UIImage **)(iVar7 + 0x20);
          if (pUVar12 != (UIImage *)0x0) {
            UVar19 = UIImage::GetObjectRect((UIImage *)apvStack_98,pUVar12);
            UIImage::set_Rect(pUVar12,UVar19,apvStack_98[0]);
            puVar2 = PTR_DAT_0127ccd8;
            pUVar12 = *(UIImage **)(iVar7 + 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              UVar19.m_XMin = (float)func_0x00e97f1c();
              UVar19.m_YMin = (float)extraout_var._0_4_;
              UVar19.m_Width = (float)extraout_var._4_4_;
              UVar19.m_Height = (float)extraout_var._8_4_;
            }
            UStack_b0.sDibInfo = (void *)0x0;
            UStack_b0.vModule = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (UVar19._0_8_,UVar19.m_Width,UVar19.m_Height,&UStack_b0.vModule);
            if (pUVar12 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar12,UVar19._0_8_,UStack_b0.vModule);
              pUVar17 = *(UIStateManager **)(iVar7 + 8);
              __this_01 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(__this_01,pUVar17,(void *)0x0);
              *(NavigationBarUI **)(iVar7 + 0x14) = __this_01;
              if (__this_01 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(__this_01,(void *)0x0);
                if ((*(NavigationBarUI **)(iVar7 + 0x14) != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (*(NavigationBarUI **)(iVar7 + 0x14),
                               *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                   *(int *)(iVar7 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_78,0xe);
                  (*(code *)*puStack_74)(uStack_78);
                  if (pUVar18 != (UnitUI *)0x0) {
                    UnitUI::GetModulePositionRect(&UStack_b0,(int)pUVar18,0,0,(void *)0x2);
                    lStack_88._0_4_ = UStack_b0.klass;
                    lStack_88._4_4_ = UStack_b0.monitor;
                    pAStack_80 = UStack_b0.vAnim;
                    pFStack_7c = UStack_b0.vFrame;
                    pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                    UIImage::_ctor(pUVar12,(void *)0x0);
                    *(UIImage **)(iVar7 + 0x1c) = pUVar12;
                    if (pUVar12 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar12,pUVar18,0,1,(void *)0x0);
                      pUVar12 = *(UIImage **)(iVar7 + 0x1c);
                      if (pUVar12 != (UIImage *)0x0) {
                        UVar19 = UIImage::GetObjectRect((UIImage *)(auStack_d8 + 0x18),pUVar12);
                        UIImage::set_Rect(pUVar12,UVar19,(void *)auStack_d8._24_4_);
                        pUVar12 = *(UIImage **)(iVar7 + 0x1c);
                        __this_03.m_XMin = UnityEngine.Rect::get_width(UVar19,&lStack_88);
                        __this_03.m_YMin = (float)extraout_var_00._0_4_;
                        __this_03.m_Width = (float)extraout_var_00._4_4_;
                        __this_03.m_Height = (float)extraout_var_00._8_4_;
                        auVar20._0_4_ = UnityEngine.Rect::get_height(__this_03,&lStack_88);
                        auVar20._4_12_ = extraout_var_01;
                        auStack_d8._20_4_ = (void *)0x0;
                        auStack_d8._16_4_ = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar20._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                   auStack_d8 + 0x10);
                        if (pUVar12 != (UIImage *)0x0) {
                          UIImage::SetSize(pUVar12,auVar20._0_8_,(void *)auStack_d8._16_4_);
                          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                          UIImage::_ctor(pUVar12,(void *)0x0);
                          *(UIImage **)(iVar7 + 0x18) = pUVar12;
                          puVar4 = PTR_DAT_0127f518;
                          iVar10 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar10 = *(int *)puVar4;
                          }
                          if (pUVar12 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar12,pUVar18,0,
                                               *(byte *)(*(int *)(iVar10 + 0x50) + 0x14),
                                               *(byte *)(*(int *)(iVar10 + 0x50) + 0x15),(void *)0x0
                                              );
                            pUVar12 = *(UIImage **)(iVar7 + 0x18);
                            if (pUVar12 != (UIImage *)0x0) {
                              UVar19 = UIImage::GetObjectRect((UIImage *)auStack_d8,pUVar12);
                              UIImage::set_Rect(pUVar12,UVar19,(void *)auStack_d8._0_4_);
                              puVar3 = PTR_DAT_0127d890;
                              pUVar13 = (UIClickButton *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(pUVar13,(void *)0x0);
                              *(UIClickButton **)(iVar7 + 0x24) = pUVar13;
                              if (pUVar13 != (UIClickButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)pUVar13,0,pUVar18,0,
                                           (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                           (void *)0x0);
                                if (*(UIButtonBase **)(iVar7 + 0x24) != (UIButtonBase *)0x0) {
                                  UIButtonBase::AddObject
                                            (*(UIButtonBase **)(iVar7 + 0x24),1,pUVar18,0,
                                             *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                             (void *)0x0);
                                  pUVar13 = *(UIClickButton **)(iVar7 + 0x24);
                                  if (pUVar13 != (UIClickButton *)0x0) {
                                    UVar19 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)(auStack_f8 + 0x10),
                                                        (int)pUVar13,(void *)0x0);
                                    UIClickButton::set_Rect
                                              (pUVar13,UVar19,(void *)auStack_f8._16_4_);
                                    pUVar13 = (UIClickButton *)
                                              func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(pUVar13,(void *)0x0);
                                    *(UIClickButton **)(iVar7 + 0x28) = pUVar13;
                                    if (pUVar13 != (UIClickButton *)0x0) {
                                      UIButtonBase::AddObject
                                                ((UIButtonBase *)pUVar13,0,pUVar18,0,
                                                 *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                 (void *)0x0);
                                      if (*(UIButtonBase **)(iVar7 + 0x28) != (UIButtonBase *)0x0) {
                                        UIButtonBase::AddObject
                                                  (*(UIButtonBase **)(iVar7 + 0x28),1,pUVar18,0,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xc)
                                                   ,(void *)0x0);
                                        if (*(UIButtonBase **)(iVar7 + 0x28) != (UIButtonBase *)0x0)
                                        {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar7 + 0x28),2,pUVar18,0,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0x10),(void *)0x0);
                                          pUVar13 = *(UIClickButton **)(iVar7 + 0x28);
                                          if (pUVar13 != (UIClickButton *)0x0) {
                                            UVar19 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_f8,
                                                                (int)pUVar13,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (pUVar13,UVar19,(void *)auStack_f8._0_4_);
                                            if (*(UIControl **)(iVar7 + 0x28) != (UIControl *)0x0) {
                                              UIControl::set_Enable
                                                        (*(UIControl **)(iVar7 + 0x28),false,
                                                         (void *)0x0);
                                              pUVar17 = *(UIStateManager **)(iVar7 + 8);
                                              __this_02 = (MessageBoxUI *)
                                                          func_0x00e919f4(*(undefined4 *)
                                                                           PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(__this_02,pUVar17,(void *)0x0);
                                              *(MessageBoxUI **)(iVar7 + 0x3c) = __this_02;
                                              if ((__this_02 != (MessageBoxUI *)0x0) &&
                                                 (MessageBoxUI::Create(__this_02,(void *)0x0),
                                                 *(int *)(iVar7 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_78,0xd);
                                                uVar34 = (*(code *)*puStack_74)(uStack_78);
                                                bVar5 = UIConstant::Is16By9((void *)uVar34,
                                                                            (void *)((ulonglong)
                                                                                     uVar34 >> 0x20)
                                                                           );
                                                pRVar11 = Res2DManager::GetInstance
                                                                    ((void *)0x0,(void *)0x0);
                                                if (pRVar11 != (Res2DManager *)0x0) {
                                                  pUVar17 = pRVar11->vUI;
                                                }
                                                if (pRVar11 != (Res2DManager *)0x0 &&
                                                    pUVar17 != (UIStateManager *)0x0) {
                                                  pvVar16 = (pUVar17->m_UnityRuntimeReferenceData).
                                                            cachedPtr;
                                                  if (bVar5) {
                                                    if (pvVar16 < (void *)0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar18 = (UnitUI *)
                                                              pUVar17[2].m_UnityRuntimeReferenceData
                                                              .instanceID;
                                                    iVar10 = UnityEngine.Screen::get_height
                                                                       ((void *)0x0,(void *)0x0);
                                                    iVar14 = *(int *)puVar2;
                                                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar14 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar14 = *(int *)puVar2;
                                                    }
                                                    uVar6 = *(undefined4 *)
                                                             (*(int *)(iVar14 + 0x50) + 8);
                                                    fVar33 = *(float *)(*(int *)(iVar14 + 0x50) +
                                                                       0xc);
                                                    iVar14 = UnityEngine.Screen::get_width
                                                                       ((void *)0x0,(void *)0x0);
                                                    pUVar12 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar1)
                                                    ;
                                                    auVar21._12_4_ = 0;
                                                    auVar21._0_12_ = extraout_var_02;
                                                    auVar21 = auVar21 << 0x20;
                                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                                    *(UIImage **)(iVar7 + 0x30) = pUVar12;
                                                    uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0
                                                                       ,0x20);
                                                    auVar22._8_8_ = auVar21._8_8_;
                                                    auVar22._0_8_ =
                                                         FloatVectorMult(uVar34,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar6),2,0x20);
                                                  uVar34 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,
                                                                     0x20);
                                                  auVar23._4_12_ = auVar22._4_12_;
                                                  auVar23._0_4_ = (float)auVar22._0_8_ / fVar33;
                                                  uVar34 = FloatVectorSub(auVar23._0_8_,uVar34,2,
                                                                          0x20);
                                                  uVar34 = FloatVectorAbsolute(uVar34,4);
                                                  uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                                                  iVar10 = (int)uVar34 / 2;
                                                  uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,
                                                                     0x20);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar12,pUVar18,0,(void *)0x0
                                                                      );
                                                    pUVar12 = *(UIImage **)(iVar7 + 0x30);
                                                    UVar24 = UnityEngine.Color::get_black
                                                                       (apvStack_108,(void *)0x0);
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      uVar34 = FloatVectorMult(uVar34,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar12,UVar24,apvStack_108[0]);
                                                  pUVar12 = *(UIImage **)(iVar7 + 0x30);
                                                  uStack_10c = 0;
                                                  pvStack_110 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar24._0_8_,UVar24.b,UVar24.a,
                                                             &pvStack_110);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar12,UVar24._0_8_,
                                                                     pvStack_110);
                                                    pUVar12 = *(UIImage **)(iVar7 + 0x30);
                                                    auVar25._0_8_ = UVar24._0_8_;
                                                    auVar25._8_8_ =
                                                         FloatVectorMult(uVar34,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar26._4_12_ = auVar25._4_12_;
                                                    auVar26._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                    __this_04._0_8_ =
                                                         FloatVectorMult(auVar26._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_04.m_Width = (float)(int)auVar25._8_8_;
                                                    __this_04.m_Height =
                                                         (float)(int)((ulonglong)auVar25._8_8_ >>
                                                                     0x20);
                                                    pvStack_120 = pvVar29;
                                                    fStack_11c = fVar30;
                                                    pAStack_118 = pAVar31;
                                                    pFStack_114 = pFVar32;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_04,left,top,width,height,
                                                               &pvStack_120);
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      uVar6 = 0;
                                                      pFVar35 = pFStack_114;
                                                      UIImage::set_Rect(pUVar12,__this_04,
                                                                        pvStack_120);
                                                      iVar14 = *(int *)(iVar7 + 8);
                                                      iVar10 = extraout_r2;
                                                      if (iVar14 != 0) {
                                                        iVar10 = *(int *)(iVar14 + 0x28);
                                                      }
                                                      if (iVar14 != 0 && iVar10 != 0) {
                                                        uVar15 = *(undefined4 *)(iVar7 + 0x30);
                                                        func_0x00e97d5c(&uStack_78,6);
                                                        (*(code *)*puStack_74)
                                                                  (uStack_78,uVar15,puStack_74,
                                                                   (code *)*puStack_74,pFVar35,uVar6
                                                                  );
                                                        pUVar12 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar1);
                                                        UIImage::_ctor(pUVar12,(void *)0x0);
                                                        *(UIImage **)(iVar7 + 0x30) = pUVar12;
                                                        if (pUVar12 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar12,pUVar18,0,
                                                                             (void *)0x0);
                                                          pUVar12 = *(UIImage **)(iVar7 + 0x30);
                                                          UVar24 = UnityEngine.Color::get_black
                                                                             (apvStack_130,
                                                                              (void *)0x0);
                                                          if (pUVar12 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar12,UVar24,
                                                                              apvStack_130[0]);
                                                            pUVar12 = *(UIImage **)(iVar7 + 0x30);
                                                            fStack_134 = 0.0;
                                                            pvStack_138 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar24._0_8_,UVar24.b,
                                                                       UVar24.a,&pvStack_138);
                                                            if (pUVar12 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar12,UVar24._0_8_,
                                                                               pvStack_138);
                                                              pUVar12 = *(UIImage **)(iVar7 + 0x30);
                                                              uVar34 = FloatVectorMult(uVar34,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar27._4_12_ = UVar24._4_12_;
                                                  auVar27._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar28._12_4_ = UVar24.a;
                                                  auVar28._0_8_ = auVar27._0_8_;
                                                  auVar28._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                  __this_05._0_8_ =
                                                       FloatVectorAdd(uVar34,auVar28._0_8_,2);
                                                  __this_05._8_8_ =
                                                       FloatVectorMult(auVar28._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_158._16_4_ = pvVar29;
                                                  auStack_158._20_4_ = fVar30;
                                                  auStack_158._24_4_ = pAVar31;
                                                  auStack_158._28_4_ = pFVar32;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_05,left_00,top_00,width_00,
                                                             height_00,auStack_158 + 0x10);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    uVar6 = 0;
                                                    pFVar32 = (Frame *)auStack_158._28_4_;
                                                    UIImage::set_Rect(pUVar12,__this_05,
                                                                      (void *)auStack_158._16_4_);
                                                    iVar14 = *(int *)(iVar7 + 8);
                                                    iVar10 = extraout_r2_00;
                                                    if (iVar14 != 0) {
                                                      iVar10 = *(int *)(iVar14 + 0x28);
                                                    }
                                                    if (iVar14 != 0 && iVar10 != 0) {
                                                      uVar15 = *(undefined4 *)(iVar7 + 0x30);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      (*(code *)*puStack_74)
                                                                (uStack_78,uVar15,puStack_74,
                                                                 (code *)*puStack_74,pFVar32,uVar6);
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
                                                  else {
                                                    if (pvVar16 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar18 = (UnitUI *)pUVar17[2].nPhaseNext;
                                                    if (pUVar18 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar12 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar1)
                                                    ;
                                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                                    *(UIImage **)(iVar7 + 0x30) = pUVar12;
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar12,pUVar18,0,
                                                                         (void *)0x0);
                                                      pUVar12 = *(UIImage **)(iVar7 + 0x30);
                                                      if (pUVar12 != (UIImage *)0x0) {
                                                        UVar19 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_158,
                                                                            pUVar12);
                                                        UIImage::set_Rect(pUVar12,UVar19,
                                                                          (void *)auStack_158._0_4_)
                                                        ;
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
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}

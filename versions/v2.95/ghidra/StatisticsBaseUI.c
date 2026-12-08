// StatisticsBaseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StatisticsBaseUI___ctor (StatisticsBaseUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x261638

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::_ctor(StatisticsBaseUI *__this,UIStateManager *stateMgr,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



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



// void StatisticsBaseUI__Init (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x2617f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::Init(StatisticsBaseUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  UIImage *pUVar12;
  NavigationBarUI *__this_01;
  UIClickButton *pUVar13;
  MessageBoxUI *__this_02;
  int iVar14;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar15;
  void *pvVar16;
  UnitUI *pUVar17;
  float in_s0;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Color UVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_04;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_05;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar28;
  float fVar29;
  Anim *pAVar30;
  Frame *pFVar31;
  undefined8 unaff_d10;
  float fVar32;
  undefined8 uVar33;
  Frame *pFVar34;
  undefined1 auStack_148 [32];
  void *pvStack_128;
  float fStack_124;
  void *apvStack_120 [4];
  void *pvStack_110;
  float fStack_10c;
  Anim *pAStack_108;
  Frame *pFStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  void *apvStack_f8 [4];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [40];
  UnitUI UStack_a0;
  void *apvStack_88 [4];
  longlong lStack_78;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 in_stack_ffffffcc;
  undefined4 *puStack_30;
  void *pvStack_2c;
  undefined4 uStack_20;
  StatisticsBaseUI *pSStack_1c;
  void **ppvStack_18;
  void *pvStack_14;
  
  pvVar16 = (void *)0x0;
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x0);
  __this->state = 0;
  pUVar6 = __this->stateMgr;
  pUVar7 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar7,true,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar7 = (UIManager *)0x0;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIManager;
    }
    if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar7,__this,(void *)0x0);
      pUVar6 = __this->stateMgr;
      pUVar7 = (UIManager *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->m_UIPopupManager;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
        pUVar7->m_UIHandler = __this;
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  pvStack_14 = (void *)0x26584f;
  iVar9 = *(int *)(iVar8 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar9 != 0) {
    pUVar7 = *(UIManager **)(iVar9 + 0x24);
  }
  pSStack_1c = __this;
  ppvStack_18 = apvStack_88 + 0x20;
  if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar9 = *(int *)(iVar8 + 8);
    iVar8 = 0;
    if (iVar9 != 0) {
      iVar8 = *(int *)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && iVar8 != 0) {
      if (*(int *)(iVar8 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_20,0x1f);
        (*pSStack_1c->klass)(uStack_20);
        return;
      }
      iVar8 = func_0x00e899f0(iVar8,0);
      iVar8 = *(int *)(iVar8 + 0x1c);
      if (iVar8 == 0) {
        iVar8 = func_0x00e899f0();
      }
      if (*(int *)(iVar8 + 0x1c) != 0) {
        func_0x00e97d5c(apvStack_88 + 0x15,0x1f);
        (*(code *)*puStack_30)(in_stack_ffffffcc);
        if ((*(UnityEngine_MeshFilter **)(iVar8 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar8 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_20 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar10;
    uVar10 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar10;
    uVar10 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar10;
    cRam0141ece8 = '\x01';
  }
  pvVar28 = (void *)0x0;
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar29 << 0x20;
  pFStack_6c = pFVar31;
  pAStack_70 = pAVar30;
  iVar9 = *(int *)(iVar8 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar9 != 0) {
    pUVar7 = *(UIManager **)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar9 = *(int *)(iVar8 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar9 != 0) {
      pUVar7 = *(UIManager **)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar7,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        pvVar16 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && pvVar16 != (void *)0x0) {
        if (*(uint *)((int)pvVar16 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        pUVar17 = *(UnitUI **)((int)pvVar16 + 0x4c);
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar12,(void *)0x0);
        *(UIImage **)(iVar8 + 0x20) = pUVar12;
        if (pUVar12 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar12,pUVar17,0,0,(void *)0x0);
          pUVar12 = *(UIImage **)(iVar8 + 0x20);
          if (pUVar12 != (UIImage *)0x0) {
            UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_88,pUVar12);
            UIImage::set_Rect(pUVar12,UVar18,apvStack_88[0]);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar12 = *(UIImage **)(iVar8 + 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              UVar18.m_XMin = (float)func_0x00e97f1c();
              UVar18.m_YMin = (float)extraout_var._0_4_;
              UVar18.m_Width = (float)extraout_var._4_4_;
              UVar18.m_Height = (float)extraout_var._8_4_;
            }
            UStack_a0.sDibInfo = (void *)0x0;
            UStack_a0.vModule = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (UVar18._0_8_,UVar18.m_Width,UVar18.m_Height,&UStack_a0.vModule);
            if (pUVar12 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar12,UVar18._0_8_,UStack_a0.vModule);
              pUVar6 = *(UIStateManager **)(iVar8 + 8);
              __this_01 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(__this_01,pUVar6,(void *)0x0);
              *(NavigationBarUI **)(iVar8 + 0x14) = __this_01;
              if (__this_01 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(__this_01,(void *)0x0);
                if ((*(NavigationBarUI **)(iVar8 + 0x14) != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (*(NavigationBarUI **)(iVar8 + 0x14),
                               *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                   *(int *)(iVar8 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_68,0xe);
                  (*(code *)*puStack_64)(uStack_68);
                  if (pUVar17 != (UnitUI *)0x0) {
                    UnitUI::GetModulePositionRect(&UStack_a0,(int)pUVar17,0,0,(void *)0x2);
                    lStack_78._0_4_ = UStack_a0.klass;
                    lStack_78._4_4_ = UStack_a0.monitor;
                    pAStack_70 = UStack_a0.vAnim;
                    pFStack_6c = UStack_a0.vFrame;
                    pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UIImage::_ctor(pUVar12,(void *)0x0);
                    *(UIImage **)(iVar8 + 0x1c) = pUVar12;
                    if (pUVar12 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar12,pUVar17,0,1,(void *)0x0);
                      pUVar12 = *(UIImage **)(iVar8 + 0x1c);
                      if (pUVar12 != (UIImage *)0x0) {
                        UVar18 = UIImage::GetObjectRect((UIImage *)(auStack_c8 + 0x18),pUVar12);
                        UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_c8._24_4_);
                        pUVar12 = *(UIImage **)(iVar8 + 0x1c);
                        __this_03.m_XMin = UnityEngine.Rect::get_width(UVar18,&lStack_78);
                        __this_03.m_YMin = (float)extraout_var_00._0_4_;
                        __this_03.m_Width = (float)extraout_var_00._4_4_;
                        __this_03.m_Height = (float)extraout_var_00._8_4_;
                        auVar19._0_4_ = UnityEngine.Rect::get_height(__this_03,&lStack_78);
                        auVar19._4_12_ = extraout_var_01;
                        auStack_c8._20_4_ = (void *)0x0;
                        auStack_c8._16_4_ = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar19._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                   auStack_c8 + 0x10);
                        if (pUVar12 != (UIImage *)0x0) {
                          UIImage::SetSize(pUVar12,auVar19._0_8_,(void *)auStack_c8._16_4_);
                          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                          UIImage::_ctor(pUVar12,(void *)0x0);
                          *(UIImage **)(iVar8 + 0x18) = pUVar12;
                          puVar4 = PTR_DAT_0127f518;
                          iVar9 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar9 = *(int *)puVar4;
                          }
                          if (pUVar12 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar12,pUVar17,0,
                                               *(byte *)(*(int *)(iVar9 + 0x50) + 0x14),
                                               *(byte *)(*(int *)(iVar9 + 0x50) + 0x15),(void *)0x0)
                            ;
                            pUVar12 = *(UIImage **)(iVar8 + 0x18);
                            if (pUVar12 != (UIImage *)0x0) {
                              UVar18 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar12);
                              UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_c8._0_4_);
                              puVar3 = PTR_DAT_0127d890;
                              pUVar13 = (UIClickButton *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(pUVar13,(void *)0x0);
                              *(UIClickButton **)(iVar8 + 0x24) = pUVar13;
                              if (pUVar13 != (UIClickButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)pUVar13,0,pUVar17,0,
                                           (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                           (void *)0x0);
                                if (*(UIButtonBase **)(iVar8 + 0x24) != (UIButtonBase *)0x0) {
                                  UIButtonBase::AddObject
                                            (*(UIButtonBase **)(iVar8 + 0x24),1,pUVar17,0,
                                             *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                             (void *)0x0);
                                  pUVar13 = *(UIClickButton **)(iVar8 + 0x24);
                                  if (pUVar13 != (UIClickButton *)0x0) {
                                    UVar18 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)(auStack_e8 + 0x10),
                                                        (int)pUVar13,(void *)0x0);
                                    UIClickButton::set_Rect
                                              (pUVar13,UVar18,(void *)auStack_e8._16_4_);
                                    pUVar13 = (UIClickButton *)
                                              func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(pUVar13,(void *)0x0);
                                    *(UIClickButton **)(iVar8 + 0x28) = pUVar13;
                                    if (pUVar13 != (UIClickButton *)0x0) {
                                      UIButtonBase::AddObject
                                                ((UIButtonBase *)pUVar13,0,pUVar17,0,
                                                 *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                 (void *)0x0);
                                      if (*(UIButtonBase **)(iVar8 + 0x28) != (UIButtonBase *)0x0) {
                                        UIButtonBase::AddObject
                                                  (*(UIButtonBase **)(iVar8 + 0x28),1,pUVar17,0,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xc)
                                                   ,(void *)0x0);
                                        if (*(UIButtonBase **)(iVar8 + 0x28) != (UIButtonBase *)0x0)
                                        {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar8 + 0x28),2,pUVar17,0,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0x10),(void *)0x0);
                                          pUVar13 = *(UIClickButton **)(iVar8 + 0x28);
                                          if (pUVar13 != (UIClickButton *)0x0) {
                                            UVar18 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_e8,
                                                                (int)pUVar13,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (pUVar13,UVar18,(void *)auStack_e8._0_4_);
                                            if (*(UIControl **)(iVar8 + 0x28) != (UIControl *)0x0) {
                                              UIControl::set_Enable
                                                        (*(UIControl **)(iVar8 + 0x28),false,
                                                         (void *)0x0);
                                              pUVar6 = *(UIStateManager **)(iVar8 + 8);
                                              __this_02 = (MessageBoxUI *)
                                                          func_0x00e919f4(*(undefined4 *)
                                                                           PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(__this_02,pUVar6,(void *)0x0);
                                              *(MessageBoxUI **)(iVar8 + 0x3c) = __this_02;
                                              if ((__this_02 != (MessageBoxUI *)0x0) &&
                                                 (MessageBoxUI::Create(__this_02,(void *)0x0),
                                                 *(int *)(iVar8 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_68,0xd);
                                                uVar33 = (*(code *)*puStack_64)(uStack_68);
                                                bVar5 = UIConstant::Is16By9((void *)uVar33,
                                                                            (void *)((ulonglong)
                                                                                     uVar33 >> 0x20)
                                                                           );
                                                pRVar11 = Res2DManager::GetInstance
                                                                    ((void *)0x0,(void *)0x0);
                                                if (pRVar11 != (Res2DManager *)0x0) {
                                                  pUVar6 = pRVar11->vUI;
                                                }
                                                if (pRVar11 != (Res2DManager *)0x0 &&
                                                    pUVar6 != (UIStateManager *)0x0) {
                                                  pvVar16 = (pUVar6->m_UnityRuntimeReferenceData).
                                                            cachedPtr;
                                                  if (bVar5) {
                                                    if (pvVar16 < (void *)0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar17 = (UnitUI *)
                                                              pUVar6[2].m_UnityRuntimeReferenceData.
                                                              instanceID;
                                                    iVar9 = UnityEngine.Screen::get_height
                                                                      ((void *)0x0,(void *)0x0);
                                                    iVar14 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar14 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar14 = *(int *)puVar1;
                                                    }
                                                    uVar10 = *(undefined4 *)
                                                              (*(int *)(iVar14 + 0x50) + 8);
                                                    fVar32 = *(float *)(*(int *)(iVar14 + 0x50) +
                                                                       0xc);
                                                    iVar14 = UnityEngine.Screen::get_width
                                                                       ((void *)0x0,(void *)0x0);
                                                    pUVar12 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    auVar20._12_4_ = 0;
                                                    auVar20._0_12_ = extraout_var_02;
                                                    auVar20 = auVar20 << 0x20;
                                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                                    *(UIImage **)(iVar8 + 0x30) = pUVar12;
                                                    uVar33 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,
                                                                       0x20);
                                                    auVar21._8_8_ = auVar20._8_8_;
                                                    auVar21._0_8_ =
                                                         FloatVectorMult(uVar33,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar10),2,0x20);
                                                  uVar33 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,
                                                                     0x20);
                                                  auVar22._4_12_ = auVar21._4_12_;
                                                  auVar22._0_4_ = (float)auVar21._0_8_ / fVar32;
                                                  uVar33 = FloatVectorSub(auVar22._0_8_,uVar33,2,
                                                                          0x20);
                                                  uVar33 = FloatVectorAbsolute(uVar33,4);
                                                  uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                                                  iVar9 = (int)uVar33 / 2;
                                                  uVar33 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,
                                                                     0x20);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar12,pUVar17,0,(void *)0x0
                                                                      );
                                                    pUVar12 = *(UIImage **)(iVar8 + 0x30);
                                                    UVar23 = UnityEngine.Color::get_black
                                                                       (apvStack_f8,(void *)0x0);
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      uVar33 = FloatVectorMult(uVar33,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar12,UVar23,apvStack_f8[0]);
                                                  pUVar12 = *(UIImage **)(iVar8 + 0x30);
                                                  uStack_fc = 0;
                                                  pvStack_100 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar23._0_8_,UVar23.b,UVar23.a,
                                                             &pvStack_100);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar12,UVar23._0_8_,
                                                                     pvStack_100);
                                                    pUVar12 = *(UIImage **)(iVar8 + 0x30);
                                                    auVar24._0_8_ = UVar23._0_8_;
                                                    auVar24._8_8_ =
                                                         FloatVectorMult(uVar33,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar25._4_12_ = auVar24._4_12_;
                                                    auVar25._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_04._0_8_ =
                                                         FloatVectorMult(auVar25._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_04.m_Width = (float)(int)auVar24._8_8_;
                                                    __this_04.m_Height =
                                                         (float)(int)((ulonglong)auVar24._8_8_ >>
                                                                     0x20);
                                                    pvStack_110 = pvVar28;
                                                    fStack_10c = fVar29;
                                                    pAStack_108 = pAVar30;
                                                    pFStack_104 = pFVar31;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_04,left,top,width,height,
                                                               &pvStack_110);
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      uVar10 = 0;
                                                      pFVar34 = pFStack_104;
                                                      UIImage::set_Rect(pUVar12,__this_04,
                                                                        pvStack_110);
                                                      iVar14 = *(int *)(iVar8 + 8);
                                                      iVar9 = extraout_r2;
                                                      if (iVar14 != 0) {
                                                        iVar9 = *(int *)(iVar14 + 0x28);
                                                      }
                                                      if (iVar14 != 0 && iVar9 != 0) {
                                                        uVar15 = *(undefined4 *)(iVar8 + 0x30);
                                                        func_0x00e97d5c(&uStack_68,6);
                                                        (*(code *)*puStack_64)
                                                                  (uStack_68,uVar15,puStack_64,
                                                                   (code *)*puStack_64,pFVar34,
                                                                   uVar10);
                                                        pUVar12 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar2);
                                                        UIImage::_ctor(pUVar12,(void *)0x0);
                                                        *(UIImage **)(iVar8 + 0x30) = pUVar12;
                                                        if (pUVar12 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar12,pUVar17,0,
                                                                             (void *)0x0);
                                                          pUVar12 = *(UIImage **)(iVar8 + 0x30);
                                                          UVar23 = UnityEngine.Color::get_black
                                                                             (apvStack_120,
                                                                              (void *)0x0);
                                                          if (pUVar12 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar12,UVar23,
                                                                              apvStack_120[0]);
                                                            pUVar12 = *(UIImage **)(iVar8 + 0x30);
                                                            fStack_124 = 0.0;
                                                            pvStack_128 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar23._0_8_,UVar23.b,
                                                                       UVar23.a,&pvStack_128);
                                                            if (pUVar12 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar12,UVar23._0_8_,
                                                                               pvStack_128);
                                                              pUVar12 = *(UIImage **)(iVar8 + 0x30);
                                                              uVar33 = FloatVectorMult(uVar33,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar26._4_12_ = UVar23._4_12_;
                                                  auVar26._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar27._12_4_ = UVar23.a;
                                                  auVar27._0_8_ = auVar26._0_8_;
                                                  auVar27._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_05._0_8_ =
                                                       FloatVectorAdd(uVar33,auVar27._0_8_,2);
                                                  __this_05._8_8_ =
                                                       FloatVectorMult(auVar27._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_148._16_4_ = pvVar28;
                                                  auStack_148._20_4_ = fVar29;
                                                  auStack_148._24_4_ = pAVar30;
                                                  auStack_148._28_4_ = pFVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_05,left_00,top_00,width_00,
                                                             height_00,auStack_148 + 0x10);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    uVar10 = 0;
                                                    pFVar31 = (Frame *)auStack_148._28_4_;
                                                    UIImage::set_Rect(pUVar12,__this_05,
                                                                      (void *)auStack_148._16_4_);
                                                    iVar14 = *(int *)(iVar8 + 8);
                                                    iVar9 = extraout_r2_00;
                                                    if (iVar14 != 0) {
                                                      iVar9 = *(int *)(iVar14 + 0x28);
                                                    }
                                                    if (iVar14 != 0 && iVar9 != 0) {
                                                      uVar15 = *(undefined4 *)(iVar8 + 0x30);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)
                                                                (uStack_68,uVar15,puStack_64,
                                                                 (code *)*puStack_64,pFVar31,uVar10)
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
                                                  else {
                                                    if (pvVar16 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar17 = (UnitUI *)pUVar6[2].nPhaseNext;
                                                    if (pUVar17 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar12 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                                    *(UIImage **)(iVar8 + 0x30) = pUVar12;
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar12,pUVar17,0,
                                                                         (void *)0x0);
                                                      pUVar12 = *(UIImage **)(iVar8 + 0x30);
                                                      if (pUVar12 != (UIImage *)0x0) {
                                                        UVar18 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_148,
                                                                            pUVar12);
                                                        UIImage::set_Rect(pUVar12,UVar18,
                                                                          (void *)auStack_148._0_4_)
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



// void StatisticsBaseUI__Close (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x261850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::Close(StatisticsBaseUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  undefined4 uVar9;
  int iVar10;
  Res2DManager *pRVar11;
  UIImage *pUVar12;
  NavigationBarUI *__this_01;
  UIClickButton *pUVar13;
  MessageBoxUI *__this_02;
  void *pvVar14;
  int iVar15;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *unaff_r4;
  undefined4 uVar16;
  void *unaff_r5;
  UnitUI *pUVar17;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Color UVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_04;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_05;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar28;
  float fVar29;
  Anim *pAVar30;
  Frame *pFVar31;
  undefined8 unaff_d10;
  float fVar32;
  undefined8 uVar33;
  Frame *pFVar34;
  undefined1 auStack_138 [32];
  void *pvStack_118;
  float fStack_114;
  void *apvStack_110 [4];
  void *pvStack_100;
  float fStack_fc;
  Anim *pAStack_f8;
  Frame *pFStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  void *apvStack_e8 [4];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [40];
  UnitUI UStack_90;
  void *apvStack_78 [4];
  longlong lStack_68;
  Anim *pAStack_60;
  Frame *pFStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 in_stack_ffffffdc;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  
  pUVar7 = __this->stateMgr;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    pUVar7 = __this->stateMgr;
    pUVar8 = (UIManager *)0x0;
    if (pUVar7 != (UIStateManager *)0x0) {
      pUVar8 = pUVar7->m_UIPopupManager;
    }
    if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
      if (pUVar8->m_Controls != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        (*(code *)*unaff_r4)(uStack_10);
        return;
      }
      iVar6 = func_0x00e899f0(pUVar8,0);
      iVar6 = *(int *)(iVar6 + 0x1c);
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
      }
      if (*(int *)(iVar6 + 0x1c) != 0) {
        func_0x00e97d5c(apvStack_78 + 0x15,0x1f);
        (*(code *)*puStack_20)(in_stack_ffffffdc);
        if ((*(UnityEngine_MeshFilter **)(iVar6 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar6 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_10 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar9;
    uVar9 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar9;
    cRam0141ece8 = '\x01';
  }
  pvVar28 = (void *)0x0;
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)(uint)fVar29 << 0x20;
  pFStack_5c = pFVar31;
  pAStack_60 = pAVar30;
  iVar10 = *(int *)(iVar6 + 8);
  pUVar8 = (UIManager *)0x0;
  if (iVar10 != 0) {
    pUVar8 = *(UIManager **)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    iVar10 = *(int *)(iVar6 + 8);
    pUVar8 = (UIManager *)0x0;
    if (iVar10 != 0) {
      pUVar8 = *(UIManager **)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && pUVar8 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar8,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
        if (*(uint *)((int)unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        pUVar17 = *(UnitUI **)((int)unaff_r5 + 0x4c);
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar12,(void *)0x0);
        *(UIImage **)(iVar6 + 0x20) = pUVar12;
        if (pUVar12 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar12,pUVar17,0,0,(void *)0x0);
          pUVar12 = *(UIImage **)(iVar6 + 0x20);
          if (pUVar12 != (UIImage *)0x0) {
            UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_78,pUVar12);
            UIImage::set_Rect(pUVar12,UVar18,apvStack_78[0]);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar12 = *(UIImage **)(iVar6 + 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              UVar18.m_XMin = (float)func_0x00e97f1c();
              UVar18.m_YMin = (float)extraout_var._0_4_;
              UVar18.m_Width = (float)extraout_var._4_4_;
              UVar18.m_Height = (float)extraout_var._8_4_;
            }
            UStack_90.sDibInfo = (void *)0x0;
            UStack_90.vModule = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (UVar18._0_8_,UVar18.m_Width,UVar18.m_Height,&UStack_90.vModule);
            if (pUVar12 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar12,UVar18._0_8_,UStack_90.vModule);
              pUVar7 = *(UIStateManager **)(iVar6 + 8);
              __this_01 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(__this_01,pUVar7,(void *)0x0);
              *(NavigationBarUI **)(iVar6 + 0x14) = __this_01;
              if (__this_01 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(__this_01,(void *)0x0);
                if ((*(NavigationBarUI **)(iVar6 + 0x14) != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (*(NavigationBarUI **)(iVar6 + 0x14),
                               *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                   *(int *)(iVar6 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_58,0xe);
                  (*(code *)*puStack_54)(uStack_58);
                  if (pUVar17 != (UnitUI *)0x0) {
                    UnitUI::GetModulePositionRect(&UStack_90,(int)pUVar17,0,0,(void *)0x2);
                    lStack_68._0_4_ = UStack_90.klass;
                    lStack_68._4_4_ = UStack_90.monitor;
                    pAStack_60 = UStack_90.vAnim;
                    pFStack_5c = UStack_90.vFrame;
                    pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UIImage::_ctor(pUVar12,(void *)0x0);
                    *(UIImage **)(iVar6 + 0x1c) = pUVar12;
                    if (pUVar12 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar12,pUVar17,0,1,(void *)0x0);
                      pUVar12 = *(UIImage **)(iVar6 + 0x1c);
                      if (pUVar12 != (UIImage *)0x0) {
                        UVar18 = UIImage::GetObjectRect((UIImage *)(auStack_b8 + 0x18),pUVar12);
                        UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_b8._24_4_);
                        pUVar12 = *(UIImage **)(iVar6 + 0x1c);
                        __this_03.m_XMin = UnityEngine.Rect::get_width(UVar18,&lStack_68);
                        __this_03.m_YMin = (float)extraout_var_00._0_4_;
                        __this_03.m_Width = (float)extraout_var_00._4_4_;
                        __this_03.m_Height = (float)extraout_var_00._8_4_;
                        auVar19._0_4_ = UnityEngine.Rect::get_height(__this_03,&lStack_68);
                        auVar19._4_12_ = extraout_var_01;
                        auStack_b8._20_4_ = (void *)0x0;
                        auStack_b8._16_4_ = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar19._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                   auStack_b8 + 0x10);
                        if (pUVar12 != (UIImage *)0x0) {
                          UIImage::SetSize(pUVar12,auVar19._0_8_,(void *)auStack_b8._16_4_);
                          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                          UIImage::_ctor(pUVar12,(void *)0x0);
                          *(UIImage **)(iVar6 + 0x18) = pUVar12;
                          puVar4 = PTR_DAT_0127f518;
                          iVar10 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar10 = *(int *)puVar4;
                          }
                          if (pUVar12 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar12,pUVar17,0,
                                               *(byte *)(*(int *)(iVar10 + 0x50) + 0x14),
                                               *(byte *)(*(int *)(iVar10 + 0x50) + 0x15),(void *)0x0
                                              );
                            pUVar12 = *(UIImage **)(iVar6 + 0x18);
                            if (pUVar12 != (UIImage *)0x0) {
                              UVar18 = UIImage::GetObjectRect((UIImage *)auStack_b8,pUVar12);
                              UIImage::set_Rect(pUVar12,UVar18,(void *)auStack_b8._0_4_);
                              puVar3 = PTR_DAT_0127d890;
                              pUVar13 = (UIClickButton *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(pUVar13,(void *)0x0);
                              *(UIClickButton **)(iVar6 + 0x24) = pUVar13;
                              if (pUVar13 != (UIClickButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)pUVar13,0,pUVar17,0,
                                           (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                           (void *)0x0);
                                if (*(UIButtonBase **)(iVar6 + 0x24) != (UIButtonBase *)0x0) {
                                  UIButtonBase::AddObject
                                            (*(UIButtonBase **)(iVar6 + 0x24),1,pUVar17,0,
                                             *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                             (void *)0x0);
                                  pUVar13 = *(UIClickButton **)(iVar6 + 0x24);
                                  if (pUVar13 != (UIClickButton *)0x0) {
                                    UVar18 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)(auStack_d8 + 0x10),
                                                        (int)pUVar13,(void *)0x0);
                                    UIClickButton::set_Rect
                                              (pUVar13,UVar18,(void *)auStack_d8._16_4_);
                                    pUVar13 = (UIClickButton *)
                                              func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(pUVar13,(void *)0x0);
                                    *(UIClickButton **)(iVar6 + 0x28) = pUVar13;
                                    if (pUVar13 != (UIClickButton *)0x0) {
                                      UIButtonBase::AddObject
                                                ((UIButtonBase *)pUVar13,0,pUVar17,0,
                                                 *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                 (void *)0x0);
                                      if (*(UIButtonBase **)(iVar6 + 0x28) != (UIButtonBase *)0x0) {
                                        UIButtonBase::AddObject
                                                  (*(UIButtonBase **)(iVar6 + 0x28),1,pUVar17,0,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xc)
                                                   ,(void *)0x0);
                                        if (*(UIButtonBase **)(iVar6 + 0x28) != (UIButtonBase *)0x0)
                                        {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar6 + 0x28),2,pUVar17,0,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0x10),(void *)0x0);
                                          pUVar13 = *(UIClickButton **)(iVar6 + 0x28);
                                          if (pUVar13 != (UIClickButton *)0x0) {
                                            UVar18 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_d8,
                                                                (int)pUVar13,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (pUVar13,UVar18,(void *)auStack_d8._0_4_);
                                            if (*(UIControl **)(iVar6 + 0x28) != (UIControl *)0x0) {
                                              UIControl::set_Enable
                                                        (*(UIControl **)(iVar6 + 0x28),false,
                                                         (void *)0x0);
                                              pUVar7 = *(UIStateManager **)(iVar6 + 8);
                                              __this_02 = (MessageBoxUI *)
                                                          func_0x00e919f4(*(undefined4 *)
                                                                           PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(__this_02,pUVar7,(void *)0x0);
                                              *(MessageBoxUI **)(iVar6 + 0x3c) = __this_02;
                                              if ((__this_02 != (MessageBoxUI *)0x0) &&
                                                 (MessageBoxUI::Create(__this_02,(void *)0x0),
                                                 *(int *)(iVar6 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_58,0xd);
                                                uVar33 = (*(code *)*puStack_54)(uStack_58);
                                                bVar5 = UIConstant::Is16By9((void *)uVar33,
                                                                            (void *)((ulonglong)
                                                                                     uVar33 >> 0x20)
                                                                           );
                                                pRVar11 = Res2DManager::GetInstance
                                                                    ((void *)0x0,(void *)0x0);
                                                if (pRVar11 != (Res2DManager *)0x0) {
                                                  pUVar7 = pRVar11->vUI;
                                                }
                                                if (pRVar11 != (Res2DManager *)0x0 &&
                                                    pUVar7 != (UIStateManager *)0x0) {
                                                  pvVar14 = (pUVar7->m_UnityRuntimeReferenceData).
                                                            cachedPtr;
                                                  if (bVar5) {
                                                    if (pvVar14 < (void *)0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar17 = (UnitUI *)
                                                              pUVar7[2].m_UnityRuntimeReferenceData.
                                                              instanceID;
                                                    iVar10 = UnityEngine.Screen::get_height
                                                                       ((void *)0x0,(void *)0x0);
                                                    iVar15 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar15 = *(int *)puVar1;
                                                    }
                                                    uVar9 = *(undefined4 *)
                                                             (*(int *)(iVar15 + 0x50) + 8);
                                                    fVar32 = *(float *)(*(int *)(iVar15 + 0x50) +
                                                                       0xc);
                                                    iVar15 = UnityEngine.Screen::get_width
                                                                       ((void *)0x0,(void *)0x0);
                                                    pUVar12 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    auVar20._12_4_ = 0;
                                                    auVar20._0_12_ = extraout_var_02;
                                                    auVar20 = auVar20 << 0x20;
                                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                                    *(UIImage **)(iVar6 + 0x30) = pUVar12;
                                                    uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0
                                                                       ,0x20);
                                                    auVar21._8_8_ = auVar20._8_8_;
                                                    auVar21._0_8_ =
                                                         FloatVectorMult(uVar33,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar9),2,0x20);
                                                  uVar33 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,
                                                                     0x20);
                                                  auVar22._4_12_ = auVar21._4_12_;
                                                  auVar22._0_4_ = (float)auVar21._0_8_ / fVar32;
                                                  uVar33 = FloatVectorSub(auVar22._0_8_,uVar33,2,
                                                                          0x20);
                                                  uVar33 = FloatVectorAbsolute(uVar33,4);
                                                  uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                                                  iVar10 = (int)uVar33 / 2;
                                                  uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,
                                                                     0x20);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar12,pUVar17,0,(void *)0x0
                                                                      );
                                                    pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                    UVar23 = UnityEngine.Color::get_black
                                                                       (apvStack_e8,(void *)0x0);
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      uVar33 = FloatVectorMult(uVar33,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar12,UVar23,apvStack_e8[0]);
                                                  pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                  uStack_ec = 0;
                                                  pvStack_f0 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar23._0_8_,UVar23.b,UVar23.a,
                                                             &pvStack_f0);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar12,UVar23._0_8_,pvStack_f0
                                                                    );
                                                    pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                    auVar24._0_8_ = UVar23._0_8_;
                                                    auVar24._8_8_ =
                                                         FloatVectorMult(uVar33,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar25._4_12_ = auVar24._4_12_;
                                                    auVar25._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_04._0_8_ =
                                                         FloatVectorMult(auVar25._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_04.m_Width = (float)(int)auVar24._8_8_;
                                                    __this_04.m_Height =
                                                         (float)(int)((ulonglong)auVar24._8_8_ >>
                                                                     0x20);
                                                    pvStack_100 = pvVar28;
                                                    fStack_fc = fVar29;
                                                    pAStack_f8 = pAVar30;
                                                    pFStack_f4 = pFVar31;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_04,left,top,width,height,
                                                               &pvStack_100);
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      uVar9 = 0;
                                                      pFVar34 = pFStack_f4;
                                                      UIImage::set_Rect(pUVar12,__this_04,
                                                                        pvStack_100);
                                                      iVar15 = *(int *)(iVar6 + 8);
                                                      iVar10 = extraout_r2;
                                                      if (iVar15 != 0) {
                                                        iVar10 = *(int *)(iVar15 + 0x28);
                                                      }
                                                      if (iVar15 != 0 && iVar10 != 0) {
                                                        uVar16 = *(undefined4 *)(iVar6 + 0x30);
                                                        func_0x00e97d5c(&uStack_58,6);
                                                        (*(code *)*puStack_54)
                                                                  (uStack_58,uVar16,puStack_54,
                                                                   (code *)*puStack_54,pFVar34,uVar9
                                                                  );
                                                        pUVar12 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar2);
                                                        UIImage::_ctor(pUVar12,(void *)0x0);
                                                        *(UIImage **)(iVar6 + 0x30) = pUVar12;
                                                        if (pUVar12 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar12,pUVar17,0,
                                                                             (void *)0x0);
                                                          pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                          UVar23 = UnityEngine.Color::get_black
                                                                             (apvStack_110,
                                                                              (void *)0x0);
                                                          if (pUVar12 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar12,UVar23,
                                                                              apvStack_110[0]);
                                                            pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                            fStack_114 = 0.0;
                                                            pvStack_118 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar23._0_8_,UVar23.b,
                                                                       UVar23.a,&pvStack_118);
                                                            if (pUVar12 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar12,UVar23._0_8_,
                                                                               pvStack_118);
                                                              pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                              uVar33 = FloatVectorMult(uVar33,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar26._4_12_ = UVar23._4_12_;
                                                  auVar26._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar27._12_4_ = UVar23.a;
                                                  auVar27._0_8_ = auVar26._0_8_;
                                                  auVar27._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_05._0_8_ =
                                                       FloatVectorAdd(uVar33,auVar27._0_8_,2);
                                                  __this_05._8_8_ =
                                                       FloatVectorMult(auVar27._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_138._16_4_ = pvVar28;
                                                  auStack_138._20_4_ = fVar29;
                                                  auStack_138._24_4_ = pAVar30;
                                                  auStack_138._28_4_ = pFVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_05,left_00,top_00,width_00,
                                                             height_00,auStack_138 + 0x10);
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    uVar9 = 0;
                                                    pFVar31 = (Frame *)auStack_138._28_4_;
                                                    UIImage::set_Rect(pUVar12,__this_05,
                                                                      (void *)auStack_138._16_4_);
                                                    iVar15 = *(int *)(iVar6 + 8);
                                                    iVar10 = extraout_r2_00;
                                                    if (iVar15 != 0) {
                                                      iVar10 = *(int *)(iVar15 + 0x28);
                                                    }
                                                    if (iVar15 != 0 && iVar10 != 0) {
                                                      uVar16 = *(undefined4 *)(iVar6 + 0x30);
                                                      func_0x00e97d5c(&uStack_58,6);
                                                      (*(code *)*puStack_54)
                                                                (uStack_58,uVar16,puStack_54,
                                                                 (code *)*puStack_54,pFVar31,uVar9);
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
                                                    if (pvVar14 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar17 = (UnitUI *)pUVar7[2].nPhaseNext;
                                                    if (pUVar17 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar12 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar12,(void *)0x0);
                                                    *(UIImage **)(iVar6 + 0x30) = pUVar12;
                                                    if (pUVar12 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar12,pUVar17,0,
                                                                         (void *)0x0);
                                                      pUVar12 = *(UIImage **)(iVar6 + 0x30);
                                                      if (pUVar12 != (UIImage *)0x0) {
                                                        UVar18 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_138,
                                                                            pUVar12);
                                                        UIImage::set_Rect(pUVar12,UVar18,
                                                                          (void *)auStack_138._0_4_)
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



// void StatisticsBaseUI__Create (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x261884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::Create(StatisticsBaseUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  Res2DManager *pRVar9;
  UIImage *pUVar10;
  NavigationBarUI *__this_00;
  int iVar11;
  UIClickButton *pUVar12;
  MessageBoxUI *__this_01;
  void *pvVar13;
  int iVar14;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  void *unaff_r5;
  UnitUI *pUVar15;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  UnityEngine_Color UVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_03;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_04;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar26;
  float fVar27;
  Anim *pAVar28;
  Frame *pFVar29;
  undefined8 unaff_d10;
  float fVar30;
  undefined8 uVar31;
  Frame *pFVar32;
  undefined1 auStack_128 [32];
  void *pvStack_108;
  float fStack_104;
  void *apvStack_100 [4];
  void *pvStack_f0;
  float fStack_ec;
  Anim *pAStack_e8;
  Frame *pFStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *apvStack_d8 [4];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [40];
  UnitUI UStack_80;
  void *apvStack_68 [4];
  longlong lStack_58;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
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
  pvVar26 = (void *)0x0;
  fVar27 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar29 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_58 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_4c = pFVar29;
  pAStack_50 = pAVar28;
  pUVar7 = __this->stateMgr;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    pUVar7 = __this->stateMgr;
    pUVar8 = (UIManager *)0x0;
    if (pUVar7 != (UIStateManager *)0x0) {
      pUVar8 = pUVar7->m_UIPopupManager;
    }
    if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar8,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
        if (*(uint *)((int)unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        pUVar15 = *(UnitUI **)((int)unaff_r5 + 0x4c);
        pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar10,(void *)0x0);
        __this->shadowImg = pUVar10;
        if (pUVar10 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar10,pUVar15,0,0,(void *)0x0);
          pUVar10 = __this->shadowImg;
          if (pUVar10 != (UIImage *)0x0) {
            UVar16 = UIImage::GetObjectRect((UIImage *)apvStack_68,pUVar10);
            UIImage::set_Rect(pUVar10,UVar16,apvStack_68[0]);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar10 = __this->shadowImg;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              UVar16.m_XMin = (float)func_0x00e97f1c();
              UVar16.m_YMin = (float)extraout_var._0_4_;
              UVar16.m_Width = (float)extraout_var._4_4_;
              UVar16.m_Height = (float)extraout_var._8_4_;
            }
            UStack_80.sDibInfo = (void *)0x0;
            UStack_80.vModule = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (UVar16._0_8_,UVar16.m_Width,UVar16.m_Height,&UStack_80.vModule);
            if (pUVar10 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar10,UVar16._0_8_,UStack_80.vModule);
              pUVar7 = __this->stateMgr;
              __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(__this_00,pUVar7,(void *)0x0);
              __this->navigationBar = __this_00;
              if (__this_00 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(__this_00,(void *)0x0);
                if ((__this->navigationBar != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (__this->navigationBar,*(System_String **)PTR_DAT_0127f660,(void *)0x0
                              ), __this->navigationBar != (NavigationBarUI *)0x0)) {
                  func_0x00e97d5c(&uStack_48,0xe);
                  (*(code *)*puStack_44)(uStack_48);
                  if (pUVar15 != (UnitUI *)0x0) {
                    UnitUI::GetModulePositionRect(&UStack_80,(int)pUVar15,0,0,(void *)0x2);
                    lStack_58._0_4_ = UStack_80.klass;
                    lStack_58._4_4_ = UStack_80.monitor;
                    pAStack_50 = UStack_80.vAnim;
                    pFStack_4c = UStack_80.vFrame;
                    pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UIImage::_ctor(pUVar10,(void *)0x0);
                    __this->statisticsBGImg = pUVar10;
                    if (pUVar10 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar10,pUVar15,0,1,(void *)0x0);
                      pUVar10 = __this->statisticsBGImg;
                      if (pUVar10 != (UIImage *)0x0) {
                        UVar16 = UIImage::GetObjectRect((UIImage *)(auStack_a8 + 0x18),pUVar10);
                        UIImage::set_Rect(pUVar10,UVar16,(void *)auStack_a8._24_4_);
                        pUVar10 = __this->statisticsBGImg;
                        __this_02.m_XMin = UnityEngine.Rect::get_width(UVar16,&lStack_58);
                        __this_02.m_YMin = (float)extraout_var_00._0_4_;
                        __this_02.m_Width = (float)extraout_var_00._4_4_;
                        __this_02.m_Height = (float)extraout_var_00._8_4_;
                        auVar17._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_58);
                        auVar17._4_12_ = extraout_var_01;
                        auStack_a8._20_4_ = (void *)0x0;
                        auStack_a8._16_4_ = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar17._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                   auStack_a8 + 0x10);
                        if (pUVar10 != (UIImage *)0x0) {
                          UIImage::SetSize(pUVar10,auVar17._0_8_,(void *)auStack_a8._16_4_);
                          pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                          UIImage::_ctor(pUVar10,(void *)0x0);
                          __this->statisticsImg = pUVar10;
                          puVar4 = PTR_DAT_0127f518;
                          iVar11 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar11 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar11 = *(int *)puVar4;
                          }
                          if (pUVar10 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar10,pUVar15,0,
                                               *(byte *)(*(int *)(iVar11 + 0x50) + 0x14),
                                               *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),(void *)0x0
                                              );
                            pUVar10 = __this->statisticsImg;
                            if (pUVar10 != (UIImage *)0x0) {
                              UVar16 = UIImage::GetObjectRect((UIImage *)auStack_a8,pUVar10);
                              UIImage::set_Rect(pUVar10,UVar16,(void *)auStack_a8._0_4_);
                              puVar3 = PTR_DAT_0127d890;
                              pUVar12 = (UIClickButton *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(pUVar12,(void *)0x0);
                              __this->skipBtn = pUVar12;
                              if (pUVar12 != (UIClickButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)pUVar12,0,pUVar15,0,
                                           (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                           (void *)0x0);
                                if (__this->skipBtn != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)__this->skipBtn,1,pUVar15,0,
                                             *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                             (void *)0x0);
                                  pUVar12 = __this->skipBtn;
                                  if (pUVar12 != (UIClickButton *)0x0) {
                                    UVar16 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)(auStack_c8 + 0x10),
                                                        (int)pUVar12,(void *)0x0);
                                    UIClickButton::set_Rect
                                              (pUVar12,UVar16,(void *)auStack_c8._16_4_);
                                    pUVar12 = (UIClickButton *)
                                              func_0x00e919f4(*(undefined4 *)puVar3);
                                    UIClickButton::_ctor(pUVar12,(void *)0x0);
                                    __this->continueBtn = pUVar12;
                                    if (pUVar12 != (UIClickButton *)0x0) {
                                      UIButtonBase::AddObject
                                                ((UIButtonBase *)pUVar12,0,pUVar15,0,
                                                 *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                 (void *)0x0);
                                      if (__this->continueBtn != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)__this->continueBtn,1,pUVar15,0,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xc)
                                                   ,(void *)0x0);
                                        if (__this->continueBtn != (UIClickButton *)0x0) {
                                          UIButtonBase::AddObject
                                                    ((UIButtonBase *)__this->continueBtn,2,pUVar15,0
                                                     ,*(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                0x10),(void *)0x0);
                                          pUVar12 = __this->continueBtn;
                                          if (pUVar12 != (UIClickButton *)0x0) {
                                            UVar16 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_c8,
                                                                (int)pUVar12,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (pUVar12,UVar16,(void *)auStack_c8._0_4_);
                                            if (__this->continueBtn != (UIClickButton *)0x0) {
                                              UIControl::set_Enable
                                                        ((UIControl *)__this->continueBtn,false,
                                                         (void *)0x0);
                                              pUVar7 = __this->stateMgr;
                                              __this_01 = (MessageBoxUI *)
                                                          func_0x00e919f4(*(undefined4 *)
                                                                           PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(__this_01,pUVar7,(void *)0x0);
                                              __this->msgUI = __this_01;
                                              if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                 (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                 __this->msgUI != (MessageBoxUI *)0x0)) {
                                                func_0x00e97d5c(&uStack_48,0xd);
                                                uVar31 = (*(code *)*puStack_44)(uStack_48);
                                                bVar5 = UIConstant::Is16By9((void *)uVar31,
                                                                            (void *)((ulonglong)
                                                                                     uVar31 >> 0x20)
                                                                           );
                                                pRVar9 = Res2DManager::GetInstance
                                                                   ((void *)0x0,(void *)0x0);
                                                if (pRVar9 != (Res2DManager *)0x0) {
                                                  pUVar7 = pRVar9->vUI;
                                                }
                                                if (pRVar9 != (Res2DManager *)0x0 &&
                                                    pUVar7 != (UIStateManager *)0x0) {
                                                  pvVar13 = (pUVar7->m_UnityRuntimeReferenceData).
                                                            cachedPtr;
                                                  if (bVar5) {
                                                    if (pvVar13 < (void *)0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar15 = (UnitUI *)
                                                              pUVar7[2].m_UnityRuntimeReferenceData.
                                                              instanceID;
                                                    iVar11 = UnityEngine.Screen::get_height
                                                                       ((void *)0x0,(void *)0x0);
                                                    iVar14 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar14 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar14 = *(int *)puVar1;
                                                    }
                                                    uVar6 = *(undefined4 *)
                                                             (*(int *)(iVar14 + 0x50) + 8);
                                                    fVar30 = *(float *)(*(int *)(iVar14 + 0x50) +
                                                                       0xc);
                                                    iVar14 = UnityEngine.Screen::get_width
                                                                       ((void *)0x0,(void *)0x0);
                                                    pUVar10 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    auVar18._12_4_ = 0;
                                                    auVar18._0_12_ = extraout_var_02;
                                                    auVar18 = auVar18 << 0x20;
                                                    UIImage::_ctor(pUVar10,(void *)0x0);
                                                    __this->ipadImg = pUVar10;
                                                    uVar31 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0
                                                                       ,0x20);
                                                    auVar19._8_8_ = auVar18._8_8_;
                                                    auVar19._0_8_ =
                                                         FloatVectorMult(uVar31,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar6),2,0x20);
                                                  uVar31 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,
                                                                     0x20);
                                                  auVar20._4_12_ = auVar19._4_12_;
                                                  auVar20._0_4_ = (float)auVar19._0_8_ / fVar30;
                                                  uVar31 = FloatVectorSub(auVar20._0_8_,uVar31,2,
                                                                          0x20);
                                                  uVar31 = FloatVectorAbsolute(uVar31,4);
                                                  uVar31 = FPToFixed(uVar31,0,0,3,0x20);
                                                  iVar11 = (int)uVar31 / 2;
                                                  uVar31 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,
                                                                     0x20);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar10,pUVar15,0,(void *)0x0
                                                                      );
                                                    pUVar10 = __this->ipadImg;
                                                    UVar21 = UnityEngine.Color::get_black
                                                                       (apvStack_d8,(void *)0x0);
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      uVar31 = FloatVectorMult(uVar31,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar10,UVar21,apvStack_d8[0]);
                                                  pUVar10 = __this->ipadImg;
                                                  uStack_dc = 0;
                                                  pvStack_e0 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar21._0_8_,UVar21.b,UVar21.a,
                                                             &pvStack_e0);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar10,UVar21._0_8_,pvStack_e0
                                                                    );
                                                    pUVar10 = __this->ipadImg;
                                                    auVar22._0_8_ = UVar21._0_8_;
                                                    auVar22._8_8_ =
                                                         FloatVectorMult(uVar31,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar23._4_12_ = auVar22._4_12_;
                                                    auVar23._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar23._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar22._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar22._8_8_ >>
                                                                     0x20);
                                                    pvStack_f0 = pvVar26;
                                                    fStack_ec = fVar27;
                                                    pAStack_e8 = pAVar28;
                                                    pFStack_e4 = pFVar29;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_f0);
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      uVar6 = 0;
                                                      pFVar32 = pFStack_e4;
                                                      UIImage::set_Rect(pUVar10,__this_03,pvStack_f0
                                                                       );
                                                      pUVar7 = __this->stateMgr;
                                                      pUVar8 = extraout_r2;
                                                      if (pUVar7 != (UIStateManager *)0x0) {
                                                        pUVar8 = pUVar7->m_UIPopupManager;
                                                      }
                                                      if (pUVar7 != (UIStateManager *)0x0 &&
                                                          pUVar8 != (UIManager *)0x0) {
                                                        pUVar10 = __this->ipadImg;
                                                        func_0x00e97d5c(&uStack_48,6);
                                                        (*(code *)*puStack_44)
                                                                  (uStack_48,pUVar10,puStack_44,
                                                                   (code *)*puStack_44,pFVar32,uVar6
                                                                  );
                                                        pUVar10 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar2);
                                                        UIImage::_ctor(pUVar10,(void *)0x0);
                                                        __this->ipadImg = pUVar10;
                                                        if (pUVar10 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar10,pUVar15,0,
                                                                             (void *)0x0);
                                                          pUVar10 = __this->ipadImg;
                                                          UVar21 = UnityEngine.Color::get_black
                                                                             (apvStack_100,
                                                                              (void *)0x0);
                                                          if (pUVar10 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar10,UVar21,
                                                                              apvStack_100[0]);
                                                            pUVar10 = __this->ipadImg;
                                                            fStack_104 = 0.0;
                                                            pvStack_108 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar21._0_8_,UVar21.b,
                                                                       UVar21.a,&pvStack_108);
                                                            if (pUVar10 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar10,UVar21._0_8_,
                                                                               pvStack_108);
                                                              pUVar10 = __this->ipadImg;
                                                              uVar31 = FloatVectorMult(uVar31,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar24._4_12_ = UVar21._4_12_;
                                                  auVar24._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar25._12_4_ = UVar21.a;
                                                  auVar25._0_8_ = auVar24._0_8_;
                                                  auVar25._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar31,auVar25._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar25._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_128._16_4_ = pvVar26;
                                                  auStack_128._20_4_ = fVar27;
                                                  auStack_128._24_4_ = pAVar28;
                                                  auStack_128._28_4_ = pFVar29;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_128 + 0x10);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    uVar6 = 0;
                                                    pFVar29 = (Frame *)auStack_128._28_4_;
                                                    UIImage::set_Rect(pUVar10,__this_04,
                                                                      (void *)auStack_128._16_4_);
                                                    pUVar7 = __this->stateMgr;
                                                    pUVar8 = extraout_r2_00;
                                                    if (pUVar7 != (UIStateManager *)0x0) {
                                                      pUVar8 = pUVar7->m_UIPopupManager;
                                                    }
                                                    if (pUVar7 != (UIStateManager *)0x0 &&
                                                        pUVar8 != (UIManager *)0x0) {
                                                      pUVar10 = __this->ipadImg;
                                                      func_0x00e97d5c(&uStack_48,6);
                                                      (*(code *)*puStack_44)
                                                                (uStack_48,pUVar10,puStack_44,
                                                                 (code *)*puStack_44,pFVar29,uVar6);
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
                                                    if (pvVar13 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar15 = (UnitUI *)pUVar7[2].nPhaseNext;
                                                    if (pUVar15 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar10 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar10,(void *)0x0);
                                                    __this->ipadImg = pUVar10;
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar10,pUVar15,0,
                                                                         (void *)0x0);
                                                      pUVar10 = __this->ipadImg;
                                                      if (pUVar10 != (UIImage *)0x0) {
                                                        UVar16 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_128,
                                                                            pUVar10);
                                                        UIImage::set_Rect(pUVar10,UVar16,
                                                                          (void *)auStack_128._0_4_)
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



// bool StatisticsBaseUI__Update (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x262080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsBaseUI::Update(StatisticsBaseUI *__this,void *method)

{
  return false;
}



// void StatisticsBaseUI__ShowMsgTwitterPosted (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x262084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::ShowMsgTwitterPosted(StatisticsBaseUI *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_String *pSVar4;
  int iVar5;
  void *__this_00;
  int iVar6;
  MessageBoxUI *pMVar7;
  AudioManager *pAVar8;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int extraout_r2_04;
  undefined *puVar9;
  MessageBoxUI *unaff_r6;
  MessageBoxUI *pMVar10;
  System_String *unaff_r8;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uStackY_6c;
  undefined4 *puStackY_68;
  System_String *pSStackY_64;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  System_String *pSStack_3c;
  StatisticsBaseUI *pSStack_38;
  undefined *puStack_34;
  MessageBoxUI *pMStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar9 = (undefined *)0x141ecec;
  if (cRam0141ecec == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141ecec = '\x01';
    in_r2 = extraout_r2;
  }
  if (__this->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar3 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
    pvVar3 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  pSVar4 = UIConstant::GetMessage(pvVar3,0x2a,in_r2);
  if (pSVar4 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar9 = PTR_DAT_0127e7f0;
    unaff_r6 = __this->msgUI;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar9;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x17),(void *)0x0),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*uStack_1c)(uStack_20);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_28 = 0x2661a9;
  pvVar3 = extraout_r2_01;
  pSStack_3c = unaff_r8;
  pSStack_38 = __this;
  puStack_34 = puVar9;
  pMStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141ecf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141ecf0 = '\x01';
    pvVar3 = extraout_r2_02;
  }
  if (*(int *)(iVar5 + 0x3c) == 0) {
    return;
  }
  __this_00 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    pvVar3 = extraout_r2_03;
  }
  pSVar4 = UIConstant::GetMessage(__this_00,0x27,pvVar3);
  if (pSVar4 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar9 = PTR_DAT_0127e7f0;
    pMVar10 = *(MessageBoxUI **)(iVar5 + 0x3c);
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar9;
    }
    if ((pMVar10 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar10,unaff_r8,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a),(void *)0x0),
       *(int *)(iVar5 + 0x3c) != 0)) {
      func_0x00e97d5c(&uStack_44,0xe);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  pMVar10 = (MessageBoxUI *)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  pSStackY_64 = unaff_r8;
  if (cRam0141ecf4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141ecf4 = '\x01';
  }
  pMVar7 = *(MessageBoxUI **)(iVar5 + 0x34);
  bVar11 = pMVar10 == pMVar7;
  if (!bVar11) {
    pMVar7 = *(MessageBoxUI **)(iVar5 + 0x38);
  }
  if (bVar11 || pMVar10 == pMVar7) {
    return;
  }
  pMVar7 = *(MessageBoxUI **)(iVar5 + 0x3c);
  if (pMVar10 != pMVar7) {
    return;
  }
  if (pMVar7 != (MessageBoxUI *)0x0) {
    bVar1 = MessageBoxUI::GetEventID(pMVar7,(void *)0x0);
    pAVar8 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)pAVar8;
    }
    uVar12 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
    if (bVar1 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar9 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar8 == (AudioManager *)0x0) goto LAB_0026642e;
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50),(void *)0x0);
      if (extraout_r2_04 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) goto LAB_00266416;
      uVar12 = func_0x00e899f0();
    }
    iVar6 = (int)((ulonglong)uVar12 >> 0x20);
    if (((*(byte *)((int)uVar12 + 0xad) & 1) != 0) && (*(int *)((int)uVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)((int)pAVar8->klass + 0x50);
    }
    if (bVar1 != *(byte *)(iVar6 + 0x1a)) {
      return;
    }
    pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar9 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar8 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50),(void *)0x0);
      if (extraout_r2_04 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) {
LAB_00266416:
        func_0x00e97d5c(&uStackY_6c,0xd);
        (*(code *)*puStackY_68)(uStackY_6c);
        return;
      }
    }
  }
LAB_0026642e:
  uVar12 = func_0x00e899f0();
  pvVar3 = (void *)uVar12;
  if (cRam0141ecf8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar5;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(int *)((int)pvVar3 + 8) = (int)((ulonglong)uVar12 >> 0x20);
  *(undefined1 *)((int)pvVar3 + 0x2c) = 0;
  return;
}



// void StatisticsBaseUI__ShowMsgFacebookPosted (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x2621a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::ShowMsgFacebookPosted(StatisticsBaseUI *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  void *pvVar4;
  System_String *__this_00;
  int iVar5;
  MessageBoxUI *pMVar6;
  int iVar7;
  AudioManager *pAVar8;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  MessageBoxUI *pMVar9;
  System_String *unaff_r8;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  System_String *pSStackY_40;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141ecf0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141ecf0 = '\x01';
    in_r2 = extraout_r2;
  }
  if (__this->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar4 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
    pvVar4 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  __this_00 = UIConstant::GetMessage(pvVar4,0x27,in_r2);
  if (__this_00 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (__this_00,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar9 = __this->msgUI;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar9,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),(void *)0x0),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  pMVar9 = (MessageBoxUI *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  pSStackY_40 = unaff_r8;
  if (cRam0141ecf4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    cRam0141ecf4 = '\x01';
  }
  pMVar6 = *(MessageBoxUI **)(iVar5 + 0x34);
  bVar10 = pMVar9 == pMVar6;
  if (!bVar10) {
    pMVar6 = *(MessageBoxUI **)(iVar5 + 0x38);
  }
  if (bVar10 || pMVar9 == pMVar6) {
    return;
  }
  pMVar6 = *(MessageBoxUI **)(iVar5 + 0x3c);
  if (pMVar9 != pMVar6) {
    return;
  }
  if (pMVar6 != (MessageBoxUI *)0x0) {
    bVar2 = MessageBoxUI::GetEventID(pMVar6,(void *)0x0);
    pAVar8 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)pAVar8;
    }
    uVar11 = CONCAT44(*(int *)(iVar7 + 0x50),iVar7);
    if (bVar2 == *(byte *)(*(int *)(iVar7 + 0x50) + 0x17)) {
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar8 == (AudioManager *)0x0) goto LAB_0026642e;
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_01 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) goto LAB_00266416;
      uVar11 = func_0x00e899f0();
    }
    iVar7 = (int)((ulonglong)uVar11 >> 0x20);
    if (((*(byte *)((int)uVar11 + 0xad) & 1) != 0) && (*(int *)((int)uVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)((int)pAVar8->klass + 0x50);
    }
    if (bVar2 != *(byte *)(iVar7 + 0x1a)) {
      return;
    }
    pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar8 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_01 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) {
LAB_00266416:
        func_0x00e97d5c(&uStackY_48,0xd);
        (*(code *)*puStackY_44)(uStackY_48);
        return;
      }
    }
  }
LAB_0026642e:
  uVar11 = func_0x00e899f0();
  pvVar4 = (void *)uVar11;
  if (cRam0141ecf8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar5;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(pvVar4,(void *)0x0);
  *(int *)((int)pvVar4 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)((int)pvVar4 + 0x2c) = 0;
  return;
}



// void StatisticsBaseUI__HandleEvent (StatisticsBaseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2622cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::HandleEvent
               (StatisticsBaseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  UIClickButton *pUVar4;
  MessageBoxUI *__this_00;
  int iVar5;
  AudioManager *pAVar6;
  void *__this_01;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ecf4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    cRam0141ecf4 = '\x01';
  }
  pUVar4 = __this->twitterImg;
  bVar7 = (UIClickButton *)control == pUVar4;
  if (!bVar7) {
    pUVar4 = __this->facebookImg;
  }
  if (bVar7 || (UIClickButton *)control == pUVar4) {
    return;
  }
  __this_00 = __this->msgUI;
  if ((MessageBoxUI *)control != __this_00) {
    return;
  }
  if (__this_00 != (MessageBoxUI *)0x0) {
    bVar2 = MessageBoxUI::GetEventID(__this_00,(void *)0x0);
    pAVar6 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)pAVar6;
    }
    uVar8 = CONCAT44(*(int *)(iVar5 + 0x50),iVar5);
    if (bVar2 == *(byte *)(*(int *)(iVar5 + 0x50) + 0x17)) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 == (AudioManager *)0x0) goto LAB_0026642e;
      AudioManager::PlaySound
                (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (command != 9) {
        return;
      }
      if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_00266416;
      uVar8 = func_0x00e899f0();
    }
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if (((*(byte *)((int)uVar8 + 0xad) & 1) != 0) && (*(int *)((int)uVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)((int)pAVar6->klass + 0x50);
    }
    if (bVar2 != *(byte *)(iVar5 + 0x1a)) {
      return;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar6 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (command != 9) {
        return;
      }
      if (__this->msgUI != (MessageBoxUI *)0x0) {
LAB_00266416:
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*puStack_20)(uStack_24);
        return;
      }
    }
  }
LAB_0026642e:
  uVar8 = func_0x00e899f0();
  __this_01 = (void *)uVar8;
  if (cRam0141ecf8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar5;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(__this_01,(void *)0x0);
  *(int *)((int)__this_01 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)((int)__this_01 + 0x2c) = 0;
  return;
}




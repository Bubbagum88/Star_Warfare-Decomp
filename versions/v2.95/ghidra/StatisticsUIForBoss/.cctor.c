// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUIForBoss___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2665fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  UnityEngine_Mesh *__this_00;
  UIManager *pUVar5;
  int iVar6;
  Res2DManager *pRVar7;
  UIImage *pUVar8;
  NavigationBarUI *__this_01;
  UIClickButton *pUVar9;
  MessageBoxUI *__this_02;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  System_Array *pSVar14;
  undefined4 *ui_handler;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar15;
  void *pvVar16;
  UIStateManager *pUVar17;
  undefined *puVar18;
  UnitUI *pUVar19;
  float value;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Color UVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_04;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_05;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar30;
  float fVar31;
  Anim *pAVar32;
  Frame *pFVar33;
  undefined8 unaff_d10;
  float fVar34;
  undefined8 uVar35;
  Frame *pFVar36;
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
  
  if (cRam0141ed30 == '\0') {
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar11;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f548 = *(int *)(iVar12 + 0x30) + 0x26c;
    iVar12 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127f54c;
    *(int *)PTR_DAT_0127f54c = *(int *)(iVar12 + 0x30) + 0x280;
    cRam0141ed30 = '\x01';
  }
  puVar18 = PTR_DAT_0127ca38;
  uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar11,method);
  iVar12 = func_0x00e860a0(uVar11,2);
  if (iVar12 != 0) {
    uVar13 = *(uint *)(iVar12 + 0xc);
    if (uVar13 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar13 = *(uint *)(iVar12 + 0xc);
    }
    *(undefined1 *)(iVar12 + 0x10) = 0x17;
    if (uVar13 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127eee8;
    *(undefined1 *)(iVar12 + 0x11) = 0x41;
    **(int **)(*(int *)puVar1 + 0x50) = iVar12;
    uVar11 = *(undefined4 *)puVar18;
    func_0x00e87108(uVar11);
    iVar12 = func_0x00e860a0(uVar11,2);
    if (iVar12 != 0) {
      uVar13 = *(uint *)(iVar12 + 0xc);
      if (uVar13 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = *(uint *)(iVar12 + 0xc);
      }
      *(undefined1 *)(iVar12 + 0x10) = 0x1d;
      if (uVar13 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar12 + 0x11) = 0x42;
      *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = iVar12;
      uVar11 = *(undefined4 *)puVar18;
      func_0x00e87108(uVar11);
      iVar12 = func_0x00e860a0(uVar11,2);
      if (iVar12 != 0) {
        uVar13 = *(uint *)(iVar12 + 0xc);
        if (uVar13 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(iVar12 + 0xc);
        }
        *(undefined1 *)(iVar12 + 0x10) = 0x24;
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar12 + 0x11) = 0x4e;
        *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = iVar12;
        uVar11 = *(undefined4 *)puVar18;
        func_0x00e87108(uVar11);
        iVar12 = func_0x00e860a0(uVar11,2);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar12 + 0x11) = 1;
          *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = iVar12;
          uVar11 = *(undefined4 *)puVar18;
          func_0x00e87108(uVar11);
          pSVar14 = (System_Array *)func_0x00e860a0(uVar11,5);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar14,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f548,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = pSVar14;
          uVar11 = *(undefined4 *)puVar18;
          func_0x00e87108(uVar11);
          pSVar14 = (System_Array *)func_0x00e860a0(uVar11,9);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar14,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f54c,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = pSVar14;
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 0x41200000;
          return;
        }
      }
    }
  }
  ui_handler = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x26a7e9;
  pvVar16 = (void *)0x0;
  uStack_24 = 0;
  puStack_20 = puVar18;
  piStack_1c = aiStack_40 + 0xe;
  UnityEngine.Time::set_timeScale((void *)0x0,value,(void *)0x0);
  *(undefined1 *)(ui_handler + 0xb) = 0;
  iVar12 = ui_handler[2];
  pUVar5 = (UIManager *)0x0;
  if (iVar12 != 0) {
    pUVar5 = *(UIManager **)(iVar12 + 0x24);
  }
  if (iVar12 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar5,true,(void *)0x0);
    iVar12 = ui_handler[2];
    pUVar5 = (UIManager *)0x0;
    if (iVar12 != 0) {
      pUVar5 = *(UIManager **)(iVar12 + 0x24);
    }
    if (iVar12 != 0 && pUVar5 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar5,ui_handler,(void *)0x0);
      iVar6 = ui_handler[2];
      iVar12 = 0;
      if (iVar6 != 0) {
        iVar12 = *(int *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && iVar12 != 0) {
        *(undefined4 **)(iVar12 + 0x24) = ui_handler;
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_28 = 0x26584f;
  iVar6 = *(int *)(iVar12 + 8);
  pUVar5 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar5 = *(UIManager **)(iVar6 + 0x24);
  }
  puStack_30 = ui_handler;
  ppiStack_2c = &piStack_1c;
  if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar5,(void *)0x0);
    iVar6 = *(int *)(iVar12 + 8);
    iVar12 = 0;
    if (iVar6 != 0) {
      iVar12 = *(int *)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && iVar12 != 0) {
      if (*(int *)(iVar12 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_34,0x1f);
        (*(code *)*puStack_30)(uStack_34);
        return;
      }
      iVar12 = func_0x00e899f0(iVar12,0);
      iVar12 = *(int *)(iVar12 + 0x1c);
      if (iVar12 == 0) {
        iVar12 = func_0x00e899f0();
      }
      if (*(int *)(iVar12 + 0x1c) != 0) {
        func_0x00e97d5c(aiStack_40 + -2,0x1f);
        (*(code *)*puStack_44)(in_stack_ffffffb8);
        if ((*(UnityEngine_MeshFilter **)(iVar12 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar12 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_34 = 0x265883;
  if (cRam0141ece8 == '\0') {
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar11;
    uVar11 = func_0x00e8e7f8(0x45d);
    *(undefined4 *)PTR_DAT_0127f518 = uVar11;
    uVar11 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar11;
    uVar11 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar11;
    cRam0141ece8 = '\x01';
  }
  pvVar30 = (void *)0x0;
  fVar31 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar32 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar33 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)(uint)fVar31 << 0x20;
  pFStack_7c = pFVar33;
  pAStack_80 = pAVar32;
  iVar6 = *(int *)(iVar12 + 8);
  pUVar5 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar5 = *(UIManager **)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar5,(void *)0x0);
    iVar6 = *(int *)(iVar12 + 8);
    pUVar5 = (UIManager *)0x0;
    if (iVar6 != 0) {
      pUVar5 = *(UIManager **)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar5,(void *)0x0);
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        pvVar16 = pRVar7->vUI;
      }
      if (pRVar7 != (Res2DManager *)0x0 && pvVar16 != (void *)0x0) {
        if (*(uint *)((int)pvVar16 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar18 = PTR_DAT_0127d3a0;
        pUVar19 = *(UnitUI **)((int)pvVar16 + 0x4c);
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar8,(void *)0x0);
        *(UIImage **)(iVar12 + 0x20) = pUVar8;
        if (pUVar8 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar8,pUVar19,0,0,(void *)0x0);
          pUVar8 = *(UIImage **)(iVar12 + 0x20);
          if (pUVar8 != (UIImage *)0x0) {
            UVar20 = UIImage::GetObjectRect((UIImage *)apvStack_98,pUVar8);
            UIImage::set_Rect(pUVar8,UVar20,apvStack_98[0]);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar8 = *(UIImage **)(iVar12 + 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              UVar20.m_XMin = (float)func_0x00e97f1c();
              UVar20.m_YMin = (float)extraout_var._0_4_;
              UVar20.m_Width = (float)extraout_var._4_4_;
              UVar20.m_Height = (float)extraout_var._8_4_;
            }
            UStack_b0.sDibInfo = (void *)0x0;
            UStack_b0.vModule = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (UVar20._0_8_,UVar20.m_Width,UVar20.m_Height,&UStack_b0.vModule);
            if (pUVar8 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar8,UVar20._0_8_,UStack_b0.vModule);
              pUVar17 = *(UIStateManager **)(iVar12 + 8);
              __this_01 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              NavigationBarUI::_ctor(__this_01,pUVar17,(void *)0x0);
              *(NavigationBarUI **)(iVar12 + 0x14) = __this_01;
              if (__this_01 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(__this_01,(void *)0x0);
                if ((*(NavigationBarUI **)(iVar12 + 0x14) != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (*(NavigationBarUI **)(iVar12 + 0x14),
                               *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                   *(int *)(iVar12 + 0x14) != 0)) {
                  func_0x00e97d5c(&uStack_78,0xe);
                  (*(code *)*puStack_74)(uStack_78);
                  if (pUVar19 != (UnitUI *)0x0) {
                    UnitUI::GetModulePositionRect(&UStack_b0,(int)pUVar19,0,0,(void *)0x2);
                    lStack_88._0_4_ = UStack_b0.klass;
                    lStack_88._4_4_ = UStack_b0.monitor;
                    pAStack_80 = UStack_b0.vAnim;
                    pFStack_7c = UStack_b0.vFrame;
                    pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar18);
                    UIImage::_ctor(pUVar8,(void *)0x0);
                    *(UIImage **)(iVar12 + 0x1c) = pUVar8;
                    if (pUVar8 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar8,pUVar19,0,1,(void *)0x0);
                      pUVar8 = *(UIImage **)(iVar12 + 0x1c);
                      if (pUVar8 != (UIImage *)0x0) {
                        UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_d8 + 0x18),pUVar8);
                        UIImage::set_Rect(pUVar8,UVar20,(void *)auStack_d8._24_4_);
                        pUVar8 = *(UIImage **)(iVar12 + 0x1c);
                        __this_03.m_XMin = UnityEngine.Rect::get_width(UVar20,&lStack_88);
                        __this_03.m_YMin = (float)extraout_var_00._0_4_;
                        __this_03.m_Width = (float)extraout_var_00._4_4_;
                        __this_03.m_Height = (float)extraout_var_00._8_4_;
                        auVar21._0_4_ = UnityEngine.Rect::get_height(__this_03,&lStack_88);
                        auVar21._4_12_ = extraout_var_01;
                        auStack_d8._20_4_ = (void *)0x0;
                        auStack_d8._16_4_ = (void *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar21._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                   auStack_d8 + 0x10);
                        if (pUVar8 != (UIImage *)0x0) {
                          UIImage::SetSize(pUVar8,auVar21._0_8_,(void *)auStack_d8._16_4_);
                          pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar18);
                          UIImage::_ctor(pUVar8,(void *)0x0);
                          *(UIImage **)(iVar12 + 0x18) = pUVar8;
                          puVar3 = PTR_DAT_0127f518;
                          iVar6 = *(int *)PTR_DAT_0127f518;
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar6 = *(int *)puVar3;
                          }
                          if (pUVar8 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar8,pUVar19,0,
                                               *(byte *)(*(int *)(iVar6 + 0x50) + 0x14),
                                               *(byte *)(*(int *)(iVar6 + 0x50) + 0x15),(void *)0x0)
                            ;
                            pUVar8 = *(UIImage **)(iVar12 + 0x18);
                            if (pUVar8 != (UIImage *)0x0) {
                              UVar20 = UIImage::GetObjectRect((UIImage *)auStack_d8,pUVar8);
                              UIImage::set_Rect(pUVar8,UVar20,(void *)auStack_d8._0_4_);
                              puVar2 = PTR_DAT_0127d890;
                              pUVar9 = (UIClickButton *)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                              UIClickButton::_ctor(pUVar9,(void *)0x0);
                              *(UIClickButton **)(iVar12 + 0x24) = pUVar9;
                              if (pUVar9 != (UIClickButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)pUVar9,0,pUVar19,0,
                                           (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),
                                           (void *)0x0);
                                if (*(UIButtonBase **)(iVar12 + 0x24) != (UIButtonBase *)0x0) {
                                  UIButtonBase::AddObject
                                            (*(UIButtonBase **)(iVar12 + 0x24),1,pUVar19,0,
                                             *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),
                                             (void *)0x0);
                                  pUVar9 = *(UIClickButton **)(iVar12 + 0x24);
                                  if (pUVar9 != (UIClickButton *)0x0) {
                                    UVar20 = UIButtonBase::GetObjectRect
                                                       ((UIButtonBase *)(auStack_f8 + 0x10),
                                                        (int)pUVar9,(void *)0x0);
                                    UIClickButton::set_Rect(pUVar9,UVar20,(void *)auStack_f8._16_4_)
                                    ;
                                    pUVar9 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2)
                                    ;
                                    UIClickButton::_ctor(pUVar9,(void *)0x0);
                                    *(UIClickButton **)(iVar12 + 0x28) = pUVar9;
                                    if (pUVar9 != (UIClickButton *)0x0) {
                                      UIButtonBase::AddObject
                                                ((UIButtonBase *)pUVar9,0,pUVar19,0,
                                                 *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),
                                                 (void *)0x0);
                                      if (*(UIButtonBase **)(iVar12 + 0x28) != (UIButtonBase *)0x0)
                                      {
                                        UIButtonBase::AddObject
                                                  (*(UIButtonBase **)(iVar12 + 0x28),1,pUVar19,0,
                                                   *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc)
                                                   ,(void *)0x0);
                                        if (*(UIButtonBase **)(iVar12 + 0x28) != (UIButtonBase *)0x0
                                           ) {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar12 + 0x28),2,pUVar19,0,
                                                     *(void **)(*(int *)(*(int *)puVar3 + 0x50) +
                                                               0x10),(void *)0x0);
                                          pUVar9 = *(UIClickButton **)(iVar12 + 0x28);
                                          if (pUVar9 != (UIClickButton *)0x0) {
                                            UVar20 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_f8,
                                                                (int)pUVar9,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (pUVar9,UVar20,(void *)auStack_f8._0_4_);
                                            if (*(UIControl **)(iVar12 + 0x28) != (UIControl *)0x0)
                                            {
                                              UIControl::set_Enable
                                                        (*(UIControl **)(iVar12 + 0x28),false,
                                                         (void *)0x0);
                                              pUVar17 = *(UIStateManager **)(iVar12 + 8);
                                              __this_02 = (MessageBoxUI *)
                                                          func_0x00e919f4(*(undefined4 *)
                                                                           PTR_DAT_0127e7f0);
                                              MessageBoxUI::_ctor(__this_02,pUVar17,(void *)0x0);
                                              *(MessageBoxUI **)(iVar12 + 0x3c) = __this_02;
                                              if ((__this_02 != (MessageBoxUI *)0x0) &&
                                                 (MessageBoxUI::Create(__this_02,(void *)0x0),
                                                 *(int *)(iVar12 + 0x3c) != 0)) {
                                                func_0x00e97d5c(&uStack_78,0xd);
                                                uVar35 = (*(code *)*puStack_74)(uStack_78);
                                                bVar4 = UIConstant::Is16By9((void *)uVar35,
                                                                            (void *)((ulonglong)
                                                                                     uVar35 >> 0x20)
                                                                           );
                                                pRVar7 = Res2DManager::GetInstance
                                                                   ((void *)0x0,(void *)0x0);
                                                if (pRVar7 != (Res2DManager *)0x0) {
                                                  pUVar17 = pRVar7->vUI;
                                                }
                                                if (pRVar7 != (Res2DManager *)0x0 &&
                                                    pUVar17 != (UIStateManager *)0x0) {
                                                  pvVar16 = (pUVar17->m_UnityRuntimeReferenceData).
                                                            cachedPtr;
                                                  if (bVar4) {
                                                    if (pvVar16 < (void *)0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar19 = (UnitUI *)
                                                              pUVar17[2].m_UnityRuntimeReferenceData
                                                              .instanceID;
                                                    iVar6 = UnityEngine.Screen::get_height
                                                                      ((void *)0x0,(void *)0x0);
                                                    iVar10 = *(int *)puVar1;
                                                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar10 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar10 = *(int *)puVar1;
                                                    }
                                                    uVar11 = *(undefined4 *)
                                                              (*(int *)(iVar10 + 0x50) + 8);
                                                    fVar34 = *(float *)(*(int *)(iVar10 + 0x50) +
                                                                       0xc);
                                                    iVar10 = UnityEngine.Screen::get_width
                                                                       ((void *)0x0,(void *)0x0);
                                                    pUVar8 = (UIImage *)
                                                             func_0x00e919f4(*(undefined4 *)puVar18)
                                                    ;
                                                    auVar22._12_4_ = 0;
                                                    auVar22._0_12_ = extraout_var_02;
                                                    auVar22 = auVar22 << 0x20;
                                                    UIImage::_ctor(pUVar8,(void *)0x0);
                                                    *(UIImage **)(iVar12 + 0x30) = pUVar8;
                                                    uVar35 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,
                                                                       0x20);
                                                    auVar23._8_8_ = auVar22._8_8_;
                                                    auVar23._0_8_ =
                                                         FloatVectorMult(uVar35,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar11),2,0x20);
                                                  uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,
                                                                     0x20);
                                                  auVar24._4_12_ = auVar23._4_12_;
                                                  auVar24._0_4_ = (float)auVar23._0_8_ / fVar34;
                                                  uVar35 = FloatVectorSub(auVar24._0_8_,uVar35,2,
                                                                          0x20);
                                                  uVar35 = FloatVectorAbsolute(uVar35,4);
                                                  uVar35 = FPToFixed(uVar35,0,0,3,0x20);
                                                  iVar6 = (int)uVar35 / 2;
                                                  uVar35 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,
                                                                     0x20);
                                                  if (pUVar8 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar8,pUVar19,0,(void *)0x0)
                                                    ;
                                                    pUVar8 = *(UIImage **)(iVar12 + 0x30);
                                                    UVar25 = UnityEngine.Color::get_black
                                                                       (apvStack_108,(void *)0x0);
                                                    if (pUVar8 != (UIImage *)0x0) {
                                                      uVar35 = FloatVectorMult(uVar35,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar8,UVar25,apvStack_108[0]);
                                                  pUVar8 = *(UIImage **)(iVar12 + 0x30);
                                                  uStack_10c = 0;
                                                  pvStack_110 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar25._0_8_,UVar25.b,UVar25.a,
                                                             &pvStack_110);
                                                  if (pUVar8 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar8,UVar25._0_8_,pvStack_110
                                                                    );
                                                    pUVar8 = *(UIImage **)(iVar12 + 0x30);
                                                    auVar26._0_8_ = UVar25._0_8_;
                                                    auVar26._8_8_ =
                                                         FloatVectorMult(uVar35,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar27._4_12_ = auVar26._4_12_;
                                                    auVar27._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_04._0_8_ =
                                                         FloatVectorMult(auVar27._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_04.m_Width = (float)(int)auVar26._8_8_;
                                                    __this_04.m_Height =
                                                         (float)(int)((ulonglong)auVar26._8_8_ >>
                                                                     0x20);
                                                    pvStack_120 = pvVar30;
                                                    fStack_11c = fVar31;
                                                    pAStack_118 = pAVar32;
                                                    pFStack_114 = pFVar33;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_04,left,top,width,height,
                                                               &pvStack_120);
                                                    if (pUVar8 != (UIImage *)0x0) {
                                                      uVar11 = 0;
                                                      pFVar36 = pFStack_114;
                                                      UIImage::set_Rect(pUVar8,__this_04,pvStack_120
                                                                       );
                                                      iVar10 = *(int *)(iVar12 + 8);
                                                      iVar6 = extraout_r2;
                                                      if (iVar10 != 0) {
                                                        iVar6 = *(int *)(iVar10 + 0x28);
                                                      }
                                                      if (iVar10 != 0 && iVar6 != 0) {
                                                        uVar15 = *(undefined4 *)(iVar12 + 0x30);
                                                        func_0x00e97d5c(&uStack_78,6);
                                                        (*(code *)*puStack_74)
                                                                  (uStack_78,uVar15,puStack_74,
                                                                   (code *)*puStack_74,pFVar36,
                                                                   uVar11);
                                                        pUVar8 = (UIImage *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar18);
                                                        UIImage::_ctor(pUVar8,(void *)0x0);
                                                        *(UIImage **)(iVar12 + 0x30) = pUVar8;
                                                        if (pUVar8 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar8,pUVar19,0,
                                                                             (void *)0x0);
                                                          pUVar8 = *(UIImage **)(iVar12 + 0x30);
                                                          UVar25 = UnityEngine.Color::get_black
                                                                             (apvStack_130,
                                                                              (void *)0x0);
                                                          if (pUVar8 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar8,UVar25,
                                                                              apvStack_130[0]);
                                                            pUVar8 = *(UIImage **)(iVar12 + 0x30);
                                                            fStack_134 = 0.0;
                                                            pvStack_138 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar25._0_8_,UVar25.b,
                                                                       UVar25.a,&pvStack_138);
                                                            if (pUVar8 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar8,UVar25._0_8_,
                                                                               pvStack_138);
                                                              pUVar8 = *(UIImage **)(iVar12 + 0x30);
                                                              uVar35 = FloatVectorMult(uVar35,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar28._4_12_ = UVar25._4_12_;
                                                  auVar28._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar29._12_4_ = UVar25.a;
                                                  auVar29._0_8_ = auVar28._0_8_;
                                                  auVar29._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_05._0_8_ =
                                                       FloatVectorAdd(uVar35,auVar29._0_8_,2);
                                                  __this_05._8_8_ =
                                                       FloatVectorMult(auVar29._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_158._16_4_ = pvVar30;
                                                  auStack_158._20_4_ = fVar31;
                                                  auStack_158._24_4_ = pAVar32;
                                                  auStack_158._28_4_ = pFVar33;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_05,left_00,top_00,width_00,
                                                             height_00,auStack_158 + 0x10);
                                                  if (pUVar8 != (UIImage *)0x0) {
                                                    uVar11 = 0;
                                                    pFVar33 = (Frame *)auStack_158._28_4_;
                                                    UIImage::set_Rect(pUVar8,__this_05,
                                                                      (void *)auStack_158._16_4_);
                                                    iVar10 = *(int *)(iVar12 + 8);
                                                    iVar6 = extraout_r2_00;
                                                    if (iVar10 != 0) {
                                                      iVar6 = *(int *)(iVar10 + 0x28);
                                                    }
                                                    if (iVar10 != 0 && iVar6 != 0) {
                                                      uVar15 = *(undefined4 *)(iVar12 + 0x30);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      (*(code *)*puStack_74)
                                                                (uStack_78,uVar15,puStack_74,
                                                                 (code *)*puStack_74,pFVar33,uVar11)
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
                                                    pUVar19 = (UnitUI *)pUVar17[2].nPhaseNext;
                                                    if (pUVar19 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar8 = (UIImage *)
                                                             func_0x00e919f4(*(undefined4 *)puVar18)
                                                    ;
                                                    UIImage::_ctor(pUVar8,(void *)0x0);
                                                    *(UIImage **)(iVar12 + 0x30) = pUVar8;
                                                    if (pUVar8 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar8,pUVar19,0,
                                                                         (void *)0x0);
                                                      pUVar8 = *(UIImage **)(iVar12 + 0x30);
                                                      if (pUVar8 != (UIImage *)0x0) {
                                                        UVar20 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_158,
                                                                            pUVar8);
                                                        UIImage::set_Rect(pUVar8,UVar20,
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

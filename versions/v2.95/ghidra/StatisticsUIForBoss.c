// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StatisticsUIForBoss___ctor (StatisticsUIForBoss_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x266594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::_ctor(StatisticsUIForBoss *__this,UIStateManager *stateMgr,void *method)

{
  int iVar1;
  
  if (cRam0141ed2c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar1;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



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



// void StatisticsUIForBoss__Init (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2667e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::Init(StatisticsBaseUI *__this,void *method)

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



// void StatisticsUIForBoss__Close (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2667ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::Close(StatisticsBaseUI *__this,void *method)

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
  undefined4 uVar16;
  undefined4 *unaff_r4;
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



// void StatisticsUIForBoss__Create (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2667f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::Create(StatisticsUIForBoss *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  System_DateTime *pSVar2;
  System_DateTime d1;
  System_DateTime d1_00;
  UITouchInner touch;
  System_DateTime d1_01;
  void **ppvVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  bool bVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  UIImage *pUVar11;
  Player *extraout_r0;
  int iVar12;
  Rank *pRVar13;
  Player *pPVar14;
  Player *extraout_r0_00;
  void *pvVar15;
  System_String *pSVar16;
  Player *extraout_r0_01;
  void *pvVar17;
  Player *__this_00;
  UIMarquee *pUVar18;
  Player *method_00;
  Player *extraout_r0_02;
  Player *extraout_r0_03;
  float x;
  undefined4 extraout_r0_04;
  UIDialog *__this_01;
  Player *extraout_r0_05;
  Player *extraout_r0_06;
  Player *extraout_r0_07;
  undefined4 extraout_r0_08;
  UIStateManager *pUVar19;
  InputController *pIVar20;
  UIControl *pUVar21;
  UserState *pUVar22;
  undefined4 extraout_r0_09;
  GameApp *pGVar23;
  GameWorld *__this_02;
  LocalPlayer *pLVar24;
  UserState *pUVar25;
  undefined4 extraout_r0_10;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  System_String *str0;
  UIClickButton *extraout_r0_13;
  Player *extraout_r0_14;
  UINumeric *extraout_r0_15;
  StatisticsUIForBoss *pSVar26;
  StatisticsUIForBoss *pSVar27;
  UserState *pUVar28;
  undefined4 extraout_r0_16;
  float extraout_r0_17;
  StatisticsUIForBoss *extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  int iVar29;
  UIImage *__this_03;
  undefined1 value;
  void *method_01;
  undefined *extraout_r1;
  undefined *puVar30;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *extraout_r1_00;
  void *method_07;
  undefined4 extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_08;
  void *method_09;
  void *method_10;
  UIManager *extraout_r2_01;
  UIManager *pUVar31;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  UIManager *extraout_r2_11;
  UIManager *extraout_r2_12;
  UIManager *extraout_r2_13;
  UIManager *extraout_r2_14;
  UIManager *extraout_r2_15;
  UIManager *extraout_r2_16;
  UIManager *extraout_r2_17;
  UIManager *extraout_r2_18;
  UIManager *extraout_r2_19;
  UIManager *extraout_r2_20;
  UIManager *extraout_r2_21;
  UIManager *extraout_r2_22;
  UIManager *extraout_r2_23;
  UIManager *extraout_r2_24;
  UIManager *extraout_r2_25;
  UIManager *extraout_r2_26;
  UIManager *extraout_r2_27;
  UIManager *extraout_r2_28;
  UIManager *extraout_r2_29;
  UIManager *extraout_r2_30;
  UIManager *extraout_r2_31;
  UIManager *extraout_r2_32;
  UIManager *extraout_r2_33;
  UIManager *extraout_r2_34;
  UIManager *extraout_r2_35;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *extraout_r2_36;
  void *extraout_r2_37;
  void *method_15;
  void *extraout_r2_38;
  void *extraout_r2_39;
  void *method_16;
  void *method_17;
  void *method_18;
  uint uVar32;
  void *extraout_r2_40;
  void *extraout_r2_41;
  void *extraout_r2_42;
  void *extraout_r2_43;
  undefined4 extraout_r2_44;
  Player *pPVar33;
  UINumeric *pUVar34;
  MessageBoxUI *pMVar35;
  AudioManager *__this_04;
  UIControlVisible *pUVar36;
  UINumeric *__this_05;
  char *pcVar37;
  Player *unaff_r5;
  Player *ui;
  UIClickButton *pUVar38;
  int *piVar39;
  Player *pPVar40;
  Player *method_19;
  Player *unaff_r10;
  Player *module;
  StatisticsUIForBoss *pSVar41;
  Player *unaff_r11;
  int iVar42;
  StatisticsUIForBoss **ppSVar43;
  char cVar44;
  float extraout_s0;
  float fVar45;
  ulonglong uVar46;
  float fVar59;
  UnityEngine_Rect UVar47;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined8 uVar60;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  float extraout_s0_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar58 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_20 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar57 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined1 auVar61 [16];
  undefined8 uVar64;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_14;
  System_TimeSpan __this_15;
  System_TimeSpan __this_16;
  undefined1 auStackY_5b4 [64];
  undefined8 uStackY_574;
  Player *pPStackY_56c;
  UIImage *pUStackY_568;
  Player *pPStackY_564;
  undefined1 *puStackY_560;
  int *piStackY_55c;
  UserState *pUStackY_558;
  StatisticsUIForBoss *pSStackY_554;
  void *pvStackY_550;
  StatisticsUIForBoss *pSStackY_54c;
  Player *pPStackY_548;
  UserState *pUStackY_544;
  NavigationBarUI *pNStackY_540;
  UIImage *pUStackY_53c;
  System_DateTime SStackY_538;
  Player *pPStackY_52c;
  UIImage *pUStackY_528;
  UINumeric *pUStackY_524;
  UIClickButton *pUStackY_520;
  UserState *pUStackY_51c;
  MessageBoxUI *pMStackY_518;
  UIImage *pUStackY_514;
  UIImage *apUStack_4fc [4];
  undefined1 auStack_4ec [32];
  undefined1 auStack_4cc [32];
  UIDialog *pUStack_4ac;
  UIImage *pUStack_4a8;
  void *pvStack_4a4;
  float fStack_4a0;
  undefined1 auStack_49c [28];
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [24];
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined4 *puStack_444;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  Player *pPStack_428;
  Player *pPStack_424;
  Player *pPStack_420;
  AudioManager *pAStack_41c;
  UIClickButton *pUStack_418;
  UserState *pUStack_414;
  AlphaAnimationScript **ppAStack_410;
  code *pcStack_40c;
  System_TimeSpan SStack_3d8;
  System_DateTime SStack_3d0;
  Timer *pTStack_3c4;
  Timer *pTStack_3c0;
  System_DateTime SStack_3bc;
  int iStack_3b0;
  int iStack_3ac;
  Timer *pTStack_3a8;
  Timer *pTStack_3a4;
  Timer *pTStack_3a0;
  Timer *pTStack_39c;
  undefined8 uStack_398;
  Player *pPStack_390;
  Player *pPStack_38c;
  Player *pPStack_388;
  undefined4 uStack_384;
  UIClickButton *pUStack_380;
  Player *pPStack_37c;
  AlphaAnimationScript *pAStack_378;
  UVOffsetScript *pUStack_374;
  void *pvStack_370;
  void *pvStack_36c;
  UnityEngine_GameObject *pUStack_368;
  UnityEngine_GameObject *pUStack_364;
  PlayerState *pPStack_360;
  InputController *pIStack_35c;
  UnityEngine_GameObject UStack_358;
  undefined1 *puStack_348;
  undefined4 uStack_344;
  undefined1 auStack_2fc [32];
  undefined1 auStack_2dc [32];
  undefined1 auStack_2bc [32];
  undefined1 auStack_29c [32];
  undefined1 auStack_27c [32];
  undefined1 auStack_25c [28];
  Player *pPStack_240;
  undefined1 auStack_23c [32];
  undefined1 auStack_21c [32];
  undefined1 auStack_1fc [32];
  Timer *pTStack_1dc;
  float fStack_1d8;
  undefined1 auStack_1d4 [16];
  undefined1 auStack_1c4 [32];
  undefined1 auStack_1a4 [32];
  undefined1 auStack_184 [32];
  void *pvStack_164;
  float fStack_160;
  undefined1 auStack_15c [32];
  undefined1 auStack_13c [32];
  undefined1 auStack_11c [32];
  void *pvStack_fc;
  float fStack_f8;
  undefined1 auStack_f4 [32];
  UnityEngine_Rect UStack_d4;
  undefined1 auStack_c4 [40];
  undefined8 uStack_9c;
  int iStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_Rect UStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_CharacterController *pUStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [24];
  
  pPVar33 = (Player *)0x141ed34;
  if (cRam0141ed34 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar9;
    uVar9 = func_0x00e8e7f8(0x438);
    *(undefined4 *)PTR_DAT_0127f584 = uVar9;
    uVar9 = func_0x00e8e7f8(0x439);
    *(undefined4 *)PTR_DAT_0127f588 = uVar9;
    uVar9 = func_0x00e8e7f8(0x43a);
    *(undefined4 *)PTR_DAT_0127f590 = uVar9;
    uVar9 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8f1d0(0x55e);
    method = PTR_DAT_0127f6b0;
    *(undefined4 *)PTR_DAT_0127f6b0 = uVar9;
    cRam0141ed34 = '\x01';
  }
  auVar61 = (undefined1  [16])0x0;
  method_19 = (Player *)&uStack_70;
  UStack_80.m_XMin = 0.0;
  UStack_80.m_YMin = 0.0;
  UStack_80.m_Width = 0.0;
  UStack_80.m_Height = 0.0;
  uStack_90._0_4_ = (void *)0x0;
  uStack_90._4_4_ = (void *)0x0;
  uStack_88._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_88._4_4_ = (UnityEngine_Transform *)0x0;
  iStack_94 = 0;
  uStack_70._0_4_ = (void *)0x0;
  uStack_70._4_4_ = (void *)0x0;
  uStack_68._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_68._4_4_ = (UnityEngine_Transform *)0x0;
  auStack_c4._32_4_ = (void *)0x0;
  auStack_c4._36_4_ = (void *)0x0;
  uStack_9c._0_4_ = 0.0;
  uStack_9c._4_4_ = 0.0;
  auStack_c4._16_4_ = 0.0;
  auStack_c4._20_4_ = 0.0;
  auStack_c4._24_4_ = 0.0;
  auStack_c4._28_4_ = 0.0;
  auStack_c4._0_4_ = (void *)0x0;
  auStack_c4._4_4_ = (void *)0x0;
  auStack_c4._8_4_ = 0.0;
  auStack_c4._12_4_ = 0.0;
  UStack_d4.m_XMin = 0.0;
  UStack_d4.m_YMin = 0.0;
  UStack_d4.m_Width = 0.0;
  UStack_d4.m_Height = 0.0;
  StatisticsBaseUI::Create((StatisticsBaseUI *)__this,method);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pPVar33 = pRVar10->vUI;
  }
  pPVar40 = (Player *)__this;
  ui = unaff_r10;
  if (pRVar10 != (Res2DManager *)0x0 && pPVar33 != (Player *)0x0) {
    if (pPVar33->playerTransform < (UnityEngine_Transform *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (Player *)pPVar33->speedBooth;
    unaff_r5 = ui;
    if (ui == (Player *)0x0) goto LAB_0026bfd8;
    unaff_r11 = (Player *)0x0;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_f4 + 0x10),(int)ui,0,0,(void *)0x15);
    puVar30 = PTR_DAT_0127d3a0;
    uStack_70._0_4_ = (void *)auStack_f4._16_4_;
    uStack_70._4_4_ = (void *)auStack_f4._20_4_;
    uStack_68._0_4_ = (UnityEngine_GameObject *)auStack_f4._24_4_;
    uStack_68._4_4_ = (UnityEngine_Transform *)auStack_f4._28_4_;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->expShadowImg = pUVar11;
    pPVar33 = (Player *)0x0;
    unaff_r10 = ui;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfd8;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x16,(void *)0x0);
    pUVar11 = __this->expShadowImg;
    pPVar33 = (Player *)0x0;
    pPVar14 = (Player *)__this;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfdc;
    unaff_r11 = (Player *)0x0;
    UVar47 = UIImage::GetObjectRect((UIImage *)auStack_f4,pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_f4._0_4_);
    method_19 = (Player *)&uStack_70;
    pUVar11 = __this->expShadowImg;
    UVar47.m_XMin = UnityEngine.Rect::get_width(UVar47,method_19);
    UVar47.m_YMin = (float)extraout_var._0_4_;
    UVar47.m_Width = (float)extraout_var._4_4_;
    UVar47.m_Height = (float)extraout_var._8_4_;
    auVar48._0_4_ = UnityEngine.Rect::get_height(UVar47,method_19);
    auVar48._4_12_ = extraout_var_00;
    fStack_f8 = 0.0;
    pvStack_fc = (void *)0x0;
    UnityEngine.Vector2::_ctor
              (auVar48._0_8_,extraout_var_00._4_4_,extraout_var_00._8_4_,&pvStack_fc);
    pPVar33 = (Player *)0x0;
    unaff_r5 = (Player *)__this;
    pPVar14 = extraout_r0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfdc;
    UIImage::SetSize(pUVar11,auVar48._0_8_,pvStack_fc);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->expImg = pUVar11;
    puVar5 = PTR_DAT_0127eee8;
    if (((*(byte *)(*(int *)PTR_DAT_0127eee8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127eee8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfe0;
    unaff_r5 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,(void *)**(undefined4 **)(*(int *)puVar5 + 0x50),
                       (void *)0x0);
    pUVar11 = __this->expImg;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfe0;
    UVar47 = UIImage::GetObjectRect((UIImage *)(auStack_11c + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_11c._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->expBarBGImg = pUVar11;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfe4;
    unaff_r5 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x18,(void *)0x0);
    pUVar11 = __this->expBarBGImg;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfe4;
    UVar47 = UIImage::GetObjectRect((UIImage *)auStack_11c,pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_11c._0_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->expBarImg = pUVar11;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfe8;
    unaff_r5 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x19,(void *)0x0);
    pUVar11 = __this->expBarImg;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026bfe8;
    UVar47 = UIImage::GetObjectRect((UIImage *)(auStack_13c + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_13c._16_4_);
    pPVar33 = (Player *)__this->userState;
    if (pPVar33 == (Player *)0x0) goto LAB_0026bfec;
    iVar12 = UserState::GetExp((UserState *)pPVar33,(void *)0x0);
    pRVar13 = UserState::GetRank((UserState *)pPVar33,iVar12,(void *)0x0);
    if (pRVar13 == (Rank *)0x0) goto LAB_0026bfec;
    __this->curRank = (uint)pRVar13->rankID;
    pPVar14 = (Player *)__this;
    if (__this->userState == (UserState *)0x0) goto LAB_0026bff0;
    pPVar33 = UserState::GetRankList(__this->userState,(void *)0x0);
    unaff_r5 = (Player *)__this;
    if (__this->userState == (UserState *)0x0) goto LAB_0026bff0;
    pPVar14 = (Player *)UserState::GetExp(__this->userState,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_0026bff4;
    iVar12 = Player::GetExp(__this->player,(void *)0x0);
    pPVar14 = (Player *)((int)&pPVar14->klass + iVar12);
    __this->totalExp = (int)pPVar14;
    unaff_r11 = (Player *)__this;
    if (pPVar33 == (Player *)0x0) goto LAB_0026bff4;
    func_0x00e97d5c(&pUStack_60,0x14,pPVar33);
    unaff_r5 = (Player *)(*(code *)*puStack_5c)(pUStack_60);
    func_0x00e97d5c(&pUStack_60,0x1f,pPVar33);
    iVar12 = (*(code *)*puStack_5c)(pUStack_60,&unaff_r5[-1].<SniperAttack>k__BackingField);
    if (iVar12 == 0) goto LAB_0026bff8;
    iVar12 = UnityEngine.Mathf::Min((void *)0x0,(int)pPVar14,*(int *)(iVar12 + 0xc),(void *)0x0);
    __this->totalExp = iVar12;
    puVar4 = PTR_DAT_0127d3ac;
    pPVar33 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor((UINumeric *)pPVar33,(void *)0x0);
    __this->expNum = (UINumeric *)pPVar33;
    pPVar14 = (Player *)__this;
    if (pPVar33 == (Player *)0x0) goto LAB_0026bff8;
    unaff_r11 = (Player *)0x0;
    UINumeric::set_AlignStyle((UINumeric *)pPVar33,2,(void *)0x0);
    if (__this->expNum == (UINumeric *)0x0) goto LAB_0026bffc;
    UINumeric::SetNumeric
              (__this->expNum,(UnitUI *)ui,2,*(System_String **)PTR_DAT_0127f6b0,(void *)0x0);
    pUVar34 = __this->expNum;
    UVar47 = UnitUI::GetModulePositionRect((UnitUI *)auStack_13c,(int)ui,0,0,(void *)0x1a);
    pPVar33 = (Player *)0x0;
    unaff_r5 = ui;
    if (pUVar34 == (UINumeric *)0x0) goto LAB_0026bffc;
    unaff_r11 = (Player *)0x0;
    UINumeric::set_Rect(pUVar34,UVar47,(void *)auStack_13c._0_4_);
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_15c + 0x10),(int)ui,0,0,(void *)0x1b);
    uStack_70._0_4_ = (void *)auStack_15c._16_4_;
    uStack_70._4_4_ = (void *)auStack_15c._20_4_;
    uStack_68._0_4_ = (UnityEngine_GameObject *)auStack_15c._24_4_;
    uStack_68._4_4_ = (UnityEngine_Transform *)auStack_15c._28_4_;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->comboShadowImg = pUVar11;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c000;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x1c,(void *)0x0);
    pUVar11 = __this->comboShadowImg;
    pPVar33 = (Player *)0x0;
    method_19 = ui;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c000;
    unaff_r11 = (Player *)0x0;
    UVar47 = UIImage::GetObjectRect((UIImage *)auStack_15c,pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_15c._0_4_);
    unaff_r5 = (Player *)&uStack_70;
    pUVar11 = __this->comboShadowImg;
    __this_06.m_XMin = UnityEngine.Rect::get_width(UVar47,unaff_r5);
    __this_06.m_YMin = (float)extraout_var_01._0_4_;
    __this_06.m_Width = (float)extraout_var_01._4_4_;
    __this_06.m_Height = (float)extraout_var_01._8_4_;
    auVar49._0_4_ = UnityEngine.Rect::get_height(__this_06,unaff_r5);
    auVar49._4_12_ = extraout_var_02;
    fStack_160 = 0.0;
    pvStack_164 = (void *)0x0;
    UnityEngine.Vector2::_ctor
              (auVar49._0_8_,extraout_var_02._4_4_,extraout_var_02._8_4_,&pvStack_164);
    pPVar33 = (Player *)0x0;
    pPVar14 = extraout_r0_00;
    unaff_r10 = (Player *)__this;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c004;
    UIImage::SetSize(pUVar11,auVar49._0_8_,pvStack_164);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->comboImg = pUVar11;
    pPVar33 = (Player *)0x0;
    pPVar14 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c004;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,*(void **)(*(int *)(*(int *)puVar5 + 0x50) + 4),
                       (void *)0x0);
    pUVar11 = __this->comboImg;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c008;
    unaff_r11 = (Player *)0x0;
    UVar47 = UIImage::GetObjectRect((UIImage *)(auStack_184 + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_184._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->bonusImg = pUVar11;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c008;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x1e,(void *)0x0);
    pUVar11 = __this->bonusImg;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c00c;
    unaff_r11 = (Player *)0x0;
    UVar47 = UIImage::GetObjectRect((UIImage *)auStack_184,pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_184._0_4_);
    pPVar33 = (Player *)func_0x00e919f4(*(undefined4 *)puVar4);
    UINumeric::_ctor((UINumeric *)pPVar33,(void *)0x0);
    __this->bonusNum = (UINumeric *)pPVar33;
    if (pPVar33 == (Player *)0x0) goto LAB_0026c00c;
    UINumeric::set_AlignStyle((UINumeric *)pPVar33,0,(void *)0x0);
    pPVar14 = (Player *)__this;
    if (__this->player == (Player *)0x0) goto LAB_0026c010;
    pUVar34 = __this->bonusNum;
    pPVar14 = (Player *)Player::GetBounsCash(__this->player,(void *)0x0);
    pvVar15 = *(void **)PTR_DAT_0127ccd8;
    pvVar17 = extraout_r2;
    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
      pvVar15 = (void *)func_0x00e97f1c();
      pvVar17 = extraout_r2_00;
    }
    pSVar16 = UIConstant::FormatNum(pvVar15,(int)pPVar14,pvVar17);
    pPVar33 = (Player *)0x0;
    if (pUVar34 == (UINumeric *)0x0) goto LAB_0026c010;
    unaff_r11 = (Player *)0x0;
    UINumeric::SetNumeric(pUVar34,(UnitUI *)ui,3,pSVar16,(void *)0x0);
    pUVar34 = __this->bonusNum;
    UVar47 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_1a4 + 0x10),(int)ui,0,0,(void *)0x1f);
    pPVar33 = (Player *)0x0;
    if (pUVar34 == (UINumeric *)0x0) goto LAB_0026c014;
    UINumeric::set_Rect(pUVar34,UVar47,(void *)auStack_1a4._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->maxComboImg = pUVar11;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c014;
    unaff_r11 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x20,(void *)0x0);
    pUVar11 = __this->maxComboImg;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c018;
    UVar47 = UIImage::GetObjectRect((UIImage *)auStack_1a4,pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_1a4._0_4_);
    pPVar33 = (Player *)func_0x00e919f4(*(undefined4 *)puVar4);
    UINumeric::_ctor((UINumeric *)pPVar33,(void *)0x0);
    __this->maxComboNum = (UINumeric *)pPVar33;
    if (pPVar33 == (Player *)0x0) goto LAB_0026c018;
    UINumeric::set_AlignStyle((UINumeric *)pPVar33,0,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_0026c01c;
    pUVar34 = __this->maxComboNum;
    unaff_r11 = (Player *)0x0;
    iStack_94 = Player::GetMaxCombo(__this->player,(void *)0x0);
    pSVar16 = System.Int32::ToString((int)&iStack_94,(void *)0x0);
    pPVar33 = (Player *)0x0;
    if (pUVar34 == (UINumeric *)0x0) goto LAB_0026c01c;
    UINumeric::SetNumeric(pUVar34,(UnitUI *)ui,5,pSVar16,(void *)0x0);
    pUVar34 = __this->maxComboNum;
    UVar47 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_1c4 + 0x10),(int)ui,0,0,(void *)0x21);
    pPVar33 = (Player *)0x0;
    unaff_r5 = ui;
    if (pUVar34 == (UINumeric *)0x0) goto LAB_0026c020;
    unaff_r11 = (Player *)0x0;
    UINumeric::set_Rect(pUVar34,UVar47,(void *)auStack_1c4._16_4_);
    UnitUI::GetModulePositionRect((UnitUI *)auStack_1c4,(int)ui,0,0,(void *)0x22);
    uStack_70._0_4_ = (void *)auStack_1c4._0_4_;
    uStack_70._4_4_ = (void *)auStack_1c4._4_4_;
    uStack_68._0_4_ = (UnityEngine_GameObject *)auStack_1c4._8_4_;
    uStack_68._4_4_ = (UnityEngine_Transform *)auStack_1c4._12_4_;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->bossShadowImg = pUVar11;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c020;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x23,(void *)0x0);
    pUVar11 = __this->bossShadowImg;
    pPVar33 = (Player *)0x0;
    pPVar14 = (Player *)__this;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c024;
    unaff_r11 = (Player *)0x0;
    UVar47 = UIImage::GetObjectRect((UIImage *)auStack_1d4,pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_1d4._0_4_);
    unaff_r5 = (Player *)&uStack_70;
    pUVar11 = __this->bossShadowImg;
    __this_07.m_XMin = UnityEngine.Rect::get_width(UVar47,unaff_r5);
    __this_07.m_YMin = (float)extraout_var_03._0_4_;
    __this_07.m_Width = (float)extraout_var_03._4_4_;
    __this_07.m_Height = (float)extraout_var_03._8_4_;
    auVar50._0_4_ = UnityEngine.Rect::get_height(__this_07,unaff_r5);
    auVar50._4_12_ = extraout_var_04;
    fStack_1d8 = 0.0;
    pTStack_1dc = (Timer *)0x0;
    UnityEngine.Vector2::_ctor
              (auVar50._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&pTStack_1dc);
    pPVar33 = (Player *)0x0;
    pPVar14 = extraout_r0_01;
    method_19 = (Player *)__this;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c024;
    unaff_r5 = (Player *)0x0;
    UIImage::SetSize(pUVar11,auVar50._0_8_,pTStack_1dc);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->bossImg = pUVar11;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c028;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,*(void **)(*(int *)(*(int *)puVar5 + 0x50) + 8),
                       (void *)0x0);
    pUVar11 = __this->bossImg;
    pPVar33 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c028;
    UVar47 = UIImage::GetObjectRect((UIImage *)(auStack_1fc + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_1fc._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->bossCashImg = pUVar11;
    pUVar34 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar4);
    UINumeric::_ctor(pUVar34,(void *)0x0);
    __this->bossCashNum = pUVar34;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->othersCashImg = pUVar11;
    pPVar33 = (Player *)func_0x00e919f4(*(undefined4 *)puVar4);
    UINumeric::_ctor((UINumeric *)pPVar33,(void *)0x0);
    __this->othersCashNum = (UINumeric *)pPVar33;
    unaff_r5 = (Player *)puVar30;
    pPVar14 = (Player *)__this;
    method_19 = (Player *)puVar4;
    if (__this->userState == (UserState *)0x0) goto LAB_0026c02c;
    pUVar11 = __this->bossCashImg;
    bVar7 = UserState::GetStage(__this->userState,(void *)0x0);
    pPVar14 = (Player *)PTR_DAT_0127cb44;
    unaff_r10 = (Player *)(uint)bVar7;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pPVar33 = (Player *)0x0;
    unaff_r5 = ui;
    method_19 = (Player *)__this;
    if (pUVar11 == (UIImage *)0x0) goto LAB_0026c02c;
    unaff_r11 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,
                       (int)unaff_r10 + (0x48 - *(int *)(*(int *)(*(int *)pPVar14 + 0x50) + 0x50)),
                       (void *)0x0);
    pPVar33 = (Player *)__this->bossCashImg;
    if (pPVar33 == (Player *)0x0) goto LAB_0026c030;
    UVar47 = UIImage::GetObjectRect((UIImage *)auStack_1fc,pPVar33);
    UIImage::set_Rect((UIImage *)pPVar33,UVar47,(void *)auStack_1fc._0_4_);
    unaff_r10 = (Player *)auStack_1fc._12_4_;
    if (__this->bossCashNum == (UINumeric *)0x0) goto LAB_0026c030;
    UINumeric::set_AlignStyle(__this->bossCashNum,0,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_0026c034;
    pUVar34 = __this->bossCashNum;
    unaff_r5 = (Player *)0x0;
    pvVar17 = (void *)Player::GetBossCash(__this->player,(void *)0x0);
    pSVar16 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_08);
    pPVar33 = (Player *)0x0;
    if (pUVar34 == (UINumeric *)0x0) goto LAB_0026c034;
    UINumeric::SetNumeric(pUVar34,(UnitUI *)ui,3,pSVar16,(void *)0x0);
    pPVar33 = (Player *)__this->bossCashNum;
    UVar47 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_21c + 0x10),(int)ui,0,0,(void *)0x26);
    if (pPVar33 == (Player *)0x0) goto LAB_0026c038;
    unaff_r5 = (Player *)0x0;
    UINumeric::set_Rect((UINumeric *)pPVar33,UVar47,(void *)auStack_21c._16_4_);
    if (__this->othersCashImg == (UIImage *)0x0) goto LAB_0026c038;
    UIImage::AddObject(__this->othersCashImg,(UnitUI *)ui,0,0x4d,(void *)0x0);
    pPVar33 = (Player *)__this->othersCashImg;
    if (pPVar33 == (Player *)0x0) goto LAB_0026c03c;
    unaff_r5 = (Player *)0x0;
    UVar47 = UIImage::GetObjectRect((UIImage *)auStack_21c,pPVar33);
    UIImage::set_Rect((UIImage *)pPVar33,UVar47,(void *)auStack_21c._0_4_);
    if (__this->othersCashNum == (UINumeric *)0x0) goto LAB_0026c03c;
    UINumeric::set_AlignStyle(__this->othersCashNum,0,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_0026c040;
    pPVar33 = (Player *)__this->othersCashNum;
    unaff_r5 = (Player *)Player::GetMonsterCash(__this->player,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_0026c040;
    unaff_r11 = (Player *)0x0;
    pvVar17 = (void *)Player::GetPickupCash(__this->player,(void *)0x0);
    pSVar16 = UIConstant::FormatNum(pvVar17,(int)pvVar17 + (int)unaff_r5,method_09);
    if (pPVar33 == (Player *)0x0) goto LAB_0026c044;
    UINumeric::SetNumeric((UINumeric *)pPVar33,(UnitUI *)ui,4,pSVar16,(void *)0x0);
    unaff_r10 = (Player *)0x28;
    pUVar34 = __this->othersCashNum;
    UVar47 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_23c + 0x10),(int)ui,0,0,(void *)0x28);
    pPVar33 = (Player *)0x0;
    unaff_r5 = ui;
    if (pUVar34 == (UINumeric *)0x0) goto LAB_0026c044;
    unaff_r11 = (Player *)0x0;
    UINumeric::set_Rect(pUVar34,UVar47,(void *)auStack_23c._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->cashImg = pUVar11;
    pPVar33 = (Player *)0x0;
    method_19 = ui;
    if (pUVar11 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x32,3,(void *)0x0);
      pUVar11 = __this->cashImg;
      pPVar33 = (Player *)0x0;
      if (pUVar11 != (UIImage *)0x0) {
        unaff_r11 = (Player *)0x0;
        UVar47 = UIImage::GetObjectRect((UIImage *)auStack_23c,pUVar11);
        UIImage::set_Rect(pUVar11,UVar47,(void *)auStack_23c._0_4_);
        puVar4 = PTR_DAT_0127ef94;
        uVar9 = *(undefined4 *)PTR_DAT_0127ef94;
        func_0x00e87108(uVar9);
        pPVar33 = (Player *)func_0x00e860a0(uVar9,3);
        __this->cashMarqueeImg = pPVar33;
        module = (Player *)0x4;
        pPVar14 = ui;
        while( true ) {
          __this_00 = (Player *)func_0x00e919f4(*(undefined4 *)puVar30);
          UIImage::_ctor((UIImage *)__this_00,(void *)0x0);
          unaff_r5 = (Player *)__this;
          method_19 = pPVar14;
          if (pPVar33 == (Player *)0x0) break;
          method_19 = (Player *)((int)&module[-1].<LastAttackTimeShared>k__BackingField + 1);
          if ((Player *)pPVar33->playerTransform <= method_19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = module;
          if ((__this_00 != (Player *)0x0) &&
             (iVar12 = func_0x00e87760(*(undefined4 *)((int)pPVar33->klass + 0x18),__this_00->klass)
             , iVar12 == 0)) goto LAB_0026bfc0;
          (&pPVar33->klass)[(int)module] = __this_00;
          pPVar33 = __this->cashMarqueeImg;
          __this_00 = (Player *)__this;
          if (pPVar33 == (Player *)0x0) goto LAB_0026bf8c;
          if ((Player *)pPVar33->playerTransform <= method_19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ppvVar3 = &pPVar33->klass;
          if (ppvVar3[(int)module] == (UIImage *)0x0) goto LAB_0026bf8c;
          pPVar33 = (Player *)&module->field_0x31;
          UIImage::AddObject(ppvVar3[(int)module],(UnitUI *)ui,0,(int)pPVar33,(void *)0x0);
          unaff_r5 = __this->cashMarqueeImg;
          method_19 = (Player *)__this;
          if (unaff_r5 == (Player *)0x0) goto LAB_0026bfc8;
          pPVar33 = (Player *)((int)&module[-1].<LastAttackTimeShared>k__BackingField + 1);
          __this_00 = unaff_r5;
          if ((Player *)unaff_r5->playerTransform <= pPVar33) {
            func_0x00e89b48();
            func_0x00e89944();
            __this_00 = __this->cashMarqueeImg;
            if (__this_00 == (Player *)0x0) goto LAB_0026bfc8;
          }
          if ((Player *)__this_00->playerTransform <= pPVar33) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((&__this_00->klass)[(int)module] == (void *)0x0) goto LAB_0026bf90;
          UVar47 = UIImage::GetObjectRect
                             ((UIImage *)(auStack_25c + 0x10),(&__this_00->klass)[(int)module]);
          pPVar14 = pPStack_240;
          ppvVar3 = &unaff_r5->klass;
          unaff_r5 = (Player *)__this;
          if (ppvVar3[(int)module] == (UIImage *)0x0) goto LAB_0026bf90;
          UIImage::set_Rect(ppvVar3[(int)module],UVar47,(void *)auStack_25c._16_4_);
          if (2 < (int)((int)&module[-1].<LastAttackTimeShared>k__BackingField + 2)) {
            uVar9 = *(undefined4 *)puVar4;
            func_0x00e87108(uVar9);
            pPVar33 = (Player *)func_0x00e860a0(uVar9,9);
            __this->cashMarqueeMaskImg = pPVar33;
            module = (Player *)0x4;
            goto LAB_0026b3e4;
          }
          pPVar33 = __this->cashMarqueeImg;
          module = (Player *)((int)&module->klass + 1);
        }
        goto LAB_0026bf94;
      }
    }
    goto LAB_0026c048;
  }
  goto LAB_0026c064;
LAB_0026b3e4:
  unaff_r11 = (Player *)0x0;
  __this_00 = (Player *)func_0x00e919f4(*(undefined4 *)puVar30);
  UIImage::_ctor((UIImage *)__this_00,(void *)0x0);
  method_19 = (Player *)__this;
  if (pPVar33 == (Player *)0x0) goto LAB_0026bf9c;
  unaff_r5 = (Player *)((int)&module[-1].<LastAttackTimeShared>k__BackingField + 1);
  if ((Player *)pPVar33->playerTransform <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r10 = module;
  if ((__this_00 != (Player *)0x0) &&
     (iVar12 = func_0x00e87760(*(undefined4 *)((int)pPVar33->klass + 0x18),__this_00->klass),
     iVar12 == 0)) goto LAB_0026bfc0;
  (&pPVar33->klass)[(int)module] = __this_00;
  pPVar33 = __this->cashMarqueeMaskImg;
  if (pPVar33 == (Player *)0x0) goto LAB_0026bf94;
  if ((Player *)pPVar33->playerTransform <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ppvVar3 = &pPVar33->klass;
  if (ppvVar3[(int)module] == (UIImage *)0x0) goto LAB_0026bf98;
  pPVar33 = (Player *)&module->currentBagIndex;
  UIImage::AddObject(ppvVar3[(int)module],(UnitUI *)ui,0,(int)pPVar33,(void *)0x0);
  unaff_r5 = __this->cashMarqueeMaskImg;
  unaff_r11 = (Player *)__this;
  if (unaff_r5 == (Player *)0x0) goto LAB_0026bf98;
  method_19 = (Player *)((int)&module[-1].<LastAttackTimeShared>k__BackingField + 1);
  __this_00 = unaff_r5;
  if ((Player *)unaff_r5->playerTransform <= method_19) {
    func_0x00e89b48();
    func_0x00e89944();
    __this_00 = __this->cashMarqueeMaskImg;
    if (__this_00 == (Player *)0x0) goto LAB_0026bfcc;
  }
  if ((Player *)__this_00->playerTransform <= method_19) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&__this_00->klass)[(int)module] == (void *)0x0) goto LAB_0026bfcc;
  UVar47 = UIImage::GetObjectRect((UIImage *)auStack_25c,(&__this_00->klass)[(int)module]);
  __this_00 = (Player *)__this;
  if ((&unaff_r5->klass)[(int)module] == (UIImage *)0x0) goto LAB_0026bf9c;
  unaff_r11 = (Player *)0x0;
  UIImage::set_Rect((&unaff_r5->klass)[(int)module],UVar47,(void *)auStack_25c._0_4_);
  if (8 < (int)((int)&module[-1].<LastAttackTimeShared>k__BackingField + 2)) {
    uVar9 = *(undefined4 *)PTR_DAT_0127f584;
    func_0x00e87108(uVar9);
    pvVar17 = (void *)func_0x00e860a0(uVar9,9);
    __this->marqueeNum = pvVar17;
    unaff_r5 = (Player *)0x0;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_27c + 0x10),(int)ui,0,1,(void *)0x0);
    puVar6 = PTR_DAT_0127f590;
    puVar4 = PTR_DAT_0127f588;
    unaff_d10._0_4_ = (PlayerSkill *)0x40a00000;
    unaff_d10._4_4_ = 5.0;
    method_19 = (Player *)0x0;
    UStack_80.m_XMin = (float)auStack_27c._16_4_;
    UStack_80.m_YMin = (float)auStack_27c._20_4_;
    UStack_80.m_Width = (float)auStack_27c._24_4_;
    UStack_80.m_Height = (float)auStack_27c._28_4_;
    goto LAB_0026b52a;
  }
  pPVar33 = __this->cashMarqueeMaskImg;
  module = (Player *)((int)&module->klass + 1);
  goto LAB_0026b3e4;
LAB_0026b52a:
  do {
    __this_00 = __this->marqueeNum;
    pPVar33 = (Player *)func_0x00e919f4(*(undefined4 *)puVar4);
    UIMarquee::_ctor((UIMarquee *)pPVar33,(void *)0x0);
    unaff_r10 = (Player *)__this;
    if (__this_00 == (Player *)0x0) goto LAB_0026bfd0;
    if ((Player *)__this_00->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pPVar33 != (Player *)0x0) &&
       (iVar12 = func_0x00e87760(*(undefined4 *)((int)__this_00->klass + 0x18),pPVar33->klass),
       iVar12 == 0)) goto LAB_0026bfc0;
    (&((UnityEngine_Rect *)&__this_00->cc)->m_XMin)[(int)method_19] = (float)pPVar33;
    pPVar33 = __this->marqueeNum;
    module = (Player *)__this;
    if (pPVar33 == (Player *)0x0) goto LAB_0026bfa0;
    if ((Player *)pPVar33->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&pPVar33->cc)->m_XMin)[(int)method_19];
    unaff_r11 = (Player *)__this;
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026bfa0;
    module = (Player *)0x0;
    UIMarquee::Create(pUVar18,(UnitUI *)ui,(void *)0x0);
    do {
      __this_00 = (Player *)func_0x00e919f4(*(undefined4 *)puVar6);
      UIMarquee.UINumIcon::_ctor((UIMarquee_UINumIcon *)__this_00,(void *)0x0);
      pPVar33 = (Player *)func_0x00e919f4(*(undefined4 *)puVar30);
      UIImage::_ctor((UIImage *)pPVar33,(void *)0x0);
      if (__this_00 == (Player *)0x0) {
LAB_0026bf88:
        func_0x00e899f0();
        goto LAB_0026bf8c;
      }
      __this_00->defentScript = pPVar33;
      if (pPVar33 == (Player *)0x0) {
LAB_0026bf80:
        func_0x00e899f0();
LAB_0026bf84:
        func_0x00e899f0();
        goto LAB_0026bf88;
      }
      UIImage::AddObject((UIImage *)pPVar33,(UnitUI *)ui,1,(int)module,(void *)0x0);
      pPVar33 = __this_00->defentScript;
      if (pPVar33 == (Player *)0x0) goto LAB_0026bf80;
      UVar47 = UIImage::GetObjectRect((UIImage *)auStack_27c,pPVar33);
      UIImage::set_Rect((UIImage *)pPVar33,UVar47,(void *)auStack_27c._0_4_);
      UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
      if (__this_00->defentScript == (FrFont *)0x0) goto LAB_0026bf84;
      UVar47 = UIImage::get_Rect((UIImage *)(auStack_29c + 0x10),__this_00->defentScript);
      UIMarquee.UINumIcon::set_Rect
                ((UIMarquee_UINumIcon *)__this_00,UVar47,(void *)auStack_29c._16_4_);
      pPVar33 = __this->marqueeNum;
      if (pPVar33 == (Player *)0x0) goto LAB_0026bf84;
      if ((Player *)pPVar33->playerTransform <= method_19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&((UnityEngine_Rect *)&pPVar33->cc)->m_XMin)[(int)method_19] == 0.0) goto LAB_0026bf88;
      func_0x00e97d5c(&pUStack_60,0x11);
      (*(code *)*puStack_5c)(pUStack_60,__this_00);
      module = (Player *)((int)&module->klass + 1);
    } while ((int)module < 10);
    module = __this->marqueeNum;
    if (module == (Player *)0x0) goto LAB_0026bfa4;
    if ((Player *)module->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar33 = __this->cashMarqueeMaskImg;
    if (pPVar33 == (Player *)0x0) goto LAB_0026bfa4;
    if ((Player *)pPVar33->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar17 = (void *)(&((UnityEngine_Rect *)&pPVar33->cc)->m_XMin)[(int)method_19];
    pPVar14 = (Player *)__this;
    if (pvVar17 == (void *)0x0) goto LAB_0026bfa8;
    UVar47 = UIImage::get_Rect((UIImage *)auStack_29c,pvVar17);
    auStack_c4._32_8_ = auStack_29c._0_8_;
    uStack_9c._0_4_ = (float)auStack_29c._8_4_;
    uStack_9c._4_4_ = (float)auStack_29c._12_4_;
    UnityEngine.Rect::get_x(UVar47,auStack_c4 + 0x20);
    pPVar33 = __this->cashMarqueeMaskImg;
    unaff_r11 = method_00;
    if (pPVar33 == (Player *)0x0) goto LAB_0026bfa8;
    if ((Player *)pPVar33->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar17 = (void *)(&((UnityEngine_Rect *)&pPVar33->cc)->m_XMin)[(int)method_19];
    unaff_r10 = module;
    if (pvVar17 == (void *)0x0) goto LAB_0026bfac;
    UVar47 = UIImage::get_Rect((UIImage *)(auStack_2bc + 0x10),pvVar17);
    auStack_c4._16_8_ = auStack_2bc._16_8_;
    auStack_c4._24_8_ = auStack_2bc._24_8_;
    UnityEngine.Rect::get_y(UVar47,auStack_c4 + 0x10);
    pPVar14 = __this->cashMarqueeMaskImg;
    pPVar33 = extraout_r0_02;
    if (pPVar14 == (Player *)0x0) goto LAB_0026bfac;
    if ((Player *)pPVar14->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar17 = (void *)(&((UnityEngine_Rect *)&pPVar14->cc)->m_XMin)[(int)method_19];
    if (pvVar17 == (void *)0x0) goto LAB_0026bfb0;
    UVar47 = UIImage::get_Rect((UIImage *)auStack_2bc,pvVar17);
    auStack_c4._0_8_ = auStack_2bc._0_8_;
    auStack_c4._8_8_ = auStack_2bc._8_8_;
    UnityEngine.Rect::get_width(UVar47,auStack_c4);
    unaff_r10 = __this->cashMarqueeMaskImg;
    pPVar14 = extraout_r0_03;
    if (unaff_r10 == (Player *)0x0) goto LAB_0026bfb0;
    if ((Player *)unaff_r10->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar17 = (void *)(&((UnityEngine_Rect *)&unaff_r10->cc)->m_XMin)[(int)method_19];
    pPVar14 = extraout_r0_03;
    unaff_r11 = extraout_r0_02;
    if (pvVar17 == (void *)0x0) goto LAB_0026bfb4;
    pPVar33 = (Player *)(auStack_2dc + 0x10);
    UVar47 = UIImage::get_Rect((UIImage *)pPVar33,pvVar17);
    UStack_d4.m_XMin = (float)auStack_2dc._16_4_;
    UStack_d4.m_YMin = (float)auStack_2dc._20_4_;
    UStack_d4.m_Width = (float)auStack_2dc._24_4_;
    UStack_d4.m_Height = (float)auStack_2dc._28_4_;
    UnityEngine.Rect::get_height(UVar47,&UStack_d4);
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&module->cc)->m_XMin)[(int)method_19];
    pPVar14 = extraout_r0_03;
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026bfb4;
    __this_08._8_8_ = extraout_var_05._4_8_;
    __this_08.m_YMin = x;
    __this_08.m_XMin = x;
    UIMarquee::SetClipRect(pUVar18,x,x,extraout_var_05._4_4_,extraout_var_05._8_4_,method_00);
    UnityEngine.Rect::get_height(__this_08,&UStack_80);
    pPVar33 = __this->marqueeNum;
    if (pPVar33 == (Player *)0x0) goto LAB_0026bfb8;
    if ((Player *)pPVar33->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&pPVar33->cc)->m_XMin)[(int)method_19];
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026bfb8;
    auVar63._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0x40a0000040a00000,2);
    uVar60 = FloatVectorMult(auVar63._0_8_,0x4120000041200000,2,0x20);
    UIMarquee::SetMarquee
              (pUVar18,(float)auVar63._0_8_,(float)((ulonglong)auVar63._0_8_ >> 0x20),(float)uVar60,
               (void *)0x0);
    pPVar33 = __this->marqueeNum;
    if (pPVar33 == (Player *)0x0) goto LAB_0026bfbc;
    if ((Player *)pPVar33->playerTransform <= method_19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&pPVar33->cc)->m_XMin)[(int)method_19];
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026bfbc;
    UIMarquee::SetSelection(pUVar18,0,(void *)0x0);
    method_19 = (Player *)((int)&method_19->klass + 1);
  } while ((int)method_19 < 9);
  __this_00 = (Player *)__this;
  if (__this->userState == (UserState *)0x0) goto LAB_0026bfd0;
  method_19 = (Player *)UserState::GetCash(__this->userState,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_0026c04c;
  unaff_r10 = (Player *)Player::GetMonsterCash(__this->player,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_0026c04c;
  unaff_r5 = (Player *)Player::GetBounsCash(__this->player,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_0026c050;
  pPVar33 = (Player *)Player::GetPickupCash(__this->player,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_0026c050;
  iVar12 = Player::GetBossCash(__this->player,(void *)0x0);
  iVar12 = (int)&pPVar33->klass +
           (int)&unaff_r5->klass + iVar12 + (int)&method_19->klass + (int)&unaff_r10->klass;
  __this->totalCash = iVar12;
  iVar12 = UnityEngine.Mathf::Min((void *)0x0,iVar12,999999999,(void *)0x0);
  __this->totalCash = iVar12;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar30);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this->unlockEquipImg = pUVar11;
  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pPVar33 = (Player *)0x0;
  if (pUVar11 == (UIImage *)0x0) goto LAB_0026c054;
  unaff_r5 = (Player *)0x0;
  UIImage::AddObject(pUVar11,(UnitUI *)ui,6,*(void **)(*(int *)(*(int *)puVar5 + 0x50) + 0xc),
                     (void *)0x0);
  pPVar33 = (Player *)__this->unlockEquipImg;
  if (pPVar33 == (Player *)0x0) goto LAB_0026c054;
  UVar47 = UIImage::GetObjectRect((UIImage *)auStack_2dc,pPVar33);
  UIImage::set_Rect((UIImage *)pPVar33,UVar47,(void *)auStack_2dc._0_4_);
  if (__this->unlockEquipImg == (UIImage *)0x0) goto LAB_0026c058;
  unaff_r11 = (Player *)0x0;
  UIControl::set_Visible((UIControl *)__this->unlockEquipImg,false,(void *)0x0);
  method_19 = (Player *)0x2;
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_2fc + 0x10),(int)ui,0,6,(void *)0x2);
  unaff_r5 = (Player *)__this->stateMgr;
  __this_01 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
  UIPanelX::_ctor((UIPanelX *)__this_01,(void *)0x0);
  __this_01->stateMgr = (UIStateManager *)unaff_r5;
  __this_01->mButtonNum = 0;
  __this->newsTxt = __this_01;
  pPVar33 = (Player *)0x0;
  if (__this_01 == (UIDialog *)0x0) goto LAB_0026c058;
  UIDialog::Create(__this_01,method_01);
  UVar47 = UnitUI::GetModulePositionRect((UnitUI *)auStack_2fc,(int)ui,0,6,(void *)0x2);
  uStack_90._0_4_ = (void *)auStack_2fc._0_4_;
  uStack_90._4_4_ = (void *)auStack_2fc._4_4_;
  uStack_88._0_4_ = (UnityEngine_GameObject *)auStack_2fc._8_4_;
  uStack_88._4_4_ = (UnityEngine_Transform *)auStack_2fc._12_4_;
  pPVar33 = (Player *)__this->newsTxt;
  __this_09.m_XMin = UnityEngine.Rect::get_x(UVar47,(Player *)&uStack_90);
  __this_09.m_YMin = (float)extraout_var_06._0_4_;
  __this_09.m_Width = (float)extraout_var_06._4_4_;
  __this_09.m_Height = (float)extraout_var_06._8_4_;
  __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,(Player *)&uStack_90);
  __this_10.m_YMin = (float)extraout_var_07._0_4_;
  __this_10.m_Width = (float)extraout_var_07._4_4_;
  __this_10.m_Height = (float)extraout_var_07._8_4_;
  __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,(Player *)&uStack_90);
  __this_11.m_YMin = (float)extraout_var_08._0_4_;
  __this_11.m_Width = (float)extraout_var_08._4_4_;
  __this_11.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_height(__this_11,(Player *)&uStack_90);
  unaff_r5 = (Player *)&uStack_90;
  method_19 = extraout_r0_05;
  ui = extraout_r0_06;
  unaff_r11 = extraout_r0_07;
  if (pPVar33 == (Player *)0x0) goto LAB_0026c05c;
  __this_12._8_8_ = extraout_var_09._4_8_;
  __this_12.m_YMin = (float)extraout_r0_08;
  __this_12.m_XMin = (float)extraout_r0_08;
  _pUStack_60 = auVar61._0_8_;
  auStack_58._0_8_ = auVar61._8_8_;
  UnityEngine.Rect::_ctor(__this_12,left,top,width,height,&pUStack_60);
  pPVar33->ikSolver = (IK1JointAnalytic *)pUStack_60;
  pPVar33->powerObj = puStack_5c;
  pPVar33->powerTimer = (void *)auStack_58._0_4_;
  pPVar33->powerCDTimer = (void *)auStack_58._4_4_;
  unaff_r5 = (Player *)__this;
  if (__this->newsTxt == (UIDialog *)0x0) goto LAB_0026c05c;
  func_0x00e97d5c(&pUStack_60,0xd);
  (*(code *)*puStack_5c)(pUStack_60);
  if (__this->newsTxt == (UIDialog *)0x0) goto LAB_0026c060;
  UIDialog::SetBlock(__this->newsTxt,false,method_10);
  if (__this->navigationBar == (NavigationBarUI *)0x0) goto LAB_0026c060;
  NavigationBarUI::SetDisabledForBackBtn(__this->navigationBar,(void *)0x0);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_01;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c068;
  pPVar33 = (Player *)__this->shadowImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_02;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c06c;
  pPVar33 = (Player *)__this->navigationBar;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_03;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c070;
  pPVar33 = (Player *)__this->statisticsImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_04;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c074;
  pPVar33 = (Player *)__this->statisticsBGImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_05;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c078;
  pPVar33 = (Player *)__this->skipBtn;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_06;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c07c;
  pPVar33 = (Player *)__this->continueBtn;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_07;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c080;
  pPVar33 = (Player *)__this->expShadowImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_08;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c084;
  pPVar33 = (Player *)__this->expBarBGImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_09;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c088;
  pPVar33 = (Player *)__this->expBarImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_10;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c08c;
  pPVar33 = (Player *)__this->expImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_11;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c090;
  pPVar33 = (Player *)__this->expNum;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_12;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c094;
  pPVar33 = (Player *)__this->comboShadowImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_13;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c098;
  pPVar33 = (Player *)__this->comboImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_14;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c09c;
  pPVar33 = (Player *)__this->bonusImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_15;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c0a0;
  pPVar33 = (Player *)__this->maxComboImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_16;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c0a4;
  pPVar33 = (Player *)__this->bonusNum;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_17;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c0a8;
  pPVar33 = (Player *)__this->maxComboNum;
  func_0x00e97d5c(&pUStack_60,6);
  (*(code *)*puStack_5c)(pUStack_60,pPVar33);
  pUVar19 = __this->stateMgr;
  pUVar31 = extraout_r2_18;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar31 = pUVar19->m_UIManager;
  }
  if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
    pPVar33 = (Player *)__this->bossShadowImg;
    func_0x00e97d5c(&pUStack_60,6);
    (*(code *)*puStack_5c)(pUStack_60,pPVar33);
    pUVar19 = __this->stateMgr;
    pUVar31 = extraout_r2_19;
    if (pUVar19 != (UIStateManager *)0x0) {
      pUVar31 = pUVar19->m_UIManager;
    }
    unaff_r10 = extraout_r0_06;
    if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
      pPVar33 = (Player *)__this->bossImg;
      func_0x00e97d5c(&pUStack_60,6);
      (*(code *)*puStack_5c)(pUStack_60,pPVar33);
      pUVar19 = __this->stateMgr;
      pUVar31 = extraout_r2_20;
      if (pUVar19 != (UIStateManager *)0x0) {
        pUVar31 = pUVar19->m_UIManager;
      }
      if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
        pPVar33 = (Player *)__this->bossCashImg;
        func_0x00e97d5c(&pUStack_60,6);
        (*(code *)*puStack_5c)(pUStack_60,pPVar33);
        pUVar19 = __this->stateMgr;
        pUVar31 = extraout_r2_21;
        if (pUVar19 != (UIStateManager *)0x0) {
          pUVar31 = pUVar19->m_UIManager;
        }
        if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
          pPVar33 = (Player *)__this->bossCashNum;
          func_0x00e97d5c(&pUStack_60,6);
          (*(code *)*puStack_5c)(pUStack_60,pPVar33);
          pUVar19 = __this->stateMgr;
          pUVar31 = extraout_r2_22;
          if (pUVar19 != (UIStateManager *)0x0) {
            pUVar31 = pUVar19->m_UIManager;
          }
          if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
            pPVar33 = (Player *)__this->othersCashImg;
            func_0x00e97d5c(&pUStack_60,6);
            (*(code *)*puStack_5c)(pUStack_60,pPVar33);
            pUVar19 = __this->stateMgr;
            pUVar31 = extraout_r2_23;
            if (pUVar19 != (UIStateManager *)0x0) {
              pUVar31 = pUVar19->m_UIManager;
            }
            if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
              pPVar33 = (Player *)__this->othersCashNum;
              func_0x00e97d5c(&pUStack_60,6);
              (*(code *)*puStack_5c)(pUStack_60,pPVar33);
              pUVar19 = __this->stateMgr;
              pUVar31 = extraout_r2_24;
              if (pUVar19 != (UIStateManager *)0x0) {
                pUVar31 = pUVar19->m_UIManager;
              }
              if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
                pPVar33 = (Player *)__this->cashImg;
                func_0x00e97d5c(&pUStack_60,6);
                (*(code *)*puStack_5c)(pUStack_60,pPVar33);
                unaff_r11 = __this->cashMarqueeImg;
                if (unaff_r11 != (Player *)0x0) {
                  unaff_r10 = (Player *)&unaff_r11->cc;
                  method_19 = (Player *)&pUStack_60;
                  pUVar31 = extraout_r2_25;
                  for (pPVar33 = (Player *)0x0; (int)pPVar33 < (int)unaff_r11->playerTransform;
                      pPVar33 = (Player *)((int)&pPVar33->klass + 1)) {
                    if ((Player *)unaff_r11->playerTransform <= pPVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pUVar31 = extraout_r2_27;
                    }
                    pUVar19 = __this->stateMgr;
                    if (pUVar19 != (UIStateManager *)0x0) {
                      pUVar31 = pUVar19->m_UIManager;
                    }
                    if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0)
                    goto LAB_0026bfd4;
                    unaff_r5 = (Player *)(&((UnityEngine_Rect *)unaff_r10)->m_XMin)[(int)pPVar33];
                    func_0x00e97d5c(method_19,6);
                    (*(code *)*puStack_5c)(pUStack_60,unaff_r5);
                    pUVar31 = extraout_r2_26;
                  }
                  unaff_r11 = __this->marqueeNum;
                  if (unaff_r11 != (Player *)0x0) {
                    unaff_r10 = (Player *)&unaff_r11->cc;
                    method_19 = (Player *)&pUStack_60;
                    for (pPVar33 = (Player *)0x0; (int)pPVar33 < (int)unaff_r11->playerTransform;
                        pPVar33 = (Player *)((int)&pPVar33->klass + 1)) {
                      if ((Player *)unaff_r11->playerTransform <= pPVar33) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        pUVar31 = extraout_r2_29;
                      }
                      pUVar19 = __this->stateMgr;
                      if (pUVar19 != (UIStateManager *)0x0) {
                        pUVar31 = pUVar19->m_UIManager;
                      }
                      if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0)
                      goto LAB_0026bfd4;
                      unaff_r5 = (Player *)(&((UnityEngine_Rect *)unaff_r10)->m_XMin)[(int)pPVar33];
                      func_0x00e97d5c(method_19,6);
                      (*(code *)*puStack_5c)(pUStack_60,unaff_r5);
                      pUVar31 = extraout_r2_28;
                    }
                    unaff_r11 = __this->cashMarqueeMaskImg;
                    if (unaff_r11 != (Player *)0x0) {
                      unaff_r10 = (Player *)&unaff_r11->cc;
                      method_19 = (Player *)&pUStack_60;
                      for (pPVar33 = (Player *)0x0; (int)pPVar33 < (int)unaff_r11->playerTransform;
                          pPVar33 = (Player *)((int)&pPVar33->klass + 1)) {
                        if ((Player *)unaff_r11->playerTransform <= pPVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          pUVar31 = extraout_r2_31;
                        }
                        pUVar19 = __this->stateMgr;
                        if (pUVar19 != (UIStateManager *)0x0) {
                          pUVar31 = pUVar19->m_UIManager;
                        }
                        if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0)
                        goto LAB_0026bfd4;
                        unaff_r5 = (Player *)
                                   (&((UnityEngine_Rect *)unaff_r10)->m_XMin)[(int)pPVar33];
                        func_0x00e97d5c(method_19,6);
                        (*(code *)*puStack_5c)(pUStack_60,unaff_r5);
                        pUVar31 = extraout_r2_30;
                      }
                      pUVar19 = __this->stateMgr;
                      if (pUVar19 != (UIStateManager *)0x0) {
                        pUVar31 = pUVar19->m_UIManager;
                      }
                      unaff_r5 = (Player *)__this;
                      if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
                        pPVar33 = (Player *)__this->unlockEquipImg;
                        func_0x00e97d5c(&pUStack_60,6);
                        (*(code *)*puStack_5c)(pUStack_60,pPVar33);
                        pUVar19 = __this->stateMgr;
                        pUVar31 = extraout_r2_32;
                        if (pUVar19 != (UIStateManager *)0x0) {
                          pUVar31 = pUVar19->m_UIManager;
                        }
                        if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
                          pPVar33 = (Player *)__this->newsTxt;
                          func_0x00e97d5c(&pUStack_60,6);
                          (*(code *)*puStack_5c)(pUStack_60,pPVar33);
                          pUVar19 = __this->stateMgr;
                          pUVar31 = extraout_r2_33;
                          if (pUVar19 != (UIStateManager *)0x0) {
                            pUVar31 = pUVar19->m_UIPopupManager;
                          }
                          if (pUVar19 != (UIStateManager *)0x0 && pUVar31 != (UIManager *)0x0) {
                            pMVar35 = __this->msgUI;
                            func_0x00e97d5c(&pUStack_60,6);
                            (*(code *)*puStack_5c)(pUStack_60,pMVar35);
                            pPVar33 = (Player *)__this->ipadImg;
                            pUVar31 = extraout_r2_34;
                            if (pPVar33 != (Player *)0x0) {
                              pUVar19 = __this->stateMgr;
                              if (pUVar19 != (UIStateManager *)0x0) {
                                pUVar31 = pUVar19->m_UIPopupManager;
                              }
                              if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0)
                              goto LAB_0026bfd4;
                              func_0x00e97d5c(&pUStack_60,6);
                              (*(code *)*puStack_5c)(pUStack_60,pPVar33);
                              pUVar31 = extraout_r2_35;
                            }
                            SetExpVisible(__this,false,pUVar31);
                            SetComboVisible(__this,false,method_11);
                            SetPickupVisible(__this,false,method_12);
                            if (__this->userState != (UserState *)0x0) {
                              UserState::UnLockEquip(__this->userState,(void *)0x0);
                              if (__this->userState != (UserState *)0x0) {
                                UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
                                if (__this->userState != (UserState *)0x0) {
                                  UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
                                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar23 != (GameApp *)0x0) {
                                    GameApp::Save(pGVar23,(void *)0x0);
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
    goto LAB_0026bfd4;
  }
  goto LAB_0026c0ac;
LAB_0026bf8c:
  func_0x00e899f0();
LAB_0026bf90:
  func_0x00e899f0();
LAB_0026bf94:
  func_0x00e899f0();
LAB_0026bf98:
  func_0x00e899f0();
LAB_0026bf9c:
  func_0x00e899f0();
LAB_0026bfa0:
  __this = (StatisticsUIForBoss *)__this_00;
  func_0x00e899f0();
LAB_0026bfa4:
  func_0x00e899f0();
  pPVar14 = (Player *)__this;
LAB_0026bfa8:
  func_0x00e899f0();
  unaff_r10 = module;
LAB_0026bfac:
  func_0x00e899f0();
LAB_0026bfb0:
  func_0x00e899f0();
LAB_0026bfb4:
  __this = (StatisticsUIForBoss *)pPVar14;
  func_0x00e899f0();
LAB_0026bfb8:
  func_0x00e899f0();
LAB_0026bfbc:
  func_0x00e899f0();
  __this_00 = (Player *)__this;
LAB_0026bfc0:
  func_0x00e89c8c();
  func_0x00237844();
LAB_0026bfc8:
  func_0x00e899f0();
LAB_0026bfcc:
  func_0x00e899f0();
LAB_0026bfd0:
  __this = (StatisticsUIForBoss *)__this_00;
  func_0x00e899f0();
LAB_0026bfd4:
  func_0x00e899f0();
LAB_0026bfd8:
  func_0x00e899f0();
  pPVar14 = (Player *)__this;
LAB_0026bfdc:
  __this = (StatisticsUIForBoss *)pPVar14;
  func_0x00e899f0();
LAB_0026bfe0:
  func_0x00e899f0();
LAB_0026bfe4:
  func_0x00e899f0();
LAB_0026bfe8:
  func_0x00e899f0();
LAB_0026bfec:
  func_0x00e899f0();
  pPVar14 = (Player *)__this;
LAB_0026bff0:
  func_0x00e899f0();
LAB_0026bff4:
  func_0x00e899f0();
LAB_0026bff8:
  func_0x00e899f0();
LAB_0026bffc:
  func_0x00e899f0();
LAB_0026c000:
  func_0x00e899f0();
LAB_0026c004:
  __this = (StatisticsUIForBoss *)pPVar14;
  func_0x00e899f0();
LAB_0026c008:
  func_0x00e899f0();
LAB_0026c00c:
  func_0x00e899f0();
  pPVar14 = (Player *)__this;
LAB_0026c010:
  __this = (StatisticsUIForBoss *)pPVar14;
  ui = unaff_r5;
  func_0x00e899f0();
LAB_0026c014:
  func_0x00e899f0();
LAB_0026c018:
  func_0x00e899f0();
LAB_0026c01c:
  func_0x00e899f0();
  unaff_r5 = ui;
LAB_0026c020:
  func_0x00e899f0();
  pPVar14 = (Player *)__this;
LAB_0026c024:
  __this = (StatisticsUIForBoss *)pPVar14;
  func_0x00e899f0();
LAB_0026c028:
  func_0x00e899f0();
  pPVar14 = (Player *)__this;
LAB_0026c02c:
  __this = (StatisticsUIForBoss *)pPVar14;
  func_0x00e899f0();
LAB_0026c030:
  ui = method_19;
  func_0x00e899f0();
LAB_0026c034:
  func_0x00e899f0();
LAB_0026c038:
  func_0x00e899f0();
LAB_0026c03c:
  func_0x00e899f0();
LAB_0026c040:
  func_0x00e899f0();
LAB_0026c044:
  func_0x00e899f0();
  method_19 = ui;
LAB_0026c048:
  func_0x00e899f0();
LAB_0026c04c:
  func_0x00e899f0();
LAB_0026c050:
  ui = unaff_r10;
  func_0x00e899f0();
LAB_0026c054:
  func_0x00e899f0();
LAB_0026c058:
  func_0x00e899f0();
LAB_0026c05c:
  func_0x00e899f0();
LAB_0026c060:
  func_0x00e899f0();
  pPVar40 = (Player *)__this;
LAB_0026c064:
  __this = (StatisticsUIForBoss *)unaff_r5;
  func_0x00e899f0();
LAB_0026c068:
  func_0x00e899f0();
LAB_0026c06c:
  func_0x00e899f0();
LAB_0026c070:
  func_0x00e899f0();
LAB_0026c074:
  func_0x00e899f0();
LAB_0026c078:
  func_0x00e899f0();
LAB_0026c07c:
  func_0x00e899f0();
LAB_0026c080:
  func_0x00e899f0();
LAB_0026c084:
  func_0x00e899f0();
LAB_0026c088:
  func_0x00e899f0();
LAB_0026c08c:
  func_0x00e899f0();
LAB_0026c090:
  func_0x00e899f0();
LAB_0026c094:
  func_0x00e899f0();
LAB_0026c098:
  func_0x00e899f0();
LAB_0026c09c:
  func_0x00e899f0();
LAB_0026c0a0:
  func_0x00e899f0();
LAB_0026c0a4:
  func_0x00e899f0();
LAB_0026c0a8:
  func_0x00e899f0();
LAB_0026c0ac:
  auVar63._0_8_ = func_0x00e899f0();
  pIVar20 = (InputController *)auVar63._0_8_;
  uStack_344._0_1_ = true;
  uStack_344._1_3_ = 0x26c0;
  pUVar21 = (UIControl *)(pIVar20->thumbCenter).x;
  UStack_358.m_UnityRuntimeReferenceData.instanceID = (int)pPVar33;
  UStack_358.m_UnityRuntimeReferenceData.cachedPtr = __this;
  puStack_348 = auStack_58 + 0x50;
  if (pUVar21 != (UIControl *)0x0) {
    value = (undefined1)((ulonglong)auVar63._0_8_ >> 0x20);
    UIControl::set_Visible(pUVar21,(bool)value,(void *)0x0);
    pUVar21 = (UIControl *)(pIVar20->thumbCenter).y;
    if (pUVar21 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar21,(bool)value,(void *)0x0);
      pUVar21 = (UIControl *)(pIVar20->thumbCenterToScreen).x;
      if (pUVar21 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar21,(bool)value,(void *)0x0);
        pUVar21 = (UIControl *)(pIVar20->thumbCenterToScreen).y;
        if (pUVar21 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar21,(bool)value,(void *)0x0);
          pvVar17 = (void *)(pIVar20->shootThumbCenter).x;
          if (pvVar17 != (void *)0x0) goto code_r0x000ee730;
        }
      }
    }
  }
  uVar60 = func_0x00e899f0();
  pvVar15 = (void *)uVar60;
  UStack_358.monitor = (void *)0x26c0ff;
  UStack_358.klass = (WayPoint *)&puStack_348;
  if (*(UIControl **)((int)pvVar15 + 0x54) != (UIControl *)0x0) {
    value = (undefined1)((ulonglong)uVar60 >> 0x20);
    pPStack_360 = (PlayerState *)((ulonglong)auVar63._0_8_ >> 0x20);
    pIStack_35c = pIVar20;
    UIControl::set_Visible(*(UIControl **)((int)pvVar15 + 0x54),(bool)value,(void *)0x0);
    auVar63._0_8_ = CONCAT44(pPStack_360,pIStack_35c);
    if (*(UIControl **)((int)pvVar15 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar15 + 0x58),(bool)value,(void *)0x0);
      auVar63._0_8_ = CONCAT44(pPStack_360,pIStack_35c);
      if (*(UIControl **)((int)pvVar15 + 0x5c) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)((int)pvVar15 + 0x5c),(bool)value,(void *)0x0);
        auVar63._0_8_ = CONCAT44(pPStack_360,pIStack_35c);
        if (*(UIControl **)((int)pvVar15 + 0x60) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)((int)pvVar15 + 0x60),(bool)value,(void *)0x0);
          auVar63._0_8_ = CONCAT44(pPStack_360,pIStack_35c);
          if (*(UIControl **)((int)pvVar15 + 100) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)((int)pvVar15 + 100),(bool)value,(void *)0x0);
            auVar63._0_8_ = CONCAT44(pPStack_360,pIStack_35c);
            pvVar17 = *(void **)((int)pvVar15 + 0x68);
            if (pvVar17 != (void *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  pPStack_360 = (PlayerState *)((ulonglong)auVar63._0_8_ >> 0x20);
  pIStack_35c = (InputController *)auVar63._0_8_;
  auVar63._0_8_ = func_0x00e899f0();
  pUVar38 = (UIClickButton *)auVar63._0_8_;
  pUStack_364 = (UnityEngine_GameObject *)0x26c15b;
  pUStack_368 = &UStack_358;
  if (*(UIControl **)&pUVar38[1].m_Visible != (UIControl *)0x0) {
    value = (undefined1)((ulonglong)auVar63._0_8_ >> 0x20);
    pvStack_370 = (void *)((ulonglong)uVar60 >> 0x20);
    pvStack_36c = pvVar15;
    UIControl::set_Visible(*(UIControl **)&pUVar38[1].m_Visible,(bool)value,(void *)0x0);
    uVar60 = CONCAT44(pvStack_370,pvStack_36c);
    pUVar21 = (UIControl *)pUVar38[1].m_ClipRect.m_XMin;
    if (pUVar21 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar21,(bool)value,(void *)0x0);
      uVar60 = CONCAT44(pvStack_370,pvStack_36c);
      pUVar21 = (UIControl *)pUVar38[1].m_ClipRect.m_YMin;
      if (pUVar21 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar21,(bool)value,(void *)0x0);
        uVar60 = CONCAT44(pvStack_370,pvStack_36c);
        pUVar21 = (UIControl *)pUVar38[1].m_ClipRect.m_Width;
        if (pUVar21 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar21,(bool)value,(void *)0x0);
          uVar60 = CONCAT44(pvStack_370,pvStack_36c);
          pUVar21 = (UIControl *)pUVar38[1].m_ClipRect.m_Height;
          if (pUVar21 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar21,(bool)value,(void *)0x0);
            uVar60 = CONCAT44(pvStack_370,pvStack_36c);
            pvVar17 = pUVar38[1].m_SpriteSet;
            if (pvVar17 != (void *)0x0) {
code_r0x000ee730:
              *(undefined1 *)((int)pvVar17 + 0x20) = value;
              return;
            }
          }
        }
      }
    }
  }
  pvStack_370 = (void *)((ulonglong)uVar60 >> 0x20);
  pvStack_36c = (void *)uVar60;
  pUVar22 = (UserState *)func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_10._0_4_;
  value_00.m_Width = (float)extraout_var_10._4_4_;
  value_00.m_Height = (float)extraout_var_10._8_4_;
  value_00.m_XMin = extraout_s0;
  pUStack_374 = (UVOffsetScript *)(Update + 1);
  uStack_398 = auVar61._0_8_;
  __this_04 = (AudioManager *)0x141ed38;
  puVar30 = extraout_r1;
  pPStack_390 = method_19;
  pPStack_38c = ui;
  pPStack_388 = unaff_r11;
  pPStack_37c = pPVar40;
  pAStack_378 = (AlphaAnimationScript *)&pUStack_368;
  if (cRam0141ed38 == '\0') {
    uStack_384 = (int)((ulonglong)auVar63._0_8_ >> 0x20);
    pUStack_380 = pUVar38;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    puVar30 = PTR_DAT_0127db40;
    auVar63._0_8_ = CONCAT44(uStack_384,pUStack_380);
    value_00.m_YMin = (float)extraout_var_11._0_4_;
    value_00.m_Width = (float)extraout_var_11._4_4_;
    value_00.m_Height = (float)extraout_var_11._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141ed38 = '\x01';
  }
  uStack_384 = (undefined4)((ulonglong)auVar63._0_8_ >> 0x20);
  pUStack_380 = (UIClickButton *)auVar63._0_8_;
  pTStack_3a4 = (Timer *)0x0;
  iStack_3ac = 0;
  pTStack_3a8 = (Timer *)0x0;
  iStack_3b0 = 0;
  bVar7 = *(byte *)&pUVar22->itemList;
  if (bVar7 != 2) {
    if (bVar7 == 1) {
      pUVar22->field_0xb9 = 0;
      func_0x00e97d5c(&pTStack_3a0,10,pUVar22);
      (*pTStack_39c->klass)(pTStack_3a0);
      CalcExp((StatisticsUIForBoss *)pUVar22,method_02);
      CalcCash((StatisticsUIForBoss *)pUVar22,method_03);
      *(byte *)&pUVar22->itemList = 2;
      return;
    }
    if (bVar7 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar63._0_8_ = CONCAT44(uStack_384,pUStack_380);
    }
    uStack_384 = (undefined4)((ulonglong)auVar63._0_8_ >> 0x20);
    pUStack_380 = (UIClickButton *)auVar63._0_8_;
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 != (GameApp *)0x0) &&
       (__this_02 = GameApp::GetGameWorld(pGVar23,(void *)0x0), __this_02 != (GameWorld *)0x0)) {
      pLVar24 = GameWorld::GetPlayer(__this_02,(void *)0x0);
      pUVar22->serverVersion = pLVar24;
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar23 != (GameApp *)0x0) {
        pUVar25 = GameApp::GetUserState(pGVar23,(void *)0x0);
        pUVar22->advertVersion = pUVar25;
        *(byte *)&pUVar22->itemList = 1;
        return;
      }
    }
    goto LAB_0026c600;
  }
  bVar7 = pUVar22->field_0xb9;
  if (bVar7 == 2) {
    bVar8 = UpdateCash((StatisticsUIForBoss *)pUVar22,puVar30);
    if (bVar8) {
      pUVar22->field_0xb9 = 3;
      pUVar22->showRewardRunningStatus = false;
      pUVar22->rewardNumber = 0;
      if (pUVar22->weaponList == (UIClickButton *)0x0) goto LAB_0026c600;
      UIControl::set_Enable((UIControl *)pUVar22->weaponList,true,(void *)0x0);
    }
LAB_0026c426:
    auVar63._0_8_ = CONCAT44(uStack_384,pUStack_380);
    if (2 < (byte)pUVar22->field_0xb9) goto LAB_0026c514;
    __this_04 = pUVar22->succCoopBoss;
    if (__this_04 != (AudioManager *)0x0) {
      if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((UIMarquee *)__this_04[1].soundVolume != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity((UIMarquee *)__this_04[1].soundVolume,(void *)0x0);
        auVar63._0_8_ = CONCAT44(uStack_384,pUStack_380);
        value_00._8_8_ = extraout_var_12._4_8_;
        value_00.m_YMin = extraout_r0_11;
        value_00.m_XMin = extraout_r0_11;
        if (extraout_r0_11 == 0.0) goto LAB_0026c514;
        __this_04 = pUVar22->succCoopBoss;
        if (__this_04 != (AudioManager *)0x0) {
          auVar61._0_4_ = (float)pUVar22->gametime;
          if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((UIMarquee *)__this_04[1].soundVolume != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity((UIMarquee *)__this_04[1].soundVolume,(void *)0x0);
            auVar51._0_8_ = extraout_var_13._0_8_ << 0x20;
            auVar61._0_8_ =
                 FloatVectorAdd(auVar61._0_8_,
                                CONCAT44(extraout_r0_12,extraout_r0_12) & 0x7fffffff7fffffff,2);
            pUVar22->gametime = (int)(float)auVar61._0_8_;
            __this_04 = pUVar22->succCoopBoss;
            auVar51._8_8_ = extraout_var_13._4_8_;
            auVar58 = auVar51._4_12_;
            if (__this_04 != (AudioManager *)0x0) {
              if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar58 = extraout_var_14;
              }
              auVar63._0_8_ = CONCAT44(uStack_384,pUStack_380);
              if (__this_04[1].soundVolume != 0.0) {
                value_00.m_XMin = *(float *)((int)__this_04[1].soundVolume + 0x48);
                value_00.m_YMin = (float)auVar58._0_4_;
                value_00.m_Width = (float)auVar58._4_4_;
                value_00.m_Height = (float)auVar58._8_4_;
                if (value_00.m_XMin < auVar61._0_4_) {
                  __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pUVar38 = (UIClickButton *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_15._0_4_;
                    value_00.m_Width = (float)extraout_var_15._4_4_;
                    value_00.m_Height = (float)extraout_var_15._8_4_;
                  }
                  if (__this_04 == (AudioManager *)0x0) goto LAB_0026c600;
                  iVar12 = *(int *)pUVar38;
                  pUVar38 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_04,*(System_String **)(*(int *)(iVar12 + 0x50) + 0x24),
                             (void *)0x0);
                  auVar63._0_8_ = CONCAT44(uStack_384,pUStack_380);
                  pUVar22->gametime = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar7 == 1) {
      bVar8 = UpdateCash((StatisticsUIForBoss *)pUVar22,puVar30);
      if (bVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        method_19 = (Player *)0x0;
        System.DateTime::get_Now(&SStack_3d0,(void *)0x0,(void *)0x0);
        __this_04 = pUVar22->discounttime;
        d1_00.kind = SStack_3d0.kind;
        d1_00.ticks._ticks = SStack_3d0.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_3d8,(void *)0x0,d1_00,*(System_DateTime *)&pUVar22->usemithrils,
                   (void *)0x0);
        iStack_3ac = SStack_3d8._ticks._4_4_;
        iStack_3b0 = (int)SStack_3d8._ticks;
        __this_14._ticks._4_4_ = 0;
        __this_14._ticks._0_4_ = &iStack_3b0;
        value_00._0_8_ = System.TimeSpan::get_TotalSeconds(__this_14,method_13);
        value_00.m_Width = (float)(int)extraout_d1;
        value_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pUVar38 = (UIClickButton *)SStack_3d0.kind;
        if (1.5 < (double)CONCAT44(__this_14._ticks._4_4_,extraout_r0_09)) {
          bVar7 = 2;
          pvVar17 = __this_14._ticks._4_4_;
LAB_0026c41c:
          method_19 = (Player *)0x0;
          pUVar22->field_0xb9 = bVar7;
          CalcCash((StatisticsUIForBoss *)pUVar22,pvVar17);
        }
      }
      goto LAB_0026c426;
    }
    if (bVar7 == 0) {
      bVar8 = UpdateExp((StatisticsUIForBoss *)pUVar22,puVar30);
      if ((bVar8) && (bVar8 = UpdateCash((StatisticsUIForBoss *)pUVar22,method_04), bVar8)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        method_19 = (Player *)0x0;
        System.DateTime::get_Now(&SStack_3bc,(void *)0x0,(void *)0x0);
        __this_04 = pUVar22->discounttime;
        d1.kind = SStack_3bc.kind;
        d1.ticks._ticks = SStack_3bc.ticks._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)&pTStack_3c4,(void *)0x0,d1,
                   *(System_DateTime *)&pUVar22->usemithrils,(void *)0x0);
        pTStack_3a4 = pTStack_3c0;
        pTStack_3a8 = pTStack_3c4;
        __this_15._ticks._4_4_ = 0;
        __this_15._ticks._0_4_ = &pTStack_3a8;
        value_00._0_8_ = System.TimeSpan::get_TotalSeconds(__this_15,method_14);
        value_00.m_Width = (float)(int)extraout_d1_00;
        value_00.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pUVar38 = (UIClickButton *)SStack_3bc.kind;
        if (1.5 < (double)CONCAT44(__this_15._ticks._4_4_,extraout_r0_10)) {
          bVar7 = 1;
          pvVar17 = __this_15._ticks._4_4_;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    uStack_384 = (undefined4)((ulonglong)auVar63._0_8_ >> 0x20);
    pUStack_380 = (UIClickButton *)auVar63._0_8_;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      value_00.m_XMin = (float)func_0x00e97f1c();
      auVar63._0_8_ = CONCAT44(uStack_384,pUStack_380);
      value_00.m_YMin = (float)extraout_var_16._0_4_;
      value_00.m_Width = (float)extraout_var_16._4_4_;
      value_00.m_Height = (float)extraout_var_16._8_4_;
    }
    uStack_384 = (undefined4)((ulonglong)auVar63._0_8_ >> 0x20);
    pUStack_380 = (UIClickButton *)auVar63._0_8_;
    pvVar17 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      unaff_r11 = (Player *)((int)pvVar17 + 0x2c);
      method_19 = (Player *)0x0;
      while( true ) {
        pPVar33 = *(Player **)((int)pvVar17 + 0xc);
        if ((int)pPVar33 <= (int)method_19) break;
        if (pPVar33 <= method_19) {
          func_0x00e89b48();
          value_00.m_XMin = (float)func_0x00e89944();
          value_00.m_YMin = (float)extraout_var_17._0_4_;
          value_00.m_Width = (float)extraout_var_17._4_4_;
          value_00.m_Height = (float)extraout_var_17._8_4_;
        }
        if (pUVar22->version == (UIStateManager *)0x0) goto LAB_0026c600;
        auVar58 = *(undefined1 (*) [12])((int)&unaff_r11[-1].<AngleV>k__BackingField + 1);
        pvVar15 = unaff_r11->klass;
        pauVar1 = (undefined1 (*) [16])((int)&unaff_r11[-1].<Team>k__BackingField + 1);
        ui = *(Player **)*pauVar1;
        __this_04 = *(AudioManager **)((int)&unaff_r11[-1].<VSStatistics>k__BackingField + 1);
        pUVar38 = *(UIClickButton **)((int)&unaff_r11[-1].<SlowEffect>k__BackingField + 1);
        auVar48 = *pauVar1;
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar22->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          pUVar19 = pUVar22->version;
          pUVar31 = (UIManager *)0x0;
          if (pUVar19 != (UIStateManager *)0x0) {
            pUVar31 = pUVar19->m_UIManager;
          }
          if (pUVar19 == (UIStateManager *)0x0 || pUVar31 == (UIManager *)0x0) goto LAB_0026c600;
          touch.phase = (int)pvVar15;
          touch._12_16_ = auVar48;
          touch._0_12_ = auVar58;
          UIManager::HandleInput(pUVar31,touch,(void *)0x0);
        }
        unaff_r11 = (Player *)&unaff_r11->weaponList;
        method_19 = (Player *)((int)&method_19->klass + 1);
      }
      pUVar22 = pUVar22->succCoopBossGetMithril;
      if (pUVar22 != (UserState *)0x0) {
        pPVar33 = (Player *)pUVar22->stageState;
      }
      if (pUVar22 != (UserState *)0x0 && pPVar33 != (Player *)0x0) {
        FrUIText::set_Rect((FrUIText *)pPVar33,value_00,(UIImage *)pUVar22->storageInfo);
        return;
      }
    }
  }
LAB_0026c600:
  pUVar11 = (UIImage *)func_0x00e899f0();
  pcStack_40c = CalcExp + 1;
  uStack_440 = auVar61._0_8_;
  uStack_438 = auVar61._8_8_;
  pUVar34 = (UINumeric *)0x141ed40;
  uStack_430 = unaff_d10;
  pPStack_428 = method_19;
  pPStack_424 = ui;
  pPStack_420 = unaff_r11;
  pAStack_41c = __this_04;
  pUStack_418 = pUVar38;
  pUStack_414 = pUVar22;
  ppAStack_410 = &pAStack_378;
  if (cRam0141ed40 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    pUVar38 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  auVar61 = (undefined1  [16])0x0;
  auStack_468._16_4_ = (void *)0x0;
  auStack_468._20_4_ = (void *)0x0;
  uStack_450 = 0;
  auStack_468._0_4_ = (void *)0x0;
  auStack_468._4_4_ = (void *)0x0;
  auStack_468._8_4_ = 0.0;
  auStack_468._12_4_ = 0.0;
  uStack_478._0_4_ = (void *)0x0;
  uStack_478._4_4_ = (void *)0x0;
  uStack_470._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_470._4_4_ = (UnityEngine_Transform *)0x0;
  auStack_49c._20_4_ = (void *)0x0;
  auStack_49c._24_4_ = (void *)0x0;
  uStack_480 = 0;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar34 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pUVar34 != (UINumeric *)0x0) {
    if ((uint)pUVar34->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar25 = (UserState *)(pUVar11->m_Rect).m_XMin;
    if (pUVar25 != (UserState *)0x0) {
      pPVar33 = (Player *)(pUVar34->m_NormalColor).a;
      pUVar22 = UserState::GetRankList(pUVar25,(void *)0x0);
      pUVar25 = (UserState *)(pUVar11->m_Rect).m_XMin;
      method_19 = pPVar33;
      if ((pUVar25 != (UserState *)0x0) &&
         (pUVar38 = (UIClickButton *)UserState::GetExp(pUVar25,(void *)0x0),
         pUVar22 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_448,0x14,pUVar22);
        pUVar34 = (UINumeric *)(*(code *)*puStack_444)(uStack_448);
        func_0x00e97d5c(&uStack_448,0x1f,pUVar22);
        iVar12 = (*(code *)*puStack_444)(uStack_448,(undefined1 *)((int)&pUVar34[-1].m_height + 3));
        if (iVar12 != 0) {
          if ((int)pUVar38 < *(int *)(iVar12 + 0xc)) {
            pUVar25 = (UserState *)(pUVar11->m_Rect).m_XMin;
            if (pUVar25 != (UserState *)0x0) {
              unaff_r11 = (Player *)UserState::GetExp(pUVar25,(void *)0x0);
              pUVar34 = (UINumeric *)pUVar11[2].m_ClipRect.m_Height;
              func_0x00e97d5c(&uStack_448,0x1f,pUVar22);
              iVar12 = (*(code *)*puStack_444)(uStack_448,pUVar34);
              if (iVar12 != 0) {
                method_19 = *(Player **)(iVar12 + 0xc);
                pUVar34 = (UINumeric *)pUVar11[2].m_ClipRect.m_Height;
                func_0x00e97d5c(&uStack_448,0x1f,pUVar22);
                iVar12 = (*(code *)*puStack_444)
                                   (uStack_448,(undefined1 *)((int)&pUVar34->klass + 1));
                if (iVar12 != 0) {
                  pUVar38 = *(UIClickButton **)(iVar12 + 0xc);
                  pUVar34 = (UINumeric *)pUVar11[2].m_ClipRect.m_Height;
                  func_0x00e97d5c(&uStack_448,0x1f,pUVar22);
                  iVar12 = (*(code *)*puStack_444)(uStack_448,pUVar34);
                  if (iVar12 != 0) {
                    pUVar34 = *(UINumeric **)(iVar12 + 0xc);
                    pvVar15 = *(void **)PTR_DAT_0127ccd8;
                    pvVar17 = extraout_r2_36;
                    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar15 + 0x60) == 0)) {
                      pvVar15 = (void *)func_0x00e97f1c();
                      pvVar17 = extraout_r2_37;
                    }
                    pUVar22 = (UserState *)((int)pUVar38 - (int)pUVar34);
                    unaff_r11 = (Player *)((int)unaff_r11 - (int)method_19);
                    pSVar16 = UIConstant::FormatNum(pvVar15,(int)pUVar22,pvVar17);
                    str0 = UIConstant::FormatNum(pSVar16,(int)unaff_r11,method_15);
                    if (pUVar11[1].m_Parent != (void *)0x0) {
                      method_19 = (Player *)0x0;
                      UVar47 = UIImage::get_Rect((UIImage *)auStack_49c,pUVar11[1].m_Parent);
                      auStack_468._16_8_ = auStack_49c._0_8_;
                      uStack_450 = auStack_49c._8_8_;
                      auVar52._0_4_ = UnityEngine.Rect::get_width(UVar47,auStack_468 + 0x10);
                      auVar52._4_12_ = extraout_var_18;
                      pUVar36 = (UIControlVisible *)pUVar11[1].m_Id;
                      fStack_4a0 = 0.0;
                      pvStack_4a4 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar52._0_8_,extraout_var_18._4_4_,extraout_var_18._8_4_,
                                 &pvStack_4a4);
                      auVar63._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar53._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar22,pUVar22),0,0,0,0x20);
                      auVar53._8_8_ =
                           FloatVectorMult(auVar63._0_8_,CONCAT44(extraout_r0_13,extraout_r0_13),2,
                                           0x20);
                      fVar45 = auVar53._0_4_;
                      fVar59 = (float)auVar53._8_8_;
                      pUVar34 = (UINumeric *)0x0;
                      pUVar38 = extraout_r0_13;
                      if (pUVar36 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar36,0,auVar53._0_8_,pvStack_4a4);
                        pUVar36 = (UIControlVisible *)pUVar11[1].m_Id;
                        pUStack_4a8 = (UIImage *)0x0;
                        pUStack_4ac = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar53._0_8_,auVar53._8_4_,auVar53._12_4_,&pUStack_4ac);
                        unaff_r11 = (Player *)&uStack_478;
                        pUVar34 = (UINumeric *)0x0;
                        if (pUVar36 != (UIControlVisible *)0x0) {
                          pUVar38 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs(pUVar36,1,auVar53._0_8_,pUStack_4ac);
                          pUVar36 = (UIControlVisible *)pUVar11[1].m_Id;
                          auStack_4cc._28_4_ = (void *)0x0;
                          auStack_4cc._24_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar53._0_8_,auVar53._8_4_,auVar53._12_4_,auStack_4cc + 0x18);
                          pUVar34 = (UINumeric *)0x0;
                          if (pUVar36 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar36,2,auVar53._0_8_,(void *)auStack_4cc._24_4_);
                            pUVar34 = (UINumeric *)pUVar11[1].m_Id;
                            auStack_4cc._20_4_ = (void *)0x0;
                            auStack_4cc._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar53._0_8_,auVar53._8_4_,auVar53._12_4_,auStack_4cc + 0x10
                                      );
                            if (pUVar34 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)pUVar34,3,auVar53._0_8_,
                                         (void *)auStack_4cc._16_4_);
                              pUVar22 = (UserState *)pUVar11[1].m_Id;
                              if (pUVar22 != (UserState *)0x0) {
                                pUVar34 = (UINumeric *)auStack_4cc;
                                UVar47 = UIImage::get_Rect((UIImage *)pUVar34,pUVar22);
                                auStack_468._0_8_ = auStack_4cc._0_8_;
                                auStack_468._8_8_ = auStack_4cc._8_8_;
                                UnityEngine.Rect::get_x(UVar47,auStack_468);
                                method_19 = extraout_r0_14;
                                if ((void *)pUVar11[1].m_Id != (void *)0x0) {
                                  UVar47 = UIImage::get_Rect((UIImage *)(auStack_4ec + 0x10),
                                                             (void *)pUVar11[1].m_Id);
                                  uStack_478._0_4_ = (void *)auStack_4ec._16_4_;
                                  uStack_478._4_4_ = (void *)auStack_4ec._20_4_;
                                  uStack_470._0_4_ = (UnityEngine_GameObject *)auStack_4ec._24_4_;
                                  uStack_470._4_4_ = (UnityEngine_Transform *)auStack_4ec._28_4_;
                                  UnityEngine.Rect::get_y(UVar47,unaff_r11);
                                  pUVar34 = extraout_r0_15;
                                  method_19 = extraout_r0_14;
                                  if ((void *)pUVar11[1].m_Id != (void *)0x0) {
                                    uVar46 = FPToFixed(CONCAT44(SUB84(unaff_d10,4),fVar59 / fVar45),
                                                       0,0,3,0x20);
                                    unaff_r11 = (Player *)uVar46;
                                    UVar47 = UIImage::get_Rect((UIImage *)auStack_4ec,
                                                               (void *)pUVar11[1].m_Id);
                                    auStack_49c._20_8_ = auStack_4ec._0_8_;
                                    uStack_480 = auStack_4ec._8_8_;
                                    UnityEngine.Rect::get_height(UVar47,auStack_49c + 0x14);
                                    __this_13._8_8_ = extraout_var_19._4_8_;
                                    __this_13._0_8_ =
                                         FixedToFP((uVar46 << 0x20) + (uVar46 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_4fc._0_8_ = auVar61._0_8_;
                                    apUStack_4fc._8_8_ = auVar61._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_13,left_00,top_00,width_00,height_00,
                                               apUStack_4fc);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar22,__this_13,apUStack_4fc[0]
                                              );
                                    __this_05 = (UINumeric *)pUVar11[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pUVar38 = (UIClickButton *)0x0;
                                    pSVar16 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar16
                                                         ,(void *)0x0);
                                    pUVar34 = (UINumeric *)0x0;
                                    method_19 = extraout_r0_14;
                                    if (__this_05 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_05,(UnitUI *)pPVar33,2,pSVar16,(void *)0x0);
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
          else {
            func_0x00e97d5c(&uStack_448,0x14,pUVar22);
            pUVar34 = (UINumeric *)(*(code *)*puStack_444)(uStack_448);
            func_0x00e97d5c(&uStack_448,0x1f,pUVar22);
            iVar12 = (*(code *)*puStack_444)
                               (uStack_448,(undefined1 *)((int)&pUVar34[-1].m_height + 3));
            if (iVar12 != 0) {
              auStack_49c._16_4_ = *(float *)(iVar12 + 0xc);
              pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_49c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar38 = (UIClickButton *)0x0;
              pSVar16 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar17,
                                   (void *)0x0);
              pUVar34 = (UINumeric *)pUVar11[1].m_Rect.m_YMin;
              pSVar16 = System.String::Concat
                                  ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127c93c,pSVar16,
                                   (void *)0x0);
              if (pUVar34 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar34,(UnitUI *)pPVar33,2,pSVar16,(void *)0x0);
                if ((UIControlVisible *)pUVar11[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar11[1].m_Id,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar26 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStackY_514 = (UIImage *)(CalcCash + 1);
  pvVar17 = extraout_r2_38;
  pPStackY_52c = method_19;
  pUStackY_528 = pUVar11;
  pUStackY_524 = pUVar34;
  pUStackY_520 = pUVar38;
  pUStackY_51c = pUVar22;
  pMStackY_518 = (MessageBoxUI *)&ppAStack_410;
  if (cRam0141ed3c == '\0') {
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    cRam0141ed3c = '\x01';
    pvVar17 = extraout_r2_39;
  }
  bVar7 = pSVar26->subState;
  if (bVar7 == 2) {
    pSVar26->curCash = pSVar26->curMaxCash;
    if (pSVar26->player != (Player *)0x0) {
      method_19 = (Player *)Player::GetMonsterCash(pSVar26->player,(void *)0x0);
      if (pSVar26->player != (Player *)0x0) {
        pUVar11 = (UIImage *)Player::GetBossCash(pSVar26->player,(void *)0x0);
        if (pSVar26->player != (Player *)0x0) {
          pUVar22 = (UserState *)Player::GetBounsCash(pSVar26->player,(void *)0x0);
          if (pSVar26->player != (Player *)0x0) {
            iVar12 = Player::GetPickupCash(pSVar26->player,(void *)0x0);
            pSVar26->curMaxCash =
                 (int)&pUVar22->klass + iVar12 + (int)&method_19->klass + (int)pUVar11;
            pSVar26->bWillStop = true;
            pSVar16 = System.Int32::ToString((int)&pSVar26->curMaxCash,(void *)0x0);
            if (pSVar16 != (System_String *)0x0) {
              iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
              pSVar26->curMarqueeIndex = iVar12;
              PlayMarquee(pSVar26,method_06);
              SetPickupVisible(pSVar26,true,method_17);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar7 != 1) {
      if (bVar7 == 0) {
        pSVar26->soundFreq = 0.0;
        pSVar26->curCash = 0;
        pSVar26->curMaxCash = 0;
        SetExpVisible(pSVar26,true,pvVar17);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_538,(void *)0x0,(void *)0x0);
      (pSVar26->time).kind = SStackY_538.kind;
      (pSVar26->time).ticks._ticks = SStackY_538.ticks._ticks;
      return;
    }
    pSVar26->curCash = pSVar26->curMaxCash;
    if (pSVar26->player != (Player *)0x0) {
      iVar12 = Player::GetBounsCash(pSVar26->player,(void *)0x0);
      pSVar26->curMaxCash = iVar12;
      pSVar26->bWillStop = true;
      pSVar16 = System.Int32::ToString((int)&pSVar26->curMaxCash,(void *)0x0);
      if (pSVar16 != (System_String *)0x0) {
        iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
        pSVar26->curMarqueeIndex = iVar12;
        PlayMarquee(pSVar26,method_05);
        SetComboVisible(pSVar26,true,method_16);
        goto LAB_0026cbe2;
      }
    }
  }
  piVar39 = &pSVar26->curMaxCash;
  pSVar27 = (StatisticsUIForBoss *)func_0x00e899f0();
  auVar54._12_4_ = 0;
  auVar54._0_12_ = extraout_var_20;
  auVar54 = auVar54 << 0x20;
  pUStackY_53c = (UIImage *)(UpdateExp + 1);
  ppSVar43 = &pSStackY_54c;
  cVar44 = '\0';
  pSStackY_54c = pSVar26;
  pPStackY_548 = (Player *)piVar39;
  pUStackY_544 = pUVar22;
  pNStackY_540 = (NavigationBarUI *)&pMStackY_518;
  if (pSVar27->userState != (UserState *)0x0) {
    iVar12 = UserState::GetExp(pSVar27->userState,(void *)0x0);
    if (iVar12 < pSVar27->totalExp) {
      cVar44 = '\0';
      if (pSVar27->player != (Player *)0x0) {
        iVar12 = Player::GetExp(pSVar27->player,(void *)0x0);
        auVar55._4_12_ = auVar54._4_12_;
        auVar55._0_4_ = 0x3ca3d70a;
        auVar63._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        auVar63._0_8_ = FloatVectorMult(auVar63._0_8_,auVar55._0_8_,2,0x20);
        auVar63._0_8_ = FPToFixed(auVar63._0_8_,0,0,3,0x20);
        iVar12 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar63._0_8_,(void *)0x0);
        cVar44 = '\0';
        if (pSVar27->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar27->userState,iVar12,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar44 = '\0';
      if (pSVar27->userState != (UserState *)0x0) {
        piVar39 = (int *)0x0;
        iVar12 = UserState::GetExp(pSVar27->userState,(void *)0x0);
        pvVar17 = (void *)pSVar27->totalExp;
        cVar44 = SBORROW4(iVar12,(int)pvVar17);
        if ((int)pvVar17 <= iVar12) {
          if (pSVar27->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar27->userState,(int)pvVar17,(void *)0x0);
          piVar39 = (int *)0x1;
          pvVar17 = extraout_r1_00;
        }
        CalcExp(pSVar27,pvVar17);
        pUVar22 = pSVar27->userState;
        if (pUVar22 != (UserState *)0x0) {
          iVar12 = UserState::GetExp(pUVar22,(void *)0x0);
          pRVar13 = UserState::GetRank(pUVar22,iVar12,(void *)0x0);
          if (pRVar13 != (Rank *)0x0) {
            cVar44 = SBORROW4((uint)pRVar13->rankID,pSVar27->curRank);
            if ((uint)pRVar13->rankID == pSVar27->curRank) {
              return;
            }
            pUVar22 = pSVar27->userState;
            if (pUVar22 != (UserState *)0x0) {
              iVar12 = UserState::GetExp(pUVar22,(void *)0x0);
              pRVar13 = UserState::GetRank(pUVar22,iVar12,(void *)0x0);
              if (pRVar13 != (Rank *)0x0) {
                pSVar27->curRank = (uint)pRVar13->rankID;
                bVar8 = IsUnlockEquip(pSVar27,method_07);
                pSVar27->unlock = bVar8;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar28 = (UserState *)func_0x00e899f0();
  pUVar25 = pUVar22;
  pSVar26 = (StatisticsUIForBoss *)&pNStackY_540;
  if (cVar44 != '\0') {
    puStackY_560 = (undefined1 *)((int)&pSVar27[-1].continueBtn + 1);
    pvStackY_550 = (void *)0x26ccf9;
    pSVar26 = (StatisticsUIForBoss *)&pSStackY_554;
    uStackY_574 = auVar61._0_8_;
    ppSVar43 = (StatisticsUIForBoss **)auStackY_5b4;
    pSVar27 = (StatisticsUIForBoss *)0x2030;
    pUVar25 = pUVar28;
    pPStackY_56c = method_19;
    pUStackY_568 = pUVar11;
    pPStackY_564 = unaff_r11;
    piStackY_55c = piVar39;
    pUStackY_558 = pUVar22;
    pSStackY_554 = (StatisticsUIForBoss *)&pNStackY_540;
  }
  pcVar37 = (char *)(((uint)pSVar27 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar37 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar12 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar12;
    *pcVar37 = '\x01';
  }
  ppSVar43[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar43[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar43 + 0xb),(void *)0x0,(void *)0x0);
  pSVar2 = (System_DateTime *)&pUVar25->usemithrils;
  pSVar27 = *(StatisticsUIForBoss **)&(pSVar2->ticks)._ticks;
  pSVar41 = (StatisticsUIForBoss *)pUVar25->discountstatus;
  pUVar22 = pUVar25->discounttime;
  *ppSVar43 = ppSVar43[0xd];
  ppSVar43[1] = pSVar27;
  ppSVar43[2] = pSVar41;
  ppSVar43[3] = (StatisticsUIForBoss *)pUVar22;
  ppSVar43[4] = (StatisticsUIForBoss *)0x0;
  d1_01.kind = (int)*ppSVar43;
  d1_01.ticks._ticks = *(longlong *)(ppSVar43 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar43 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar43 + 1),
             ppSVar43[4]);
  ppSVar43[0xf] = ppSVar43[10];
  ppSVar43[0xe] = ppSVar43[9];
  iVar12 = pUVar25->rewardNumber;
  if (iVar12 < 1) {
    return;
  }
  if (pUVar25->field_0xb9 == 0) {
    __this_16._ticks._4_4_ = 0;
    __this_16._ticks._0_4_ = ppSVar43 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_16,method_18);
    if ((double)CONCAT44(__this_16._ticks._4_4_,extraout_r0_16) < 1.0) {
      return;
    }
    iVar12 = pUVar25->rewardNumber;
  }
  pPVar33 = (Player *)(9 - iVar12);
  if ((bool)pUVar25->showRewardRunningStatus != false) {
    auVar63._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar63._0_8_);
    auVar63._0_8_ = CONCAT44(uVar9,uVar9);
    uVar60 = FPToFixed(auVar63._0_8_,0,0,3,0x20);
    ppvVar3 = &pUVar25->succCoopBoss;
    pUVar28 = *ppvVar3;
    pSVar27 = (StatisticsUIForBoss *)uVar60;
    uVar9 = ___modsi3(pUVar25->rewardAdsName,pSVar27);
    pSVar41 = (StatisticsUIForBoss *)___divsi3(uVar9,(int)pSVar27 / 10);
    ppSVar43[5] = pSVar41;
    pUVar22 = pUVar25;
    if (pUVar28 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar28->serverVersion <= pPVar33) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)((int)pUVar28 + (int)pPVar33 * 4 + 0x10);
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d0de;
    auVar56._0_4_ = UIMarquee::GetVelocity(pUVar18,(void *)0x0);
    auVar56._4_12_ = extraout_var_21;
    pvVar17 = *ppvVar3;
    pSVar27 = (StatisticsUIForBoss *)0x0;
    pUVar28 = pUVar25;
    if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar17 + 0xc) <= pPVar33) {
      func_0x00e89b48();
      auVar56._0_4_ = (float)func_0x00e89944();
      auVar56._4_12_ = extraout_var_22;
    }
    uVar60 = auVar56._0_8_;
    iVar12 = *(int *)((int)pvVar17 + (int)pPVar33 * 4 + 0x10);
    if (iVar12 != 0) {
      auVar63._0_8_ = CONCAT44(ppSVar43[5],ppSVar43[5]);
      auVar57._4_12_ = auVar56._4_12_;
      auVar57._0_4_ = *(undefined4 *)(iVar12 + 0x48);
      uVar60 = auVar57._0_8_;
    }
    auVar63._0_8_ = FixedToFP(auVar63._0_8_,0,0,0,0x20);
    uVar64 = auVar61._8_8_;
    auVar63._0_8_ = FloatVectorMult(auVar63._0_8_,uVar60,2,0x20);
    pSVar27 = *ppvVar3;
    if (pSVar27 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar27->player <= pPVar33) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)((int)pSVar27 + (int)pPVar33 * 4 + 0x10);
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar46 = FPToFixed(auVar63._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
    pSVar27 = *ppvVar3;
    if (pSVar27 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    auVar62._0_8_ = FixedToFP((uVar46 << 0x20) + (uVar46 & 0xffffffff),0,0,0,0x20);
    auVar62._8_8_ = uVar64;
    if ((float)auVar62._0_8_ <= extraout_r0_17) {
      if (pSVar27->player <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar27 + (int)pPVar33 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
      auVar63._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_20,extraout_r0_20),auVar62._0_8_,2,0x20);
    }
    else {
      if (pSVar27->player <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar27 + (int)pPVar33 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar18,(void *)0x0);
      pUVar28 = *ppvVar3;
      pSVar27 = extraout_r0_18;
      if (pUVar28 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar28->serverVersion <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pUVar28 + (int)pPVar33 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar62._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_18,extraout_r0_18),auVar62._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
      auVar63._0_8_ = FloatVectorAdd(auVar62._0_8_,CONCAT44(extraout_r0_19,extraout_r0_19),2);
    }
    auVar63._8_8_ = auVar62._8_8_;
    auVar63._0_8_ = FPToFixed(auVar63._0_8_,0,0,3,0x20);
    pSVar27 = *ppvVar3;
    pUVar28 = pUVar25;
    if (pSVar27 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)auVar63._0_8_ == 0) {
      if (pSVar27->player <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar27 + (int)pPVar33 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar18,(int)ppSVar43[5],(void *)0x0);
      pSVar27 = *ppvVar3;
      if (pSVar27 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar27->player <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar27 + (int)pPVar33 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar18,(void *)0x0);
    }
    else {
      if (pSVar27->player <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar27 + (int)pPVar33 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar63._0_8_ = FixedToFP(auVar63._0_8_,0,0,0,0x20);
      *ppSVar43 = (StatisticsUIForBoss *)0x0;
      fVar45 = (float)auVar63._0_8_ / 10.0;
      UIMarquee::Play(pUVar18,fVar45,(float)((ulonglong)auVar63._0_8_ >> 0x20),(int)-fVar45,
                      (void *)0x41200000);
    }
    pUVar25->showRewardRunningStatus = false;
  }
  pSVar27 = pUVar25->succCoopBoss;
  pUVar28 = pUVar25;
  if (pSVar27 != (StatisticsUIForBoss *)0x0) {
    if (pSVar27->player <= pPVar33) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar43[5] = (StatisticsUIForBoss *)pSVar2;
    pUVar18 = *(UIMarquee **)((int)pSVar27 + (int)pPVar33 * 4 + 0x10);
    if (pUVar18 != (UIMarquee *)0x0) {
      iVar12 = UIMarquee::GetSelection(pUVar18,(void *)0x0);
      pvVar17 = pUVar25->rewardAdsName;
      iVar42 = pUVar25->rewardNumber;
      auVar63._0_8_ = FixedToFP(CONCAT44(iVar42,iVar42),0,0,0,0x20);
      uVar9 = _powf(0x41200000,(int)auVar63._0_8_);
      auVar63._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
      uVar9 = ___modsi3(pvVar17,(int)auVar63._0_8_);
      iVar29 = ___divsi3(uVar9,(int)auVar63._0_8_ / 10);
      if (iVar12 != iVar29) {
        return;
      }
      pUVar25->rewardNumber = iVar42 + -1;
      pUVar25->showRewardRunningStatus = true;
      if (0 < iVar42 + -1) {
        return;
      }
      *(void **)&pUVar25->showRewardMsg = pvVar17;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar43 + 6),(void *)0x0,(void *)0x0);
      pSVar41 = ppSVar43[5];
      pSVar26 = ppSVar43[6];
      pSVar27 = ppSVar43[7];
      pSVar41->stateMgr = (UIStateManager *)ppSVar43[8];
      pSVar41->klass = pSVar26;
      pSVar41->monitor = pSVar27;
      return;
    }
  }
LAB_0026d0de:
  pSVar41 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar43[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar43[-2] = pSVar26;
  ppSVar43[-3] = (StatisticsUIForBoss *)pUVar28;
  ppSVar43[-4] = pSVar27;
  ppSVar43[-5] = (StatisticsUIForBoss *)pPVar33;
  ppSVar43[-6] = (StatisticsUIForBoss *)pUVar22;
  ppSVar43[-7] = (StatisticsUIForBoss *)&pUVar25->succCoopBoss;
  ppSVar43[-8] = (StatisticsUIForBoss *)pSVar2;
  if (cRam0141ed44 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar9;
    cRam0141ed44 = '\x01';
  }
  pSVar26 = (StatisticsUIForBoss *)pSVar41->curMarqueeIndex;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar28 = pRVar10->vUI;
  }
  pSVar27 = pSVar41;
  if (pRVar10 == (Res2DManager *)0x0 || pUVar28 == (UserState *)0x0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    pSVar41 = (StatisticsUIForBoss *)func_0x00e899f0();
    ppSVar43[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
    ppSVar43[-0xe] = (StatisticsUIForBoss *)(ppSVar43 + -2);
    ppSVar43[-0xf] = pSVar26;
    ppSVar43[-0x10] = pSVar27;
    pSVar27 = (StatisticsUIForBoss *)0x0;
    if (pSVar41->userState != (UserState *)0x0) {
      pSVar26 = UserState::GetArmorListForUnLock(pSVar41->userState,(void *)0x0);
      pSVar27 = (StatisticsUIForBoss *)0x0;
      if ((pSVar41->userState != (UserState *)0x0) &&
         (pSVar41 = UserState::GetWeaponListForUnLock(pSVar41->userState,(void *)0x0),
         pSVar27 = pSVar41, pSVar26 != (StatisticsUIForBoss *)0x0)) {
        func_0x00e97d5c(ppSVar43 + -0x12,0x14,pSVar26);
        pSVar27 = (StatisticsUIForBoss *)(*ppSVar43[-0x11]->klass)(ppSVar43[-0x12]);
        if (0 < (int)pSVar27) {
          return;
        }
        if (pSVar41 != (StatisticsUIForBoss *)0x0) {
          func_0x00e97d5c(ppSVar43 + -0x12,0x14,pSVar41);
          (*ppSVar43[-0x11]->klass)(ppSVar43[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar27);
    ppSVar43[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
    ppSVar43[-0x14] = (StatisticsUIForBoss *)(ppSVar43 + -0xe);
    ppSVar43[-0x15] = pSVar26;
    ppSVar43[-0x16] = pSVar41;
    auVar63._0_8_ = FixedToFP(CONCAT44(extraout_r2_44,extraout_r2_44),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar63._0_8_);
    auVar63._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
    uVar9 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar9,(int)auVar63._0_8_ / 10);
    return;
  }
  if (pUVar28->serverVersion < (Player *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar11 = (UIImage *)pUVar28->stageState;
  pSVar27 = (StatisticsUIForBoss *)(9 - (int)pSVar26);
  pPVar33 = (Player *)0x0;
  ppSVar43[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
  do {
    if (pSVar41->subState == 0) {
      if ((int)pSVar27 <= (int)pPVar33) {
        pvVar17 = pSVar41->marqueeNum;
        if (pvVar17 != (void *)0x0) {
          if (*(Player **)((int)pvVar17 + 0xc) <= pPVar33) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar15 = ppSVar43[-0xb]->klass;
          if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar15 = ppSVar43[-0xb]->klass;
          }
          iVar12 = *(int *)(*(int *)((int)pvVar15 + 0x50) + 0x14);
          pSVar26 = pSVar41;
          if (iVar12 != 0) {
            if (*(Player **)(iVar12 + 0xc) <= pPVar33) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar18 = *(UIMarquee **)((int)pvVar17 + (int)pPVar33 * 4 + 0x10);
            if (pUVar18 != (UIMarquee *)0x0) {
              iVar12 = -(uint)*(byte *)((int)&pPVar33->cc + iVar12);
              auVar63._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
              uVar32 = *(uint *)(*(int *)((int)ppSVar43[-0xb]->klass + 0x50) + 0x18);
              ppSVar43[-0xc] = (StatisticsUIForBoss *)0x0;
              UIMarquee::Play(pUVar18,(float)auVar63._0_8_,(float)((ulonglong)auVar63._0_8_ >> 0x20)
                              ,(int)(float)auVar63._0_8_,(void *)(uVar32 ^ 0x80000000));
              pSVar26 = pSVar41->marqueeNum;
              if (pSVar26 != (StatisticsUIForBoss *)0x0) {
                pvVar17 = extraout_r2_42;
                if (pSVar26->player <= pPVar33) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar17 = extraout_r2_43;
                }
                pUVar22 = (&pSVar26->userState)[(int)pPVar33];
                if (pUVar22 != (UserState *)0x0) {
                  pvVar17 = pUVar22->cash;
                }
                if (pUVar22 != (UserState *)0x0 && pvVar17 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar43 + -10,0x1f);
                  iVar12 = (*ppSVar43[-9]->klass)(ppSVar43[-10],0);
                  if (iVar12 != 0) {
                    __this_03 = *(UIImage **)(iVar12 + 0x3c);
                    if (__this_03 != (UIImage *)0x0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if ((int)pSVar27 < (int)pPVar33) {
      pvVar17 = pSVar41->marqueeNum;
      if (pvVar17 == (void *)0x0) goto LAB_0026d32c;
      if (*(Player **)((int)pvVar17 + 0xc) <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar15 = ppSVar43[-0xb]->klass;
      if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar15 = ppSVar43[-0xb]->klass;
      }
      pSVar26 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar15 + 0x50) + 0x14);
      if (pSVar26 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      if (pSVar26->player <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pvVar17 + (int)pPVar33 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_0026d32c;
      iVar12 = -(uint)*(byte *)((int)&pPVar33->klass + (int)&pSVar26->userState);
      auVar63._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar32 = *(uint *)(*(int *)((int)ppSVar43[-0xb]->klass + 0x50) + 0x18);
      ppSVar43[-0xc] = (StatisticsUIForBoss *)0x0;
      UIMarquee::Play(pUVar18,(float)auVar63._0_8_,(float)((ulonglong)auVar63._0_8_ >> 0x20),
                      (int)(float)auVar63._0_8_,(void *)(uVar32 ^ 0x80000000));
      pSVar26 = pSVar41->marqueeNum;
      if (pSVar26 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      pvVar17 = extraout_r2_40;
      if (pSVar26->player <= pPVar33) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_41;
      }
      pUVar22 = (&pSVar26->userState)[(int)pPVar33];
      if (pUVar22 != (UserState *)0x0) {
        pvVar17 = pUVar22->cash;
      }
      if (pUVar22 == (UserState *)0x0 || pvVar17 == (void *)0x0) goto LAB_0026d32c;
      func_0x00e97d5c(ppSVar43 + -10,0x1f);
      iVar12 = (*ppSVar43[-9]->klass)(ppSVar43[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar12 != 0) {
        __this_03 = *(UIImage **)(iVar12 + 0x3c);
      }
      if (iVar12 == 0 || __this_03 == (UIImage *)0x0) goto LAB_0026d32c;
LAB_0026d30a:
      ppSVar43[-0xc] = (StatisticsUIForBoss *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar11,1,10,ppSVar43[-0xc]);
    }
    pPVar33 = (Player *)((int)&pPVar33->klass + 1);
    if (8 < (int)pPVar33) {
      return;
    }
  } while( true );
}



// void StatisticsUIForBoss__SetExpVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x2680b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetExpVisible(StatisticsUIForBoss *__this,bool visible,void *method)

{
  System_DateTime *pSVar1;
  void **ppvVar2;
  System_DateTime d1;
  System_DateTime d1_00;
  UITouchInner touch;
  System_DateTime d1_01;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  bool bVar7;
  UINumeric *pUVar8;
  int iVar9;
  UIClickButton *pUVar10;
  UIControl *pUVar11;
  UserState *pUVar12;
  undefined4 uVar13;
  undefined4 extraout_r0;
  GameApp *pGVar14;
  GameWorld *__this_00;
  LocalPlayer *pLVar15;
  UserState *pUVar16;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  AudioManager *__this_01;
  UIStateManager *pUVar17;
  UIManager *__this_02;
  UIImage *pUVar18;
  Res2DManager *pRVar19;
  void *pvVar20;
  System_String *pSVar21;
  System_String *str0;
  UIClickButton *extraout_r0_03;
  NavigationBarUI *extraout_r0_04;
  UINumeric *extraout_r0_05;
  StatisticsUIForBoss *pSVar22;
  StatisticsUIForBoss *pSVar23;
  Rank *pRVar24;
  UserState *pUVar25;
  undefined4 extraout_r0_06;
  UIMarquee *pUVar26;
  float extraout_r0_07;
  StatisticsUIForBoss *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  int iVar27;
  UIImage *__this_03;
  bool value;
  bool value_00;
  undefined *extraout_r1;
  undefined *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *pvVar28;
  void *extraout_r1_00;
  void *method_06;
  undefined4 extraout_r1_01;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_10;
  void *method_11;
  void *method_12;
  uint uVar29;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  undefined4 extraout_r2_07;
  UIControlVisible *pUVar30;
  UINumeric *__this_04;
  char *pcVar31;
  Player *pPVar32;
  int *piVar33;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar34;
  StatisticsUIForBoss *pSVar35;
  UnityEngine_Rect *unaff_r11;
  int iVar36;
  StatisticsUIForBoss **ppSVar37;
  char cVar38;
  float extraout_s0;
  float extraout_s0_00;
  float fVar39;
  ulonglong uVar40;
  float fVar51;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar50 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar43;
  undefined1 extraout_var_07 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar41;
  undefined1 extraout_var_10 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar49 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar54;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_274 [64];
  undefined8 uStackY_234;
  NavigationBarUI *pNStackY_22c;
  UIImage *pUStackY_228;
  UnityEngine_Rect *pUStackY_224;
  undefined1 *puStackY_220;
  int *piStackY_21c;
  UserState *pUStackY_218;
  StatisticsUIForBoss *pSStackY_214;
  void *pvStackY_210;
  StatisticsUIForBoss *pSStackY_20c;
  Player *pPStackY_208;
  UserState *pUStackY_204;
  NavigationBarUI *pNStackY_200;
  UIImage *pUStackY_1fc;
  System_DateTime SStackY_1f8;
  NavigationBarUI *pNStackY_1ec;
  UIImage *pUStackY_1e8;
  UINumeric *pUStackY_1e4;
  UIClickButton *pUStackY_1e0;
  UserState *pUStackY_1dc;
  MessageBoxUI *pMStackY_1d8;
  UIImage *pUStackY_1d4;
  UIImage *apUStack_1bc [4];
  undefined1 auStack_1ac [32];
  undefined1 auStack_18c [32];
  UIDialog *pUStack_16c;
  UIImage *pUStack_168;
  void *pvStack_164;
  float fStack_160;
  undefined1 auStack_15c [28];
  undefined8 uStack_140;
  UnityEngine_Rect UStack_138;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  System_TimeSpan SStack_98;
  System_DateTime SStack_90;
  System_TimeSpan SStack_84;
  System_DateTime SStack_7c;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_38 [40];
  
  if (__this->expShadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->expShadowImg,visible,(void *)0x0);
    if (__this->expBarBGImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->expBarBGImg,visible,(void *)0x0);
      if (__this->expBarImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->expBarImg,visible,(void *)0x0);
        if (__this->expImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->expImg,visible,(void *)0x0);
          pUVar8 = __this->expNum;
          if (pUVar8 != (UINumeric *)0x0) goto code_r0x000ee730;
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  if (*(UIControl **)(iVar9 + 0x54) != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)(iVar9 + 0x54),value,(void *)0x0);
    if (*(UIControl **)(iVar9 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar9 + 0x58),value,(void *)0x0);
      if (*(UIControl **)(iVar9 + 0x5c) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar9 + 0x5c),value,(void *)0x0);
        if (*(UIControl **)(iVar9 + 0x60) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar9 + 0x60),value,(void *)0x0);
          if (*(UIControl **)(iVar9 + 100) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar9 + 100),value,(void *)0x0);
            pUVar8 = *(UINumeric **)(iVar9 + 0x68);
            visible = value;
            if (pUVar8 != (UINumeric *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  pUVar10 = (UIClickButton *)func_0x00e899f0();
  if (*(UIControl **)&pUVar10[1].m_Visible != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)&pUVar10[1].m_Visible,value_00,(void *)0x0);
    pUVar11 = (UIControl *)pUVar10[1].m_ClipRect.m_XMin;
    if (pUVar11 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar11,value_00,(void *)0x0);
      pUVar11 = (UIControl *)pUVar10[1].m_ClipRect.m_YMin;
      if (pUVar11 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar11,value_00,(void *)0x0);
        pUVar11 = (UIControl *)pUVar10[1].m_ClipRect.m_Width;
        if (pUVar11 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar11,value_00,(void *)0x0);
          pUVar11 = (UIControl *)pUVar10[1].m_ClipRect.m_Height;
          if (pUVar11 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar11,value_00,(void *)0x0);
            pUVar8 = pUVar10[1].m_SpriteSet;
            visible = value_00;
            if (pUVar8 != (UINumeric *)0x0) {
code_r0x000ee730:
              pUVar8->m_Visible = visible;
              return;
            }
          }
        }
      }
    }
  }
  pUVar12 = (UserState *)func_0x00e899f0();
  UVar43.m_YMin = (float)extraout_var._0_4_;
  UVar43.m_Width = (float)extraout_var._4_4_;
  UVar43.m_Height = (float)extraout_var._8_4_;
  UVar43.m_XMin = extraout_s0;
  method_00 = extraout_r1;
  if (cRam0141ed38 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x182);
    method_00 = PTR_DAT_0127db40;
    UVar43.m_YMin = (float)extraout_var_00._0_4_;
    UVar43.m_Width = (float)extraout_var_00._4_4_;
    UVar43.m_Height = (float)extraout_var_00._8_4_;
    UVar43.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    cRam0141ed38 = '\x01';
  }
  bVar6 = *(byte *)&pUVar12->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      pUVar12->field_0xb9 = 0;
      func_0x00e97d5c(&uStack_60,10,pUVar12);
      (*(code *)*puStack_5c)(uStack_60);
      CalcExp((StatisticsUIForBoss *)pUVar12,method_01);
      CalcCash((StatisticsUIForBoss *)pUVar12,method_02);
      *(byte *)&pUVar12->itemList = 2;
      return;
    }
    if (bVar6 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar14,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar15 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      pUVar12->serverVersion = pLVar15;
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        pUVar16 = GameApp::GetUserState(pGVar14,(void *)0x0);
        pUVar12->advertVersion = pUVar16;
        *(byte *)&pUVar12->itemList = 1;
        return;
      }
    }
    goto LAB_0026c600;
  }
  bVar6 = pUVar12->field_0xb9;
  if (bVar6 == 2) {
    bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar12,method_00);
    if (bVar7) {
      pUVar12->field_0xb9 = 3;
      pUVar12->showRewardRunningStatus = false;
      pUVar12->rewardNumber = 0;
      if (pUVar12->weaponList == (UIClickButton *)0x0) goto LAB_0026c600;
      UIControl::set_Enable((UIControl *)pUVar12->weaponList,true,(void *)0x0);
    }
LAB_0026c426:
    if (2 < (byte)pUVar12->field_0xb9) goto LAB_0026c514;
    pvVar28 = pUVar12->succCoopBoss;
    if (pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar28 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar28 + 0x30),(void *)0x0);
        UVar43._8_8_ = extraout_var_01._4_8_;
        UVar43.m_YMin = extraout_r0_01;
        UVar43.m_XMin = extraout_r0_01;
        if (extraout_r0_01 == 0.0) goto LAB_0026c514;
        pvVar28 = pUVar12->succCoopBoss;
        if (pvVar28 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar12->gametime;
          if (*(uint *)((int)pvVar28 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar28 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar28 + 0x30),(void *)0x0);
            auVar42._0_8_ = extraout_var_02._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_02,extraout_r0_02) &
                                         0x7fffffff7fffffff,2);
            pUVar12->gametime = (int)(float)in_q4._0_8_;
            pvVar28 = pUVar12->succCoopBoss;
            auVar42._8_8_ = extraout_var_02._4_8_;
            auVar50 = auVar42._4_12_;
            if (pvVar28 != (void *)0x0) {
              if (*(uint *)((int)pvVar28 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar50 = extraout_var_03;
              }
              if (*(int *)((int)pvVar28 + 0x30) != 0) {
                UVar43.m_XMin = *(float *)(*(int *)((int)pvVar28 + 0x30) + 0x48);
                UVar43.m_YMin = (float)auVar50._0_4_;
                UVar43.m_Width = (float)auVar50._4_4_;
                UVar43.m_Height = (float)auVar50._8_4_;
                if (UVar43.m_XMin < in_q4._0_4_) {
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pUVar10 = (UIClickButton *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    UVar43.m_XMin = (float)func_0x00e97f1c();
                    UVar43.m_YMin = (float)extraout_var_04._0_4_;
                    UVar43.m_Width = (float)extraout_var_04._4_4_;
                    UVar43.m_Height = (float)extraout_var_04._8_4_;
                  }
                  if (__this_01 == (AudioManager *)0x0) goto LAB_0026c600;
                  iVar9 = *(int *)pUVar10;
                  pUVar10 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar12->gametime = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar12,method_00);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_90,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_90.kind;
        d1_00.ticks._ticks = SStack_90.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_98,(void *)0x0,d1_00,*(System_DateTime *)&pUVar12->usemithrils,
                   (void *)0x0);
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = auStack_70;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_07);
        UVar43.m_Width = (float)(int)extraout_d1;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pUVar10 = (UIClickButton *)SStack_90.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0)) {
          bVar6 = 2;
          pvVar28 = __this_06._ticks._4_4_;
LAB_0026c41c:
          unaff_r8 = (NavigationBarUI *)0x0;
          pUVar12->field_0xb9 = bVar6;
          CalcCash((StatisticsUIForBoss *)pUVar12,pvVar28);
        }
      }
      goto LAB_0026c426;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp((StatisticsUIForBoss *)pUVar12,method_00);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar12,method_03), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_7c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_7c.kind;
        d1.ticks._ticks = SStack_7c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_84,(void *)0x0,d1,*(System_DateTime *)&pUVar12->usemithrils,(void *)0x0);
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = auStack_68;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_08);
        UVar43.m_Width = (float)(int)extraout_d1_00;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pUVar10 = (UIClickButton *)SStack_7c.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
          bVar6 = 1;
          pvVar28 = __this_07._ticks._4_4_;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      UVar43.m_XMin = (float)func_0x00e97f1c();
      UVar43.m_YMin = (float)extraout_var_05._0_4_;
      UVar43.m_Width = (float)extraout_var_05._4_4_;
      UVar43.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar28 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar28 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar34 = *(NavigationBarUI **)((int)pvVar28 + 0xc);
        if ((int)pNVar34 <= (int)unaff_r8) break;
        if (pNVar34 <= unaff_r8) {
          func_0x00e89b48();
          UVar43.m_XMin = (float)func_0x00e89944();
          UVar43.m_YMin = (float)extraout_var_06._0_4_;
          UVar43.m_Width = (float)extraout_var_06._4_4_;
          UVar43.m_Height = (float)extraout_var_06._8_4_;
        }
        if (pUVar12->version == (UIStateManager *)0x0) goto LAB_0026c600;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar39 = unaff_r11->m_XMin;
        pUVar10 = (UIClickButton *)unaff_r11[-1].m_Width;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar12->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar17 = pUVar12->version;
          __this_02 = (UIManager *)0x0;
          if (pUVar17 != (UIStateManager *)0x0) {
            __this_02 = pUVar17->m_UIManager;
          }
          if (pUVar17 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_0026c600;
          touch.phase = (int)fVar39;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      pUVar12 = pUVar12->succCoopBossGetMithril;
      if (pUVar12 != (UserState *)0x0) {
        pNVar34 = (NavigationBarUI *)pUVar12->stageState;
      }
      if (pUVar12 != (UserState *)0x0 && pNVar34 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar34,UVar43,(UIImage *)pUVar12->storageInfo);
        return;
      }
    }
  }
LAB_0026c600:
  pUVar18 = (UIImage *)func_0x00e899f0();
  uStack_cc = 0x26c605;
  uStack_100 = in_q4._0_8_;
  uStack_f8 = in_q4._8_8_;
  pUVar8 = (UINumeric *)0x141ed40;
  puStack_d0 = auStack_38;
  if (cRam0141ed40 == '\0') {
    uVar13 = func_0x00e8e7f8(0xd);
    pUVar10 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar13;
    uVar13 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar13;
  }
  auVar42 = (undefined1  [16])0x0;
  uStack_118._0_4_ = (void *)0x0;
  uStack_118._4_4_ = (void *)0x0;
  uStack_110 = 0;
  uStack_128._0_4_ = (void *)0x0;
  uStack_128._4_4_ = (void *)0x0;
  uStack_120._0_4_ = 0.0;
  uStack_120._4_4_ = 0.0;
  UStack_138.m_XMin = 0.0;
  UStack_138.m_YMin = 0.0;
  UStack_138.m_Width = 0.0;
  UStack_138.m_Height = 0.0;
  auStack_15c._20_4_ = (void *)0x0;
  auStack_15c._24_4_ = (void *)0x0;
  uStack_140 = 0;
  pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar19 != (Res2DManager *)0x0) {
    pUVar8 = pRVar19->vUI;
  }
  if (pRVar19 != (Res2DManager *)0x0 && pUVar8 != (UINumeric *)0x0) {
    if ((uint)pUVar8->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar16 = (UserState *)(pUVar18->m_Rect).m_XMin;
    if (pUVar16 != (UserState *)0x0) {
      pNVar34 = (NavigationBarUI *)(pUVar8->m_NormalColor).a;
      pUVar12 = UserState::GetRankList(pUVar16,(void *)0x0);
      pUVar16 = (UserState *)(pUVar18->m_Rect).m_XMin;
      unaff_r8 = pNVar34;
      if ((pUVar16 != (UserState *)0x0) &&
         (pUVar10 = (UIClickButton *)UserState::GetExp(pUVar16,(void *)0x0),
         pUVar12 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_108,0x14,pUVar12);
        pUVar8 = (UINumeric *)(*(code *)*puStack_104)(uStack_108);
        func_0x00e97d5c(&uStack_108,0x1f,pUVar12);
        iVar9 = (*(code *)*puStack_104)(uStack_108,(undefined1 *)((int)&pUVar8[-1].m_height + 3));
        if (iVar9 != 0) {
          if ((int)pUVar10 < *(int *)(iVar9 + 0xc)) {
            pUVar16 = (UserState *)(pUVar18->m_Rect).m_XMin;
            if (pUVar16 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar16,(void *)0x0);
              pUVar8 = (UINumeric *)pUVar18[2].m_ClipRect.m_Height;
              func_0x00e97d5c(&uStack_108,0x1f,pUVar12);
              iVar9 = (*(code *)*puStack_104)(uStack_108,pUVar8);
              if (iVar9 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar9 + 0xc);
                pUVar8 = (UINumeric *)pUVar18[2].m_ClipRect.m_Height;
                func_0x00e97d5c(&uStack_108,0x1f,pUVar12);
                iVar9 = (*(code *)*puStack_104)(uStack_108,(undefined1 *)((int)&pUVar8->klass + 1));
                if (iVar9 != 0) {
                  pUVar10 = *(UIClickButton **)(iVar9 + 0xc);
                  pUVar8 = (UINumeric *)pUVar18[2].m_ClipRect.m_Height;
                  func_0x00e97d5c(&uStack_108,0x1f,pUVar12);
                  iVar9 = (*(code *)*puStack_104)(uStack_108,pUVar8);
                  if (iVar9 != 0) {
                    pUVar8 = *(UINumeric **)(iVar9 + 0xc);
                    pvVar20 = *(void **)PTR_DAT_0127ccd8;
                    pvVar28 = extraout_r2;
                    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar20 + 0x60) == 0)) {
                      pvVar20 = (void *)func_0x00e97f1c();
                      pvVar28 = extraout_r2_00;
                    }
                    pUVar12 = (UserState *)((int)pUVar10 - (int)pUVar8);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar21 = UIConstant::FormatNum(pvVar20,(int)pUVar12,pvVar28);
                    str0 = UIConstant::FormatNum(pSVar21,(int)unaff_r11,method_09);
                    if (pUVar18[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar43 = UIImage::get_Rect((UIImage *)auStack_15c,pUVar18[1].m_Parent);
                      uStack_118._0_4_ = (void *)auStack_15c._0_4_;
                      uStack_118._4_4_ = (void *)auStack_15c._4_4_;
                      uStack_110 = auStack_15c._8_8_;
                      auVar44._0_4_ = UnityEngine.Rect::get_width(UVar43,&uStack_118);
                      auVar44._4_12_ = extraout_var_07;
                      pUVar30 = (UIControlVisible *)pUVar18[1].m_Id;
                      fStack_160 = 0.0;
                      pvStack_164 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar44._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,
                                 &pvStack_164);
                      auVar53._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar45._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar12,pUVar12),0,0,0,0x20);
                      auVar45._8_8_ =
                           FloatVectorMult(auVar53._0_8_,CONCAT44(extraout_r0_03,extraout_r0_03),2,
                                           0x20);
                      fVar39 = auVar45._0_4_;
                      fVar51 = (float)auVar45._8_8_;
                      pUVar8 = (UINumeric *)0x0;
                      pUVar10 = extraout_r0_03;
                      if (pUVar30 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar30,0,auVar45._0_8_,pvStack_164);
                        pUVar30 = (UIControlVisible *)pUVar18[1].m_Id;
                        pUStack_168 = (UIImage *)0x0;
                        pUStack_16c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,&pUStack_16c);
                        unaff_r11 = &UStack_138;
                        pUVar8 = (UINumeric *)0x0;
                        if (pUVar30 != (UIControlVisible *)0x0) {
                          pUVar10 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs(pUVar30,1,auVar45._0_8_,pUStack_16c);
                          pUVar30 = (UIControlVisible *)pUVar18[1].m_Id;
                          auStack_18c._28_4_ = (void *)0x0;
                          auStack_18c._24_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,auStack_18c + 0x18);
                          pUVar8 = (UINumeric *)0x0;
                          if (pUVar30 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar30,2,auVar45._0_8_,(void *)auStack_18c._24_4_);
                            pUVar8 = (UINumeric *)pUVar18[1].m_Id;
                            auStack_18c._20_4_ = (void *)0x0;
                            auStack_18c._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,auStack_18c + 0x10
                                      );
                            if (pUVar8 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)pUVar8,3,auVar45._0_8_,
                                         (void *)auStack_18c._16_4_);
                              pUVar12 = (UserState *)pUVar18[1].m_Id;
                              if (pUVar12 != (UserState *)0x0) {
                                pUVar8 = (UINumeric *)auStack_18c;
                                UVar43 = UIImage::get_Rect((UIImage *)pUVar8,pUVar12);
                                uStack_128._0_4_ = (void *)auStack_18c._0_4_;
                                uStack_128._4_4_ = (void *)auStack_18c._4_4_;
                                uStack_120._0_4_ = (float)auStack_18c._8_4_;
                                uStack_120._4_4_ = (float)auStack_18c._12_4_;
                                UnityEngine.Rect::get_x(UVar43,&uStack_128);
                                unaff_r8 = extraout_r0_04;
                                if ((void *)pUVar18[1].m_Id != (void *)0x0) {
                                  UVar43 = UIImage::get_Rect((UIImage *)(auStack_1ac + 0x10),
                                                             (void *)pUVar18[1].m_Id);
                                  UStack_138.m_XMin = (float)auStack_1ac._16_4_;
                                  UStack_138.m_YMin = (float)auStack_1ac._20_4_;
                                  UStack_138.m_Width = (float)auStack_1ac._24_4_;
                                  UStack_138.m_Height = (float)auStack_1ac._28_4_;
                                  UnityEngine.Rect::get_y(UVar43,unaff_r11);
                                  pUVar8 = extraout_r0_05;
                                  unaff_r8 = extraout_r0_04;
                                  if ((void *)pUVar18[1].m_Id != (void *)0x0) {
                                    uVar40 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar51 / fVar39),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar40;
                                    UVar43 = UIImage::get_Rect((UIImage *)auStack_1ac,
                                                               (void *)pUVar18[1].m_Id);
                                    auStack_15c._20_8_ = auStack_1ac._0_8_;
                                    uStack_140 = auStack_1ac._8_8_;
                                    UnityEngine.Rect::get_height(UVar43,auStack_15c + 0x14);
                                    __this_05._8_8_ = extraout_var_08._4_8_;
                                    __this_05._0_8_ =
                                         FixedToFP((uVar40 << 0x20) + (uVar40 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_1bc._0_8_ = auVar42._0_8_;
                                    apUStack_1bc._8_8_ = auVar42._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_05,left,top,width,height,apUStack_1bc);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar12,__this_05,apUStack_1bc[0]
                                              );
                                    __this_04 = (UINumeric *)pUVar18[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pUVar10 = (UIClickButton *)0x0;
                                    pSVar21 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar21
                                                         ,(void *)0x0);
                                    pUVar8 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_04;
                                    if (__this_04 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_04,(UnitUI *)pNVar34,2,pSVar21,(void *)0x0);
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
          else {
            func_0x00e97d5c(&uStack_108,0x14,pUVar12);
            pUVar8 = (UINumeric *)(*(code *)*puStack_104)(uStack_108);
            func_0x00e97d5c(&uStack_108,0x1f,pUVar12);
            iVar9 = (*(code *)*puStack_104)
                              (uStack_108,(undefined1 *)((int)&pUVar8[-1].m_height + 3));
            if (iVar9 != 0) {
              auStack_15c._16_4_ = *(float *)(iVar9 + 0xc);
              pvVar28 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_15c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar10 = (UIClickButton *)0x0;
              pSVar21 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar28,
                                   (void *)0x0);
              pUVar8 = (UINumeric *)pUVar18[1].m_Rect.m_YMin;
              pSVar21 = System.String::Concat
                                  ((void *)0x0,pSVar21,*(System_String **)PTR_DAT_0127c93c,pSVar21,
                                   (void *)0x0);
              if (pUVar8 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar8,(UnitUI *)pNVar34,2,pSVar21,(void *)0x0);
                if ((UIControlVisible *)pUVar18[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar18[1].m_Id,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar22 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStackY_1d4 = (UIImage *)(CalcCash + 1);
  pvVar28 = extraout_r2_01;
  pNStackY_1ec = unaff_r8;
  pUStackY_1e8 = pUVar18;
  pUStackY_1e4 = pUVar8;
  pUStackY_1e0 = pUVar10;
  pUStackY_1dc = pUVar12;
  pMStackY_1d8 = (MessageBoxUI *)&puStack_d0;
  if (cRam0141ed3c == '\0') {
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    cRam0141ed3c = '\x01';
    pvVar28 = extraout_r2_02;
  }
  bVar6 = pSVar22->subState;
  if (bVar6 == 2) {
    pSVar22->curCash = pSVar22->curMaxCash;
    if (pSVar22->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        pUVar18 = (UIImage *)Player::GetBossCash(pSVar22->player,(void *)0x0);
        if (pSVar22->player != (Player *)0x0) {
          pUVar12 = (UserState *)Player::GetBounsCash(pSVar22->player,(void *)0x0);
          if (pSVar22->player != (Player *)0x0) {
            iVar9 = Player::GetPickupCash(pSVar22->player,(void *)0x0);
            pSVar22->curMaxCash =
                 (int)&pUVar12->klass + iVar9 + (int)&unaff_r8->klass + (int)pUVar18;
            pSVar22->bWillStop = true;
            pSVar21 = System.Int32::ToString((int)&pSVar22->curMaxCash,(void *)0x0);
            if (pSVar21 != (System_String *)0x0) {
              iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
              pSVar22->curMarqueeIndex = iVar9;
              PlayMarquee(pSVar22,method_05);
              SetPickupVisible(pSVar22,true,method_11);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 1) {
      if (bVar6 == 0) {
        pSVar22->soundFreq = 0.0;
        pSVar22->curCash = 0;
        pSVar22->curMaxCash = 0;
        SetExpVisible(pSVar22,true,pvVar28);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1f8,(void *)0x0,(void *)0x0);
      (pSVar22->time).kind = SStackY_1f8.kind;
      (pSVar22->time).ticks._ticks = SStackY_1f8.ticks._ticks;
      return;
    }
    pSVar22->curCash = pSVar22->curMaxCash;
    if (pSVar22->player != (Player *)0x0) {
      iVar9 = Player::GetBounsCash(pSVar22->player,(void *)0x0);
      pSVar22->curMaxCash = iVar9;
      pSVar22->bWillStop = true;
      pSVar21 = System.Int32::ToString((int)&pSVar22->curMaxCash,(void *)0x0);
      if (pSVar21 != (System_String *)0x0) {
        iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
        pSVar22->curMarqueeIndex = iVar9;
        PlayMarquee(pSVar22,method_04);
        SetComboVisible(pSVar22,true,method_10);
        goto LAB_0026cbe2;
      }
    }
  }
  piVar33 = &pSVar22->curMaxCash;
  pSVar23 = (StatisticsUIForBoss *)func_0x00e899f0();
  auVar46._12_4_ = 0;
  auVar46._0_12_ = extraout_var_09;
  auVar46 = auVar46 << 0x20;
  pUStackY_1fc = (UIImage *)(UpdateExp + 1);
  ppSVar37 = &pSStackY_20c;
  cVar38 = '\0';
  pSStackY_20c = pSVar22;
  pPStackY_208 = (Player *)piVar33;
  pUStackY_204 = pUVar12;
  pNStackY_200 = (NavigationBarUI *)&pMStackY_1d8;
  if (pSVar23->userState != (UserState *)0x0) {
    iVar9 = UserState::GetExp(pSVar23->userState,(void *)0x0);
    if (iVar9 < pSVar23->totalExp) {
      cVar38 = '\0';
      if (pSVar23->player != (Player *)0x0) {
        iVar9 = Player::GetExp(pSVar23->player,(void *)0x0);
        auVar47._4_12_ = auVar46._4_12_;
        auVar47._0_4_ = 0x3ca3d70a;
        auVar53._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        auVar53._0_8_ = FloatVectorMult(auVar53._0_8_,auVar47._0_8_,2,0x20);
        auVar53._0_8_ = FPToFixed(auVar53._0_8_,0,0,3,0x20);
        iVar9 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar53._0_8_,(void *)0x0);
        cVar38 = '\0';
        if (pSVar23->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar23->userState,iVar9,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar38 = '\0';
      if (pSVar23->userState != (UserState *)0x0) {
        piVar33 = (int *)0x0;
        iVar9 = UserState::GetExp(pSVar23->userState,(void *)0x0);
        pvVar28 = (void *)pSVar23->totalExp;
        cVar38 = SBORROW4(iVar9,(int)pvVar28);
        if ((int)pvVar28 <= iVar9) {
          if (pSVar23->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar23->userState,(int)pvVar28,(void *)0x0);
          piVar33 = (int *)0x1;
          pvVar28 = extraout_r1_00;
        }
        CalcExp(pSVar23,pvVar28);
        pUVar12 = pSVar23->userState;
        if (pUVar12 != (UserState *)0x0) {
          iVar9 = UserState::GetExp(pUVar12,(void *)0x0);
          pRVar24 = UserState::GetRank(pUVar12,iVar9,(void *)0x0);
          if (pRVar24 != (Rank *)0x0) {
            cVar38 = SBORROW4((uint)pRVar24->rankID,pSVar23->curRank);
            if ((uint)pRVar24->rankID == pSVar23->curRank) {
              return;
            }
            pUVar12 = pSVar23->userState;
            if (pUVar12 != (UserState *)0x0) {
              iVar9 = UserState::GetExp(pUVar12,(void *)0x0);
              pRVar24 = UserState::GetRank(pUVar12,iVar9,(void *)0x0);
              if (pRVar24 != (Rank *)0x0) {
                pSVar23->curRank = (uint)pRVar24->rankID;
                bVar7 = IsUnlockEquip(pSVar23,method_06);
                pSVar23->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar25 = (UserState *)func_0x00e899f0();
  pUVar16 = pUVar12;
  pSVar22 = (StatisticsUIForBoss *)&pNStackY_200;
  if (cVar38 != '\0') {
    puStackY_220 = (undefined1 *)((int)&pSVar23[-1].continueBtn + 1);
    pvStackY_210 = (void *)0x26ccf9;
    pSVar22 = (StatisticsUIForBoss *)&pSStackY_214;
    uStackY_234 = auVar42._0_8_;
    ppSVar37 = (StatisticsUIForBoss **)auStackY_274;
    pSVar23 = (StatisticsUIForBoss *)0x2030;
    pUVar16 = pUVar25;
    pNStackY_22c = unaff_r8;
    pUStackY_228 = pUVar18;
    pUStackY_224 = unaff_r11;
    piStackY_21c = piVar33;
    pUStackY_218 = pUVar12;
    pSStackY_214 = (StatisticsUIForBoss *)&pNStackY_200;
  }
  pcVar31 = (char *)(((uint)pSVar23 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar31 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar9 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar9;
    *pcVar31 = '\x01';
  }
  ppSVar37[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar37[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar37 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar16->usemithrils;
  pSVar23 = *(StatisticsUIForBoss **)&(pSVar1->ticks)._ticks;
  pSVar35 = (StatisticsUIForBoss *)pUVar16->discountstatus;
  pUVar12 = pUVar16->discounttime;
  *ppSVar37 = ppSVar37[0xd];
  ppSVar37[1] = pSVar23;
  ppSVar37[2] = pSVar35;
  ppSVar37[3] = (StatisticsUIForBoss *)pUVar12;
  ppSVar37[4] = (StatisticsUIForBoss *)0x0;
  d1_01.kind = (int)*ppSVar37;
  d1_01.ticks._ticks = *(longlong *)(ppSVar37 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar37 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar37 + 1),
             ppSVar37[4]);
  ppSVar37[0xf] = ppSVar37[10];
  ppSVar37[0xe] = ppSVar37[9];
  iVar9 = pUVar16->rewardNumber;
  if (iVar9 < 1) {
    return;
  }
  if (pUVar16->field_0xb9 == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar37 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_12);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_06) < 1.0) {
      return;
    }
    iVar9 = pUVar16->rewardNumber;
  }
  pPVar32 = (Player *)(9 - iVar9);
  if ((bool)pUVar16->showRewardRunningStatus != false) {
    auVar53._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar13 = _powf(0x41200000,(int)auVar53._0_8_);
    auVar53._0_8_ = CONCAT44(uVar13,uVar13);
    uVar41 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar16->succCoopBoss;
    pUVar25 = *ppvVar2;
    pSVar23 = (StatisticsUIForBoss *)uVar41;
    uVar13 = ___modsi3(pUVar16->rewardAdsName,pSVar23);
    pSVar35 = (StatisticsUIForBoss *)___divsi3(uVar13,(int)pSVar23 / 10);
    ppSVar37[5] = pSVar35;
    pUVar12 = pUVar16;
    if (pUVar25 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar25->serverVersion <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
    auVar48._0_4_ = UIMarquee::GetVelocity(pUVar26,(void *)0x0);
    auVar48._4_12_ = extraout_var_10;
    pvVar28 = *ppvVar2;
    pSVar23 = (StatisticsUIForBoss *)0x0;
    pUVar25 = pUVar16;
    if (pvVar28 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
      func_0x00e89b48();
      auVar48._0_4_ = (float)func_0x00e89944();
      auVar48._4_12_ = extraout_var_11;
    }
    uVar41 = auVar48._0_8_;
    iVar9 = *(int *)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
    if (iVar9 != 0) {
      auVar53._0_8_ = CONCAT44(ppSVar37[5],ppSVar37[5]);
      auVar49._4_12_ = auVar48._4_12_;
      auVar49._0_4_ = *(undefined4 *)(iVar9 + 0x48);
      uVar41 = auVar49._0_8_;
    }
    auVar53._0_8_ = FixedToFP(auVar53._0_8_,0,0,0,0x20);
    uVar54 = auVar42._8_8_;
    auVar53._0_8_ = FloatVectorMult(auVar53._0_8_,uVar41,2,0x20);
    pSVar23 = *ppvVar2;
    if (pSVar23 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar40 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
    pSVar23 = *ppvVar2;
    if (pSVar23 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    auVar52._0_8_ = FixedToFP((uVar40 << 0x20) + (uVar40 & 0xffffffff),0,0,0,0x20);
    auVar52._8_8_ = uVar54;
    if ((float)auVar52._0_8_ <= extraout_r0_07) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar52._0_8_,2,0x20);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar26,(void *)0x0);
      pUVar25 = *ppvVar2;
      pSVar23 = extraout_r0_08;
      if (pUVar25 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar25->serverVersion <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar52._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),auVar52._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorAdd(auVar52._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),2);
    }
    auVar53._8_8_ = auVar52._8_8_;
    auVar53._0_8_ = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    pSVar23 = *ppvVar2;
    pUVar25 = pUVar16;
    if (pSVar23 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)auVar53._0_8_ == 0) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar26,(int)ppSVar37[5],(void *)0x0);
      pSVar23 = *ppvVar2;
      if (pSVar23 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar26,(void *)0x0);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar53._0_8_ = FixedToFP(auVar53._0_8_,0,0,0,0x20);
      *ppSVar37 = (StatisticsUIForBoss *)0x0;
      fVar39 = (float)auVar53._0_8_ / 10.0;
      UIMarquee::Play(pUVar26,fVar39,(float)((ulonglong)auVar53._0_8_ >> 0x20),(int)-fVar39,
                      (void *)0x41200000);
    }
    pUVar16->showRewardRunningStatus = false;
  }
  pSVar23 = pUVar16->succCoopBoss;
  pUVar25 = pUVar16;
  if (pSVar23 != (StatisticsUIForBoss *)0x0) {
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar37[5] = (StatisticsUIForBoss *)pSVar1;
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 != (UIMarquee *)0x0) {
      iVar9 = UIMarquee::GetSelection(pUVar26,(void *)0x0);
      pvVar28 = pUVar16->rewardAdsName;
      iVar36 = pUVar16->rewardNumber;
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar36,iVar36),0,0,0,0x20);
      uVar13 = _powf(0x41200000,(int)auVar53._0_8_);
      auVar53._0_8_ = FPToFixed(CONCAT44(uVar13,uVar13),0,0,3,0x20);
      uVar13 = ___modsi3(pvVar28,(int)auVar53._0_8_);
      iVar27 = ___divsi3(uVar13,(int)auVar53._0_8_ / 10);
      if (iVar9 != iVar27) {
        return;
      }
      pUVar16->rewardNumber = iVar36 + -1;
      pUVar16->showRewardRunningStatus = true;
      if (0 < iVar36 + -1) {
        return;
      }
      *(void **)&pUVar16->showRewardMsg = pvVar28;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar37 + 6),(void *)0x0,(void *)0x0);
      pSVar35 = ppSVar37[5];
      pSVar22 = ppSVar37[6];
      pSVar23 = ppSVar37[7];
      pSVar35->stateMgr = (UIStateManager *)ppSVar37[8];
      pSVar35->klass = pSVar22;
      pSVar35->monitor = pSVar23;
      return;
    }
  }
LAB_0026d0de:
  pSVar35 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar37[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar37[-2] = pSVar22;
  ppSVar37[-3] = (StatisticsUIForBoss *)pUVar25;
  ppSVar37[-4] = pSVar23;
  ppSVar37[-5] = (StatisticsUIForBoss *)pPVar32;
  ppSVar37[-6] = (StatisticsUIForBoss *)pUVar12;
  ppSVar37[-7] = (StatisticsUIForBoss *)&pUVar16->succCoopBoss;
  ppSVar37[-8] = (StatisticsUIForBoss *)pSVar1;
  if (cRam0141ed44 == '\0') {
    uVar13 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar13;
    cRam0141ed44 = '\x01';
  }
  pSVar22 = (StatisticsUIForBoss *)pSVar35->curMarqueeIndex;
  pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar19 != (Res2DManager *)0x0) {
    pUVar25 = pRVar19->vUI;
  }
  pSVar23 = pSVar35;
  if (pRVar19 == (Res2DManager *)0x0 || pUVar25 == (UserState *)0x0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    pSVar35 = (StatisticsUIForBoss *)func_0x00e899f0();
    ppSVar37[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
    ppSVar37[-0xe] = (StatisticsUIForBoss *)(ppSVar37 + -2);
    ppSVar37[-0xf] = pSVar22;
    ppSVar37[-0x10] = pSVar23;
    pSVar23 = (StatisticsUIForBoss *)0x0;
    if (pSVar35->userState != (UserState *)0x0) {
      pSVar22 = UserState::GetArmorListForUnLock(pSVar35->userState,(void *)0x0);
      pSVar23 = (StatisticsUIForBoss *)0x0;
      if ((pSVar35->userState != (UserState *)0x0) &&
         (pSVar35 = UserState::GetWeaponListForUnLock(pSVar35->userState,(void *)0x0),
         pSVar23 = pSVar35, pSVar22 != (StatisticsUIForBoss *)0x0)) {
        func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar22);
        pSVar23 = (StatisticsUIForBoss *)(*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
        if (0 < (int)pSVar23) {
          return;
        }
        if (pSVar35 != (StatisticsUIForBoss *)0x0) {
          func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar35);
          (*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar23);
    ppSVar37[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
    ppSVar37[-0x14] = (StatisticsUIForBoss *)(ppSVar37 + -0xe);
    ppSVar37[-0x15] = pSVar22;
    ppSVar37[-0x16] = pSVar35;
    auVar53._0_8_ = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
    uVar13 = _powf(0x41200000,(int)auVar53._0_8_);
    auVar53._0_8_ = FPToFixed(CONCAT44(uVar13,uVar13),0,0,3,0x20);
    uVar13 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar13,(int)auVar53._0_8_ / 10);
    return;
  }
  if (pUVar25->serverVersion < (Player *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar18 = (UIImage *)pUVar25->stageState;
  pSVar23 = (StatisticsUIForBoss *)(9 - (int)pSVar22);
  pPVar32 = (Player *)0x0;
  ppSVar37[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
  do {
    if (pSVar35->subState == 0) {
      if ((int)pSVar23 <= (int)pPVar32) {
        pvVar28 = pSVar35->marqueeNum;
        if (pvVar28 != (void *)0x0) {
          if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar20 = ppSVar37[-0xb]->klass;
          if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar20 = ppSVar37[-0xb]->klass;
          }
          iVar9 = *(int *)(*(int *)((int)pvVar20 + 0x50) + 0x14);
          pSVar22 = pSVar35;
          if (iVar9 != 0) {
            if (*(Player **)(iVar9 + 0xc) <= pPVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar26 = *(UIMarquee **)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
            if (pUVar26 != (UIMarquee *)0x0) {
              iVar9 = -(uint)*(byte *)((int)&pPVar32->cc + iVar9);
              auVar53._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              uVar29 = *(uint *)(*(int *)((int)ppSVar37[-0xb]->klass + 0x50) + 0x18);
              ppSVar37[-0xc] = (StatisticsUIForBoss *)0x0;
              UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20)
                              ,(int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
              pSVar22 = pSVar35->marqueeNum;
              if (pSVar22 != (StatisticsUIForBoss *)0x0) {
                pvVar28 = extraout_r2_05;
                if (pSVar22->player <= pPVar32) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar28 = extraout_r2_06;
                }
                pUVar12 = (&pSVar22->userState)[(int)pPVar32];
                if (pUVar12 != (UserState *)0x0) {
                  pvVar28 = pUVar12->cash;
                }
                if (pUVar12 != (UserState *)0x0 && pvVar28 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar37 + -10,0x1f);
                  iVar9 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
                  if (iVar9 != 0) {
                    __this_03 = *(UIImage **)(iVar9 + 0x3c);
                    if (__this_03 != (UIImage *)0x0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if ((int)pSVar23 < (int)pPVar32) {
      pvVar28 = pSVar35->marqueeNum;
      if (pvVar28 == (void *)0x0) goto LAB_0026d32c;
      if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar20 = ppSVar37[-0xb]->klass;
      if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar20 = ppSVar37[-0xb]->klass;
      }
      pSVar22 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar20 + 0x50) + 0x14);
      if (pSVar22 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d32c;
      iVar9 = -(uint)*(byte *)((int)&pPVar32->klass + (int)&pSVar22->userState);
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar29 = *(uint *)(*(int *)((int)ppSVar37[-0xb]->klass + 0x50) + 0x18);
      ppSVar37[-0xc] = (StatisticsUIForBoss *)0x0;
      UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20),
                      (int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
      pSVar22 = pSVar35->marqueeNum;
      if (pSVar22 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      pvVar28 = extraout_r2_03;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_04;
      }
      pUVar12 = (&pSVar22->userState)[(int)pPVar32];
      if (pUVar12 != (UserState *)0x0) {
        pvVar28 = pUVar12->cash;
      }
      if (pUVar12 == (UserState *)0x0 || pvVar28 == (void *)0x0) goto LAB_0026d32c;
      func_0x00e97d5c(ppSVar37 + -10,0x1f);
      iVar9 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar9 != 0) {
        __this_03 = *(UIImage **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || __this_03 == (UIImage *)0x0) goto LAB_0026d32c;
LAB_0026d30a:
      ppSVar37[-0xc] = (StatisticsUIForBoss *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar18,1,10,ppSVar37[-0xc]);
    }
    pPVar32 = (Player *)((int)&pPVar32->klass + 1);
    if (8 < (int)pPVar32) {
      return;
    }
  } while( true );
}



// void StatisticsUIForBoss__SetComboVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x268100

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetComboVisible(StatisticsUIForBoss *__this,bool visible,void *method)

{
  System_DateTime *pSVar1;
  void **ppvVar2;
  System_DateTime d1;
  System_DateTime d1_00;
  UITouchInner touch;
  System_DateTime d1_01;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  bool bVar7;
  UINumeric *pUVar8;
  UIClickButton *pUVar9;
  UIControl *pUVar10;
  UserState *pUVar11;
  undefined4 uVar12;
  undefined4 extraout_r0;
  GameApp *pGVar13;
  GameWorld *__this_00;
  LocalPlayer *pLVar14;
  UserState *pUVar15;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  AudioManager *__this_01;
  UIStateManager *pUVar16;
  UIManager *__this_02;
  UIImage *pUVar17;
  Res2DManager *pRVar18;
  int iVar19;
  void *pvVar20;
  System_String *pSVar21;
  System_String *str0;
  UIClickButton *extraout_r0_03;
  NavigationBarUI *extraout_r0_04;
  UINumeric *extraout_r0_05;
  StatisticsUIForBoss *pSVar22;
  StatisticsUIForBoss *pSVar23;
  Rank *pRVar24;
  UserState *pUVar25;
  undefined4 extraout_r0_06;
  UIMarquee *pUVar26;
  float extraout_r0_07;
  StatisticsUIForBoss *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  int iVar27;
  UIImage *__this_03;
  bool value;
  undefined *extraout_r1;
  undefined *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *pvVar28;
  void *extraout_r1_00;
  void *method_06;
  undefined4 extraout_r1_01;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_10;
  void *method_11;
  void *method_12;
  uint uVar29;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  undefined4 extraout_r2_07;
  UIControlVisible *pUVar30;
  UINumeric *__this_04;
  char *pcVar31;
  Player *pPVar32;
  int *piVar33;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar34;
  StatisticsUIForBoss *pSVar35;
  UnityEngine_Rect *unaff_r11;
  int iVar36;
  StatisticsUIForBoss **ppSVar37;
  char cVar38;
  float extraout_s0;
  float extraout_s0_00;
  float fVar39;
  ulonglong uVar40;
  float fVar51;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar50 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar43;
  undefined1 extraout_var_07 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar41;
  undefined1 extraout_var_10 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar49 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar54;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_264 [64];
  undefined8 uStackY_224;
  NavigationBarUI *pNStackY_21c;
  UIImage *pUStackY_218;
  UnityEngine_Rect *pUStackY_214;
  undefined1 *puStackY_210;
  int *piStackY_20c;
  UserState *pUStackY_208;
  StatisticsUIForBoss *pSStackY_204;
  void *pvStackY_200;
  StatisticsUIForBoss *pSStackY_1fc;
  Player *pPStackY_1f8;
  UserState *pUStackY_1f4;
  NavigationBarUI *pNStackY_1f0;
  UIImage *pUStackY_1ec;
  System_DateTime SStackY_1e8;
  NavigationBarUI *pNStackY_1dc;
  UIImage *pUStackY_1d8;
  UINumeric *pUStackY_1d4;
  UIClickButton *pUStackY_1d0;
  UserState *pUStackY_1cc;
  MessageBoxUI *pMStackY_1c8;
  UIImage *pUStackY_1c4;
  UIImage *apUStack_1ac [4];
  undefined1 auStack_19c [32];
  undefined1 auStack_17c [32];
  UIDialog *pUStack_15c;
  UIImage *pUStack_158;
  void *pvStack_154;
  float fStack_150;
  undefined1 auStack_14c [28];
  undefined8 uStack_130;
  UnityEngine_Rect UStack_128;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  System_TimeSpan SStack_88;
  System_DateTime SStack_80;
  System_TimeSpan SStack_74;
  System_DateTime SStack_6c;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_28 [24];
  
  if (__this->comboShadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->comboShadowImg,visible,(void *)0x0);
    if (__this->comboImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->comboImg,visible,(void *)0x0);
      if (__this->bonusImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->bonusImg,visible,(void *)0x0);
        if (__this->maxComboImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->maxComboImg,visible,(void *)0x0);
          if (__this->bonusNum != (UINumeric *)0x0) {
            UIControl::set_Visible((UIControl *)__this->bonusNum,visible,(void *)0x0);
            pUVar8 = __this->maxComboNum;
            if (pUVar8 != (UINumeric *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  pUVar9 = (UIClickButton *)func_0x00e899f0();
  if (*(UIControl **)&pUVar9[1].m_Visible != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)&pUVar9[1].m_Visible,value,(void *)0x0);
    pUVar10 = (UIControl *)pUVar9[1].m_ClipRect.m_XMin;
    if (pUVar10 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar10,value,(void *)0x0);
      pUVar10 = (UIControl *)pUVar9[1].m_ClipRect.m_YMin;
      if (pUVar10 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar10,value,(void *)0x0);
        pUVar10 = (UIControl *)pUVar9[1].m_ClipRect.m_Width;
        if (pUVar10 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar10,value,(void *)0x0);
          pUVar10 = (UIControl *)pUVar9[1].m_ClipRect.m_Height;
          if (pUVar10 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar10,value,(void *)0x0);
            pUVar8 = pUVar9[1].m_SpriteSet;
            visible = value;
            if (pUVar8 != (UINumeric *)0x0) {
code_r0x000ee730:
              pUVar8->m_Visible = visible;
              return;
            }
          }
        }
      }
    }
  }
  pUVar11 = (UserState *)func_0x00e899f0();
  UVar43.m_YMin = (float)extraout_var._0_4_;
  UVar43.m_Width = (float)extraout_var._4_4_;
  UVar43.m_Height = (float)extraout_var._8_4_;
  UVar43.m_XMin = extraout_s0;
  method_00 = extraout_r1;
  if (cRam0141ed38 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    method_00 = PTR_DAT_0127db40;
    UVar43.m_YMin = (float)extraout_var_00._0_4_;
    UVar43.m_Width = (float)extraout_var_00._4_4_;
    UVar43.m_Height = (float)extraout_var_00._8_4_;
    UVar43.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141ed38 = '\x01';
  }
  bVar6 = *(byte *)&pUVar11->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      pUVar11->field_0xb9 = 0;
      func_0x00e97d5c(&uStack_50,10,pUVar11);
      (*(code *)*puStack_4c)(uStack_50);
      CalcExp((StatisticsUIForBoss *)pUVar11,method_01);
      CalcCash((StatisticsUIForBoss *)pUVar11,method_02);
      *(byte *)&pUVar11->itemList = 2;
      return;
    }
    if (bVar6 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar13,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar14 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      pUVar11->serverVersion = pLVar14;
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar15 = GameApp::GetUserState(pGVar13,(void *)0x0);
        pUVar11->advertVersion = pUVar15;
        *(byte *)&pUVar11->itemList = 1;
        return;
      }
    }
    goto LAB_0026c600;
  }
  bVar6 = pUVar11->field_0xb9;
  if (bVar6 == 2) {
    bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar11,method_00);
    if (bVar7) {
      pUVar11->field_0xb9 = 3;
      pUVar11->showRewardRunningStatus = false;
      pUVar11->rewardNumber = 0;
      if (pUVar11->weaponList == (UIClickButton *)0x0) goto LAB_0026c600;
      UIControl::set_Enable((UIControl *)pUVar11->weaponList,true,(void *)0x0);
    }
LAB_0026c426:
    if (2 < (byte)pUVar11->field_0xb9) goto LAB_0026c514;
    pvVar28 = pUVar11->succCoopBoss;
    if (pvVar28 != (void *)0x0) {
      if (*(uint *)((int)pvVar28 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar28 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar28 + 0x30),(void *)0x0);
        UVar43._8_8_ = extraout_var_01._4_8_;
        UVar43.m_YMin = extraout_r0_01;
        UVar43.m_XMin = extraout_r0_01;
        if (extraout_r0_01 == 0.0) goto LAB_0026c514;
        pvVar28 = pUVar11->succCoopBoss;
        if (pvVar28 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar11->gametime;
          if (*(uint *)((int)pvVar28 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar28 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar28 + 0x30),(void *)0x0);
            auVar42._0_8_ = extraout_var_02._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_02,extraout_r0_02) &
                                         0x7fffffff7fffffff,2);
            pUVar11->gametime = (int)(float)in_q4._0_8_;
            pvVar28 = pUVar11->succCoopBoss;
            auVar42._8_8_ = extraout_var_02._4_8_;
            auVar50 = auVar42._4_12_;
            if (pvVar28 != (void *)0x0) {
              if (*(uint *)((int)pvVar28 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar50 = extraout_var_03;
              }
              if (*(int *)((int)pvVar28 + 0x30) != 0) {
                UVar43.m_XMin = *(float *)(*(int *)((int)pvVar28 + 0x30) + 0x48);
                UVar43.m_YMin = (float)auVar50._0_4_;
                UVar43.m_Width = (float)auVar50._4_4_;
                UVar43.m_Height = (float)auVar50._8_4_;
                if (UVar43.m_XMin < in_q4._0_4_) {
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pUVar9 = (UIClickButton *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    UVar43.m_XMin = (float)func_0x00e97f1c();
                    UVar43.m_YMin = (float)extraout_var_04._0_4_;
                    UVar43.m_Width = (float)extraout_var_04._4_4_;
                    UVar43.m_Height = (float)extraout_var_04._8_4_;
                  }
                  if (__this_01 == (AudioManager *)0x0) goto LAB_0026c600;
                  iVar19 = *(int *)pUVar9;
                  pUVar9 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar19 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar11->gametime = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar11,method_00);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_80,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_80.kind;
        d1_00.ticks._ticks = SStack_80.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_88,(void *)0x0,d1_00,*(System_DateTime *)&pUVar11->usemithrils,
                   (void *)0x0);
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = auStack_60;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_07);
        UVar43.m_Width = (float)(int)extraout_d1;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pUVar9 = (UIClickButton *)SStack_80.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0)) {
          bVar6 = 2;
          pvVar28 = __this_06._ticks._4_4_;
LAB_0026c41c:
          unaff_r8 = (NavigationBarUI *)0x0;
          pUVar11->field_0xb9 = bVar6;
          CalcCash((StatisticsUIForBoss *)pUVar11,pvVar28);
        }
      }
      goto LAB_0026c426;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp((StatisticsUIForBoss *)pUVar11,method_00);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar11,method_03), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_6c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_6c.kind;
        d1.ticks._ticks = SStack_6c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_74,(void *)0x0,d1,*(System_DateTime *)&pUVar11->usemithrils,(void *)0x0);
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = auStack_58;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_08);
        UVar43.m_Width = (float)(int)extraout_d1_00;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pUVar9 = (UIClickButton *)SStack_6c.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
          bVar6 = 1;
          pvVar28 = __this_07._ticks._4_4_;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      UVar43.m_XMin = (float)func_0x00e97f1c();
      UVar43.m_YMin = (float)extraout_var_05._0_4_;
      UVar43.m_Width = (float)extraout_var_05._4_4_;
      UVar43.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar28 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar28 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar34 = *(NavigationBarUI **)((int)pvVar28 + 0xc);
        if ((int)pNVar34 <= (int)unaff_r8) break;
        if (pNVar34 <= unaff_r8) {
          func_0x00e89b48();
          UVar43.m_XMin = (float)func_0x00e89944();
          UVar43.m_YMin = (float)extraout_var_06._0_4_;
          UVar43.m_Width = (float)extraout_var_06._4_4_;
          UVar43.m_Height = (float)extraout_var_06._8_4_;
        }
        if (pUVar11->version == (UIStateManager *)0x0) goto LAB_0026c600;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar39 = unaff_r11->m_XMin;
        pUVar9 = (UIClickButton *)unaff_r11[-1].m_Width;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar11->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar16 = pUVar11->version;
          __this_02 = (UIManager *)0x0;
          if (pUVar16 != (UIStateManager *)0x0) {
            __this_02 = pUVar16->m_UIManager;
          }
          if (pUVar16 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_0026c600;
          touch.phase = (int)fVar39;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      pUVar11 = pUVar11->succCoopBossGetMithril;
      if (pUVar11 != (UserState *)0x0) {
        pNVar34 = (NavigationBarUI *)pUVar11->stageState;
      }
      if (pUVar11 != (UserState *)0x0 && pNVar34 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar34,UVar43,(UIImage *)pUVar11->storageInfo);
        return;
      }
    }
  }
LAB_0026c600:
  pUVar17 = (UIImage *)func_0x00e899f0();
  uStack_bc = 0x26c605;
  uStack_f0 = in_q4._0_8_;
  uStack_e8 = in_q4._8_8_;
  pUVar8 = (UINumeric *)0x141ed40;
  puStack_c0 = auStack_28;
  if (cRam0141ed40 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd);
    pUVar9 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar12;
  }
  auVar42 = (undefined1  [16])0x0;
  uStack_108._0_4_ = (void *)0x0;
  uStack_108._4_4_ = (void *)0x0;
  uStack_100 = 0;
  uStack_118._0_4_ = (void *)0x0;
  uStack_118._4_4_ = (void *)0x0;
  uStack_110._0_4_ = 0.0;
  uStack_110._4_4_ = 0.0;
  UStack_128.m_XMin = 0.0;
  UStack_128.m_YMin = 0.0;
  UStack_128.m_Width = 0.0;
  UStack_128.m_Height = 0.0;
  auStack_14c._20_4_ = (void *)0x0;
  auStack_14c._24_4_ = (void *)0x0;
  uStack_130 = 0;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar8 = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && pUVar8 != (UINumeric *)0x0) {
    if ((uint)pUVar8->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar15 = (UserState *)(pUVar17->m_Rect).m_XMin;
    if (pUVar15 != (UserState *)0x0) {
      pNVar34 = (NavigationBarUI *)(pUVar8->m_NormalColor).a;
      pUVar11 = UserState::GetRankList(pUVar15,(void *)0x0);
      pUVar15 = (UserState *)(pUVar17->m_Rect).m_XMin;
      unaff_r8 = pNVar34;
      if ((pUVar15 != (UserState *)0x0) &&
         (pUVar9 = (UIClickButton *)UserState::GetExp(pUVar15,(void *)0x0),
         pUVar11 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_f8,0x14,pUVar11);
        pUVar8 = (UINumeric *)(*(code *)*puStack_f4)(uStack_f8);
        func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
        iVar19 = (*(code *)*puStack_f4)(uStack_f8,(undefined1 *)((int)&pUVar8[-1].m_height + 3));
        if (iVar19 != 0) {
          if ((int)pUVar9 < *(int *)(iVar19 + 0xc)) {
            pUVar15 = (UserState *)(pUVar17->m_Rect).m_XMin;
            if (pUVar15 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar15,(void *)0x0);
              pUVar8 = (UINumeric *)pUVar17[2].m_ClipRect.m_Height;
              func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
              iVar19 = (*(code *)*puStack_f4)(uStack_f8,pUVar8);
              if (iVar19 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar19 + 0xc);
                pUVar8 = (UINumeric *)pUVar17[2].m_ClipRect.m_Height;
                func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
                iVar19 = (*(code *)*puStack_f4)(uStack_f8,(undefined1 *)((int)&pUVar8->klass + 1));
                if (iVar19 != 0) {
                  pUVar9 = *(UIClickButton **)(iVar19 + 0xc);
                  pUVar8 = (UINumeric *)pUVar17[2].m_ClipRect.m_Height;
                  func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
                  iVar19 = (*(code *)*puStack_f4)(uStack_f8,pUVar8);
                  if (iVar19 != 0) {
                    pUVar8 = *(UINumeric **)(iVar19 + 0xc);
                    pvVar20 = *(void **)PTR_DAT_0127ccd8;
                    pvVar28 = extraout_r2;
                    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar20 + 0x60) == 0)) {
                      pvVar20 = (void *)func_0x00e97f1c();
                      pvVar28 = extraout_r2_00;
                    }
                    pUVar11 = (UserState *)((int)pUVar9 - (int)pUVar8);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar21 = UIConstant::FormatNum(pvVar20,(int)pUVar11,pvVar28);
                    str0 = UIConstant::FormatNum(pSVar21,(int)unaff_r11,method_09);
                    if (pUVar17[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar43 = UIImage::get_Rect((UIImage *)auStack_14c,pUVar17[1].m_Parent);
                      uStack_108._0_4_ = (void *)auStack_14c._0_4_;
                      uStack_108._4_4_ = (void *)auStack_14c._4_4_;
                      uStack_100 = auStack_14c._8_8_;
                      auVar44._0_4_ = UnityEngine.Rect::get_width(UVar43,&uStack_108);
                      auVar44._4_12_ = extraout_var_07;
                      pUVar30 = (UIControlVisible *)pUVar17[1].m_Id;
                      fStack_150 = 0.0;
                      pvStack_154 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar44._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,
                                 &pvStack_154);
                      auVar53._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar45._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar11,pUVar11),0,0,0,0x20);
                      auVar45._8_8_ =
                           FloatVectorMult(auVar53._0_8_,CONCAT44(extraout_r0_03,extraout_r0_03),2,
                                           0x20);
                      fVar39 = auVar45._0_4_;
                      fVar51 = (float)auVar45._8_8_;
                      pUVar8 = (UINumeric *)0x0;
                      pUVar9 = extraout_r0_03;
                      if (pUVar30 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar30,0,auVar45._0_8_,pvStack_154);
                        pUVar30 = (UIControlVisible *)pUVar17[1].m_Id;
                        pUStack_158 = (UIImage *)0x0;
                        pUStack_15c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,&pUStack_15c);
                        unaff_r11 = &UStack_128;
                        pUVar8 = (UINumeric *)0x0;
                        if (pUVar30 != (UIControlVisible *)0x0) {
                          pUVar9 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs(pUVar30,1,auVar45._0_8_,pUStack_15c);
                          pUVar30 = (UIControlVisible *)pUVar17[1].m_Id;
                          auStack_17c._28_4_ = (void *)0x0;
                          auStack_17c._24_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,auStack_17c + 0x18);
                          pUVar8 = (UINumeric *)0x0;
                          if (pUVar30 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar30,2,auVar45._0_8_,(void *)auStack_17c._24_4_);
                            pUVar8 = (UINumeric *)pUVar17[1].m_Id;
                            auStack_17c._20_4_ = (void *)0x0;
                            auStack_17c._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,auStack_17c + 0x10
                                      );
                            if (pUVar8 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)pUVar8,3,auVar45._0_8_,
                                         (void *)auStack_17c._16_4_);
                              pUVar11 = (UserState *)pUVar17[1].m_Id;
                              if (pUVar11 != (UserState *)0x0) {
                                pUVar8 = (UINumeric *)auStack_17c;
                                UVar43 = UIImage::get_Rect((UIImage *)pUVar8,pUVar11);
                                uStack_118._0_4_ = (void *)auStack_17c._0_4_;
                                uStack_118._4_4_ = (void *)auStack_17c._4_4_;
                                uStack_110._0_4_ = (float)auStack_17c._8_4_;
                                uStack_110._4_4_ = (float)auStack_17c._12_4_;
                                UnityEngine.Rect::get_x(UVar43,&uStack_118);
                                unaff_r8 = extraout_r0_04;
                                if ((void *)pUVar17[1].m_Id != (void *)0x0) {
                                  UVar43 = UIImage::get_Rect((UIImage *)(auStack_19c + 0x10),
                                                             (void *)pUVar17[1].m_Id);
                                  UStack_128.m_XMin = (float)auStack_19c._16_4_;
                                  UStack_128.m_YMin = (float)auStack_19c._20_4_;
                                  UStack_128.m_Width = (float)auStack_19c._24_4_;
                                  UStack_128.m_Height = (float)auStack_19c._28_4_;
                                  UnityEngine.Rect::get_y(UVar43,unaff_r11);
                                  pUVar8 = extraout_r0_05;
                                  unaff_r8 = extraout_r0_04;
                                  if ((void *)pUVar17[1].m_Id != (void *)0x0) {
                                    uVar40 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar51 / fVar39),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar40;
                                    UVar43 = UIImage::get_Rect((UIImage *)auStack_19c,
                                                               (void *)pUVar17[1].m_Id);
                                    auStack_14c._20_8_ = auStack_19c._0_8_;
                                    uStack_130 = auStack_19c._8_8_;
                                    UnityEngine.Rect::get_height(UVar43,auStack_14c + 0x14);
                                    __this_05._8_8_ = extraout_var_08._4_8_;
                                    __this_05._0_8_ =
                                         FixedToFP((uVar40 << 0x20) + (uVar40 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_1ac._0_8_ = auVar42._0_8_;
                                    apUStack_1ac._8_8_ = auVar42._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_05,left,top,width,height,apUStack_1ac);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar11,__this_05,apUStack_1ac[0]
                                              );
                                    __this_04 = (UINumeric *)pUVar17[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pUVar9 = (UIClickButton *)0x0;
                                    pSVar21 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar21
                                                         ,(void *)0x0);
                                    pUVar8 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_04;
                                    if (__this_04 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_04,(UnitUI *)pNVar34,2,pSVar21,(void *)0x0);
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
          else {
            func_0x00e97d5c(&uStack_f8,0x14,pUVar11);
            pUVar8 = (UINumeric *)(*(code *)*puStack_f4)(uStack_f8);
            func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
            iVar19 = (*(code *)*puStack_f4)(uStack_f8,(undefined1 *)((int)&pUVar8[-1].m_height + 3))
            ;
            if (iVar19 != 0) {
              auStack_14c._16_4_ = *(float *)(iVar19 + 0xc);
              pvVar28 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_14c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar9 = (UIClickButton *)0x0;
              pSVar21 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar28,
                                   (void *)0x0);
              pUVar8 = (UINumeric *)pUVar17[1].m_Rect.m_YMin;
              pSVar21 = System.String::Concat
                                  ((void *)0x0,pSVar21,*(System_String **)PTR_DAT_0127c93c,pSVar21,
                                   (void *)0x0);
              if (pUVar8 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar8,(UnitUI *)pNVar34,2,pSVar21,(void *)0x0);
                if ((UIControlVisible *)pUVar17[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar17[1].m_Id,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar22 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStackY_1c4 = (UIImage *)(CalcCash + 1);
  pvVar28 = extraout_r2_01;
  pNStackY_1dc = unaff_r8;
  pUStackY_1d8 = pUVar17;
  pUStackY_1d4 = pUVar8;
  pUStackY_1d0 = pUVar9;
  pUStackY_1cc = pUVar11;
  pMStackY_1c8 = (MessageBoxUI *)&puStack_c0;
  if (cRam0141ed3c == '\0') {
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    cRam0141ed3c = '\x01';
    pvVar28 = extraout_r2_02;
  }
  bVar6 = pSVar22->subState;
  if (bVar6 == 2) {
    pSVar22->curCash = pSVar22->curMaxCash;
    if (pSVar22->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        pUVar17 = (UIImage *)Player::GetBossCash(pSVar22->player,(void *)0x0);
        if (pSVar22->player != (Player *)0x0) {
          pUVar11 = (UserState *)Player::GetBounsCash(pSVar22->player,(void *)0x0);
          if (pSVar22->player != (Player *)0x0) {
            iVar19 = Player::GetPickupCash(pSVar22->player,(void *)0x0);
            pSVar22->curMaxCash =
                 (int)&pUVar11->klass + iVar19 + (int)&unaff_r8->klass + (int)pUVar17;
            pSVar22->bWillStop = true;
            pSVar21 = System.Int32::ToString((int)&pSVar22->curMaxCash,(void *)0x0);
            if (pSVar21 != (System_String *)0x0) {
              iVar19 = System.String::get_Length(pSVar21,(void *)0x0);
              pSVar22->curMarqueeIndex = iVar19;
              PlayMarquee(pSVar22,method_05);
              SetPickupVisible(pSVar22,true,method_11);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 1) {
      if (bVar6 == 0) {
        pSVar22->soundFreq = 0.0;
        pSVar22->curCash = 0;
        pSVar22->curMaxCash = 0;
        SetExpVisible(pSVar22,true,pvVar28);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1e8,(void *)0x0,(void *)0x0);
      (pSVar22->time).kind = SStackY_1e8.kind;
      (pSVar22->time).ticks._ticks = SStackY_1e8.ticks._ticks;
      return;
    }
    pSVar22->curCash = pSVar22->curMaxCash;
    if (pSVar22->player != (Player *)0x0) {
      iVar19 = Player::GetBounsCash(pSVar22->player,(void *)0x0);
      pSVar22->curMaxCash = iVar19;
      pSVar22->bWillStop = true;
      pSVar21 = System.Int32::ToString((int)&pSVar22->curMaxCash,(void *)0x0);
      if (pSVar21 != (System_String *)0x0) {
        iVar19 = System.String::get_Length(pSVar21,(void *)0x0);
        pSVar22->curMarqueeIndex = iVar19;
        PlayMarquee(pSVar22,method_04);
        SetComboVisible(pSVar22,true,method_10);
        goto LAB_0026cbe2;
      }
    }
  }
  piVar33 = &pSVar22->curMaxCash;
  pSVar23 = (StatisticsUIForBoss *)func_0x00e899f0();
  auVar46._12_4_ = 0;
  auVar46._0_12_ = extraout_var_09;
  auVar46 = auVar46 << 0x20;
  pUStackY_1ec = (UIImage *)(UpdateExp + 1);
  ppSVar37 = &pSStackY_1fc;
  cVar38 = '\0';
  pSStackY_1fc = pSVar22;
  pPStackY_1f8 = (Player *)piVar33;
  pUStackY_1f4 = pUVar11;
  pNStackY_1f0 = (NavigationBarUI *)&pMStackY_1c8;
  if (pSVar23->userState != (UserState *)0x0) {
    iVar19 = UserState::GetExp(pSVar23->userState,(void *)0x0);
    if (iVar19 < pSVar23->totalExp) {
      cVar38 = '\0';
      if (pSVar23->player != (Player *)0x0) {
        iVar19 = Player::GetExp(pSVar23->player,(void *)0x0);
        auVar47._4_12_ = auVar46._4_12_;
        auVar47._0_4_ = 0x3ca3d70a;
        auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
        auVar53._0_8_ = FloatVectorMult(auVar53._0_8_,auVar47._0_8_,2,0x20);
        auVar53._0_8_ = FPToFixed(auVar53._0_8_,0,0,3,0x20);
        iVar19 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar53._0_8_,(void *)0x0);
        cVar38 = '\0';
        if (pSVar23->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar23->userState,iVar19,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar38 = '\0';
      if (pSVar23->userState != (UserState *)0x0) {
        piVar33 = (int *)0x0;
        iVar19 = UserState::GetExp(pSVar23->userState,(void *)0x0);
        pvVar28 = (void *)pSVar23->totalExp;
        cVar38 = SBORROW4(iVar19,(int)pvVar28);
        if ((int)pvVar28 <= iVar19) {
          if (pSVar23->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar23->userState,(int)pvVar28,(void *)0x0);
          piVar33 = (int *)0x1;
          pvVar28 = extraout_r1_00;
        }
        CalcExp(pSVar23,pvVar28);
        pUVar11 = pSVar23->userState;
        if (pUVar11 != (UserState *)0x0) {
          iVar19 = UserState::GetExp(pUVar11,(void *)0x0);
          pRVar24 = UserState::GetRank(pUVar11,iVar19,(void *)0x0);
          if (pRVar24 != (Rank *)0x0) {
            cVar38 = SBORROW4((uint)pRVar24->rankID,pSVar23->curRank);
            if ((uint)pRVar24->rankID == pSVar23->curRank) {
              return;
            }
            pUVar11 = pSVar23->userState;
            if (pUVar11 != (UserState *)0x0) {
              iVar19 = UserState::GetExp(pUVar11,(void *)0x0);
              pRVar24 = UserState::GetRank(pUVar11,iVar19,(void *)0x0);
              if (pRVar24 != (Rank *)0x0) {
                pSVar23->curRank = (uint)pRVar24->rankID;
                bVar7 = IsUnlockEquip(pSVar23,method_06);
                pSVar23->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar25 = (UserState *)func_0x00e899f0();
  pUVar15 = pUVar11;
  pSVar22 = (StatisticsUIForBoss *)&pNStackY_1f0;
  if (cVar38 != '\0') {
    puStackY_210 = (undefined1 *)((int)&pSVar23[-1].continueBtn + 1);
    pvStackY_200 = (void *)0x26ccf9;
    pSVar22 = (StatisticsUIForBoss *)&pSStackY_204;
    uStackY_224 = auVar42._0_8_;
    ppSVar37 = (StatisticsUIForBoss **)auStackY_264;
    pSVar23 = (StatisticsUIForBoss *)0x2030;
    pUVar15 = pUVar25;
    pNStackY_21c = unaff_r8;
    pUStackY_218 = pUVar17;
    pUStackY_214 = unaff_r11;
    piStackY_20c = piVar33;
    pUStackY_208 = pUVar11;
    pSStackY_204 = (StatisticsUIForBoss *)&pNStackY_1f0;
  }
  pcVar31 = (char *)(((uint)pSVar23 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar31 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar19 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar19;
    *pcVar31 = '\x01';
  }
  ppSVar37[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar37[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar37 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar15->usemithrils;
  pSVar23 = *(StatisticsUIForBoss **)&(pSVar1->ticks)._ticks;
  pSVar35 = (StatisticsUIForBoss *)pUVar15->discountstatus;
  pUVar11 = pUVar15->discounttime;
  *ppSVar37 = ppSVar37[0xd];
  ppSVar37[1] = pSVar23;
  ppSVar37[2] = pSVar35;
  ppSVar37[3] = (StatisticsUIForBoss *)pUVar11;
  ppSVar37[4] = (StatisticsUIForBoss *)0x0;
  d1_01.kind = (int)*ppSVar37;
  d1_01.ticks._ticks = *(longlong *)(ppSVar37 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar37 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar37 + 1),
             ppSVar37[4]);
  ppSVar37[0xf] = ppSVar37[10];
  ppSVar37[0xe] = ppSVar37[9];
  iVar19 = pUVar15->rewardNumber;
  if (iVar19 < 1) {
    return;
  }
  if (pUVar15->field_0xb9 == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar37 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_12);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_06) < 1.0) {
      return;
    }
    iVar19 = pUVar15->rewardNumber;
  }
  pPVar32 = (Player *)(9 - iVar19);
  if ((bool)pUVar15->showRewardRunningStatus != false) {
    auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
    uVar12 = _powf(0x41200000,(int)auVar53._0_8_);
    auVar53._0_8_ = CONCAT44(uVar12,uVar12);
    uVar41 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar15->succCoopBoss;
    pUVar25 = *ppvVar2;
    pSVar23 = (StatisticsUIForBoss *)uVar41;
    uVar12 = ___modsi3(pUVar15->rewardAdsName,pSVar23);
    pSVar35 = (StatisticsUIForBoss *)___divsi3(uVar12,(int)pSVar23 / 10);
    ppSVar37[5] = pSVar35;
    pUVar11 = pUVar15;
    if (pUVar25 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar25->serverVersion <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
    auVar48._0_4_ = UIMarquee::GetVelocity(pUVar26,(void *)0x0);
    auVar48._4_12_ = extraout_var_10;
    pvVar28 = *ppvVar2;
    pSVar23 = (StatisticsUIForBoss *)0x0;
    pUVar25 = pUVar15;
    if (pvVar28 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
      func_0x00e89b48();
      auVar48._0_4_ = (float)func_0x00e89944();
      auVar48._4_12_ = extraout_var_11;
    }
    uVar41 = auVar48._0_8_;
    iVar19 = *(int *)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
    if (iVar19 != 0) {
      auVar53._0_8_ = CONCAT44(ppSVar37[5],ppSVar37[5]);
      auVar49._4_12_ = auVar48._4_12_;
      auVar49._0_4_ = *(undefined4 *)(iVar19 + 0x48);
      uVar41 = auVar49._0_8_;
    }
    auVar53._0_8_ = FixedToFP(auVar53._0_8_,0,0,0,0x20);
    uVar54 = auVar42._8_8_;
    auVar53._0_8_ = FloatVectorMult(auVar53._0_8_,uVar41,2,0x20);
    pSVar23 = *ppvVar2;
    if (pSVar23 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar40 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
    pSVar23 = *ppvVar2;
    if (pSVar23 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    auVar52._0_8_ = FixedToFP((uVar40 << 0x20) + (uVar40 & 0xffffffff),0,0,0,0x20);
    auVar52._8_8_ = uVar54;
    if ((float)auVar52._0_8_ <= extraout_r0_07) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar52._0_8_,2,0x20);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar26,(void *)0x0);
      pUVar25 = *ppvVar2;
      pSVar23 = extraout_r0_08;
      if (pUVar25 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar25->serverVersion <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar52._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),auVar52._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorAdd(auVar52._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),2);
    }
    auVar53._8_8_ = auVar52._8_8_;
    auVar53._0_8_ = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    pSVar23 = *ppvVar2;
    pUVar25 = pUVar15;
    if (pSVar23 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)auVar53._0_8_ == 0) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar26,(int)ppSVar37[5],(void *)0x0);
      pSVar23 = *ppvVar2;
      if (pSVar23 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar26,(void *)0x0);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar53._0_8_ = FixedToFP(auVar53._0_8_,0,0,0,0x20);
      *ppSVar37 = (StatisticsUIForBoss *)0x0;
      fVar39 = (float)auVar53._0_8_ / 10.0;
      UIMarquee::Play(pUVar26,fVar39,(float)((ulonglong)auVar53._0_8_ >> 0x20),(int)-fVar39,
                      (void *)0x41200000);
    }
    pUVar15->showRewardRunningStatus = false;
  }
  pSVar23 = pUVar15->succCoopBoss;
  pUVar25 = pUVar15;
  if (pSVar23 != (StatisticsUIForBoss *)0x0) {
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar37[5] = (StatisticsUIForBoss *)pSVar1;
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 != (UIMarquee *)0x0) {
      iVar19 = UIMarquee::GetSelection(pUVar26,(void *)0x0);
      pvVar28 = pUVar15->rewardAdsName;
      iVar36 = pUVar15->rewardNumber;
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar36,iVar36),0,0,0,0x20);
      uVar12 = _powf(0x41200000,(int)auVar53._0_8_);
      auVar53._0_8_ = FPToFixed(CONCAT44(uVar12,uVar12),0,0,3,0x20);
      uVar12 = ___modsi3(pvVar28,(int)auVar53._0_8_);
      iVar27 = ___divsi3(uVar12,(int)auVar53._0_8_ / 10);
      if (iVar19 != iVar27) {
        return;
      }
      pUVar15->rewardNumber = iVar36 + -1;
      pUVar15->showRewardRunningStatus = true;
      if (0 < iVar36 + -1) {
        return;
      }
      *(void **)&pUVar15->showRewardMsg = pvVar28;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar37 + 6),(void *)0x0,(void *)0x0);
      pSVar35 = ppSVar37[5];
      pSVar22 = ppSVar37[6];
      pSVar23 = ppSVar37[7];
      pSVar35->stateMgr = (UIStateManager *)ppSVar37[8];
      pSVar35->klass = pSVar22;
      pSVar35->monitor = pSVar23;
      return;
    }
  }
LAB_0026d0de:
  pSVar35 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar37[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar37[-2] = pSVar22;
  ppSVar37[-3] = (StatisticsUIForBoss *)pUVar25;
  ppSVar37[-4] = pSVar23;
  ppSVar37[-5] = (StatisticsUIForBoss *)pPVar32;
  ppSVar37[-6] = (StatisticsUIForBoss *)pUVar11;
  ppSVar37[-7] = (StatisticsUIForBoss *)&pUVar15->succCoopBoss;
  ppSVar37[-8] = (StatisticsUIForBoss *)pSVar1;
  if (cRam0141ed44 == '\0') {
    uVar12 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar12;
    cRam0141ed44 = '\x01';
  }
  pSVar22 = (StatisticsUIForBoss *)pSVar35->curMarqueeIndex;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar25 = pRVar18->vUI;
  }
  pSVar23 = pSVar35;
  if (pRVar18 == (Res2DManager *)0x0 || pUVar25 == (UserState *)0x0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    pSVar35 = (StatisticsUIForBoss *)func_0x00e899f0();
    ppSVar37[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
    ppSVar37[-0xe] = (StatisticsUIForBoss *)(ppSVar37 + -2);
    ppSVar37[-0xf] = pSVar22;
    ppSVar37[-0x10] = pSVar23;
    pSVar23 = (StatisticsUIForBoss *)0x0;
    if (pSVar35->userState != (UserState *)0x0) {
      pSVar22 = UserState::GetArmorListForUnLock(pSVar35->userState,(void *)0x0);
      pSVar23 = (StatisticsUIForBoss *)0x0;
      if ((pSVar35->userState != (UserState *)0x0) &&
         (pSVar35 = UserState::GetWeaponListForUnLock(pSVar35->userState,(void *)0x0),
         pSVar23 = pSVar35, pSVar22 != (StatisticsUIForBoss *)0x0)) {
        func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar22);
        pSVar23 = (StatisticsUIForBoss *)(*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
        if (0 < (int)pSVar23) {
          return;
        }
        if (pSVar35 != (StatisticsUIForBoss *)0x0) {
          func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar35);
          (*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar23);
    ppSVar37[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
    ppSVar37[-0x14] = (StatisticsUIForBoss *)(ppSVar37 + -0xe);
    ppSVar37[-0x15] = pSVar22;
    ppSVar37[-0x16] = pSVar35;
    auVar53._0_8_ = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
    uVar12 = _powf(0x41200000,(int)auVar53._0_8_);
    auVar53._0_8_ = FPToFixed(CONCAT44(uVar12,uVar12),0,0,3,0x20);
    uVar12 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar12,(int)auVar53._0_8_ / 10);
    return;
  }
  if (pUVar25->serverVersion < (Player *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar17 = (UIImage *)pUVar25->stageState;
  pSVar23 = (StatisticsUIForBoss *)(9 - (int)pSVar22);
  pPVar32 = (Player *)0x0;
  ppSVar37[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
  do {
    if (pSVar35->subState == 0) {
      if ((int)pSVar23 <= (int)pPVar32) {
        pvVar28 = pSVar35->marqueeNum;
        if (pvVar28 != (void *)0x0) {
          if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar20 = ppSVar37[-0xb]->klass;
          if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar20 = ppSVar37[-0xb]->klass;
          }
          iVar19 = *(int *)(*(int *)((int)pvVar20 + 0x50) + 0x14);
          pSVar22 = pSVar35;
          if (iVar19 != 0) {
            if (*(Player **)(iVar19 + 0xc) <= pPVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar26 = *(UIMarquee **)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
            if (pUVar26 != (UIMarquee *)0x0) {
              iVar19 = -(uint)*(byte *)((int)&pPVar32->cc + iVar19);
              auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
              uVar29 = *(uint *)(*(int *)((int)ppSVar37[-0xb]->klass + 0x50) + 0x18);
              ppSVar37[-0xc] = (StatisticsUIForBoss *)0x0;
              UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20)
                              ,(int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
              pSVar22 = pSVar35->marqueeNum;
              if (pSVar22 != (StatisticsUIForBoss *)0x0) {
                pvVar28 = extraout_r2_05;
                if (pSVar22->player <= pPVar32) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar28 = extraout_r2_06;
                }
                pUVar11 = (&pSVar22->userState)[(int)pPVar32];
                if (pUVar11 != (UserState *)0x0) {
                  pvVar28 = pUVar11->cash;
                }
                if (pUVar11 != (UserState *)0x0 && pvVar28 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar37 + -10,0x1f);
                  iVar19 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
                  if (iVar19 != 0) {
                    __this_03 = *(UIImage **)(iVar19 + 0x3c);
                    if (__this_03 != (UIImage *)0x0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if ((int)pSVar23 < (int)pPVar32) {
      pvVar28 = pSVar35->marqueeNum;
      if (pvVar28 == (void *)0x0) goto LAB_0026d32c;
      if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar20 = ppSVar37[-0xb]->klass;
      if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar20 = ppSVar37[-0xb]->klass;
      }
      pSVar22 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar20 + 0x50) + 0x14);
      if (pSVar22 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_0026d32c;
      iVar19 = -(uint)*(byte *)((int)&pPVar32->klass + (int)&pSVar22->userState);
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar29 = *(uint *)(*(int *)((int)ppSVar37[-0xb]->klass + 0x50) + 0x18);
      ppSVar37[-0xc] = (StatisticsUIForBoss *)0x0;
      UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20),
                      (int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
      pSVar22 = pSVar35->marqueeNum;
      if (pSVar22 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      pvVar28 = extraout_r2_03;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_04;
      }
      pUVar11 = (&pSVar22->userState)[(int)pPVar32];
      if (pUVar11 != (UserState *)0x0) {
        pvVar28 = pUVar11->cash;
      }
      if (pUVar11 == (UserState *)0x0 || pvVar28 == (void *)0x0) goto LAB_0026d32c;
      func_0x00e97d5c(ppSVar37 + -10,0x1f);
      iVar19 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar19 != 0) {
        __this_03 = *(UIImage **)(iVar19 + 0x3c);
      }
      if (iVar19 == 0 || __this_03 == (UIImage *)0x0) goto LAB_0026d32c;
LAB_0026d30a:
      ppSVar37[-0xc] = (StatisticsUIForBoss *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar17,1,10,ppSVar37[-0xc]);
    }
    pPVar32 = (Player *)((int)&pPVar32->klass + 1);
    if (8 < (int)pPVar32) {
      return;
    }
  } while( true );
}



// void StatisticsUIForBoss__SetPickupVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x26815c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetPickupVisible(StatisticsUIForBoss *__this,bool visible,void *method)

{
  System_DateTime *pSVar1;
  void **ppvVar2;
  System_DateTime d1;
  System_DateTime d1_00;
  UITouchInner touch;
  System_DateTime d1_01;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  bool bVar7;
  UserState *pUVar8;
  undefined4 uVar9;
  undefined4 extraout_r0;
  GameApp *pGVar10;
  GameWorld *__this_00;
  LocalPlayer *pLVar11;
  UserState *pUVar12;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  AudioManager *__this_01;
  UIStateManager *pUVar13;
  UIManager *__this_02;
  UIImage *pUVar14;
  Res2DManager *pRVar15;
  int iVar16;
  void *pvVar17;
  System_String *pSVar18;
  System_String *str0;
  StatisticsUIForBoss *extraout_r0_03;
  NavigationBarUI *extraout_r0_04;
  UINumeric *extraout_r0_05;
  StatisticsUIForBoss *pSVar19;
  StatisticsUIForBoss *pSVar20;
  Rank *pRVar21;
  UserState *pUVar22;
  undefined4 extraout_r0_06;
  UIMarquee *pUVar23;
  float extraout_r0_07;
  StatisticsUIForBoss *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  int iVar24;
  UIImage *__this_03;
  undefined *extraout_r1;
  undefined *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *pvVar25;
  void *extraout_r1_00;
  void *method_06;
  undefined4 extraout_r1_01;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_10;
  void *method_11;
  void *method_12;
  uint uVar26;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  undefined4 extraout_r2_07;
  UINumeric *__this_04;
  UIControlVisible *pUVar27;
  UINumeric *__this_05;
  char *pcVar28;
  Player *pPVar29;
  int *piVar30;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar31;
  StatisticsUIForBoss *pSVar32;
  UnityEngine_Rect *unaff_r11;
  int iVar33;
  StatisticsUIForBoss **ppSVar34;
  char cVar35;
  float extraout_s0;
  float extraout_s0_00;
  float fVar36;
  ulonglong uVar37;
  float fVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar47 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar40;
  undefined1 extraout_var_07 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined8 uVar38;
  undefined1 extraout_var_10 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar46 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar51;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined1 auStackY_254 [64];
  undefined8 uStackY_214;
  NavigationBarUI *pNStackY_20c;
  UIImage *pUStackY_208;
  UnityEngine_Rect *pUStackY_204;
  undefined1 *puStackY_200;
  int *piStackY_1fc;
  UserState *pUStackY_1f8;
  StatisticsUIForBoss *pSStackY_1f4;
  void *pvStackY_1f0;
  StatisticsUIForBoss *pSStackY_1ec;
  Player *pPStackY_1e8;
  UserState *pUStackY_1e4;
  NavigationBarUI *pNStackY_1e0;
  UIImage *pUStackY_1dc;
  System_DateTime SStackY_1d8;
  NavigationBarUI *pNStackY_1cc;
  UIImage *pUStackY_1c8;
  UINumeric *pUStackY_1c4;
  StatisticsUIForBoss *pSStackY_1c0;
  UserState *pUStackY_1bc;
  MessageBoxUI *pMStackY_1b8;
  UIImage *pUStackY_1b4;
  UIImage *apUStack_19c [4];
  undefined1 auStack_18c [32];
  undefined1 auStack_16c [32];
  UIDialog *pUStack_14c;
  UIImage *pUStack_148;
  void *pvStack_144;
  float fStack_140;
  undefined1 auStack_13c [28];
  undefined8 uStack_120;
  UnityEngine_Rect UStack_118;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  System_TimeSpan SStack_78;
  System_DateTime SStack_70;
  System_TimeSpan SStack_64;
  System_DateTime SStack_5c;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_18 [8];
  
  if (__this->bossShadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->bossShadowImg,visible,(void *)0x0);
    if (__this->bossImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->bossImg,visible,(void *)0x0);
      if (__this->bossCashImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->bossCashImg,visible,(void *)0x0);
        if (__this->bossCashNum != (UINumeric *)0x0) {
          UIControl::set_Visible((UIControl *)__this->bossCashNum,visible,(void *)0x0);
          if (__this->othersCashImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->othersCashImg,visible,(void *)0x0);
            if (__this->othersCashNum != (UINumeric *)0x0) {
              __this->othersCashNum->m_Visible = visible;
              return;
            }
          }
        }
      }
    }
  }
  pUVar8 = (UserState *)func_0x00e899f0();
  UVar40.m_YMin = (float)extraout_var._0_4_;
  UVar40.m_Width = (float)extraout_var._4_4_;
  UVar40.m_Height = (float)extraout_var._8_4_;
  UVar40.m_XMin = extraout_s0;
  method_00 = extraout_r1;
  if (cRam0141ed38 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    method_00 = PTR_DAT_0127db40;
    UVar40.m_YMin = (float)extraout_var_00._0_4_;
    UVar40.m_Width = (float)extraout_var_00._4_4_;
    UVar40.m_Height = (float)extraout_var_00._8_4_;
    UVar40.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141ed38 = '\x01';
  }
  bVar6 = *(byte *)&pUVar8->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      pUVar8->field_0xb9 = 0;
      func_0x00e97d5c(&uStack_40,10,pUVar8);
      (*(code *)*puStack_3c)(uStack_40);
      CalcExp((StatisticsUIForBoss *)pUVar8,method_01);
      CalcCash((StatisticsUIForBoss *)pUVar8,method_02);
      *(byte *)&pUVar8->itemList = 2;
      return;
    }
    if (bVar6 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar10,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar11 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      pUVar8->serverVersion = pLVar11;
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 != (GameApp *)0x0) {
        pUVar12 = GameApp::GetUserState(pGVar10,(void *)0x0);
        pUVar8->advertVersion = pUVar12;
        *(byte *)&pUVar8->itemList = 1;
        return;
      }
    }
    goto LAB_0026c600;
  }
  bVar6 = pUVar8->field_0xb9;
  if (bVar6 == 2) {
    bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar8,method_00);
    if (bVar7) {
      pUVar8->field_0xb9 = 3;
      pUVar8->showRewardRunningStatus = false;
      pUVar8->rewardNumber = 0;
      if (pUVar8->weaponList == (UIClickButton *)0x0) goto LAB_0026c600;
      UIControl::set_Enable((UIControl *)pUVar8->weaponList,true,(void *)0x0);
    }
LAB_0026c426:
    if (2 < (byte)pUVar8->field_0xb9) goto LAB_0026c514;
    pvVar25 = pUVar8->succCoopBoss;
    if (pvVar25 != (void *)0x0) {
      if (*(uint *)((int)pvVar25 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar25 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar25 + 0x30),(void *)0x0);
        UVar40._8_8_ = extraout_var_01._4_8_;
        UVar40.m_YMin = extraout_r0_01;
        UVar40.m_XMin = extraout_r0_01;
        if (extraout_r0_01 == 0.0) goto LAB_0026c514;
        pvVar25 = pUVar8->succCoopBoss;
        if (pvVar25 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar8->gametime;
          if (*(uint *)((int)pvVar25 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar25 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar25 + 0x30),(void *)0x0);
            auVar39._0_8_ = extraout_var_02._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_02,extraout_r0_02) &
                                         0x7fffffff7fffffff,2);
            pUVar8->gametime = (int)(float)in_q4._0_8_;
            pvVar25 = pUVar8->succCoopBoss;
            auVar39._8_8_ = extraout_var_02._4_8_;
            auVar47 = auVar39._4_12_;
            if (pvVar25 != (void *)0x0) {
              if (*(uint *)((int)pvVar25 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar47 = extraout_var_03;
              }
              if (*(int *)((int)pvVar25 + 0x30) != 0) {
                UVar40.m_XMin = *(float *)(*(int *)((int)pvVar25 + 0x30) + 0x48);
                UVar40.m_YMin = (float)auVar47._0_4_;
                UVar40.m_Width = (float)auVar47._4_4_;
                UVar40.m_Height = (float)auVar47._8_4_;
                if (UVar40.m_XMin < in_q4._0_4_) {
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  __this = (StatisticsUIForBoss *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    UVar40.m_XMin = (float)func_0x00e97f1c();
                    UVar40.m_YMin = (float)extraout_var_04._0_4_;
                    UVar40.m_Width = (float)extraout_var_04._4_4_;
                    UVar40.m_Height = (float)extraout_var_04._8_4_;
                  }
                  if (__this_01 == (AudioManager *)0x0) goto LAB_0026c600;
                  iVar16 = *(int *)__this;
                  __this = (StatisticsUIForBoss *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar8->gametime = 0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar8,method_00);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_70,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_70.kind;
        d1_00.ticks._ticks = SStack_70.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_78,(void *)0x0,d1_00,*(System_DateTime *)&pUVar8->usemithrils,(void *)0x0
                  );
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = auStack_50;
        UVar40._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_07);
        UVar40.m_Width = (float)(int)extraout_d1;
        UVar40.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        __this = (StatisticsUIForBoss *)SStack_70.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0)) {
          bVar6 = 2;
          pvVar25 = __this_07._ticks._4_4_;
LAB_0026c41c:
          unaff_r8 = (NavigationBarUI *)0x0;
          pUVar8->field_0xb9 = bVar6;
          CalcCash((StatisticsUIForBoss *)pUVar8,pvVar25);
        }
      }
      goto LAB_0026c426;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp((StatisticsUIForBoss *)pUVar8,method_00);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUIForBoss *)pUVar8,method_03), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_5c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_5c.kind;
        d1.ticks._ticks = SStack_5c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_64,(void *)0x0,d1,*(System_DateTime *)&pUVar8->usemithrils,(void *)0x0);
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = auStack_48;
        UVar40._0_8_ = System.TimeSpan::get_TotalSeconds(__this_08,method_08);
        UVar40.m_Width = (float)(int)extraout_d1_00;
        UVar40.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        __this = (StatisticsUIForBoss *)SStack_5c.kind;
        if (1.5 < (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
          bVar6 = 1;
          pvVar25 = __this_08._ticks._4_4_;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      UVar40.m_XMin = (float)func_0x00e97f1c();
      UVar40.m_YMin = (float)extraout_var_05._0_4_;
      UVar40.m_Width = (float)extraout_var_05._4_4_;
      UVar40.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar25 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar31 = *(NavigationBarUI **)((int)pvVar25 + 0xc);
        if ((int)pNVar31 <= (int)unaff_r8) break;
        if (pNVar31 <= unaff_r8) {
          func_0x00e89b48();
          UVar40.m_XMin = (float)func_0x00e89944();
          UVar40.m_YMin = (float)extraout_var_06._0_4_;
          UVar40.m_Width = (float)extraout_var_06._4_4_;
          UVar40.m_Height = (float)extraout_var_06._8_4_;
        }
        if (pUVar8->version == (UIStateManager *)0x0) goto LAB_0026c600;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar36 = unaff_r11->m_XMin;
        __this = (StatisticsUIForBoss *)unaff_r11[-1].m_Width;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar13 = pUVar8->version;
          __this_02 = (UIManager *)0x0;
          if (pUVar13 != (UIStateManager *)0x0) {
            __this_02 = pUVar13->m_UIManager;
          }
          if (pUVar13 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_0026c600;
          touch.phase = (int)fVar36;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      pUVar8 = pUVar8->succCoopBossGetMithril;
      if (pUVar8 != (UserState *)0x0) {
        pNVar31 = (NavigationBarUI *)pUVar8->stageState;
      }
      if (pUVar8 != (UserState *)0x0 && pNVar31 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar31,UVar40,(UIImage *)pUVar8->storageInfo);
        return;
      }
    }
  }
LAB_0026c600:
  pUVar14 = (UIImage *)func_0x00e899f0();
  uStack_ac = 0x26c605;
  uStack_e0 = in_q4._0_8_;
  uStack_d8 = in_q4._8_8_;
  __this_04 = (UINumeric *)0x141ed40;
  puStack_b0 = auStack_18;
  if (cRam0141ed40 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    __this = (StatisticsUIForBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  auVar39 = (undefined1  [16])0x0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_f0 = 0;
  uStack_108._0_4_ = (void *)0x0;
  uStack_108._4_4_ = (void *)0x0;
  uStack_100._0_4_ = 0.0;
  uStack_100._4_4_ = 0.0;
  UStack_118.m_XMin = 0.0;
  UStack_118.m_YMin = 0.0;
  UStack_118.m_Width = 0.0;
  UStack_118.m_Height = 0.0;
  auStack_13c._20_4_ = (void *)0x0;
  auStack_13c._24_4_ = (void *)0x0;
  uStack_120 = 0;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    __this_04 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && __this_04 != (UINumeric *)0x0) {
    if ((uint)__this_04->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
    if (pUVar12 != (UserState *)0x0) {
      pNVar31 = (NavigationBarUI *)(__this_04->m_NormalColor).a;
      pUVar8 = UserState::GetRankList(pUVar12,(void *)0x0);
      pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
      unaff_r8 = pNVar31;
      if ((pUVar12 != (UserState *)0x0) &&
         (__this = (StatisticsUIForBoss *)UserState::GetExp(pUVar12,(void *)0x0),
         pUVar8 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_e8,0x14,pUVar8);
        __this_04 = (UINumeric *)(*(code *)*puStack_e4)(uStack_e8);
        func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
        iVar16 = (*(code *)*puStack_e4)(uStack_e8,(undefined1 *)((int)&__this_04[-1].m_height + 3));
        if (iVar16 != 0) {
          if ((int)__this < *(int *)(iVar16 + 0xc)) {
            pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
            if (pUVar12 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar12,(void *)0x0);
              __this_04 = (UINumeric *)pUVar14[2].m_ClipRect.m_Height;
              func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
              iVar16 = (*(code *)*puStack_e4)(uStack_e8,__this_04);
              if (iVar16 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar16 + 0xc);
                __this_04 = (UINumeric *)pUVar14[2].m_ClipRect.m_Height;
                func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
                iVar16 = (*(code *)*puStack_e4)
                                   (uStack_e8,(undefined1 *)((int)&__this_04->klass + 1));
                if (iVar16 != 0) {
                  __this = *(StatisticsUIForBoss **)(iVar16 + 0xc);
                  __this_04 = (UINumeric *)pUVar14[2].m_ClipRect.m_Height;
                  func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
                  iVar16 = (*(code *)*puStack_e4)(uStack_e8,__this_04);
                  if (iVar16 != 0) {
                    __this_04 = *(UINumeric **)(iVar16 + 0xc);
                    pvVar17 = *(void **)PTR_DAT_0127ccd8;
                    pvVar25 = extraout_r2;
                    if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar17 + 0x60) == 0)) {
                      pvVar17 = (void *)func_0x00e97f1c();
                      pvVar25 = extraout_r2_00;
                    }
                    pUVar8 = (UserState *)((int)__this - (int)__this_04);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar18 = UIConstant::FormatNum(pvVar17,(int)pUVar8,pvVar25);
                    str0 = UIConstant::FormatNum(pSVar18,(int)unaff_r11,method_09);
                    if (pUVar14[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar40 = UIImage::get_Rect((UIImage *)auStack_13c,pUVar14[1].m_Parent);
                      uStack_f8._0_4_ = (void *)auStack_13c._0_4_;
                      uStack_f8._4_4_ = (void *)auStack_13c._4_4_;
                      uStack_f0 = auStack_13c._8_8_;
                      auVar41._0_4_ = UnityEngine.Rect::get_width(UVar40,&uStack_f8);
                      auVar41._4_12_ = extraout_var_07;
                      pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                      fStack_140 = 0.0;
                      pvStack_144 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar41._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,
                                 &pvStack_144);
                      auVar50._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar42._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar8,pUVar8),0,0,0,0x20);
                      auVar42._8_8_ =
                           FloatVectorMult(auVar50._0_8_,CONCAT44(extraout_r0_03,extraout_r0_03),2,
                                           0x20);
                      fVar36 = auVar42._0_4_;
                      fVar48 = (float)auVar42._8_8_;
                      __this_04 = (UINumeric *)0x0;
                      __this = extraout_r0_03;
                      if (pUVar27 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar27,0,auVar42._0_8_,pvStack_144);
                        pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                        pUStack_148 = (UIImage *)0x0;
                        pUStack_14c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pUStack_14c);
                        unaff_r11 = &UStack_118;
                        __this_04 = (UINumeric *)0x0;
                        if (pUVar27 != (UIControlVisible *)0x0) {
                          __this = (StatisticsUIForBoss *)0x0;
                          UIControlVisible::SetClipOffs(pUVar27,1,auVar42._0_8_,pUStack_14c);
                          pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                          auStack_16c._28_4_ = (void *)0x0;
                          auStack_16c._24_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,auStack_16c + 0x18);
                          __this_04 = (UINumeric *)0x0;
                          if (pUVar27 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar27,2,auVar42._0_8_,(void *)auStack_16c._24_4_);
                            __this_04 = (UINumeric *)pUVar14[1].m_Id;
                            auStack_16c._20_4_ = (void *)0x0;
                            auStack_16c._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,auStack_16c + 0x10
                                      );
                            if (__this_04 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_04,3,auVar42._0_8_,
                                         (void *)auStack_16c._16_4_);
                              pUVar8 = (UserState *)pUVar14[1].m_Id;
                              if (pUVar8 != (UserState *)0x0) {
                                __this_04 = (UINumeric *)auStack_16c;
                                UVar40 = UIImage::get_Rect((UIImage *)__this_04,pUVar8);
                                uStack_108._0_4_ = (void *)auStack_16c._0_4_;
                                uStack_108._4_4_ = (void *)auStack_16c._4_4_;
                                uStack_100._0_4_ = (float)auStack_16c._8_4_;
                                uStack_100._4_4_ = (float)auStack_16c._12_4_;
                                UnityEngine.Rect::get_x(UVar40,&uStack_108);
                                unaff_r8 = extraout_r0_04;
                                if ((void *)pUVar14[1].m_Id != (void *)0x0) {
                                  UVar40 = UIImage::get_Rect((UIImage *)(auStack_18c + 0x10),
                                                             (void *)pUVar14[1].m_Id);
                                  UStack_118.m_XMin = (float)auStack_18c._16_4_;
                                  UStack_118.m_YMin = (float)auStack_18c._20_4_;
                                  UStack_118.m_Width = (float)auStack_18c._24_4_;
                                  UStack_118.m_Height = (float)auStack_18c._28_4_;
                                  UnityEngine.Rect::get_y(UVar40,unaff_r11);
                                  __this_04 = extraout_r0_05;
                                  unaff_r8 = extraout_r0_04;
                                  if ((void *)pUVar14[1].m_Id != (void *)0x0) {
                                    uVar37 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar48 / fVar36),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar37;
                                    UVar40 = UIImage::get_Rect((UIImage *)auStack_18c,
                                                               (void *)pUVar14[1].m_Id);
                                    auStack_13c._20_8_ = auStack_18c._0_8_;
                                    uStack_120 = auStack_18c._8_8_;
                                    UnityEngine.Rect::get_height(UVar40,auStack_13c + 0x14);
                                    __this_06._8_8_ = extraout_var_08._4_8_;
                                    __this_06._0_8_ =
                                         FixedToFP((uVar37 << 0x20) + (uVar37 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_19c._0_8_ = auVar39._0_8_;
                                    apUStack_19c._8_8_ = auVar39._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_06,left,top,width,height,apUStack_19c);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar8,__this_06,apUStack_19c[0])
                                    ;
                                    __this_05 = (UINumeric *)pUVar14[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    __this = (StatisticsUIForBoss *)0x0;
                                    pSVar18 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar18
                                                         ,(void *)0x0);
                                    __this_04 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_04;
                                    if (__this_05 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_05,(UnitUI *)pNVar31,2,pSVar18,(void *)0x0);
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
          else {
            func_0x00e97d5c(&uStack_e8,0x14,pUVar8);
            __this_04 = (UINumeric *)(*(code *)*puStack_e4)(uStack_e8);
            func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
            iVar16 = (*(code *)*puStack_e4)
                               (uStack_e8,(undefined1 *)((int)&__this_04[-1].m_height + 3));
            if (iVar16 != 0) {
              auStack_13c._16_4_ = *(float *)(iVar16 + 0xc);
              pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_13c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this = (StatisticsUIForBoss *)0x0;
              pSVar18 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar25,
                                   (void *)0x0);
              __this_04 = (UINumeric *)pUVar14[1].m_Rect.m_YMin;
              pSVar18 = System.String::Concat
                                  ((void *)0x0,pSVar18,*(System_String **)PTR_DAT_0127c93c,pSVar18,
                                   (void *)0x0);
              if (__this_04 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_04,(UnitUI *)pNVar31,2,pSVar18,(void *)0x0);
                if ((UIControlVisible *)pUVar14[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar14[1].m_Id,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar19 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStackY_1b4 = (UIImage *)(CalcCash + 1);
  pvVar25 = extraout_r2_01;
  pNStackY_1cc = unaff_r8;
  pUStackY_1c8 = pUVar14;
  pUStackY_1c4 = __this_04;
  pSStackY_1c0 = __this;
  pUStackY_1bc = pUVar8;
  pMStackY_1b8 = (MessageBoxUI *)&puStack_b0;
  if (cRam0141ed3c == '\0') {
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    cRam0141ed3c = '\x01';
    pvVar25 = extraout_r2_02;
  }
  bVar6 = pSVar19->subState;
  if (bVar6 == 2) {
    pSVar19->curCash = pSVar19->curMaxCash;
    if (pSVar19->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        pUVar14 = (UIImage *)Player::GetBossCash(pSVar19->player,(void *)0x0);
        if (pSVar19->player != (Player *)0x0) {
          pUVar8 = (UserState *)Player::GetBounsCash(pSVar19->player,(void *)0x0);
          if (pSVar19->player != (Player *)0x0) {
            iVar16 = Player::GetPickupCash(pSVar19->player,(void *)0x0);
            pSVar19->curMaxCash =
                 (int)&pUVar8->klass + iVar16 + (int)&unaff_r8->klass + (int)pUVar14;
            pSVar19->bWillStop = true;
            pSVar18 = System.Int32::ToString((int)&pSVar19->curMaxCash,(void *)0x0);
            if (pSVar18 != (System_String *)0x0) {
              iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
              pSVar19->curMarqueeIndex = iVar16;
              PlayMarquee(pSVar19,method_05);
              SetPickupVisible(pSVar19,true,method_11);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 1) {
      if (bVar6 == 0) {
        pSVar19->soundFreq = 0.0;
        pSVar19->curCash = 0;
        pSVar19->curMaxCash = 0;
        SetExpVisible(pSVar19,true,pvVar25);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1d8,(void *)0x0,(void *)0x0);
      (pSVar19->time).kind = SStackY_1d8.kind;
      (pSVar19->time).ticks._ticks = SStackY_1d8.ticks._ticks;
      return;
    }
    pSVar19->curCash = pSVar19->curMaxCash;
    if (pSVar19->player != (Player *)0x0) {
      iVar16 = Player::GetBounsCash(pSVar19->player,(void *)0x0);
      pSVar19->curMaxCash = iVar16;
      pSVar19->bWillStop = true;
      pSVar18 = System.Int32::ToString((int)&pSVar19->curMaxCash,(void *)0x0);
      if (pSVar18 != (System_String *)0x0) {
        iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
        pSVar19->curMarqueeIndex = iVar16;
        PlayMarquee(pSVar19,method_04);
        SetComboVisible(pSVar19,true,method_10);
        goto LAB_0026cbe2;
      }
    }
  }
  piVar30 = &pSVar19->curMaxCash;
  pSVar20 = (StatisticsUIForBoss *)func_0x00e899f0();
  auVar43._12_4_ = 0;
  auVar43._0_12_ = extraout_var_09;
  auVar43 = auVar43 << 0x20;
  pUStackY_1dc = (UIImage *)(UpdateExp + 1);
  ppSVar34 = &pSStackY_1ec;
  cVar35 = '\0';
  pSStackY_1ec = pSVar19;
  pPStackY_1e8 = (Player *)piVar30;
  pUStackY_1e4 = pUVar8;
  pNStackY_1e0 = (NavigationBarUI *)&pMStackY_1b8;
  if (pSVar20->userState != (UserState *)0x0) {
    iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
    if (iVar16 < pSVar20->totalExp) {
      cVar35 = '\0';
      if (pSVar20->player != (Player *)0x0) {
        iVar16 = Player::GetExp(pSVar20->player,(void *)0x0);
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = 0x3ca3d70a;
        auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        auVar50._0_8_ = FloatVectorMult(auVar50._0_8_,auVar44._0_8_,2,0x20);
        auVar50._0_8_ = FPToFixed(auVar50._0_8_,0,0,3,0x20);
        iVar16 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar50._0_8_,(void *)0x0);
        cVar35 = '\0';
        if (pSVar20->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar20->userState,iVar16,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar35 = '\0';
      if (pSVar20->userState != (UserState *)0x0) {
        piVar30 = (int *)0x0;
        iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
        pvVar25 = (void *)pSVar20->totalExp;
        cVar35 = SBORROW4(iVar16,(int)pvVar25);
        if ((int)pvVar25 <= iVar16) {
          if (pSVar20->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar20->userState,(int)pvVar25,(void *)0x0);
          piVar30 = (int *)0x1;
          pvVar25 = extraout_r1_00;
        }
        CalcExp(pSVar20,pvVar25);
        pUVar8 = pSVar20->userState;
        if (pUVar8 != (UserState *)0x0) {
          iVar16 = UserState::GetExp(pUVar8,(void *)0x0);
          pRVar21 = UserState::GetRank(pUVar8,iVar16,(void *)0x0);
          if (pRVar21 != (Rank *)0x0) {
            cVar35 = SBORROW4((uint)pRVar21->rankID,pSVar20->curRank);
            if ((uint)pRVar21->rankID == pSVar20->curRank) {
              return;
            }
            pUVar8 = pSVar20->userState;
            if (pUVar8 != (UserState *)0x0) {
              iVar16 = UserState::GetExp(pUVar8,(void *)0x0);
              pRVar21 = UserState::GetRank(pUVar8,iVar16,(void *)0x0);
              if (pRVar21 != (Rank *)0x0) {
                pSVar20->curRank = (uint)pRVar21->rankID;
                bVar7 = IsUnlockEquip(pSVar20,method_06);
                pSVar20->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar22 = (UserState *)func_0x00e899f0();
  pUVar12 = pUVar8;
  pSVar19 = (StatisticsUIForBoss *)&pNStackY_1e0;
  if (cVar35 != '\0') {
    puStackY_200 = (undefined1 *)((int)&pSVar20[-1].continueBtn + 1);
    pvStackY_1f0 = (void *)0x26ccf9;
    pSVar19 = (StatisticsUIForBoss *)&pSStackY_1f4;
    uStackY_214 = auVar39._0_8_;
    ppSVar34 = (StatisticsUIForBoss **)auStackY_254;
    pSVar20 = (StatisticsUIForBoss *)0x2030;
    pUVar12 = pUVar22;
    pNStackY_20c = unaff_r8;
    pUStackY_208 = pUVar14;
    pUStackY_204 = unaff_r11;
    piStackY_1fc = piVar30;
    pUStackY_1f8 = pUVar8;
    pSStackY_1f4 = (StatisticsUIForBoss *)&pNStackY_1e0;
  }
  pcVar28 = (char *)(((uint)pSVar20 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar28 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    *pcVar28 = '\x01';
  }
  ppSVar34[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar34[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar34 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar12->usemithrils;
  pSVar20 = *(StatisticsUIForBoss **)&(pSVar1->ticks)._ticks;
  pSVar32 = (StatisticsUIForBoss *)pUVar12->discountstatus;
  pUVar8 = pUVar12->discounttime;
  *ppSVar34 = ppSVar34[0xd];
  ppSVar34[1] = pSVar20;
  ppSVar34[2] = pSVar32;
  ppSVar34[3] = (StatisticsUIForBoss *)pUVar8;
  ppSVar34[4] = (StatisticsUIForBoss *)0x0;
  d1_01.kind = (int)*ppSVar34;
  d1_01.ticks._ticks = *(longlong *)(ppSVar34 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar34 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar34 + 1),
             ppSVar34[4]);
  ppSVar34[0xf] = ppSVar34[10];
  ppSVar34[0xe] = ppSVar34[9];
  iVar16 = pUVar12->rewardNumber;
  if (iVar16 < 1) {
    return;
  }
  if (pUVar12->field_0xb9 == 0) {
    __this_09._ticks._4_4_ = 0;
    __this_09._ticks._0_4_ = ppSVar34 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_09,method_12);
    if ((double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_06) < 1.0) {
      return;
    }
    iVar16 = pUVar12->rewardNumber;
  }
  pPVar29 = (Player *)(9 - iVar16);
  if ((bool)pUVar12->showRewardRunningStatus != false) {
    auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar50._0_8_);
    auVar50._0_8_ = CONCAT44(uVar9,uVar9);
    uVar38 = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar12->succCoopBoss;
    pUVar22 = *ppvVar2;
    pSVar20 = (StatisticsUIForBoss *)uVar38;
    uVar9 = ___modsi3(pUVar12->rewardAdsName,pSVar20);
    pSVar32 = (StatisticsUIForBoss *)___divsi3(uVar9,(int)pSVar20 / 10);
    ppSVar34[5] = pSVar32;
    pUVar8 = pUVar12;
    if (pUVar22 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar22->serverVersion <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pUVar22 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
    auVar45._0_4_ = UIMarquee::GetVelocity(pUVar23,(void *)0x0);
    auVar45._4_12_ = extraout_var_10;
    pvVar25 = *ppvVar2;
    pSVar20 = (StatisticsUIForBoss *)0x0;
    pUVar22 = pUVar12;
    if (pvVar25 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
      func_0x00e89b48();
      auVar45._0_4_ = (float)func_0x00e89944();
      auVar45._4_12_ = extraout_var_11;
    }
    uVar38 = auVar45._0_8_;
    iVar16 = *(int *)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
    if (iVar16 != 0) {
      auVar50._0_8_ = CONCAT44(ppSVar34[5],ppSVar34[5]);
      auVar46._4_12_ = auVar45._4_12_;
      auVar46._0_4_ = *(undefined4 *)(iVar16 + 0x48);
      uVar38 = auVar46._0_8_;
    }
    auVar50._0_8_ = FixedToFP(auVar50._0_8_,0,0,0,0x20);
    uVar51 = auVar39._8_8_;
    auVar50._0_8_ = FloatVectorMult(auVar50._0_8_,uVar38,2,0x20);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar37 = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    auVar49._0_8_ = FixedToFP((uVar37 << 0x20) + (uVar37 & 0xffffffff),0,0,0,0x20);
    auVar49._8_8_ = uVar51;
    if ((float)auVar49._0_8_ <= extraout_r0_07) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar50._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar49._0_8_,2,0x20);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar23,(void *)0x0);
      pUVar22 = *ppvVar2;
      pSVar20 = extraout_r0_08;
      if (pUVar22 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar22->serverVersion <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pUVar22 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar49._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),auVar49._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar50._0_8_ = FloatVectorAdd(auVar49._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),2);
    }
    auVar50._8_8_ = auVar49._8_8_;
    auVar50._0_8_ = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    pSVar20 = *ppvVar2;
    pUVar22 = pUVar12;
    if (pSVar20 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)auVar50._0_8_ == 0) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar23,(int)ppSVar34[5],(void *)0x0);
      pSVar20 = *ppvVar2;
      if (pSVar20 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar23,(void *)0x0);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar50._0_8_ = FixedToFP(auVar50._0_8_,0,0,0,0x20);
      *ppSVar34 = (StatisticsUIForBoss *)0x0;
      fVar36 = (float)auVar50._0_8_ / 10.0;
      UIMarquee::Play(pUVar23,fVar36,(float)((ulonglong)auVar50._0_8_ >> 0x20),(int)-fVar36,
                      (void *)0x41200000);
    }
    pUVar12->showRewardRunningStatus = false;
  }
  pSVar20 = pUVar12->succCoopBoss;
  pUVar22 = pUVar12;
  if (pSVar20 != (StatisticsUIForBoss *)0x0) {
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar34[5] = (StatisticsUIForBoss *)pSVar1;
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 != (UIMarquee *)0x0) {
      iVar16 = UIMarquee::GetSelection(pUVar23,(void *)0x0);
      pvVar25 = pUVar12->rewardAdsName;
      iVar33 = pUVar12->rewardNumber;
      auVar50._0_8_ = FixedToFP(CONCAT44(iVar33,iVar33),0,0,0,0x20);
      uVar9 = _powf(0x41200000,(int)auVar50._0_8_);
      auVar50._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
      uVar9 = ___modsi3(pvVar25,(int)auVar50._0_8_);
      iVar24 = ___divsi3(uVar9,(int)auVar50._0_8_ / 10);
      if (iVar16 != iVar24) {
        return;
      }
      pUVar12->rewardNumber = iVar33 + -1;
      pUVar12->showRewardRunningStatus = true;
      if (0 < iVar33 + -1) {
        return;
      }
      *(void **)&pUVar12->showRewardMsg = pvVar25;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar34 + 6),(void *)0x0,(void *)0x0);
      pSVar32 = ppSVar34[5];
      pSVar19 = ppSVar34[6];
      pSVar20 = ppSVar34[7];
      pSVar32->stateMgr = (UIStateManager *)ppSVar34[8];
      pSVar32->klass = pSVar19;
      pSVar32->monitor = pSVar20;
      return;
    }
  }
LAB_0026d0de:
  pSVar32 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar34[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar34[-2] = pSVar19;
  ppSVar34[-3] = (StatisticsUIForBoss *)pUVar22;
  ppSVar34[-4] = pSVar20;
  ppSVar34[-5] = (StatisticsUIForBoss *)pPVar29;
  ppSVar34[-6] = (StatisticsUIForBoss *)pUVar8;
  ppSVar34[-7] = (StatisticsUIForBoss *)&pUVar12->succCoopBoss;
  ppSVar34[-8] = (StatisticsUIForBoss *)pSVar1;
  if (cRam0141ed44 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar9;
    cRam0141ed44 = '\x01';
  }
  pSVar19 = (StatisticsUIForBoss *)pSVar32->curMarqueeIndex;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar22 = pRVar15->vUI;
  }
  pSVar20 = pSVar32;
  if (pRVar15 == (Res2DManager *)0x0 || pUVar22 == (UserState *)0x0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    pSVar32 = (StatisticsUIForBoss *)func_0x00e899f0();
    ppSVar34[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
    ppSVar34[-0xe] = (StatisticsUIForBoss *)(ppSVar34 + -2);
    ppSVar34[-0xf] = pSVar19;
    ppSVar34[-0x10] = pSVar20;
    pSVar20 = (StatisticsUIForBoss *)0x0;
    if (pSVar32->userState != (UserState *)0x0) {
      pSVar19 = UserState::GetArmorListForUnLock(pSVar32->userState,(void *)0x0);
      pSVar20 = (StatisticsUIForBoss *)0x0;
      if ((pSVar32->userState != (UserState *)0x0) &&
         (pSVar32 = UserState::GetWeaponListForUnLock(pSVar32->userState,(void *)0x0),
         pSVar20 = pSVar32, pSVar19 != (StatisticsUIForBoss *)0x0)) {
        func_0x00e97d5c(ppSVar34 + -0x12,0x14,pSVar19);
        pSVar20 = (StatisticsUIForBoss *)(*ppSVar34[-0x11]->klass)(ppSVar34[-0x12]);
        if (0 < (int)pSVar20) {
          return;
        }
        if (pSVar32 != (StatisticsUIForBoss *)0x0) {
          func_0x00e97d5c(ppSVar34 + -0x12,0x14,pSVar32);
          (*ppSVar34[-0x11]->klass)(ppSVar34[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar20);
    ppSVar34[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
    ppSVar34[-0x14] = (StatisticsUIForBoss *)(ppSVar34 + -0xe);
    ppSVar34[-0x15] = pSVar19;
    ppSVar34[-0x16] = pSVar32;
    auVar50._0_8_ = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar50._0_8_);
    auVar50._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
    uVar9 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar9,(int)auVar50._0_8_ / 10);
    return;
  }
  if (pUVar22->serverVersion < (Player *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar14 = (UIImage *)pUVar22->stageState;
  pSVar20 = (StatisticsUIForBoss *)(9 - (int)pSVar19);
  pPVar29 = (Player *)0x0;
  ppSVar34[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
  do {
    if (pSVar32->subState == 0) {
      if ((int)pSVar20 <= (int)pPVar29) {
        pvVar25 = pSVar32->marqueeNum;
        if (pvVar25 != (void *)0x0) {
          if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar17 = ppSVar34[-0xb]->klass;
          if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar17 = ppSVar34[-0xb]->klass;
          }
          iVar16 = *(int *)(*(int *)((int)pvVar17 + 0x50) + 0x14);
          pSVar19 = pSVar32;
          if (iVar16 != 0) {
            if (*(Player **)(iVar16 + 0xc) <= pPVar29) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
            if (pUVar23 != (UIMarquee *)0x0) {
              iVar16 = -(uint)*(byte *)((int)&pPVar29->cc + iVar16);
              auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              uVar26 = *(uint *)(*(int *)((int)ppSVar34[-0xb]->klass + 0x50) + 0x18);
              ppSVar34[-0xc] = (StatisticsUIForBoss *)0x0;
              UIMarquee::Play(pUVar23,(float)auVar50._0_8_,(float)((ulonglong)auVar50._0_8_ >> 0x20)
                              ,(int)(float)auVar50._0_8_,(void *)(uVar26 ^ 0x80000000));
              pSVar19 = pSVar32->marqueeNum;
              if (pSVar19 != (StatisticsUIForBoss *)0x0) {
                pvVar25 = extraout_r2_05;
                if (pSVar19->player <= pPVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar25 = extraout_r2_06;
                }
                pUVar8 = (&pSVar19->userState)[(int)pPVar29];
                if (pUVar8 != (UserState *)0x0) {
                  pvVar25 = pUVar8->cash;
                }
                if (pUVar8 != (UserState *)0x0 && pvVar25 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar34 + -10,0x1f);
                  iVar16 = (*ppSVar34[-9]->klass)(ppSVar34[-10],0);
                  if (iVar16 != 0) {
                    __this_03 = *(UIImage **)(iVar16 + 0x3c);
                    if (__this_03 != (UIImage *)0x0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if ((int)pSVar20 < (int)pPVar29) {
      pvVar25 = pSVar32->marqueeNum;
      if (pvVar25 == (void *)0x0) goto LAB_0026d32c;
      if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar17 = ppSVar34[-0xb]->klass;
      if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar17 = ppSVar34[-0xb]->klass;
      }
      pSVar19 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar17 + 0x50) + 0x14);
      if (pSVar19 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      if (pSVar19->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d32c;
      iVar16 = -(uint)*(byte *)((int)&pPVar29->klass + (int)&pSVar19->userState);
      auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar26 = *(uint *)(*(int *)((int)ppSVar34[-0xb]->klass + 0x50) + 0x18);
      ppSVar34[-0xc] = (StatisticsUIForBoss *)0x0;
      UIMarquee::Play(pUVar23,(float)auVar50._0_8_,(float)((ulonglong)auVar50._0_8_ >> 0x20),
                      (int)(float)auVar50._0_8_,(void *)(uVar26 ^ 0x80000000));
      pSVar19 = pSVar32->marqueeNum;
      if (pSVar19 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      pvVar25 = extraout_r2_03;
      if (pSVar19->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_04;
      }
      pUVar8 = (&pSVar19->userState)[(int)pPVar29];
      if (pUVar8 != (UserState *)0x0) {
        pvVar25 = pUVar8->cash;
      }
      if (pUVar8 == (UserState *)0x0 || pvVar25 == (void *)0x0) goto LAB_0026d32c;
      func_0x00e97d5c(ppSVar34 + -10,0x1f);
      iVar16 = (*ppSVar34[-9]->klass)(ppSVar34[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar16 != 0) {
        __this_03 = *(UIImage **)(iVar16 + 0x3c);
      }
      if (iVar16 == 0 || __this_03 == (UIImage *)0x0) goto LAB_0026d32c;
LAB_0026d30a:
      ppSVar34[-0xc] = (StatisticsUIForBoss *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar14,1,10,ppSVar34[-0xc]);
    }
    pPVar29 = (Player *)((int)&pPVar29->klass + 1);
    if (8 < (int)pPVar29) {
      return;
    }
  } while( true );
}



// bool StatisticsUIForBoss__Update (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2681b8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::Update(StatisticsUIForBoss *__this,void *method)

{
  System_DateTime *pSVar1;
  void **ppvVar2;
  System_DateTime d1;
  System_DateTime d1_00;
  UITouchInner touch;
  System_DateTime d1_01;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar7;
  byte extraout_r0_01;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r0_02;
  GameApp *pGVar10;
  GameWorld *__this_00;
  LocalPlayer *pLVar11;
  UserState *pUVar12;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  AudioManager *__this_01;
  UIStateManager *pUVar13;
  UIManager *__this_02;
  UIImage *pUVar14;
  Res2DManager *pRVar15;
  int iVar16;
  void *pvVar17;
  System_String *pSVar18;
  System_String *str0;
  UIClickButton *extraout_r0_06;
  NavigationBarUI *extraout_r0_07;
  UINumeric *extraout_r0_08;
  StatisticsUIForBoss *pSVar19;
  StatisticsUIForBoss *pSVar20;
  Rank *pRVar21;
  UserState *pUVar22;
  undefined4 extraout_r0_09;
  UIMarquee *pUVar23;
  float extraout_r0_10;
  StatisticsUIForBoss *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  int iVar24;
  UIImage *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *pvVar25;
  void *extraout_r1;
  void *method_05;
  undefined4 extraout_r1_00;
  void *method_06;
  void *method_07;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_08;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_09;
  void *method_10;
  void *method_11;
  uint uVar26;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  undefined4 extraout_r2_07;
  UINumeric *__this_04;
  UIControlVisible *pUVar27;
  UINumeric *__this_05;
  char *pcVar28;
  Player *pPVar29;
  UIClickButton *unaff_r5;
  int *piVar30;
  UserState *pUVar31;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar32;
  StatisticsUIForBoss *pSVar33;
  UnityEngine_Rect *unaff_r11;
  int iVar34;
  StatisticsUIForBoss **ppSVar35;
  char cVar36;
  float extraout_s0;
  float fVar37;
  ulonglong uVar38;
  float fVar49;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar48 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect UVar41;
  undefined1 extraout_var_06 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 uVar39;
  undefined1 extraout_var_09 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar47 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar52;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_244 [64];
  undefined8 uStackY_204;
  NavigationBarUI *pNStackY_1fc;
  UIImage *pUStackY_1f8;
  UnityEngine_Rect *pUStackY_1f4;
  undefined1 *puStackY_1f0;
  int *piStackY_1ec;
  UserState *pUStackY_1e8;
  StatisticsUIForBoss *pSStackY_1e4;
  void *pvStackY_1e0;
  StatisticsUIForBoss *pSStackY_1dc;
  Player *pPStackY_1d8;
  UserState *pUStackY_1d4;
  NavigationBarUI *pNStackY_1d0;
  UIImage *pUStackY_1cc;
  System_DateTime SStackY_1c8;
  NavigationBarUI *pNStackY_1bc;
  UIImage *pUStackY_1b8;
  UINumeric *pUStackY_1b4;
  UIClickButton *pUStackY_1b0;
  UserState *pUStackY_1ac;
  MessageBoxUI *pMStackY_1a8;
  UIImage *pUStackY_1a4;
  UIImage *apUStack_18c [4];
  undefined1 auStack_17c [32];
  undefined1 auStack_15c [32];
  UIDialog *pUStack_13c;
  UIImage *pUStack_138;
  void *pvStack_134;
  float fStack_130;
  undefined1 auStack_12c [28];
  undefined8 uStack_110;
  UnityEngine_Rect UStack_108;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int aiStack_a0 [2];
  System_TimeSpan SStack_68;
  System_DateTime SStack_60;
  System_TimeSpan SStack_54;
  System_DateTime SStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  if (cRam0141ed38 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141ed38 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  bVar6 = __this->state;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      __this->subState = 0;
      func_0x00e97d5c(&uStack_30,10,__this);
      (*(code *)*puStack_2c)(uStack_30);
      CalcExp(__this,method_00);
      CalcCash(__this,method_01);
      __this->state = 2;
      return false;
    }
    if (bVar6 != 0) {
      return false;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar10,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar11 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->player = (Player *)pLVar11;
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 != (GameApp *)0x0) {
        pUVar12 = GameApp::GetUserState(pGVar10,(void *)0x0);
        __this->userState = pUVar12;
        __this->state = 1;
        return false;
      }
    }
    goto LAB_0026c600;
  }
  bVar6 = __this->subState;
  if (bVar6 == 2) {
    bVar7 = UpdateCash(__this,method);
    if (bVar7) {
      __this->subState = 3;
      __this->bWillStop = false;
      __this->curMarqueeIndex = 0;
      if (__this->continueBtn == (UIClickButton *)0x0) goto LAB_0026c600;
      UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
    }
LAB_0026c426:
    if (2 < __this->subState) goto LAB_0026c514;
    pvVar25 = __this->marqueeNum;
    if (pvVar25 != (void *)0x0) {
      if (*(uint *)((int)pvVar25 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar25 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar25 + 0x30),(void *)0x0);
        in_q0._8_8_ = extraout_var_00._4_8_;
        in_q0.m_YMin = extraout_r0_04;
        in_q0.m_XMin = extraout_r0_04;
        if (extraout_r0_04 == 0.0) goto LAB_0026c514;
        pvVar25 = __this->marqueeNum;
        if (pvVar25 != (void *)0x0) {
          in_q4._0_4_ = __this->soundFreq;
          if (*(uint *)((int)pvVar25 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar25 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar25 + 0x30),(void *)0x0);
            auVar40._0_8_ = extraout_var_01._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_05,extraout_r0_05) &
                                         0x7fffffff7fffffff,2);
            __this->soundFreq = (float)in_q4._0_8_;
            pvVar25 = __this->marqueeNum;
            auVar40._8_8_ = extraout_var_01._4_8_;
            auVar48 = auVar40._4_12_;
            if (pvVar25 != (void *)0x0) {
              if (*(uint *)((int)pvVar25 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar48 = extraout_var_02;
              }
              if (*(int *)((int)pvVar25 + 0x30) != 0) {
                in_q0.m_XMin = *(float *)(*(int *)((int)pvVar25 + 0x30) + 0x48);
                in_q0.m_YMin = (float)auVar48._0_4_;
                in_q0.m_Width = (float)auVar48._4_4_;
                in_q0.m_Height = (float)auVar48._8_4_;
                if (in_q0.m_XMin < in_q4._0_4_) {
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  unaff_r5 = (UIClickButton *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    in_q0.m_XMin = (float)func_0x00e97f1c();
                    in_q0.m_YMin = (float)extraout_var_03._0_4_;
                    in_q0.m_Width = (float)extraout_var_03._4_4_;
                    in_q0.m_Height = (float)extraout_var_03._8_4_;
                  }
                  if (__this_01 == (AudioManager *)0x0) goto LAB_0026c600;
                  iVar16 = *(int *)unaff_r5;
                  unaff_r5 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x24),
                             (void *)0x0);
                  __this->soundFreq = 0.0;
                }
                goto LAB_0026c514;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar7 = UpdateCash(__this,method);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_60,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_60.kind;
        d1_00.ticks._ticks = SStack_60.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_68,(void *)0x0,d1_00,__this->time,(void *)0x0);
        uStack_3c = SStack_68._ticks._4_4_;
        uStack_40 = (undefined4)SStack_68._ticks;
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = &uStack_40;
        in_q0._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_06);
        in_q0.m_Width = (float)(int)extraout_d1;
        in_q0.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        unaff_r5 = (UIClickButton *)SStack_60.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02)) {
          bVar6 = 2;
          pvVar25 = __this_06._ticks._4_4_;
LAB_0026c41c:
          unaff_r8 = (NavigationBarUI *)0x0;
          __this->subState = bVar6;
          CalcCash(__this,pvVar25);
        }
      }
      goto LAB_0026c426;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp(__this,method);
      if ((bVar7) && (bVar7 = UpdateCash(__this,method_02), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_4c.kind;
        d1.ticks._ticks = SStack_4c.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_54,(void *)0x0,d1,__this->time,(void *)0x0);
        uStack_34 = SStack_54._ticks._4_4_;
        uStack_38 = (undefined4)SStack_54._ticks;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = &uStack_38;
        in_q0._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_07);
        in_q0.m_Width = (float)(int)extraout_d1_00;
        in_q0.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        unaff_r5 = (UIClickButton *)SStack_4c.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03)) {
          bVar6 = 1;
          pvVar25 = __this_07._ticks._4_4_;
          goto LAB_0026c41c;
        }
      }
      goto LAB_0026c426;
    }
LAB_0026c514:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      in_q0.m_XMin = (float)func_0x00e97f1c();
      in_q0.m_YMin = (float)extraout_var_04._0_4_;
      in_q0.m_Width = (float)extraout_var_04._4_4_;
      in_q0.m_Height = (float)extraout_var_04._8_4_;
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar25 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar32 = *(NavigationBarUI **)((int)pvVar25 + 0xc);
        if ((int)pNVar32 <= (int)unaff_r8) break;
        if (pNVar32 <= unaff_r8) {
          func_0x00e89b48();
          in_q0.m_XMin = (float)func_0x00e89944();
          in_q0.m_YMin = (float)extraout_var_05._0_4_;
          in_q0.m_Width = (float)extraout_var_05._4_4_;
          in_q0.m_Height = (float)extraout_var_05._8_4_;
        }
        if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026c600;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar37 = unaff_r11->m_XMin;
        unaff_r5 = (UIClickButton *)unaff_r11[-1].m_Width;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar13 = __this->stateMgr;
          __this_02 = (UIManager *)0x0;
          if (pUVar13 != (UIStateManager *)0x0) {
            __this_02 = pUVar13->m_UIManager;
          }
          if (pUVar13 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_0026c600;
          touch.phase = (int)fVar37;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      __this = (StatisticsUIForBoss *)__this->newsTxt;
      if ((UserState *)__this != (UserState *)0x0) {
        pNVar32 = (NavigationBarUI *)((UserState *)__this)->stageState;
      }
      if ((UserState *)__this != (UserState *)0x0 && pNVar32 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar32,in_q0,(UIImage *)((UserState *)__this)->storageInfo);
        return false;
      }
    }
  }
LAB_0026c600:
  pUVar14 = (UIImage *)func_0x00e899f0();
  aiStack_a0[1] = 0x26c605;
  uStack_d0 = in_q4._0_8_;
  uStack_c8 = in_q4._8_8_;
  __this_04 = (UINumeric *)0x141ed40;
  aiStack_a0[0] = (int)register0x00000054 + -8;
  if (cRam0141ed40 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    unaff_r5 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  auVar40 = (undefined1  [16])0x0;
  auStack_e8._0_4_ = (void *)0x0;
  auStack_e8._4_4_ = (void *)0x0;
  auStack_e8._8_8_ = 0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_f0._0_4_ = 0.0;
  uStack_f0._4_4_ = 0.0;
  UStack_108.m_XMin = 0.0;
  UStack_108.m_YMin = 0.0;
  UStack_108.m_Width = 0.0;
  UStack_108.m_Height = 0.0;
  auStack_12c._20_4_ = (void *)0x0;
  auStack_12c._24_4_ = (void *)0x0;
  uStack_110 = 0;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    __this_04 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && __this_04 != (UINumeric *)0x0) {
    if ((uint)__this_04->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
    if (pUVar12 != (UserState *)0x0) {
      pNVar32 = (NavigationBarUI *)(__this_04->m_NormalColor).a;
      __this = UserState::GetRankList(pUVar12,(void *)0x0);
      pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
      unaff_r8 = pNVar32;
      if ((pUVar12 != (UserState *)0x0) &&
         (unaff_r5 = (UIClickButton *)UserState::GetExp(pUVar12,(void *)0x0),
         (UserState *)__this != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_d8,0x14,__this);
        __this_04 = (UINumeric *)(*(code *)*puStack_d4)(uStack_d8);
        func_0x00e97d5c(&uStack_d8,0x1f,__this);
        iVar16 = (*(code *)*puStack_d4)(uStack_d8,(undefined1 *)((int)&__this_04[-1].m_height + 3));
        if (iVar16 != 0) {
          if ((int)unaff_r5 < *(int *)(iVar16 + 0xc)) {
            pUVar12 = (UserState *)(pUVar14->m_Rect).m_XMin;
            if (pUVar12 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar12,(void *)0x0);
              __this_04 = (UINumeric *)pUVar14[2].m_ClipRect.m_Height;
              func_0x00e97d5c(&uStack_d8,0x1f,__this);
              iVar16 = (*(code *)*puStack_d4)(uStack_d8,__this_04);
              if (iVar16 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar16 + 0xc);
                __this_04 = (UINumeric *)pUVar14[2].m_ClipRect.m_Height;
                func_0x00e97d5c(&uStack_d8,0x1f,__this);
                iVar16 = (*(code *)*puStack_d4)
                                   (uStack_d8,(undefined1 *)((int)&__this_04->klass + 1));
                if (iVar16 != 0) {
                  unaff_r5 = *(UIClickButton **)(iVar16 + 0xc);
                  __this_04 = (UINumeric *)pUVar14[2].m_ClipRect.m_Height;
                  func_0x00e97d5c(&uStack_d8,0x1f,__this);
                  iVar16 = (*(code *)*puStack_d4)(uStack_d8,__this_04);
                  if (iVar16 != 0) {
                    __this_04 = *(UINumeric **)(iVar16 + 0xc);
                    pvVar17 = *(void **)PTR_DAT_0127ccd8;
                    pvVar25 = extraout_r2;
                    if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar17 + 0x60) == 0)) {
                      pvVar17 = (void *)func_0x00e97f1c();
                      pvVar25 = extraout_r2_00;
                    }
                    __this = (StatisticsUIForBoss *)((int)unaff_r5 - (int)__this_04);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar18 = UIConstant::FormatNum(pvVar17,(int)__this,pvVar25);
                    str0 = UIConstant::FormatNum(pSVar18,(int)unaff_r11,method_08);
                    if (pUVar14[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar41 = UIImage::get_Rect((UIImage *)auStack_12c,pUVar14[1].m_Parent);
                      auStack_e8._0_8_ = auStack_12c._0_8_;
                      auStack_e8._8_8_ = auStack_12c._8_8_;
                      auVar42._0_4_ = UnityEngine.Rect::get_width(UVar41,auStack_e8);
                      auVar42._4_12_ = extraout_var_06;
                      pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                      fStack_130 = 0.0;
                      pvStack_134 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar42._0_8_,extraout_var_06._4_4_,extraout_var_06._8_4_,
                                 &pvStack_134);
                      auVar51._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar43._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(__this,__this),0,0,0,0x20);
                      auVar43._8_8_ =
                           FloatVectorMult(auVar51._0_8_,CONCAT44(extraout_r0_06,extraout_r0_06),2,
                                           0x20);
                      fVar37 = auVar43._0_4_;
                      fVar49 = (float)auVar43._8_8_;
                      __this_04 = (UINumeric *)0x0;
                      unaff_r5 = extraout_r0_06;
                      if (pUVar27 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar27,0,auVar43._0_8_,pvStack_134);
                        pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                        pUStack_138 = (UIImage *)0x0;
                        pUStack_13c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar43._0_8_,auVar43._8_4_,auVar43._12_4_,&pUStack_13c);
                        unaff_r11 = &UStack_108;
                        __this_04 = (UINumeric *)0x0;
                        if (pUVar27 != (UIControlVisible *)0x0) {
                          unaff_r5 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs(pUVar27,1,auVar43._0_8_,pUStack_13c);
                          pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                          auStack_15c._28_4_ = (void *)0x0;
                          auStack_15c._24_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar43._0_8_,auVar43._8_4_,auVar43._12_4_,auStack_15c + 0x18);
                          __this_04 = (UINumeric *)0x0;
                          if (pUVar27 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar27,2,auVar43._0_8_,(void *)auStack_15c._24_4_);
                            __this_04 = (UINumeric *)pUVar14[1].m_Id;
                            auStack_15c._20_4_ = (void *)0x0;
                            auStack_15c._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar43._0_8_,auVar43._8_4_,auVar43._12_4_,auStack_15c + 0x10
                                      );
                            if (__this_04 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_04,3,auVar43._0_8_,
                                         (void *)auStack_15c._16_4_);
                              __this = (StatisticsUIForBoss *)pUVar14[1].m_Id;
                              if ((UserState *)__this != (UserState *)0x0) {
                                __this_04 = (UINumeric *)auStack_15c;
                                UVar41 = UIImage::get_Rect((UIImage *)__this_04,__this);
                                uStack_f8._0_4_ = (void *)auStack_15c._0_4_;
                                uStack_f8._4_4_ = (void *)auStack_15c._4_4_;
                                uStack_f0._0_4_ = (float)auStack_15c._8_4_;
                                uStack_f0._4_4_ = (float)auStack_15c._12_4_;
                                UnityEngine.Rect::get_x(UVar41,&uStack_f8);
                                unaff_r8 = extraout_r0_07;
                                if ((void *)pUVar14[1].m_Id != (void *)0x0) {
                                  UVar41 = UIImage::get_Rect((UIImage *)(auStack_17c + 0x10),
                                                             (void *)pUVar14[1].m_Id);
                                  UStack_108.m_XMin = (float)auStack_17c._16_4_;
                                  UStack_108.m_YMin = (float)auStack_17c._20_4_;
                                  UStack_108.m_Width = (float)auStack_17c._24_4_;
                                  UStack_108.m_Height = (float)auStack_17c._28_4_;
                                  UnityEngine.Rect::get_y(UVar41,unaff_r11);
                                  __this_04 = extraout_r0_08;
                                  unaff_r8 = extraout_r0_07;
                                  if ((void *)pUVar14[1].m_Id != (void *)0x0) {
                                    uVar38 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar49 / fVar37),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar38;
                                    UVar41 = UIImage::get_Rect((UIImage *)auStack_17c,
                                                               (void *)pUVar14[1].m_Id);
                                    auStack_12c._20_8_ = auStack_17c._0_8_;
                                    uStack_110 = auStack_17c._8_8_;
                                    UnityEngine.Rect::get_height(UVar41,auStack_12c + 0x14);
                                    UVar41._8_8_ = extraout_var_07._4_8_;
                                    UVar41._0_8_ = FixedToFP((uVar38 << 0x20) +
                                                             (uVar38 & 0xffffffff),0,0,0,0x20);
                                    apUStack_18c._0_8_ = auVar40._0_8_;
                                    apUStack_18c._8_8_ = auVar40._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (UVar41,left,top,width,height,apUStack_18c);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)__this,UVar41,apUStack_18c[0]);
                                    __this_05 = (UINumeric *)pUVar14[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    unaff_r5 = (UIClickButton *)0x0;
                                    pSVar18 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar18
                                                         ,(void *)0x0);
                                    __this_04 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_07;
                                    if (__this_05 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_05,(UnitUI *)pNVar32,2,pSVar18,(void *)0x0);
                                      return (bool)extraout_r0;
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
          else {
            func_0x00e97d5c(&uStack_d8,0x14,__this);
            __this_04 = (UINumeric *)(*(code *)*puStack_d4)(uStack_d8);
            func_0x00e97d5c(&uStack_d8,0x1f,__this);
            iVar16 = (*(code *)*puStack_d4)
                               (uStack_d8,(undefined1 *)((int)&__this_04[-1].m_height + 3));
            if (iVar16 != 0) {
              auStack_12c._16_4_ = *(float *)(iVar16 + 0xc);
              pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_12c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r5 = (UIClickButton *)0x0;
              pSVar18 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar25,
                                   (void *)0x0);
              __this_04 = (UINumeric *)pUVar14[1].m_Rect.m_YMin;
              pSVar18 = System.String::Concat
                                  ((void *)0x0,pSVar18,*(System_String **)PTR_DAT_0127c93c,pSVar18,
                                   (void *)0x0);
              if (__this_04 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_04,(UnitUI *)pNVar32,2,pSVar18,(void *)0x0);
                if ((UIControlVisible *)pUVar14[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar14[1].m_Id,(void *)0x0);
                  return (bool)extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar19 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStackY_1a4 = (UIImage *)(CalcCash + 1);
  pvVar25 = extraout_r2_01;
  pNStackY_1bc = unaff_r8;
  pUStackY_1b8 = pUVar14;
  pUStackY_1b4 = __this_04;
  pUStackY_1b0 = unaff_r5;
  pUStackY_1ac = (UserState *)__this;
  pMStackY_1a8 = (MessageBoxUI *)aiStack_a0;
  if (cRam0141ed3c == '\0') {
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    cRam0141ed3c = '\x01';
    pvVar25 = extraout_r2_02;
  }
  bVar6 = pSVar19->subState;
  if (bVar6 == 2) {
    pSVar19->curCash = pSVar19->curMaxCash;
    if (pSVar19->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        pUVar14 = (UIImage *)Player::GetBossCash(pSVar19->player,(void *)0x0);
        if (pSVar19->player != (Player *)0x0) {
          __this = (StatisticsUIForBoss *)Player::GetBounsCash(pSVar19->player,(void *)0x0);
          if (pSVar19->player != (Player *)0x0) {
            iVar16 = Player::GetPickupCash(pSVar19->player,(void *)0x0);
            pSVar19->curMaxCash =
                 (int)&((UserState *)__this)->klass + iVar16 + (int)&unaff_r8->klass + (int)pUVar14;
            pSVar19->bWillStop = true;
            pSVar18 = System.Int32::ToString((int)&pSVar19->curMaxCash,(void *)0x0);
            if (pSVar18 != (System_String *)0x0) {
              iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
              pSVar19->curMarqueeIndex = iVar16;
              PlayMarquee(pSVar19,method_04);
              SetPickupVisible(pSVar19,true,method_10);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 1) {
      if (bVar6 == 0) {
        pSVar19->soundFreq = 0.0;
        pSVar19->curCash = 0;
        pSVar19->curMaxCash = 0;
        SetExpVisible(pSVar19,true,pvVar25);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1c8,(void *)0x0,(void *)0x0);
      (pSVar19->time).kind = SStackY_1c8.kind;
      (pSVar19->time).ticks._ticks = SStackY_1c8.ticks._ticks;
      return SUB41(SStackY_1c8.kind,0);
    }
    pSVar19->curCash = pSVar19->curMaxCash;
    if (pSVar19->player != (Player *)0x0) {
      iVar16 = Player::GetBounsCash(pSVar19->player,(void *)0x0);
      pSVar19->curMaxCash = iVar16;
      pSVar19->bWillStop = true;
      pSVar18 = System.Int32::ToString((int)&pSVar19->curMaxCash,(void *)0x0);
      if (pSVar18 != (System_String *)0x0) {
        iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
        pSVar19->curMarqueeIndex = iVar16;
        PlayMarquee(pSVar19,method_03);
        SetComboVisible(pSVar19,true,method_09);
        goto LAB_0026cbe2;
      }
    }
  }
  piVar30 = &pSVar19->curMaxCash;
  pSVar20 = (StatisticsUIForBoss *)func_0x00e899f0();
  auVar44._12_4_ = 0;
  auVar44._0_12_ = extraout_var_08;
  auVar44 = auVar44 << 0x20;
  pUStackY_1cc = (UIImage *)(UpdateExp + 1);
  ppSVar35 = &pSStackY_1dc;
  cVar36 = '\0';
  pSStackY_1dc = pSVar19;
  pPStackY_1d8 = (Player *)piVar30;
  pUStackY_1d4 = (UserState *)__this;
  pNStackY_1d0 = (NavigationBarUI *)&pMStackY_1a8;
  if (pSVar20->userState != (UserState *)0x0) {
    iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
    if (iVar16 < pSVar20->totalExp) {
      cVar36 = '\0';
      if (pSVar20->player != (Player *)0x0) {
        iVar16 = Player::GetExp(pSVar20->player,(void *)0x0);
        auVar45._4_12_ = auVar44._4_12_;
        auVar45._0_4_ = 0x3ca3d70a;
        auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        auVar51._0_8_ = FloatVectorMult(auVar51._0_8_,auVar45._0_8_,2,0x20);
        auVar51._0_8_ = FPToFixed(auVar51._0_8_,0,0,3,0x20);
        iVar16 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar51._0_8_,(void *)0x0);
        cVar36 = '\0';
        if (pSVar20->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar20->userState,iVar16,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar36 = '\0';
      if (pSVar20->userState != (UserState *)0x0) {
        piVar30 = (int *)0x0;
        iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
        pvVar25 = (void *)pSVar20->totalExp;
        cVar36 = SBORROW4(iVar16,(int)pvVar25);
        if ((int)pvVar25 <= iVar16) {
          if (pSVar20->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar20->userState,(int)pvVar25,(void *)0x0);
          piVar30 = (int *)0x1;
          pvVar25 = extraout_r1;
        }
        CalcExp(pSVar20,pvVar25);
        __this = (StatisticsUIForBoss *)pSVar20->userState;
        if ((UserState *)__this != (UserState *)0x0) {
          iVar16 = UserState::GetExp((UserState *)__this,(void *)0x0);
          pRVar21 = UserState::GetRank((UserState *)__this,iVar16,(void *)0x0);
          if (pRVar21 != (Rank *)0x0) {
            cVar36 = SBORROW4((uint)pRVar21->rankID,pSVar20->curRank);
            if ((uint)pRVar21->rankID == pSVar20->curRank) {
LAB_0026ccf0:
              return SUB41(piVar30,0);
            }
            __this = (StatisticsUIForBoss *)pSVar20->userState;
            if ((UserState *)__this != (UserState *)0x0) {
              iVar16 = UserState::GetExp((UserState *)__this,(void *)0x0);
              pRVar21 = UserState::GetRank((UserState *)__this,iVar16,(void *)0x0);
              if (pRVar21 != (Rank *)0x0) {
                pSVar20->curRank = (uint)pRVar21->rankID;
                bVar7 = IsUnlockEquip(pSVar20,method_05);
                pSVar20->unlock = bVar7;
                goto LAB_0026ccf0;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar22 = (UserState *)func_0x00e899f0();
  pUVar12 = (UserState *)__this;
  pSVar19 = (StatisticsUIForBoss *)&pNStackY_1d0;
  if (cVar36 != '\0') {
    puStackY_1f0 = (undefined1 *)((int)&pSVar20[-1].continueBtn + 1);
    pvStackY_1e0 = (void *)0x26ccf9;
    pSVar19 = (StatisticsUIForBoss *)&pSStackY_1e4;
    uStackY_204 = auVar40._0_8_;
    ppSVar35 = (StatisticsUIForBoss **)auStackY_244;
    pSVar20 = (StatisticsUIForBoss *)0x2030;
    pUVar12 = pUVar22;
    pNStackY_1fc = unaff_r8;
    pUStackY_1f8 = pUVar14;
    pUStackY_1f4 = unaff_r11;
    piStackY_1ec = piVar30;
    pUStackY_1e8 = (UserState *)__this;
    pSStackY_1e4 = (StatisticsUIForBoss *)&pNStackY_1d0;
  }
  pcVar28 = (char *)(((uint)pSVar20 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar28 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    *pcVar28 = '\x01';
  }
  ppSVar35[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar35[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar35 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar12->usemithrils;
  pSVar20 = *(StatisticsUIForBoss **)&(pSVar1->ticks)._ticks;
  pSVar33 = (StatisticsUIForBoss *)pUVar12->discountstatus;
  pUVar22 = pUVar12->discounttime;
  *ppSVar35 = ppSVar35[0xd];
  ppSVar35[1] = pSVar20;
  ppSVar35[2] = pSVar33;
  ppSVar35[3] = (StatisticsUIForBoss *)pUVar22;
  ppSVar35[4] = (StatisticsUIForBoss *)0x0;
  d1_01.kind = (int)*ppSVar35;
  d1_01.ticks._ticks = *(longlong *)(ppSVar35 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar35 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar35 + 1),
             ppSVar35[4]);
  ppSVar35[0xf] = ppSVar35[10];
  ppSVar35[0xe] = ppSVar35[9];
  iVar16 = pUVar12->rewardNumber;
  if (iVar16 < 1) {
    return true;
  }
  if (pUVar12->field_0xb9 == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar35 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_11);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_09) < 1.0) {
      return false;
    }
    iVar16 = pUVar12->rewardNumber;
  }
  pPVar29 = (Player *)(9 - iVar16);
  if ((bool)pUVar12->showRewardRunningStatus != false) {
    auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
    auVar51._0_8_ = CONCAT44(uVar9,uVar9);
    uVar39 = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar12->succCoopBoss;
    pUVar31 = *ppvVar2;
    pSVar20 = (StatisticsUIForBoss *)uVar39;
    uVar9 = ___modsi3(pUVar12->rewardAdsName,pSVar20);
    pSVar33 = (StatisticsUIForBoss *)___divsi3(uVar9,(int)pSVar20 / 10);
    ppSVar35[5] = pSVar33;
    pUVar22 = pUVar12;
    if (pUVar31 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar31->serverVersion <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pUVar31 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
    auVar46._0_4_ = UIMarquee::GetVelocity(pUVar23,(void *)0x0);
    auVar46._4_12_ = extraout_var_09;
    pvVar25 = *ppvVar2;
    pSVar20 = (StatisticsUIForBoss *)0x0;
    pUVar31 = pUVar12;
    if (pvVar25 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
      func_0x00e89b48();
      auVar46._0_4_ = (float)func_0x00e89944();
      auVar46._4_12_ = extraout_var_10;
    }
    uVar39 = auVar46._0_8_;
    iVar16 = *(int *)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
    if (iVar16 != 0) {
      auVar51._0_8_ = CONCAT44(ppSVar35[5],ppSVar35[5]);
      auVar47._4_12_ = auVar46._4_12_;
      auVar47._0_4_ = *(undefined4 *)(iVar16 + 0x48);
      uVar39 = auVar47._0_8_;
    }
    auVar51._0_8_ = FixedToFP(auVar51._0_8_,0,0,0,0x20);
    uVar52 = auVar40._8_8_;
    auVar51._0_8_ = FloatVectorMult(auVar51._0_8_,uVar39,2,0x20);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar38 = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    auVar50._0_8_ = FixedToFP((uVar38 << 0x20) + (uVar38 & 0xffffffff),0,0,0,0x20);
    auVar50._8_8_ = uVar52;
    if ((float)auVar50._0_8_ <= extraout_r0_10) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar51._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),auVar50._0_8_,2,0x20);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar23,(void *)0x0);
      pUVar31 = *ppvVar2;
      pSVar20 = extraout_r0_11;
      if (pUVar31 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar31->serverVersion <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pUVar31 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar50._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),auVar50._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar51._0_8_ = FloatVectorAdd(auVar50._0_8_,CONCAT44(extraout_r0_12,extraout_r0_12),2);
    }
    auVar51._8_8_ = auVar50._8_8_;
    auVar51._0_8_ = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    pSVar20 = *ppvVar2;
    pUVar31 = pUVar12;
    if (pSVar20 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)auVar51._0_8_ == 0) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar23,(int)ppSVar35[5],(void *)0x0);
      pSVar20 = *ppvVar2;
      if (pSVar20 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar23,(void *)0x0);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar51._0_8_ = FixedToFP(auVar51._0_8_,0,0,0,0x20);
      *ppSVar35 = (StatisticsUIForBoss *)0x0;
      fVar37 = (float)auVar51._0_8_ / 10.0;
      UIMarquee::Play(pUVar23,fVar37,(float)((ulonglong)auVar51._0_8_ >> 0x20),(int)-fVar37,
                      (void *)0x41200000);
    }
    pUVar12->showRewardRunningStatus = false;
  }
  pSVar20 = pUVar12->succCoopBoss;
  pUVar31 = pUVar12;
  if (pSVar20 != (StatisticsUIForBoss *)0x0) {
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar35[5] = (StatisticsUIForBoss *)pSVar1;
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 != (UIMarquee *)0x0) {
      iVar16 = UIMarquee::GetSelection(pUVar23,(void *)0x0);
      pvVar25 = pUVar12->rewardAdsName;
      iVar34 = pUVar12->rewardNumber;
      auVar51._0_8_ = FixedToFP(CONCAT44(iVar34,iVar34),0,0,0,0x20);
      uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
      auVar51._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
      uVar9 = ___modsi3(pvVar25,(int)auVar51._0_8_);
      iVar24 = ___divsi3(uVar9,(int)auVar51._0_8_ / 10);
      if (iVar16 != iVar24) {
        return false;
      }
      pUVar12->rewardNumber = iVar34 + -1;
      pUVar12->showRewardRunningStatus = true;
      if (0 < iVar34 + -1) {
        return false;
      }
      *(void **)&pUVar12->showRewardMsg = pvVar25;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar35 + 6),(void *)0x0,(void *)0x0);
      pSVar33 = ppSVar35[5];
      pSVar19 = ppSVar35[6];
      pSVar20 = ppSVar35[7];
      pSVar33->stateMgr = (UIStateManager *)ppSVar35[8];
      pSVar33->klass = pSVar19;
      pSVar33->monitor = pSVar20;
      return true;
    }
  }
LAB_0026d0de:
  pSVar33 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar35[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar35[-2] = pSVar19;
  ppSVar35[-3] = (StatisticsUIForBoss *)pUVar31;
  ppSVar35[-4] = pSVar20;
  ppSVar35[-5] = (StatisticsUIForBoss *)pPVar29;
  ppSVar35[-6] = (StatisticsUIForBoss *)pUVar22;
  ppSVar35[-7] = (StatisticsUIForBoss *)&pUVar12->succCoopBoss;
  ppSVar35[-8] = (StatisticsUIForBoss *)pSVar1;
  if (cRam0141ed44 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar9;
    cRam0141ed44 = '\x01';
  }
  pSVar19 = (StatisticsUIForBoss *)pSVar33->curMarqueeIndex;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar31 = pRVar15->vUI;
  }
  pSVar20 = pSVar33;
  if (pRVar15 != (Res2DManager *)0x0 && pUVar31 != (UserState *)0x0) {
    if (pUVar31->serverVersion < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = (UIImage *)pUVar31->stageState;
    pSVar20 = (StatisticsUIForBoss *)(9 - (int)pSVar19);
    pPVar29 = (Player *)0x0;
    ppSVar35[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
    do {
      bVar6 = pSVar33->subState;
      if (bVar6 == 0) {
        if ((int)pSVar20 <= (int)pPVar29) {
          pvVar25 = pSVar33->marqueeNum;
          if (pvVar25 != (void *)0x0) {
            if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar17 = ppSVar35[-0xb]->klass;
            if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0))
            {
              func_0x00e97f1c();
              pvVar17 = ppSVar35[-0xb]->klass;
            }
            iVar16 = *(int *)(*(int *)((int)pvVar17 + 0x50) + 0x14);
            pSVar19 = pSVar33;
            if (iVar16 != 0) {
              if (*(Player **)(iVar16 + 0xc) <= pPVar29) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
              if (pUVar23 != (UIMarquee *)0x0) {
                iVar16 = -(uint)*(byte *)((int)&pPVar29->cc + iVar16);
                auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                uVar26 = *(uint *)(*(int *)((int)ppSVar35[-0xb]->klass + 0x50) + 0x18);
                ppSVar35[-0xc] = (StatisticsUIForBoss *)0x0;
                UIMarquee::Play(pUVar23,(float)auVar51._0_8_,
                                (float)((ulonglong)auVar51._0_8_ >> 0x20),(int)(float)auVar51._0_8_,
                                (void *)(uVar26 ^ 0x80000000));
                pSVar19 = pSVar33->marqueeNum;
                if (pSVar19 != (StatisticsUIForBoss *)0x0) {
                  pvVar25 = extraout_r2_05;
                  if (pSVar19->player <= pPVar29) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar25 = extraout_r2_06;
                  }
                  pUVar12 = (&pSVar19->userState)[(int)pPVar29];
                  if (pUVar12 != (UserState *)0x0) {
                    pvVar25 = pUVar12->cash;
                  }
                  if (pUVar12 != (UserState *)0x0 && pvVar25 != (void *)0x0) {
                    func_0x00e97d5c(ppSVar35 + -10,0x1f);
                    iVar16 = (*ppSVar35[-9]->klass)(ppSVar35[-10],0);
                    if (iVar16 != 0) {
                      __this_03 = *(UIImage **)(iVar16 + 0x3c);
                      if (__this_03 != (UIImage *)0x0) goto LAB_0026d30a;
                      goto LAB_0026d330;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pSVar20 < (int)pPVar29) {
        pvVar25 = pSVar33->marqueeNum;
        if (pvVar25 == (void *)0x0) break;
        if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar17 = ppSVar35[-0xb]->klass;
        if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          pvVar17 = ppSVar35[-0xb]->klass;
        }
        pSVar19 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar17 + 0x50) + 0x14);
        if (pSVar19 == (StatisticsUIForBoss *)0x0) break;
        if (pSVar19->player <= pPVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
        if (pUVar23 == (UIMarquee *)0x0) break;
        iVar16 = -(uint)*(byte *)((int)&pPVar29->klass + (int)&pSVar19->userState);
        auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        uVar26 = *(uint *)(*(int *)((int)ppSVar35[-0xb]->klass + 0x50) + 0x18);
        ppSVar35[-0xc] = (StatisticsUIForBoss *)0x0;
        UIMarquee::Play(pUVar23,(float)auVar51._0_8_,(float)((ulonglong)auVar51._0_8_ >> 0x20),
                        (int)(float)auVar51._0_8_,(void *)(uVar26 ^ 0x80000000));
        pSVar19 = pSVar33->marqueeNum;
        if (pSVar19 == (StatisticsUIForBoss *)0x0) break;
        pvVar25 = extraout_r2_03;
        if (pSVar19->player <= pPVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar25 = extraout_r2_04;
        }
        pUVar12 = (&pSVar19->userState)[(int)pPVar29];
        if (pUVar12 != (UserState *)0x0) {
          pvVar25 = pUVar12->cash;
        }
        if (pUVar12 == (UserState *)0x0 || pvVar25 == (void *)0x0) break;
        func_0x00e97d5c(ppSVar35 + -10,0x1f);
        iVar16 = (*ppSVar35[-9]->klass)(ppSVar35[-10],0);
        __this_03 = (UIImage *)0x0;
        if (iVar16 != 0) {
          __this_03 = *(UIImage **)(iVar16 + 0x3c);
        }
        if (iVar16 == 0 || __this_03 == (UIImage *)0x0) break;
LAB_0026d30a:
        ppSVar35[-0xc] = (StatisticsUIForBoss *)0x0;
        UIImage::SetTexture(__this_03,(UnitUI *)pUVar14,1,10,ppSVar35[-0xc]);
        bVar6 = extraout_r0_01;
      }
      pPVar29 = (Player *)((int)&pPVar29->klass + 1);
      if (8 < (int)pPVar29) {
        return (bool)bVar6;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_0026d330:
  pSVar33 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar35[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
  ppSVar35[-0xe] = (StatisticsUIForBoss *)(ppSVar35 + -2);
  ppSVar35[-0xf] = pSVar19;
  ppSVar35[-0x10] = pSVar20;
  if (pSVar33->userState != (UserState *)0x0) {
    pSVar19 = UserState::GetArmorListForUnLock(pSVar33->userState,(void *)0x0);
    if ((pSVar33->userState != (UserState *)0x0) &&
       (pSVar33 = UserState::GetWeaponListForUnLock(pSVar33->userState,(void *)0x0),
       pSVar19 != (StatisticsUIForBoss *)0x0)) {
      func_0x00e97d5c(ppSVar35 + -0x12,0x14,pSVar19);
      iVar16 = (*ppSVar35[-0x11]->klass)(ppSVar35[-0x12]);
      if (0 < iVar16) {
        return true;
      }
      if (pSVar33 != (StatisticsUIForBoss *)0x0) {
        func_0x00e97d5c(ppSVar35 + -0x12,0x14,pSVar33);
        iVar16 = (*ppSVar35[-0x11]->klass)(ppSVar35[-0x12]);
        return 0 < iVar16;
      }
    }
  }
  func_0x00e899f0();
  ppSVar35[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
  ppSVar35[-0x14] = (StatisticsUIForBoss *)(ppSVar35 + -0xe);
  ppSVar35[-0x15] = pSVar19;
  ppSVar35[-0x16] = pSVar33;
  auVar51._0_8_ = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
  uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
  auVar51._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
  uVar9 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar8 = (*(code *)PTR____divsi3_0128797c)(uVar9,(int)auVar51._0_8_ / 10);
  return (bool)uVar8;
}



// void StatisticsUIForBoss__CalcExp (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268604

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::CalcExp(StatisticsUIForBoss *__this,void *method)

{
  void **ppvVar1;
  byte bVar2;
  System_DateTime d1;
  bool bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  int iVar6;
  void *pvVar7;
  System_String *pSVar8;
  System_String *str0;
  UIClickButton *extraout_r0;
  NavigationBarUI *extraout_r0_00;
  UINumeric *extraout_r0_01;
  StatisticsUIForBoss *pSVar9;
  StatisticsUIForBoss *pSVar10;
  Rank *pRVar11;
  UserState *pUVar12;
  undefined4 extraout_r0_02;
  UIMarquee *pUVar13;
  float extraout_r0_03;
  StatisticsUIForBoss *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  int iVar14;
  UserState *pUVar15;
  void *method_00;
  void *method_01;
  void *pvVar16;
  void *extraout_r1;
  void *method_02;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_04;
  void *method_05;
  void *method_06;
  uint uVar17;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  undefined4 extraout_r2_07;
  UINumeric *__this_00;
  UIImage *pUVar18;
  UINumeric *__this_01;
  char *pcVar19;
  Player *pPVar20;
  UIClickButton *unaff_r5;
  int *piVar21;
  UserState *unaff_r6;
  UserState *pUVar22;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *ui;
  StatisticsUIForBoss *pSVar23;
  UnitUI *ui_00;
  UIImage *unaff_r11;
  int iVar24;
  StatisticsUIForBoss **ppSVar25;
  char cVar26;
  float fVar27;
  ulonglong uVar28;
  float fVar37;
  UnityEngine_Rect UVar30;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar29;
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar40;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_02;
  undefined1 auStackY_1b4 [64];
  undefined8 uStackY_174;
  NavigationBarUI *pNStackY_16c;
  StatisticsUIForBoss *pSStackY_168;
  UIImage *pUStackY_164;
  undefined1 *puStackY_160;
  int *piStackY_15c;
  UserState *pUStackY_158;
  StatisticsUIForBoss *pSStackY_154;
  void *pvStackY_150;
  StatisticsUIForBoss *pSStackY_14c;
  Player *pPStackY_148;
  UserState *pUStackY_144;
  NavigationBarUI *pNStackY_140;
  UIImage *pUStackY_13c;
  System_DateTime SStackY_138;
  NavigationBarUI *pNStackY_12c;
  StatisticsUIForBoss *pSStackY_128;
  UINumeric *pUStackY_124;
  UIClickButton *pUStackY_120;
  UserState *pUStackY_11c;
  MessageBoxUI *pMStackY_118;
  UIImage *pUStackY_114;
  UIImage *apUStack_fc [4];
  undefined1 auStack_ec [32];
  undefined1 auStack_cc [32];
  UIDialog *pUStack_ac;
  UIImage *pUStack_a8;
  void *pvStack_a4;
  float fStack_a0;
  undefined1 auStack_9c [28];
  undefined8 uStack_80;
  UIImage UStack_78;
  
  __this_00 = (UINumeric *)0x141ed40;
  if (cRam0141ed40 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r5 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141ed40 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  auVar38 = (undefined1  [16])0x0;
  UStack_78._32_4_ = (void *)0x0;
  UStack_78.m_ClipRect.m_XMin = 0.0;
  UStack_78.m_ClipRect.m_YMin = 0.0;
  UStack_78.m_ClipRect.m_Width = 0.0;
  UStack_78.m_Rect.m_XMin = 0.0;
  UStack_78.m_Rect.m_YMin = 0.0;
  UStack_78.m_Rect.m_Width = 0.0;
  UStack_78.m_Rect.m_Height = 0.0;
  UStack_78.klass = (void *)0x0;
  UStack_78.monitor = (void *)0x0;
  UStack_78.m_Parent = (void *)0x0;
  UStack_78.m_Id = 0;
  auStack_9c._20_4_ = (void *)0x0;
  auStack_9c._24_4_ = (void *)0x0;
  uStack_80 = 0;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this_00 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && __this_00 != (UINumeric *)0x0) {
    if ((uint)__this_00->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->userState != (UserState *)0x0) {
      ui = (NavigationBarUI *)(__this_00->m_NormalColor).a;
      unaff_r6 = UserState::GetRankList(__this->userState,(void *)0x0);
      unaff_r8 = ui;
      if ((__this->userState != (UserState *)0x0) &&
         (unaff_r5 = (UIClickButton *)UserState::GetExp(__this->userState,(void *)0x0),
         unaff_r6 != (UserState *)0x0)) {
        func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x14,unaff_r6);
        __this_00 = (UINumeric *)(**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height);
        func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
        iVar6 = (**(code **)UStack_78.m_SpriteSet)
                          (UStack_78.m_ClipRect.m_Height,
                           (undefined1 *)((int)&__this_00[-1].m_height + 3));
        if (iVar6 != 0) {
          if ((int)unaff_r5 < *(int *)(iVar6 + 0xc)) {
            if (__this->userState != (UserState *)0x0) {
              unaff_r11 = (UIImage *)UserState::GetExp(__this->userState,(void *)0x0);
              __this_00 = (UINumeric *)__this->curRank;
              func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
              iVar6 = (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height,__this_00);
              if (iVar6 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar6 + 0xc);
                __this_00 = (UINumeric *)__this->curRank;
                func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
                iVar6 = (**(code **)UStack_78.m_SpriteSet)
                                  (UStack_78.m_ClipRect.m_Height,
                                   (undefined1 *)((int)&__this_00->klass + 1));
                if (iVar6 != 0) {
                  unaff_r5 = *(UIClickButton **)(iVar6 + 0xc);
                  __this_00 = (UINumeric *)__this->curRank;
                  func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
                  iVar6 = (**(code **)UStack_78.m_SpriteSet)
                                    (UStack_78.m_ClipRect.m_Height,__this_00);
                  if (iVar6 != 0) {
                    __this_00 = *(UINumeric **)(iVar6 + 0xc);
                    pvVar7 = *(void **)PTR_DAT_0127ccd8;
                    pvVar16 = extraout_r2;
                    if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar7 + 0x60) == 0)) {
                      pvVar7 = (void *)func_0x00e97f1c();
                      pvVar16 = extraout_r2_00;
                    }
                    unaff_r6 = (UserState *)((int)unaff_r5 - (int)__this_00);
                    unaff_r11 = (UIImage *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar8 = UIConstant::FormatNum(pvVar7,(int)unaff_r6,pvVar16);
                    str0 = UIConstant::FormatNum(pSVar8,(int)unaff_r11,method_03);
                    if (__this->expBarBGImg != (UIImage *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar30 = UIImage::get_Rect((UIImage *)auStack_9c,__this->expBarBGImg);
                      UStack_78.m_Visible = (bool)auStack_9c[0];
                      UStack_78.m_Enable = (bool)auStack_9c[1];
                      UStack_78.m_Clip = (bool)auStack_9c[2];
                      UStack_78._35_1_ = auStack_9c[3];
                      UStack_78.m_ClipRect.m_XMin = (float)auStack_9c._4_4_;
                      UStack_78.m_ClipRect.m_YMin = (float)auStack_9c._8_4_;
                      UStack_78.m_ClipRect.m_Width = (float)auStack_9c._12_4_;
                      auVar31._0_4_ = UnityEngine.Rect::get_width(UVar30,&UStack_78.m_Visible);
                      auVar31._4_12_ = extraout_var;
                      pUVar18 = __this->expBarImg;
                      fStack_a0 = 0.0;
                      pvStack_a4 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar31._0_8_,extraout_var._4_4_,extraout_var._8_4_,&pvStack_a4);
                      auVar39._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar32._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                      auVar32._8_8_ =
                           FloatVectorMult(auVar39._0_8_,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      fVar27 = auVar32._0_4_;
                      fVar37 = (float)auVar32._8_8_;
                      __this_00 = (UINumeric *)0x0;
                      unaff_r5 = extraout_r0;
                      if (pUVar18 != (UIImage *)0x0) {
                        UIControlVisible::SetClipOffs
                                  ((UIControlVisible *)pUVar18,0,auVar32._0_8_,pvStack_a4);
                        pUVar18 = __this->expBarImg;
                        pUStack_a8 = (UIImage *)0x0;
                        pUStack_ac = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_ac);
                        unaff_r11 = &UStack_78;
                        __this_00 = (UINumeric *)0x0;
                        if (pUVar18 != (UIImage *)0x0) {
                          unaff_r5 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs
                                    ((UIControlVisible *)pUVar18,1,auVar32._0_8_,pUStack_ac);
                          pUVar18 = __this->expBarImg;
                          auStack_cc._28_4_ = (void *)0x0;
                          auStack_cc._24_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,auStack_cc + 0x18);
                          __this_00 = (UINumeric *)0x0;
                          if (pUVar18 != (UIImage *)0x0) {
                            UIControlVisible::SetClipOffs
                                      ((UIControlVisible *)pUVar18,2,auVar32._0_8_,
                                       (void *)auStack_cc._24_4_);
                            __this_00 = (UINumeric *)__this->expBarImg;
                            auStack_cc._20_4_ = (void *)0x0;
                            auStack_cc._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,auStack_cc + 0x10)
                            ;
                            if (__this_00 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_00,3,auVar32._0_8_,
                                         (void *)auStack_cc._16_4_);
                              unaff_r6 = (UserState *)__this->expBarImg;
                              if (unaff_r6 != (UserState *)0x0) {
                                __this_00 = (UINumeric *)auStack_cc;
                                UVar30 = UIImage::get_Rect((UIImage *)__this_00,unaff_r6);
                                UStack_78.m_Rect.m_XMin = (float)auStack_cc._0_4_;
                                UStack_78.m_Rect.m_YMin = (float)auStack_cc._4_4_;
                                UStack_78.m_Rect.m_Width = (float)auStack_cc._8_4_;
                                UStack_78.m_Rect.m_Height = (float)auStack_cc._12_4_;
                                UnityEngine.Rect::get_x(UVar30,&UStack_78.m_Rect);
                                unaff_r8 = extraout_r0_00;
                                if (__this->expBarImg != (UIImage *)0x0) {
                                  UVar30 = UIImage::get_Rect((UIImage *)(auStack_ec + 0x10),
                                                             __this->expBarImg);
                                  UStack_78.klass = (void *)auStack_ec._16_4_;
                                  UStack_78.monitor = (void *)auStack_ec._20_4_;
                                  UStack_78.m_Parent = (void *)auStack_ec._24_4_;
                                  UStack_78.m_Id = auStack_ec._28_4_;
                                  UnityEngine.Rect::get_y(UVar30,unaff_r11);
                                  __this_00 = extraout_r0_01;
                                  unaff_r8 = extraout_r0_00;
                                  if (__this->expBarImg != (UIImage *)0x0) {
                                    uVar28 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar37 / fVar27),0,0,3,0x20);
                                    unaff_r11 = (UIImage *)uVar28;
                                    UVar30 = UIImage::get_Rect((UIImage *)auStack_ec,
                                                               __this->expBarImg);
                                    auStack_9c._20_8_ = auStack_ec._0_8_;
                                    uStack_80 = auStack_ec._8_8_;
                                    UnityEngine.Rect::get_height(UVar30,auStack_9c + 0x14);
                                    UVar30._8_8_ = extraout_var_00._4_8_;
                                    UVar30._0_8_ = FixedToFP((uVar28 << 0x20) +
                                                             (uVar28 & 0xffffffff),0,0,0,0x20);
                                    apUStack_fc._0_8_ = auVar38._0_8_;
                                    apUStack_fc._8_8_ = auVar38._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (UVar30,left,top,width,height,apUStack_fc);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)unaff_r6,UVar30,apUStack_fc[0]);
                                    __this_01 = __this->expNum;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    unaff_r5 = (UIClickButton *)0x0;
                                    pSVar8 = System.String::Concat
                                                       ((void *)0x0,str0,
                                                        *(System_String **)PTR_DAT_0127c93c,pSVar8,
                                                        (void *)0x0);
                                    __this_00 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_00;
                                    if (__this_01 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_01,(UnitUI *)ui,2,pSVar8,(void *)0x0);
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
          else {
            func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x14,unaff_r6);
            __this_00 = (UINumeric *)
                        (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height);
            func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
            iVar6 = (**(code **)UStack_78.m_SpriteSet)
                              (UStack_78.m_ClipRect.m_Height,
                               (undefined1 *)((int)&__this_00[-1].m_height + 3));
            if (iVar6 != 0) {
              auStack_9c._16_4_ = *(float *)(iVar6 + 0xc);
              pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_9c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r5 = (UIClickButton *)0x0;
              pSVar8 = System.String::Format
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar16,
                                  (void *)0x0);
              __this_00 = __this->expNum;
              pSVar8 = System.String::Concat
                                 ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127c93c,pSVar8,
                                  (void *)0x0);
              if (__this_00 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_00,(UnitUI *)ui,2,pSVar8,(void *)0x0);
                if (__this->expBarImg != (UIImage *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)__this->expBarImg,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar9 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStackY_114 = (UIImage *)(CalcCash + 1);
  pvVar16 = extraout_r2_01;
  pNStackY_12c = unaff_r8;
  pSStackY_128 = __this;
  pUStackY_124 = __this_00;
  pUStackY_120 = unaff_r5;
  pUStackY_11c = unaff_r6;
  pMStackY_118 = (MessageBoxUI *)(auStack_9c + 0x94);
  if (cRam0141ed3c == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    cRam0141ed3c = '\x01';
    pvVar16 = extraout_r2_02;
  }
  bVar2 = pSVar9->subState;
  if (bVar2 == 2) {
    pSVar9->curCash = pSVar9->curMaxCash;
    if (pSVar9->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar9->player,(void *)0x0);
      if (pSVar9->player != (Player *)0x0) {
        __this = (StatisticsUIForBoss *)Player::GetBossCash(pSVar9->player,(void *)0x0);
        if (pSVar9->player != (Player *)0x0) {
          unaff_r6 = (UserState *)Player::GetBounsCash(pSVar9->player,(void *)0x0);
          if (pSVar9->player != (Player *)0x0) {
            iVar6 = Player::GetPickupCash(pSVar9->player,(void *)0x0);
            pSVar9->curMaxCash =
                 (int)&unaff_r6->klass + iVar6 + (int)&unaff_r8->klass + (int)&__this->klass;
            pSVar9->bWillStop = true;
            pSVar8 = System.Int32::ToString((int)&pSVar9->curMaxCash,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
              pSVar9->curMarqueeIndex = iVar6;
              PlayMarquee(pSVar9,method_01);
              SetPickupVisible(pSVar9,true,method_05);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar2 != 1) {
      if (bVar2 == 0) {
        pSVar9->soundFreq = 0.0;
        pSVar9->curCash = 0;
        pSVar9->curMaxCash = 0;
        SetExpVisible(pSVar9,true,pvVar16);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_138,(void *)0x0,(void *)0x0);
      (pSVar9->time).kind = SStackY_138.kind;
      (pSVar9->time).ticks._ticks = SStackY_138.ticks._ticks;
      return;
    }
    pSVar9->curCash = pSVar9->curMaxCash;
    if (pSVar9->player != (Player *)0x0) {
      iVar6 = Player::GetBounsCash(pSVar9->player,(void *)0x0);
      pSVar9->curMaxCash = iVar6;
      pSVar9->bWillStop = true;
      pSVar8 = System.Int32::ToString((int)&pSVar9->curMaxCash,(void *)0x0);
      if (pSVar8 != (System_String *)0x0) {
        iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
        pSVar9->curMarqueeIndex = iVar6;
        PlayMarquee(pSVar9,method_00);
        SetComboVisible(pSVar9,true,method_04);
        goto LAB_0026cbe2;
      }
    }
  }
  piVar21 = &pSVar9->curMaxCash;
  pSVar10 = (StatisticsUIForBoss *)func_0x00e899f0();
  auVar33._12_4_ = 0;
  auVar33._0_12_ = extraout_var_01;
  auVar33 = auVar33 << 0x20;
  pUStackY_13c = (UIImage *)(UpdateExp + 1);
  ppSVar25 = &pSStackY_14c;
  cVar26 = '\0';
  pSStackY_14c = pSVar9;
  pPStackY_148 = (Player *)piVar21;
  pUStackY_144 = unaff_r6;
  pNStackY_140 = (NavigationBarUI *)&pMStackY_118;
  if (pSVar10->userState != (UserState *)0x0) {
    iVar6 = UserState::GetExp(pSVar10->userState,(void *)0x0);
    if (iVar6 < pSVar10->totalExp) {
      cVar26 = '\0';
      if (pSVar10->player != (Player *)0x0) {
        iVar6 = Player::GetExp(pSVar10->player,(void *)0x0);
        auVar34._4_12_ = auVar33._4_12_;
        auVar34._0_4_ = 0x3ca3d70a;
        auVar39._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        auVar39._0_8_ = FloatVectorMult(auVar39._0_8_,auVar34._0_8_,2,0x20);
        auVar39._0_8_ = FPToFixed(auVar39._0_8_,0,0,3,0x20);
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar39._0_8_,(void *)0x0);
        cVar26 = '\0';
        if (pSVar10->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar10->userState,iVar6,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar26 = '\0';
      if (pSVar10->userState != (UserState *)0x0) {
        piVar21 = (int *)0x0;
        iVar6 = UserState::GetExp(pSVar10->userState,(void *)0x0);
        pvVar16 = (void *)pSVar10->totalExp;
        cVar26 = SBORROW4(iVar6,(int)pvVar16);
        if ((int)pvVar16 <= iVar6) {
          if (pSVar10->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar10->userState,(int)pvVar16,(void *)0x0);
          piVar21 = (int *)0x1;
          pvVar16 = extraout_r1;
        }
        CalcExp(pSVar10,pvVar16);
        unaff_r6 = pSVar10->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar11 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
          if (pRVar11 != (Rank *)0x0) {
            cVar26 = SBORROW4((uint)pRVar11->rankID,pSVar10->curRank);
            if ((uint)pRVar11->rankID == pSVar10->curRank) {
              return;
            }
            unaff_r6 = pSVar10->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar11 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
              if (pRVar11 != (Rank *)0x0) {
                pSVar10->curRank = (uint)pRVar11->rankID;
                bVar3 = IsUnlockEquip(pSVar10,method_02);
                pSVar10->unlock = bVar3;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar12 = (UserState *)func_0x00e899f0();
  pUVar15 = unaff_r6;
  pSVar9 = (StatisticsUIForBoss *)&pNStackY_140;
  if (cVar26 != '\0') {
    puStackY_160 = (undefined1 *)((int)&pSVar10[-1].continueBtn + 1);
    pvStackY_150 = (void *)0x26ccf9;
    pSVar9 = (StatisticsUIForBoss *)&pSStackY_154;
    uStackY_174 = auVar38._0_8_;
    ppSVar25 = (StatisticsUIForBoss **)auStackY_1b4;
    pSVar10 = (StatisticsUIForBoss *)0x2030;
    pUVar15 = pUVar12;
    pNStackY_16c = unaff_r8;
    pSStackY_168 = __this;
    pUStackY_164 = unaff_r11;
    piStackY_15c = piVar21;
    pUStackY_158 = unaff_r6;
    pSStackY_154 = (StatisticsUIForBoss *)&pNStackY_140;
  }
  pcVar19 = (char *)(((uint)pSVar10 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar19 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    *pcVar19 = '\x01';
  }
  ppSVar25[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar25[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar25 + 0xb),(void *)0x0,(void *)0x0);
  piVar21 = &pUVar15->usemithrils;
  pSVar10 = (StatisticsUIForBoss *)*piVar21;
  pSVar23 = (StatisticsUIForBoss *)pUVar15->discountstatus;
  pUVar12 = pUVar15->discounttime;
  *ppSVar25 = ppSVar25[0xd];
  ppSVar25[1] = pSVar10;
  ppSVar25[2] = pSVar23;
  ppSVar25[3] = (StatisticsUIForBoss *)pUVar12;
  ppSVar25[4] = (StatisticsUIForBoss *)0x0;
  d1.kind = (int)*ppSVar25;
  d1.ticks._ticks = *(longlong *)(ppSVar25 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar25 + 9),(void *)0x0,d1,*(System_DateTime *)(ppSVar25 + 1),
             ppSVar25[4]);
  ppSVar25[0xf] = ppSVar25[10];
  ppSVar25[0xe] = ppSVar25[9];
  iVar6 = pUVar15->rewardNumber;
  if (iVar6 < 1) {
    return;
  }
  if (pUVar15->field_0xb9 == '\0') {
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = ppSVar25 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_02,method_06);
    if ((double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_02) < 1.0) {
      return;
    }
    iVar6 = pUVar15->rewardNumber;
  }
  pPVar20 = (Player *)(9 - iVar6);
  if (pUVar15->showRewardRunningStatus != 0) {
    auVar39._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar39._0_8_);
    auVar39._0_8_ = CONCAT44(uVar4,uVar4);
    uVar29 = FPToFixed(auVar39._0_8_,0,0,3,0x20);
    ppvVar1 = &pUVar15->succCoopBoss;
    pUVar22 = *ppvVar1;
    pSVar10 = (StatisticsUIForBoss *)uVar29;
    uVar4 = ___modsi3(pUVar15->rewardAdsName,pSVar10);
    pSVar23 = (StatisticsUIForBoss *)___divsi3(uVar4,(int)pSVar10 / 10);
    ppSVar25[5] = pSVar23;
    pUVar12 = pUVar15;
    if (pUVar22 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar22->serverVersion <= pPVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar13 = *(UIMarquee **)((int)pUVar22 + (int)pPVar20 * 4 + 0x10);
    if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
    auVar35._0_4_ = UIMarquee::GetVelocity(pUVar13,(void *)0x0);
    auVar35._4_12_ = extraout_var_02;
    pvVar16 = *ppvVar1;
    pSVar10 = (StatisticsUIForBoss *)0x0;
    pUVar22 = pUVar15;
    if (pvVar16 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar16 + 0xc) <= pPVar20) {
      func_0x00e89b48();
      auVar35._0_4_ = (float)func_0x00e89944();
      auVar35._4_12_ = extraout_var_03;
    }
    uVar29 = auVar35._0_8_;
    iVar6 = *(int *)((int)pvVar16 + (int)pPVar20 * 4 + 0x10);
    if (iVar6 != 0) {
      auVar39._0_8_ = CONCAT44(ppSVar25[5],ppSVar25[5]);
      auVar36._4_12_ = auVar35._4_12_;
      auVar36._0_4_ = *(undefined4 *)(iVar6 + 0x48);
      uVar29 = auVar36._0_8_;
    }
    auVar39._0_8_ = FixedToFP(auVar39._0_8_,0,0,0,0x20);
    uVar40 = auVar38._8_8_;
    auVar39._0_8_ = FloatVectorMult(auVar39._0_8_,uVar29,2,0x20);
    pSVar10 = *ppvVar1;
    if (pSVar10 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar10->player <= pPVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
    if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar28 = FPToFixed(auVar39._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar13,(void *)0x0);
    pSVar10 = *ppvVar1;
    if (pSVar10 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    auVar38._0_8_ = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
    auVar38._8_8_ = uVar40;
    if ((float)auVar38._0_8_ <= extraout_r0_03) {
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar13,(void *)0x0);
      auVar39._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar38._0_8_,2,0x20);
    }
    else {
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar13,(void *)0x0);
      pUVar22 = *ppvVar1;
      pSVar10 = extraout_r0_04;
      if (pUVar22 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar22->serverVersion <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pUVar22 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar38._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),auVar38._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar13,(void *)0x0);
      auVar39._0_8_ = FloatVectorAdd(auVar38._0_8_,CONCAT44(extraout_r0_05,extraout_r0_05),2);
    }
    auVar39._8_8_ = auVar38._8_8_;
    auVar39._0_8_ = FPToFixed(auVar39._0_8_,0,0,3,0x20);
    pSVar10 = *ppvVar1;
    pUVar22 = pUVar15;
    if (pSVar10 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)auVar39._0_8_ == 0) {
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar13,(int)ppSVar25[5],(void *)0x0);
      pSVar10 = *ppvVar1;
      if (pSVar10 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar13,(void *)0x0);
    }
    else {
      if (pSVar10->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d0de;
      auVar39._0_8_ = FixedToFP(auVar39._0_8_,0,0,0,0x20);
      *ppSVar25 = (StatisticsUIForBoss *)0x0;
      fVar27 = (float)auVar39._0_8_ / 10.0;
      UIMarquee::Play(pUVar13,fVar27,(float)((ulonglong)auVar39._0_8_ >> 0x20),(int)-fVar27,
                      (void *)0x41200000);
    }
    pUVar15->showRewardRunningStatus = 0;
  }
  pSVar10 = pUVar15->succCoopBoss;
  pUVar22 = pUVar15;
  if (pSVar10 != (StatisticsUIForBoss *)0x0) {
    if (pSVar10->player <= pPVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar25[5] = (StatisticsUIForBoss *)piVar21;
    pUVar13 = *(UIMarquee **)((int)pSVar10 + (int)pPVar20 * 4 + 0x10);
    if (pUVar13 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar13,(void *)0x0);
      pvVar16 = pUVar15->rewardAdsName;
      iVar24 = pUVar15->rewardNumber;
      auVar39._0_8_ = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
      uVar4 = _powf(0x41200000,(int)auVar39._0_8_);
      auVar39._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      uVar4 = ___modsi3(pvVar16,(int)auVar39._0_8_);
      iVar14 = ___divsi3(uVar4,(int)auVar39._0_8_ / 10);
      if (iVar6 != iVar14) {
        return;
      }
      pUVar15->rewardNumber = iVar24 + -1;
      pUVar15->showRewardRunningStatus = 1;
      if (0 < iVar24 + -1) {
        return;
      }
      *(void **)&pUVar15->showRewardMsg = pvVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar25 + 6),(void *)0x0,(void *)0x0);
      pSVar23 = ppSVar25[5];
      pSVar9 = ppSVar25[6];
      pSVar10 = ppSVar25[7];
      pSVar23->stateMgr = (UIStateManager *)ppSVar25[8];
      pSVar23->klass = pSVar9;
      pSVar23->monitor = pSVar10;
      return;
    }
  }
LAB_0026d0de:
  pSVar23 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar25[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar25[-2] = pSVar9;
  ppSVar25[-3] = (StatisticsUIForBoss *)pUVar22;
  ppSVar25[-4] = pSVar10;
  ppSVar25[-5] = (StatisticsUIForBoss *)pPVar20;
  ppSVar25[-6] = (StatisticsUIForBoss *)pUVar12;
  ppSVar25[-7] = (StatisticsUIForBoss *)&pUVar15->succCoopBoss;
  ppSVar25[-8] = (StatisticsUIForBoss *)piVar21;
  if (cRam0141ed44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar4;
    cRam0141ed44 = '\x01';
  }
  pSVar9 = (StatisticsUIForBoss *)pSVar23->curMarqueeIndex;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pUVar22 = pRVar5->vUI;
  }
  pSVar10 = pSVar23;
  if (pRVar5 == (Res2DManager *)0x0 || pUVar22 == (UserState *)0x0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    pSVar23 = (StatisticsUIForBoss *)func_0x00e899f0();
    ppSVar25[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
    ppSVar25[-0xe] = (StatisticsUIForBoss *)(ppSVar25 + -2);
    ppSVar25[-0xf] = pSVar9;
    ppSVar25[-0x10] = pSVar10;
    pSVar10 = (StatisticsUIForBoss *)0x0;
    if (pSVar23->userState != (UserState *)0x0) {
      pSVar9 = UserState::GetArmorListForUnLock(pSVar23->userState,(void *)0x0);
      pSVar10 = (StatisticsUIForBoss *)0x0;
      if ((pSVar23->userState != (UserState *)0x0) &&
         (pSVar23 = UserState::GetWeaponListForUnLock(pSVar23->userState,(void *)0x0),
         pSVar10 = pSVar23, pSVar9 != (StatisticsUIForBoss *)0x0)) {
        func_0x00e97d5c(ppSVar25 + -0x12,0x14,pSVar9);
        pSVar10 = (StatisticsUIForBoss *)(*ppSVar25[-0x11]->klass)(ppSVar25[-0x12]);
        if (0 < (int)pSVar10) {
          return;
        }
        if (pSVar23 != (StatisticsUIForBoss *)0x0) {
          func_0x00e97d5c(ppSVar25 + -0x12,0x14,pSVar23);
          (*ppSVar25[-0x11]->klass)(ppSVar25[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar10);
    ppSVar25[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
    ppSVar25[-0x14] = (StatisticsUIForBoss *)(ppSVar25 + -0xe);
    ppSVar25[-0x15] = pSVar9;
    ppSVar25[-0x16] = pSVar23;
    auVar39._0_8_ = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
    uVar4 = _powf(0x41200000,(int)auVar39._0_8_);
    auVar39._0_8_ = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
    uVar4 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar4,(int)auVar39._0_8_ / 10);
    return;
  }
  if (pUVar22->serverVersion < (void *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui_00 = (UnitUI *)pUVar22->stageState;
  pSVar10 = (StatisticsUIForBoss *)(9 - (int)pSVar9);
  pPVar20 = (Player *)0x0;
  ppSVar25[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
  do {
    if (pSVar23->subState == 0) {
      if ((int)pSVar10 <= (int)pPVar20) {
        pvVar16 = pSVar23->marqueeNum;
        if (pvVar16 != (void *)0x0) {
          if (*(Player **)((int)pvVar16 + 0xc) <= pPVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar7 = ppSVar25[-0xb]->klass;
          if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar7 = ppSVar25[-0xb]->klass;
          }
          iVar6 = *(int *)(*(int *)((int)pvVar7 + 0x50) + 0x14);
          pSVar9 = pSVar23;
          if (iVar6 != 0) {
            if (*(Player **)(iVar6 + 0xc) <= pPVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar13 = *(UIMarquee **)((int)pvVar16 + (int)pPVar20 * 4 + 0x10);
            if (pUVar13 != (UIMarquee *)0x0) {
              iVar6 = -(uint)*(byte *)((int)&pPVar20->cc + iVar6);
              auVar39._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              uVar17 = *(uint *)(*(int *)((int)ppSVar25[-0xb]->klass + 0x50) + 0x18);
              ppSVar25[-0xc] = (StatisticsUIForBoss *)0x0;
              UIMarquee::Play(pUVar13,(float)auVar39._0_8_,(float)((ulonglong)auVar39._0_8_ >> 0x20)
                              ,(int)(float)auVar39._0_8_,(void *)(uVar17 ^ 0x80000000));
              pSVar9 = pSVar23->marqueeNum;
              if (pSVar9 != (StatisticsUIForBoss *)0x0) {
                pvVar16 = extraout_r2_05;
                if (pSVar9->player <= pPVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar16 = extraout_r2_06;
                }
                pUVar15 = (&pSVar9->userState)[(int)pPVar20];
                if (pUVar15 != (UserState *)0x0) {
                  pvVar16 = pUVar15->cash;
                }
                if (pUVar15 != (UserState *)0x0 && pvVar16 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar25 + -10,0x1f);
                  iVar6 = (*ppSVar25[-9]->klass)(ppSVar25[-10],0);
                  if (iVar6 != 0) {
                    pUVar18 = *(UIImage **)(iVar6 + 0x3c);
                    if (pUVar18 != (UIImage *)0x0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if ((int)pSVar10 < (int)pPVar20) {
      pvVar16 = pSVar23->marqueeNum;
      if (pvVar16 == (void *)0x0) goto LAB_0026d32c;
      if (*(Player **)((int)pvVar16 + 0xc) <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar7 = ppSVar25[-0xb]->klass;
      if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar7 = ppSVar25[-0xb]->klass;
      }
      pSVar9 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar7 + 0x50) + 0x14);
      if (pSVar9 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      if (pSVar9->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UIMarquee **)((int)pvVar16 + (int)pPVar20 * 4 + 0x10);
      if (pUVar13 == (UIMarquee *)0x0) goto LAB_0026d32c;
      iVar6 = -(uint)*(byte *)((int)&pPVar20->klass + (int)&pSVar9->userState);
      auVar39._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar17 = *(uint *)(*(int *)((int)ppSVar25[-0xb]->klass + 0x50) + 0x18);
      ppSVar25[-0xc] = (StatisticsUIForBoss *)0x0;
      UIMarquee::Play(pUVar13,(float)auVar39._0_8_,(float)((ulonglong)auVar39._0_8_ >> 0x20),
                      (int)(float)auVar39._0_8_,(void *)(uVar17 ^ 0x80000000));
      pSVar9 = pSVar23->marqueeNum;
      if (pSVar9 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      pvVar16 = extraout_r2_03;
      if (pSVar9->player <= pPVar20) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar16 = extraout_r2_04;
      }
      pUVar15 = (&pSVar9->userState)[(int)pPVar20];
      if (pUVar15 != (UserState *)0x0) {
        pvVar16 = pUVar15->cash;
      }
      if (pUVar15 == (UserState *)0x0 || pvVar16 == (void *)0x0) goto LAB_0026d32c;
      func_0x00e97d5c(ppSVar25 + -10,0x1f);
      iVar6 = (*ppSVar25[-9]->klass)(ppSVar25[-10],0);
      pUVar18 = (UIImage *)0x0;
      if (iVar6 != 0) {
        pUVar18 = *(UIImage **)(iVar6 + 0x3c);
      }
      if (iVar6 == 0 || pUVar18 == (UIImage *)0x0) goto LAB_0026d32c;
LAB_0026d30a:
      ppSVar25[-0xc] = (StatisticsUIForBoss *)0x0;
      UIImage::SetTexture(pUVar18,ui_00,1,10,ppSVar25[-0xc]);
    }
    pPVar20 = (Player *)((int)&pPVar20->klass + 1);
    if (8 < (int)pPVar20) {
      return;
    }
  } while( true );
}



// void StatisticsUIForBoss__CalcCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268ac8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::CalcCash(StatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  void **ppvVar2;
  byte bVar3;
  System_DateTime d1;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  System_String *pSVar7;
  StatisticsUIForBoss *pSVar8;
  Rank *pRVar9;
  UserState *pUVar10;
  undefined4 extraout_r0;
  UIMarquee *pUVar11;
  float extraout_r0_00;
  StatisticsUIForBoss *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar12;
  Res2DManager *pRVar13;
  void *pvVar14;
  UIImage *__this_00;
  void *method_00;
  void *method_01;
  void *pvVar15;
  void *extraout_r1;
  void *method_02;
  undefined4 extraout_r1_00;
  void *in_r2;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  uint uVar16;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  undefined4 extraout_r2_04;
  char *pcVar17;
  Player *pPVar18;
  StatisticsUIForBoss *pSVar19;
  UserState *unaff_r6;
  UserState *pUVar20;
  StatisticsUIForBoss *pSVar21;
  UnitUI *ui;
  int iVar22;
  StatisticsUIForBoss **ppSVar23;
  char cVar24;
  float fVar25;
  undefined4 extraout_s1;
  undefined8 uVar26;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar27;
  undefined8 uVar28;
  System_TimeSpan __this_01;
  undefined1 auStack_a4 [64];
  StatisticsUIForBoss *pSStack_44;
  void *pvStack_40;
  StatisticsUIForBoss *pSStack_3c;
  Player *pPStack_38;
  UserState *pUStack_34;
  NavigationBarUI *pNStack_30;
  UIImage *pUStack_2c;
  System_DateTime SStack_28;
  
  if (cRam0141ed3c == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141ed3c = '\x01';
    in_r2 = extraout_r2;
  }
  bVar3 = __this->subState;
  if (bVar3 == 2) {
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar6 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar12 = Player::GetBossCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          unaff_r6 = (UserState *)Player::GetBounsCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar22 = Player::GetPickupCash(__this->player,(void *)0x0);
            __this->curMaxCash = (int)&unaff_r6->klass + iVar22 + iVar12 + iVar6;
            __this->bWillStop = true;
            pSVar7 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
            if (pSVar7 != (System_String *)0x0) {
              iVar6 = System.String::get_Length(pSVar7,(void *)0x0);
              __this->curMarqueeIndex = iVar6;
              PlayMarquee(__this,method_01);
              SetPickupVisible(__this,true,method_04);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar3 != 1) {
      if (bVar3 == 0) {
        __this->soundFreq = 0.0;
        __this->curCash = 0;
        __this->curMaxCash = 0;
        SetExpVisible(__this,true,in_r2);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_28.kind;
      (__this->time).ticks._ticks = SStack_28.ticks._ticks;
      return;
    }
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar6 = Player::GetBounsCash(__this->player,(void *)0x0);
      __this->curMaxCash = iVar6;
      __this->bWillStop = true;
      pSVar7 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
      if (pSVar7 != (System_String *)0x0) {
        iVar6 = System.String::get_Length(pSVar7,(void *)0x0);
        __this->curMarqueeIndex = iVar6;
        PlayMarquee(__this,method_00);
        SetComboVisible(__this,true,method_03);
        goto LAB_0026cbe2;
      }
    }
  }
  pSVar8 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStack_2c = (UIImage *)(UpdateExp + 1);
  ppSVar23 = &pSStack_3c;
  cVar24 = '\0';
  pSStack_3c = __this;
  pPStack_38 = (Player *)&__this->curMaxCash;
  pUStack_34 = unaff_r6;
  pNStack_30 = (NavigationBarUI *)(auStack_a4 + 0x9c);
  if (pSVar8->userState != (UserState *)0x0) {
    iVar6 = UserState::GetExp(pSVar8->userState,(void *)0x0);
    if (iVar6 < pSVar8->totalExp) {
      cVar24 = '\0';
      if (pSVar8->player != (Player *)0x0) {
        iVar6 = Player::GetExp(pSVar8->player,(void *)0x0);
        uVar28 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s1,0x3ca3d70a),2,0x20);
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,1,(int)uVar28,(void *)0x0);
        cVar24 = '\0';
        if (pSVar8->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar8->userState,iVar6,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar24 = '\0';
      if (pSVar8->userState != (UserState *)0x0) {
        iVar6 = UserState::GetExp(pSVar8->userState,(void *)0x0);
        pvVar15 = (void *)pSVar8->totalExp;
        cVar24 = SBORROW4(iVar6,(int)pvVar15);
        if ((int)pvVar15 <= iVar6) {
          if (pSVar8->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar8->userState,(int)pvVar15,(void *)0x0);
          pvVar15 = extraout_r1;
        }
        CalcExp(pSVar8,pvVar15);
        unaff_r6 = pSVar8->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar9 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
          if (pRVar9 != (Rank *)0x0) {
            cVar24 = SBORROW4((uint)pRVar9->rankID,pSVar8->curRank);
            if ((uint)pRVar9->rankID == pSVar8->curRank) {
              return;
            }
            unaff_r6 = pSVar8->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar9 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
              if (pRVar9 != (Rank *)0x0) {
                pSVar8->curRank = (uint)pRVar9->rankID;
                bVar4 = IsUnlockEquip(pSVar8,method_02);
                pSVar8->unlock = bVar4;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar10 = (UserState *)func_0x00e899f0();
  pSVar19 = (StatisticsUIForBoss *)&pNStack_30;
  if (cVar24 != '\0') {
    pvStack_40 = (void *)0x26ccf9;
    pSVar19 = (StatisticsUIForBoss *)&pSStack_44;
    ppSVar23 = (StatisticsUIForBoss **)auStack_a4;
    pSVar8 = (StatisticsUIForBoss *)0x2030;
    unaff_r6 = pUVar10;
    pSStack_44 = (StatisticsUIForBoss *)&pNStack_30;
  }
  pcVar17 = (char *)(((uint)pSVar8 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar17 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    *pcVar17 = '\x01';
  }
  ppSVar23[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar23[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar23 + 0xb),(void *)0x0,(void *)0x0);
  piVar1 = &unaff_r6->usemithrils;
  pSVar8 = (StatisticsUIForBoss *)*piVar1;
  pSVar21 = (StatisticsUIForBoss *)unaff_r6->discountstatus;
  pUVar10 = unaff_r6->discounttime;
  *ppSVar23 = ppSVar23[0xd];
  ppSVar23[1] = pSVar8;
  ppSVar23[2] = pSVar21;
  ppSVar23[3] = (StatisticsUIForBoss *)pUVar10;
  ppSVar23[4] = (StatisticsUIForBoss *)0x0;
  d1.kind = (int)*ppSVar23;
  d1.ticks._ticks = *(longlong *)(ppSVar23 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar23 + 9),(void *)0x0,d1,*(System_DateTime *)(ppSVar23 + 1),
             ppSVar23[4]);
  ppSVar23[0xf] = ppSVar23[10];
  ppSVar23[0xe] = ppSVar23[9];
  iVar6 = unaff_r6->rewardNumber;
  if (iVar6 < 1) {
    return;
  }
  if (unaff_r6->field_0xb9 == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = ppSVar23 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_01,method_05);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar6 = unaff_r6->rewardNumber;
  }
  pPVar18 = (Player *)(9 - iVar6);
  if (unaff_r6->showRewardRunningStatus != 0) {
    uVar28 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar28);
    uVar28 = CONCAT44(uVar5,uVar5);
    uVar26 = FPToFixed(uVar28,0,0,3,0x20);
    ppvVar2 = &unaff_r6->succCoopBoss;
    pUVar20 = *ppvVar2;
    pSVar8 = (StatisticsUIForBoss *)uVar26;
    uVar5 = ___modsi3(unaff_r6->rewardAdsName,pSVar8);
    pSVar21 = (StatisticsUIForBoss *)___divsi3(uVar5,(int)pSVar8 / 10);
    ppSVar23[5] = pSVar21;
    pUVar10 = unaff_r6;
    if (pUVar20 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar20->serverVersion <= pPVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)((int)pUVar20 + (int)pPVar18 * 4 + 0x10);
    if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
    fVar25 = UIMarquee::GetVelocity(pUVar11,(void *)0x0);
    uVar26 = CONCAT44(extraout_s1_00,fVar25);
    pvVar15 = *ppvVar2;
    pSVar8 = (StatisticsUIForBoss *)0x0;
    pUVar20 = unaff_r6;
    if (pvVar15 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar15 + 0xc) <= pPVar18) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar5);
    }
    iVar6 = *(int *)((int)pvVar15 + (int)pPVar18 * 4 + 0x10);
    if (iVar6 != 0) {
      uVar28 = CONCAT44(ppSVar23[5],ppSVar23[5]);
      uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    uVar28 = FixedToFP(uVar28,0,0,0,0x20);
    uVar28 = FloatVectorMult(uVar28,uVar26,2,0x20);
    pSVar8 = *ppvVar2;
    if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar8->player <= pPVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
    if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar27 = FPToFixed(uVar28,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
    pSVar8 = *ppvVar2;
    if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    uVar28 = FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar28 <= extraout_r0_00) {
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar28,2,0x20);
    }
    else {
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar11,(void *)0x0);
      pUVar20 = *ppvVar2;
      pSVar8 = extraout_r0_01;
      if (pUVar20 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar20->serverVersion <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pUVar20 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar28,2,0x20);
      UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
      uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar28 = FPToFixed(uVar28,0,0,3,0x20);
    pSVar8 = *ppvVar2;
    pUVar20 = unaff_r6;
    if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)uVar28 == 0) {
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar11,(int)ppSVar23[5],(void *)0x0);
      pSVar8 = *ppvVar2;
      if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar11,(void *)0x0);
    }
    else {
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar28 = FixedToFP(uVar28,0,0,0,0x20);
      *ppSVar23 = (StatisticsUIForBoss *)0x0;
      fVar25 = (float)uVar28 / 10.0;
      UIMarquee::Play(pUVar11,fVar25,(float)((ulonglong)uVar28 >> 0x20),(int)-fVar25,
                      (void *)0x41200000);
    }
    unaff_r6->showRewardRunningStatus = 0;
  }
  pSVar8 = unaff_r6->succCoopBoss;
  pUVar20 = unaff_r6;
  if (pSVar8 != (StatisticsUIForBoss *)0x0) {
    if (pSVar8->player <= pPVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar23[5] = (StatisticsUIForBoss *)piVar1;
    pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
    if (pUVar11 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar11,(void *)0x0);
      pvVar15 = unaff_r6->rewardAdsName;
      iVar22 = unaff_r6->rewardNumber;
      uVar28 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar28);
      uVar28 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(pvVar15,(int)uVar28);
      iVar12 = ___divsi3(uVar5,(int)uVar28 / 10);
      if (iVar6 != iVar12) {
        return;
      }
      unaff_r6->rewardNumber = iVar22 + -1;
      unaff_r6->showRewardRunningStatus = 1;
      if (0 < iVar22 + -1) {
        return;
      }
      *(void **)&unaff_r6->showRewardMsg = pvVar15;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar23 + 6),(void *)0x0,(void *)0x0);
      pSVar21 = ppSVar23[5];
      pSVar8 = ppSVar23[6];
      pSVar19 = ppSVar23[7];
      pSVar21->stateMgr = (UIStateManager *)ppSVar23[8];
      pSVar21->klass = pSVar8;
      pSVar21->monitor = pSVar19;
      return;
    }
  }
LAB_0026d0de:
  pSVar21 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar23[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar23[-2] = pSVar19;
  ppSVar23[-3] = (StatisticsUIForBoss *)pUVar20;
  ppSVar23[-4] = pSVar8;
  ppSVar23[-5] = (StatisticsUIForBoss *)pPVar18;
  ppSVar23[-6] = (StatisticsUIForBoss *)pUVar10;
  ppSVar23[-7] = (StatisticsUIForBoss *)&unaff_r6->succCoopBoss;
  ppSVar23[-8] = (StatisticsUIForBoss *)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar5;
    cRam0141ed44 = '\x01';
  }
  pSVar8 = (StatisticsUIForBoss *)pSVar21->curMarqueeIndex;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar20 = pRVar13->vUI;
  }
  pSVar19 = pSVar21;
  if (pRVar13 == (Res2DManager *)0x0 || pUVar20 == (UserState *)0x0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    pSVar21 = (StatisticsUIForBoss *)func_0x00e899f0();
    ppSVar23[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
    ppSVar23[-0xe] = (StatisticsUIForBoss *)(ppSVar23 + -2);
    ppSVar23[-0xf] = pSVar8;
    ppSVar23[-0x10] = pSVar19;
    pSVar19 = (StatisticsUIForBoss *)0x0;
    if (pSVar21->userState != (UserState *)0x0) {
      pSVar8 = UserState::GetArmorListForUnLock(pSVar21->userState,(void *)0x0);
      pSVar19 = (StatisticsUIForBoss *)0x0;
      if ((pSVar21->userState != (UserState *)0x0) &&
         (pSVar21 = UserState::GetWeaponListForUnLock(pSVar21->userState,(void *)0x0),
         pSVar19 = pSVar21, pSVar8 != (StatisticsUIForBoss *)0x0)) {
        func_0x00e97d5c(ppSVar23 + -0x12,0x14,pSVar8);
        pSVar19 = (StatisticsUIForBoss *)(*ppSVar23[-0x11]->klass)(ppSVar23[-0x12]);
        if (0 < (int)pSVar19) {
          return;
        }
        if (pSVar21 != (StatisticsUIForBoss *)0x0) {
          func_0x00e97d5c(ppSVar23 + -0x12,0x14,pSVar21);
          (*ppSVar23[-0x11]->klass)(ppSVar23[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar19);
    ppSVar23[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
    ppSVar23[-0x14] = (StatisticsUIForBoss *)(ppSVar23 + -0xe);
    ppSVar23[-0x15] = pSVar8;
    ppSVar23[-0x16] = pSVar21;
    uVar28 = FixedToFP(CONCAT44(extraout_r2_04,extraout_r2_04),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar28);
    uVar28 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar5,(int)uVar28 / 10);
    return;
  }
  if (pUVar20->serverVersion < (void *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = (UnitUI *)pUVar20->stageState;
  pSVar19 = (StatisticsUIForBoss *)(9 - (int)pSVar8);
  pPVar18 = (Player *)0x0;
  ppSVar23[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
  do {
    if (pSVar21->subState == 0) {
      if ((int)pSVar19 <= (int)pPVar18) {
        pvVar15 = pSVar21->marqueeNum;
        if (pvVar15 != (void *)0x0) {
          if (*(Player **)((int)pvVar15 + 0xc) <= pPVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar14 = ppSVar23[-0xb]->klass;
          if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar14 = ppSVar23[-0xb]->klass;
          }
          iVar6 = *(int *)(*(int *)((int)pvVar14 + 0x50) + 0x14);
          pSVar8 = pSVar21;
          if (iVar6 != 0) {
            if (*(Player **)(iVar6 + 0xc) <= pPVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar11 = *(UIMarquee **)((int)pvVar15 + (int)pPVar18 * 4 + 0x10);
            if (pUVar11 != (UIMarquee *)0x0) {
              iVar6 = -(uint)*(byte *)((int)&pPVar18->cc + iVar6);
              uVar28 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              uVar16 = *(uint *)(*(int *)((int)ppSVar23[-0xb]->klass + 0x50) + 0x18);
              ppSVar23[-0xc] = (StatisticsUIForBoss *)0x0;
              UIMarquee::Play(pUVar11,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),
                              (int)(float)uVar28,(void *)(uVar16 ^ 0x80000000));
              pSVar8 = pSVar21->marqueeNum;
              if (pSVar8 != (StatisticsUIForBoss *)0x0) {
                pvVar15 = extraout_r2_02;
                if (pSVar8->player <= pPVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar15 = extraout_r2_03;
                }
                pUVar10 = (&pSVar8->userState)[(int)pPVar18];
                if (pUVar10 != (UserState *)0x0) {
                  pvVar15 = pUVar10->cash;
                }
                if (pUVar10 != (UserState *)0x0 && pvVar15 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar23 + -10,0x1f);
                  iVar6 = (*ppSVar23[-9]->klass)(ppSVar23[-10],0);
                  if (iVar6 != 0) {
                    __this_00 = *(UIImage **)(iVar6 + 0x3c);
                    if (__this_00 != (UIImage *)0x0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if ((int)pSVar19 < (int)pPVar18) {
      pvVar15 = pSVar21->marqueeNum;
      if (pvVar15 == (void *)0x0) goto LAB_0026d32c;
      if (*(Player **)((int)pvVar15 + 0xc) <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar14 = ppSVar23[-0xb]->klass;
      if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar14 = ppSVar23[-0xb]->klass;
      }
      pSVar8 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar14 + 0x50) + 0x14);
      if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pvVar15 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d32c;
      iVar6 = -(uint)*(byte *)((int)&pPVar18->klass + (int)&pSVar8->userState);
      uVar28 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar16 = *(uint *)(*(int *)((int)ppSVar23[-0xb]->klass + 0x50) + 0x18);
      ppSVar23[-0xc] = (StatisticsUIForBoss *)0x0;
      UIMarquee::Play(pUVar11,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),(int)(float)uVar28,
                      (void *)(uVar16 ^ 0x80000000));
      pSVar8 = pSVar21->marqueeNum;
      if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      pvVar15 = extraout_r2_00;
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar15 = extraout_r2_01;
      }
      pUVar10 = (&pSVar8->userState)[(int)pPVar18];
      if (pUVar10 != (UserState *)0x0) {
        pvVar15 = pUVar10->cash;
      }
      if (pUVar10 == (UserState *)0x0 || pvVar15 == (void *)0x0) goto LAB_0026d32c;
      func_0x00e97d5c(ppSVar23 + -10,0x1f);
      iVar6 = (*ppSVar23[-9]->klass)(ppSVar23[-10],0);
      __this_00 = (UIImage *)0x0;
      if (iVar6 != 0) {
        __this_00 = *(UIImage **)(iVar6 + 0x3c);
      }
      if (iVar6 == 0 || __this_00 == (UIImage *)0x0) goto LAB_0026d32c;
LAB_0026d30a:
      ppSVar23[-0xc] = (StatisticsUIForBoss *)0x0;
      UIImage::SetTexture(__this_00,ui,1,10,ppSVar23[-0xc]);
    }
    pPVar18 = (Player *)((int)&pPVar18->klass + 1);
    if (8 < (int)pPVar18) {
      return;
    }
  } while( true );
}



// bool StatisticsUIForBoss__UpdateExp (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268c28

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::UpdateExp(StatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  void **ppvVar2;
  System_DateTime d1;
  bool bVar3;
  char extraout_r0;
  undefined1 uVar4;
  int iVar5;
  Rank *pRVar6;
  UserState *pUVar7;
  undefined4 extraout_r0_00;
  undefined4 uVar8;
  UIMarquee *pUVar9;
  float extraout_r0_01;
  void *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar10;
  UIImage *__this_00;
  void *pvVar11;
  void *extraout_r1;
  void *method_00;
  undefined8 *puVar12;
  undefined4 extraout_r1_00;
  void *method_01;
  uint uVar13;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar14;
  bool bVar15;
  void *pvVar16;
  void *pvVar17;
  UserState *unaff_r6;
  UserState *pUVar18;
  undefined4 *******pppppppuVar19;
  uint uVar20;
  int iVar21;
  UnitUI *ui;
  int iVar22;
  int *piVar23;
  char cVar24;
  float fVar25;
  undefined4 extraout_s1;
  undefined8 uVar26;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar27;
  undefined8 uVar28;
  System_TimeSpan __this_01;
  undefined1 auStack_7c [64];
  undefined4 *******pppppppuStack_1c;
  undefined4 uStack_18;
  
  piVar23 = (int *)(auStack_7c + 0x68);
  cVar24 = '\0';
  if (__this->userState != (UserState *)0x0) {
    iVar5 = UserState::GetExp(__this->userState,(void *)0x0);
    if (iVar5 < __this->totalExp) {
      cVar24 = '\0';
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetExp(__this->player,(void *)0x0);
        uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s1,0x3ca3d70a),2,0x20);
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        iVar5 = UnityEngine.Mathf::Max((void *)0x0,1,(int)uVar28,(void *)0x0);
        cVar24 = '\0';
        if (__this->userState != (UserState *)0x0) {
          UserState::AddExp(__this->userState,iVar5,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar24 = '\0';
      if (__this->userState != (UserState *)0x0) {
        bVar15 = false;
        iVar5 = UserState::GetExp(__this->userState,(void *)0x0);
        pvVar11 = (void *)__this->totalExp;
        cVar24 = SBORROW4(iVar5,(int)pvVar11);
        if ((int)pvVar11 <= iVar5) {
          if (__this->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(__this->userState,(int)pvVar11,(void *)0x0);
          bVar15 = true;
          pvVar11 = extraout_r1;
        }
        CalcExp(__this,pvVar11);
        unaff_r6 = __this->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar5 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar6 = UserState::GetRank(unaff_r6,iVar5,(void *)0x0);
          if (pRVar6 != (Rank *)0x0) {
            cVar24 = SBORROW4((uint)pRVar6->rankID,__this->curRank);
            if ((uint)pRVar6->rankID == __this->curRank) {
              return bVar15;
            }
            unaff_r6 = __this->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar5 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar6 = UserState::GetRank(unaff_r6,iVar5,(void *)0x0);
              if (pRVar6 != (Rank *)0x0) {
                __this->curRank = (uint)pRVar6->rankID;
                bVar3 = IsUnlockEquip(__this,method_00);
                __this->unlock = bVar3;
                return bVar15;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar7 = (UserState *)func_0x00e899f0();
  pppppppuVar19 = (undefined4 *******)(auStack_7c + 0x74);
  if (cVar24 != '\0') {
    uStack_18 = 0x26ccf9;
    pppppppuVar19 = &pppppppuStack_1c;
    piVar23 = (int *)auStack_7c;
    __this = (StatisticsUIForBoss *)0x2030;
    unaff_r6 = pUVar7;
    pppppppuStack_1c = (undefined4 *******)(auStack_7c + 0x74);
  }
  pcVar14 = (char *)(((uint)__this & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar14 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar14 = '\x01';
  }
  piVar23[0xf] = 0;
  piVar23[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(piVar23 + 0xb),(void *)0x0,(void *)0x0);
  piVar1 = &unaff_r6->usemithrils;
  iVar5 = *piVar1;
  iVar21 = unaff_r6->discountstatus;
  pUVar7 = unaff_r6->discounttime;
  *piVar23 = piVar23[0xd];
  piVar23[1] = iVar5;
  piVar23[2] = iVar21;
  piVar23[3] = (int)pUVar7;
  piVar23[4] = 0;
  d1.kind = *piVar23;
  d1.ticks._ticks = *(longlong *)(piVar23 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(piVar23 + 9),(void *)0x0,d1,*(System_DateTime *)(piVar23 + 1),
             (void *)piVar23[4]);
  piVar23[0xf] = piVar23[10];
  piVar23[0xe] = piVar23[9];
  iVar5 = unaff_r6->rewardNumber;
  if (iVar5 < 1) {
    return true;
  }
  if (unaff_r6->field_0xb9 == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = piVar23 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_01,method_01);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar5 = unaff_r6->rewardNumber;
  }
  pvVar11 = (void *)(9 - iVar5);
  if (unaff_r6->showRewardRunningStatus != 0) {
    uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar8 = _powf(0x41200000,(int)uVar28);
    uVar28 = CONCAT44(uVar8,uVar8);
    uVar26 = FPToFixed(uVar28,0,0,3,0x20);
    ppvVar2 = &unaff_r6->succCoopBoss;
    pUVar18 = *ppvVar2;
    pvVar17 = (void *)uVar26;
    uVar8 = ___modsi3(unaff_r6->rewardAdsName,pvVar17);
    iVar5 = ___divsi3(uVar8,(int)pvVar17 / 10);
    piVar23[5] = iVar5;
    pUVar7 = unaff_r6;
    if (pUVar18 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar18->serverVersion <= pvVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIMarquee **)((int)pUVar18 + (int)pvVar11 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
    fVar25 = UIMarquee::GetVelocity(pUVar9,(void *)0x0);
    uVar26 = CONCAT44(extraout_s1_00,fVar25);
    pvVar16 = *ppvVar2;
    pvVar17 = (void *)0x0;
    pUVar18 = unaff_r6;
    if (pvVar16 == (void *)0x0) goto LAB_0026d0de;
    if (*(void **)((int)pvVar16 + 0xc) <= pvVar11) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar8);
    }
    iVar5 = *(int *)((int)pvVar16 + (int)pvVar11 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar28 = CONCAT44(piVar23[5],piVar23[5]);
      uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar28 = FixedToFP(uVar28,0,0,0,0x20);
    uVar28 = FloatVectorMult(uVar28,uVar26,2,0x20);
    pvVar17 = *ppvVar2;
    if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
    if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar27 = FPToFixed(uVar28,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
    pvVar17 = *ppvVar2;
    if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
    uVar28 = FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar28 <= extraout_r0_01) {
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar28,2,0x20);
    }
    else {
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar9,(void *)0x0);
      pUVar18 = *ppvVar2;
      pvVar17 = extraout_r0_02;
      if (pUVar18 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar18->serverVersion <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pUVar18 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar28,2,0x20);
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar28 = FPToFixed(uVar28,0,0,3,0x20);
    pvVar17 = *ppvVar2;
    pUVar18 = unaff_r6;
    if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
    if ((int)uVar28 == 0) {
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar9,piVar23[5],(void *)0x0);
      pvVar17 = *ppvVar2;
      if (pvVar17 == (void *)0x0) goto LAB_0026d0de;
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar9,(void *)0x0);
    }
    else {
      if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar28 = FixedToFP(uVar28,0,0,0,0x20);
      *piVar23 = 0;
      fVar25 = (float)uVar28 / 10.0;
      UIMarquee::Play(pUVar9,fVar25,(float)((ulonglong)uVar28 >> 0x20),(int)-fVar25,
                      (void *)0x41200000);
    }
    unaff_r6->showRewardRunningStatus = 0;
  }
  pvVar17 = unaff_r6->succCoopBoss;
  pUVar18 = unaff_r6;
  if (pvVar17 != (void *)0x0) {
    if (*(void **)((int)pvVar17 + 0xc) <= pvVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar23[5] = (int)piVar1;
    pUVar9 = *(UIMarquee **)((int)pvVar17 + (int)pvVar11 * 4 + 0x10);
    if (pUVar9 != (UIMarquee *)0x0) {
      iVar5 = UIMarquee::GetSelection(pUVar9,(void *)0x0);
      pvVar11 = unaff_r6->rewardAdsName;
      iVar22 = unaff_r6->rewardNumber;
      uVar28 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
      uVar8 = _powf(0x41200000,(int)uVar28);
      uVar28 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
      uVar8 = ___modsi3(pvVar11,(int)uVar28);
      iVar21 = ___divsi3(uVar8,(int)uVar28 / 10);
      if (iVar5 != iVar21) {
        return false;
      }
      unaff_r6->rewardNumber = iVar22 + -1;
      unaff_r6->showRewardRunningStatus = 1;
      if (0 < iVar22 + -1) {
        return false;
      }
      *(void **)&unaff_r6->showRewardMsg = pvVar11;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(piVar23 + 6),(void *)0x0,(void *)0x0);
      puVar12 = (undefined8 *)piVar23[5];
      uVar28 = *(undefined8 *)(piVar23 + 6);
      *(int *)(puVar12 + 1) = piVar23[8];
      *puVar12 = uVar28;
      return true;
    }
  }
LAB_0026d0de:
  pvVar16 = (void *)func_0x00e899f0();
  piVar23[-1] = 0x26d0e3;
  piVar23[-2] = (int)pppppppuVar19;
  piVar23[-3] = (int)pUVar18;
  piVar23[-4] = (int)pvVar17;
  piVar23[-5] = (int)pvVar11;
  piVar23[-6] = (int)pUVar7;
  piVar23[-7] = (int)&unaff_r6->succCoopBoss;
  piVar23[-8] = (int)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar8;
    cRam0141ed44 = '\x01';
  }
  pvVar11 = *(void **)((int)pvVar16 + 0xb4);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar18 = pRVar10->vUI;
  }
  pvVar17 = pvVar16;
  if (pRVar10 != (Res2DManager *)0x0 && pUVar18 != (UserState *)0x0) {
    if (pUVar18->serverVersion < (void *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)pUVar18->stageState;
    pvVar17 = (void *)(9 - (int)pvVar11);
    uVar20 = 0;
    piVar23[-0xb] = (int)PTR_DAT_0127eee8;
    do {
      cVar24 = *(char *)((int)pvVar16 + 0xb9);
      if (cVar24 == '\0') {
        if ((int)pvVar17 <= (int)uVar20) {
          iVar5 = *(int *)((int)pvVar16 + 0x90);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar21 = *(int *)piVar23[-0xb];
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)piVar23[-0xb];
            }
            iVar21 = *(int *)(*(int *)(iVar21 + 0x50) + 0x14);
            pvVar11 = pvVar16;
            if (iVar21 != 0) {
              if (*(uint *)(iVar21 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar9 = *(UIMarquee **)(iVar5 + uVar20 * 4 + 0x10);
              if (pUVar9 != (UIMarquee *)0x0) {
                iVar5 = -(uint)*(byte *)(iVar21 + uVar20 + 0x10);
                uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uVar13 = *(uint *)(*(int *)(*(int *)piVar23[-0xb] + 0x50) + 0x18);
                piVar23[-0xc] = 0;
                UIMarquee::Play(pUVar9,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),
                                (int)(float)uVar28,(void *)(uVar13 ^ 0x80000000));
                pvVar11 = *(void **)((int)pvVar16 + 0x90);
                if (pvVar11 != (void *)0x0) {
                  iVar5 = extraout_r2_01;
                  if (*(uint *)((int)pvVar11 + 0xc) <= uVar20) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    iVar5 = extraout_r2_02;
                  }
                  iVar21 = *(int *)((int)pvVar11 + uVar20 * 4 + 0x10);
                  if (iVar21 != 0) {
                    iVar5 = *(int *)(iVar21 + 0x3c);
                  }
                  if (iVar21 != 0 && iVar5 != 0) {
                    func_0x00e97d5c(piVar23 + -10,0x1f);
                    iVar5 = (**(code **)piVar23[-9])(piVar23[-10],0);
                    if (iVar5 != 0) {
                      __this_00 = *(UIImage **)(iVar5 + 0x3c);
                      if (__this_00 != (UIImage *)0x0) goto LAB_0026d30a;
                      goto LAB_0026d330;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pvVar17 < (int)uVar20) {
        iVar5 = *(int *)((int)pvVar16 + 0x90);
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar21 = *(int *)piVar23[-0xb];
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)piVar23[-0xb];
        }
        pvVar11 = *(void **)(*(int *)(iVar21 + 0x50) + 0x14);
        if (pvVar11 == (void *)0x0) break;
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar9 = *(UIMarquee **)(iVar5 + uVar20 * 4 + 0x10);
        if (pUVar9 == (UIMarquee *)0x0) break;
        iVar5 = -(uint)*(byte *)((int)pvVar11 + uVar20 + 0x10);
        uVar28 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar13 = *(uint *)(*(int *)(*(int *)piVar23[-0xb] + 0x50) + 0x18);
        piVar23[-0xc] = 0;
        UIMarquee::Play(pUVar9,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),(int)(float)uVar28,
                        (void *)(uVar13 ^ 0x80000000));
        pvVar11 = *(void **)((int)pvVar16 + 0x90);
        if (pvVar11 == (void *)0x0) break;
        iVar5 = extraout_r2;
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_00;
        }
        iVar21 = *(int *)((int)pvVar11 + uVar20 * 4 + 0x10);
        if (iVar21 != 0) {
          iVar5 = *(int *)(iVar21 + 0x3c);
        }
        if (iVar21 == 0 || iVar5 == 0) break;
        func_0x00e97d5c(piVar23 + -10,0x1f);
        iVar5 = (**(code **)piVar23[-9])(piVar23[-10],0);
        __this_00 = (UIImage *)0x0;
        if (iVar5 != 0) {
          __this_00 = *(UIImage **)(iVar5 + 0x3c);
        }
        if (iVar5 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0026d30a:
        piVar23[-0xc] = 0;
        UIImage::SetTexture(__this_00,ui,1,10,(void *)piVar23[-0xc]);
        cVar24 = extraout_r0;
      }
      uVar20 = uVar20 + 1;
      if (8 < (int)uVar20) {
        return (bool)cVar24;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_0026d330:
  pvVar16 = (void *)func_0x00e899f0();
  piVar23[-0xd] = 0x26d335;
  piVar23[-0xe] = (int)(piVar23 + -2);
  piVar23[-0xf] = (int)pvVar11;
  piVar23[-0x10] = (int)pvVar17;
  if (*(UserState **)((int)pvVar16 + 0x10) != (UserState *)0x0) {
    pvVar11 = UserState::GetArmorListForUnLock(*(UserState **)((int)pvVar16 + 0x10),(void *)0x0);
    if ((*(UserState **)((int)pvVar16 + 0x10) != (UserState *)0x0) &&
       (pvVar16 = UserState::GetWeaponListForUnLock
                            (*(UserState **)((int)pvVar16 + 0x10),(void *)0x0),
       pvVar11 != (void *)0x0)) {
      func_0x00e97d5c(piVar23 + -0x12,0x14,pvVar11);
      iVar5 = (**(code **)piVar23[-0x11])(piVar23[-0x12]);
      if (0 < iVar5) {
        return true;
      }
      if (pvVar16 != (void *)0x0) {
        func_0x00e97d5c(piVar23 + -0x12,0x14,pvVar16);
        iVar5 = (**(code **)piVar23[-0x11])(piVar23[-0x12]);
        return 0 < iVar5;
      }
    }
  }
  func_0x00e899f0();
  piVar23[-0x13] = 0x26d399;
  piVar23[-0x14] = (int)(piVar23 + -0xe);
  piVar23[-0x15] = (int)pvVar11;
  piVar23[-0x16] = (int)pvVar16;
  uVar28 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar8 = _powf(0x41200000,(int)uVar28);
  uVar28 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
  uVar8 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)PTR____divsi3_0128797c)(uVar8,(int)uVar28 / 10);
  return (bool)uVar4;
}



// bool StatisticsUIForBoss__UpdateCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268cfc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::UpdateCash(StatisticsUIForBoss *__this,void *method)

{
  System_DateTime *pSVar1;
  void **ppvVar2;
  System_DateTime d1;
  undefined *puVar3;
  char extraout_r0;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 extraout_r0_00;
  undefined4 uVar7;
  UIMarquee *pUVar8;
  int iVar9;
  float extraout_r0_01;
  void *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar10;
  int iVar11;
  UIImage *__this_00;
  undefined4 extraout_r1;
  void *method_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  Player *pPVar12;
  void *pvVar13;
  void *pvVar14;
  StatisticsUIForBoss *pSVar15;
  int iVar16;
  uint uVar17;
  UIImage *ui;
  StatisticsUIForBoss *pSVar18;
  int iVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar23;
  System_TimeSpan __this_01;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  int iStackY_a8;
  int iStackY_a4;
  int **ppiStackY_a0;
  undefined4 uStackY_9c;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  System_DateTime *pSStack_88;
  void **ppvStack_84;
  StatisticsUIForBoss *pSStack_80;
  Player *pPStack_7c;
  void *pvStack_78;
  StatisticsUIForBoss *pSStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_50;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (cRam0141ed48 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141ed48 = '\x01';
  }
  iStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
  pSVar1 = &__this->time;
  pSVar18 = (StatisticsUIForBoss *)(__this->time).kind;
  d1.kind = SStack_3c.kind;
  d1.ticks._ticks = SStack_3c.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,*pSVar1,(void *)0x0);
  iStack_2c = SStack_44._ticks._4_4_;
  uStack_30 = (undefined4)SStack_44._ticks;
  iVar6 = __this->curMarqueeIndex;
  if (iVar6 < 1) {
    return true;
  }
  if (__this->subState == 0) {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_30;
    System.TimeSpan::get_TotalSeconds(__this_01,method_00);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar6 = __this->curMarqueeIndex;
  }
  pPVar12 = (Player *)(9 - iVar6);
  if (__this->bWillStop != false) {
    uVar21 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar7 = _powf(0x41200000,(int)uVar21);
    uVar21 = CONCAT44(uVar7,uVar7);
    uVar22 = FPToFixed(uVar21,0,0,3,0x20);
    ppvVar2 = &__this->marqueeNum;
    pSVar15 = *ppvVar2;
    pvVar14 = (void *)uVar22;
    uVar7 = ___modsi3(__this->curMaxCash,pvVar14);
    iVar6 = ___divsi3(uVar7,(int)pvVar14 / 10);
    pSVar18 = __this;
    if (pSVar15 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar15->player <= pPVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pSVar15 + (int)pPVar12 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
    fVar20 = UIMarquee::GetVelocity(pUVar8,(void *)0x0);
    uVar22 = CONCAT44(extraout_s1,fVar20);
    pvVar13 = *ppvVar2;
    pvVar14 = (void *)0x0;
    pSVar15 = __this;
    if (pvVar13 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar13 + 0xc) <= pPVar12) {
      func_0x00e89b48();
      uVar7 = func_0x00e89944();
      uVar22 = CONCAT44(extraout_s1_00,uVar7);
    }
    iVar9 = *(int *)((int)pvVar13 + (int)pPVar12 * 4 + 0x10);
    if (iVar9 != 0) {
      uVar21 = CONCAT44(iVar6,iVar6);
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    uVar21 = FixedToFP(uVar21,0,0,0,0x20);
    uVar21 = FloatVectorMult(uVar21,uVar22,2,0x20);
    pvVar14 = *ppvVar2;
    if (pvVar14 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar23 = FPToFixed(uVar21,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
    pvVar14 = *ppvVar2;
    if (pvVar14 == (void *)0x0) goto LAB_0026d0de;
    uVar21 = FixedToFP((uVar23 << 0x20) + (uVar23 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar21 <= extraout_r0_01) {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar21,2,0x20);
    }
    else {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar8,(void *)0x0);
      pSVar15 = *ppvVar2;
      pvVar14 = extraout_r0_02;
      if (pSVar15 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar15->player <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pSVar15 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar21,2,0x20);
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    pvVar14 = *ppvVar2;
    pSVar15 = __this;
    if (pvVar14 == (void *)0x0) goto LAB_0026d0de;
    if ((int)uVar21 == 0) {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar8,iVar6,(void *)0x0);
      pvVar14 = *ppvVar2;
      if (pvVar14 == (void *)0x0) goto LAB_0026d0de;
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar8,(void *)0x0);
    }
    else {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar21 = FixedToFP(uVar21,0,0,0,0x20);
      fVar20 = (float)uVar21 / 10.0;
      UIMarquee::Play(pUVar8,fVar20,(float)((ulonglong)uVar21 >> 0x20),(int)-fVar20,
                      (void *)0x41200000);
    }
    __this->bWillStop = false;
  }
  pvVar14 = __this->marqueeNum;
  pSVar15 = __this;
  if (pvVar14 != (void *)0x0) {
    if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
    if (pUVar8 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar8,(void *)0x0);
      iVar16 = __this->curMaxCash;
      iVar19 = __this->curMarqueeIndex;
      uVar21 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar7 = _powf(0x41200000,(int)uVar21);
      uVar21 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      uVar7 = ___modsi3(iVar16,(int)uVar21);
      iVar9 = ___divsi3(uVar7,(int)uVar21 / 10);
      if (iVar6 != iVar9) {
        return false;
      }
      __this->curMarqueeIndex = iVar19 + -1;
      __this->bWillStop = true;
      if (0 < iVar19 + -1) {
        return false;
      }
      __this->curCash = iVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_50.kind;
      (pSVar1->ticks)._ticks = SStack_50.ticks._ticks;
      return true;
    }
  }
LAB_0026d0de:
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x26d0e3;
  pSStack_88 = pSVar1;
  ppvStack_84 = &__this->marqueeNum;
  pSStack_80 = pSVar18;
  pPStack_7c = pPVar12;
  pvStack_78 = pvVar14;
  pSStack_74 = pSVar15;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ed44 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar7;
    cRam0141ed44 = '\x01';
  }
  iVar9 = *(int *)(iVar6 + 0xb4);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pSVar15 = pRVar10->vUI;
  }
  iVar16 = iVar6;
  if (pRVar10 != (Res2DManager *)0x0 && pSVar15 != (StatisticsUIForBoss *)0x0) {
    if (pSVar15->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127eee8;
    ui = pSVar15->expImg;
    iVar16 = 9 - iVar9;
    uVar17 = 0;
    do {
      cVar4 = *(char *)(iVar6 + 0xb9);
      if (cVar4 == '\0') {
        if (iVar16 <= (int)uVar17) {
          iVar19 = *(int *)(iVar6 + 0x90);
          if (iVar19 != 0) {
            if (*(uint *)(iVar19 + 0xc) <= uVar17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar9 = *(int *)puVar3;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
            }
            iVar11 = *(int *)(*(int *)(iVar9 + 0x50) + 0x14);
            iVar9 = iVar6;
            if (iVar11 != 0) {
              if (*(uint *)(iVar11 + 0xc) <= uVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar8 = *(UIMarquee **)(iVar19 + uVar17 * 4 + 0x10);
              if (pUVar8 != (UIMarquee *)0x0) {
                iVar9 = -(uint)*(byte *)(iVar11 + uVar17 + 0x10);
                uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                UIMarquee::Play(pUVar8,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),
                                (int)(float)uVar21,
                                (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18) ^
                                        0x80000000));
                iVar9 = *(int *)(iVar6 + 0x90);
                if (iVar9 != 0) {
                  iVar19 = extraout_r2_01;
                  if (*(uint *)(iVar9 + 0xc) <= uVar17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    iVar19 = extraout_r2_02;
                  }
                  iVar11 = *(int *)(iVar9 + uVar17 * 4 + 0x10);
                  if (iVar11 != 0) {
                    iVar19 = *(int *)(iVar11 + 0x3c);
                  }
                  if (iVar11 != 0 && iVar19 != 0) {
                    func_0x00e97d5c(&uStack_90,0x1f);
                    iVar19 = (*(code *)*puStack_8c)(uStack_90,0);
                    if (iVar19 != 0) {
                      __this_00 = *(UIImage **)(iVar19 + 0x3c);
                      if (__this_00 != (UIImage *)0x0) goto LAB_0026d30a;
                      goto LAB_0026d330;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if (iVar16 < (int)uVar17) {
        iVar19 = *(int *)(iVar6 + 0x90);
        if (iVar19 == 0) break;
        if (*(uint *)(iVar19 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)puVar3;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar3;
        }
        iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x14);
        if (iVar9 == 0) break;
        if (*(uint *)(iVar9 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar8 = *(UIMarquee **)(iVar19 + uVar17 * 4 + 0x10);
        if (pUVar8 == (UIMarquee *)0x0) break;
        iVar9 = -(uint)*(byte *)(iVar9 + uVar17 + 0x10);
        uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        UIMarquee::Play(pUVar8,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),(int)(float)uVar21,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18) ^ 0x80000000));
        iVar9 = *(int *)(iVar6 + 0x90);
        if (iVar9 == 0) break;
        iVar19 = extraout_r2;
        if (*(uint *)(iVar9 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar19 = extraout_r2_00;
        }
        iVar11 = *(int *)(iVar9 + uVar17 * 4 + 0x10);
        if (iVar11 != 0) {
          iVar19 = *(int *)(iVar11 + 0x3c);
        }
        if (iVar11 == 0 || iVar19 == 0) break;
        func_0x00e97d5c(&uStack_90,0x1f);
        iVar19 = (*(code *)*puStack_8c)(uStack_90,0);
        __this_00 = (UIImage *)0x0;
        if (iVar19 != 0) {
          __this_00 = *(UIImage **)(iVar19 + 0x3c);
        }
        if (iVar19 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0026d30a:
        UIImage::SetTexture(__this_00,(UnitUI *)ui,1,10,(void *)0x0);
        cVar4 = extraout_r0;
      }
      uVar17 = uVar17 + 1;
      if (8 < (int)uVar17) {
        return (bool)cVar4;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_0026d330:
  iVar6 = func_0x00e899f0();
  uStackY_9c = 0x26d335;
  iStackY_a8 = iVar16;
  iStackY_a4 = iVar9;
  ppiStackY_a0 = &piStack_70;
  if (*(UserState **)(iVar6 + 0x10) != (UserState *)0x0) {
    pvVar14 = UserState::GetArmorListForUnLock(*(UserState **)(iVar6 + 0x10),(void *)0x0);
    if ((*(UserState **)(iVar6 + 0x10) != (UserState *)0x0) &&
       (pvVar13 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar6 + 0x10),(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_b0,0x14,pvVar14);
      iVar6 = (*(code *)*puStackY_ac)(uStackY_b0);
      if (0 < iVar6) {
        return true;
      }
      if (pvVar13 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_b0,0x14,pvVar13);
        iVar6 = (*(code *)*puStackY_ac)(uStackY_b0);
        return 0 < iVar6;
      }
    }
  }
  func_0x00e899f0();
  uVar21 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar7 = _powf(0x41200000,(int)uVar21);
  uVar21 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
  uVar7 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)PTR____divsi3_0128797c)(uVar7,(int)uVar21 / 10);
  return (bool)uVar5;
}



// void StatisticsUIForBoss__PlayMarquee (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2690e4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::PlayMarquee(StatisticsUIForBoss *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  UIMarquee *pUVar5;
  UserState *pUVar6;
  UIImage *__this_00;
  void *pvVar7;
  void *pvVar8;
  undefined4 extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r2_03;
  StatisticsUIForBoss *pSVar9;
  StatisticsUIForBoss *pSVar10;
  void *unaff_r6;
  void *pvVar11;
  Player *pPVar12;
  UnitUI *ui;
  undefined8 uVar13;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  StatisticsUIForBoss *pSStackY_40;
  StatisticsUIForBoss *pSStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ed44 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar2;
    cRam0141ed44 = '\x01';
  }
  pSVar10 = (StatisticsUIForBoss *)__this->curMarqueeIndex;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar3->vUI;
  }
  pSVar9 = __this;
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
    if (*(uint *)((int)unaff_r6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127eee8;
    ui = *(UnitUI **)((int)unaff_r6 + 0x4c);
    pSVar9 = (StatisticsUIForBoss *)(9 - (int)pSVar10);
    pPVar12 = (Player *)0x0;
    do {
      if (__this->subState == 0) {
        if ((int)pSVar9 <= (int)pPVar12) {
          pvVar11 = __this->marqueeNum;
          if (pvVar11 != (void *)0x0) {
            if (*(Player **)((int)pvVar11 + 0xc) <= pPVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
            pSVar10 = __this;
            if (iVar4 != 0) {
              if (*(Player **)(iVar4 + 0xc) <= pPVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar5 = *(UIMarquee **)((int)pvVar11 + (int)pPVar12 * 4 + 0x10);
              if (pUVar5 != (UIMarquee *)0x0) {
                iVar4 = -(uint)*(byte *)((int)&pPVar12->cc + iVar4);
                uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                UIMarquee::Play(pUVar5,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),
                                (int)(float)uVar13,
                                (void *)(*(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) ^
                                        0x80000000));
                pSVar10 = __this->marqueeNum;
                if (pSVar10 != (StatisticsUIForBoss *)0x0) {
                  pvVar11 = extraout_r2_01;
                  if (pSVar10->player <= pPVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar11 = extraout_r2_02;
                  }
                  pUVar6 = (&pSVar10->userState)[(int)pPVar12];
                  if (pUVar6 != (UserState *)0x0) {
                    pvVar11 = pUVar6->cash;
                  }
                  if (pUVar6 != (UserState *)0x0 && pvVar11 != (void *)0x0) {
                    func_0x00e97d5c(&uStack_28,0x1f);
                    iVar4 = (*(code *)*uStack_24)(uStack_28,0);
                    if (iVar4 != 0) {
                      __this_00 = *(UIImage **)(iVar4 + 0x3c);
                      if (__this_00 != (UIImage *)0x0) goto LAB_0026d30a;
                      goto LAB_0026d330;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pSVar9 < (int)pPVar12) {
        pvVar11 = __this->marqueeNum;
        if (pvVar11 == (void *)0x0) break;
        if (*(Player **)((int)pvVar11 + 0xc) <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        pSVar10 = *(StatisticsUIForBoss **)(*(int *)(iVar4 + 0x50) + 0x14);
        if (pSVar10 == (StatisticsUIForBoss *)0x0) break;
        if (pSVar10->player <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar5 = *(UIMarquee **)((int)pvVar11 + (int)pPVar12 * 4 + 0x10);
        if (pUVar5 == (UIMarquee *)0x0) break;
        iVar4 = -(uint)*(byte *)((int)&pPVar12->cc + (int)&pSVar10->klass);
        uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        UIMarquee::Play(pUVar5,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),(int)(float)uVar13,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) ^ 0x80000000));
        pSVar10 = __this->marqueeNum;
        if (pSVar10 == (StatisticsUIForBoss *)0x0) break;
        pvVar11 = extraout_r2;
        if (pSVar10->player <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r2_00;
        }
        pUVar6 = (&pSVar10->userState)[(int)pPVar12];
        if (pUVar6 != (UserState *)0x0) {
          pvVar11 = pUVar6->cash;
        }
        if (pUVar6 == (UserState *)0x0 || pvVar11 == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar4 = (*(code *)*uStack_24)(uStack_28,0);
        __this_00 = (UIImage *)0x0;
        if (iVar4 != 0) {
          __this_00 = *(UIImage **)(iVar4 + 0x3c);
        }
        if (iVar4 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0026d30a:
        UIImage::SetTexture(__this_00,ui,1,10,(void *)0x0);
      }
      pPVar12 = (Player *)((int)&pPVar12->klass + 1);
      if (8 < (int)pPVar12) {
        return;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_0026d330:
  iVar4 = func_0x00e899f0();
  uStackY_34 = 0x26d335;
  pvVar11 = (void *)0x0;
  pSStackY_40 = pSVar9;
  pSStackY_3c = pSVar10;
  iStackY_38 = (int)register0x00000054 + -8;
  if (*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) {
    pvVar7 = UserState::GetArmorListForUnLock(*(UserState **)(iVar4 + 0x10),(void *)0x0);
    pvVar11 = (void *)0x0;
    if ((*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) &&
       (pvVar8 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar4 + 0x10),(void *)0x0),
       pvVar11 = pvVar8, pvVar7 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_48,0x14,pvVar7);
      pvVar11 = (void *)(*(code *)*puStackY_44)(uStackY_48);
      if (0 < (int)pvVar11) {
        return;
      }
      if (pvVar8 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_48,0x14,pvVar8);
        (*(code *)*puStackY_44)(uStackY_48);
        return;
      }
    }
  }
  func_0x00e899f0(pvVar11);
  uVar13 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar2 = _powf(0x41200000,(int)uVar13);
  uVar13 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
  uVar2 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____divsi3_0128797c)(uVar2,(int)uVar13 / 10);
  return;
}



// bool StatisticsUIForBoss__IsUnlockEquip (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x269334

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::IsUnlockEquip(StatisticsUIForBoss *__this,void *method)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->userState != (UserState *)0x0) {
    pvVar2 = UserState::GetArmorListForUnLock(__this->userState,(void *)0x0);
    if ((__this->userState != (UserState *)0x0) &&
       (pvVar3 = UserState::GetWeaponListForUnLock(__this->userState,(void *)0x0),
       pvVar2 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_18,0x14,pvVar2);
      iVar4 = (*(code *)*puStack_14)(uStack_18);
      if (0 < iVar4) {
        return true;
      }
      if (pvVar3 != (void *)0x0) {
        func_0x00e97d5c(&uStack_18,0x14,pvVar3);
        iVar4 = (*(code *)*puStack_14)(uStack_18);
        return 0 < iVar4;
      }
    }
  }
  func_0x00e899f0();
  uVar6 = FixedToFP(CONCAT44(extraout_r2,extraout_r2),0,0,0,0x20);
  uVar5 = _powf(0x41200000,(int)uVar6);
  uVar6 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
  uVar5 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR____divsi3_0128797c)(uVar5,(int)uVar6 / 10);
  return (bool)uVar1;
}



// int32_t StatisticsUIForBoss__GetValue (StatisticsUIForBoss_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x269398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int StatisticsUIForBoss::GetValue(StatisticsUIForBoss *__this,int val,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = _powf(0x41200000,(int)uVar3);
  uVar3 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  uVar1 = ___modsi3(val);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR____divsi3_0128797c)(uVar1,(int)uVar3 / 10);
  return iVar2;
}



// void StatisticsUIForBoss__Exit (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2693e4

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::Exit(StatisticsUIForBoss *__this,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  AudioManager *pAVar8;
  UnityEngine_AudioClip *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *pUVar12;
  System_Type *pSVar13;
  UnityEngine_Component *pUVar14;
  void *method_00;
  UnityEngine_AudioClip *pUVar15;
  UnityEngine_Object *pUVar16;
  System_String *pSVar17;
  int iVar18;
  UnityEngine_Component *pUVar19;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar20;
  undefined4 extraout_r0_00;
  undefined4 uVar21;
  Lobby *__this_00;
  GameApp *pGVar22;
  GameWorld *__this_01;
  int iVar23;
  StatisticsUIForBoss *__this_02;
  MessageBoxUI *__this_03;
  MessageBoxUI *pMVar24;
  void *pvVar25;
  StatisticsUIForBoss *pSVar26;
  Res2DManager *pRVar27;
  UIImage *pUVar28;
  AudioManager *pAVar29;
  System_String *extraout_r1;
  System_String *name;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_04;
  MessageBoxUI *control;
  void *method_03;
  System_String *pSVar30;
  void *method_04;
  void *method_05;
  void *method_06;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  System_String *str2;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *method_07;
  void *extraout_r2_14;
  System_String *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *method_08;
  void *extraout_r2_19;
  void *extraout_r2_20;
  void *extraout_r2_21;
  StatisticsUIForBoss *command;
  void *method_09;
  void *method_10;
  void *method_11;
  int extraout_r2_22;
  int extraout_r2_23;
  int extraout_r2_24;
  int extraout_r2_25;
  int extraout_r2_26;
  int extraout_r2_27;
  int extraout_r2_28;
  void *pvVar31;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  int *piVar32;
  uint uVar33;
  void **ppvVar34;
  int **ppiVar35;
  System_String *unaff_r8;
  StatisticsUIForBoss *ui;
  int iVar36;
  Player *pPVar37;
  StatisticsUIForBoss *pSVar38;
  undefined4 *puVar39;
  float fVar40;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float in_s0;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined1 auVar41 [12];
  undefined8 extraout_var_11;
  ulonglong extraout_var_12;
  ulonglong extraout_var_13;
  undefined1 auVar42 [12];
  ulonglong extraout_var_14;
  undefined8 uVar43;
  undefined1 auStackY_700 [4];
  int iStackY_6fc;
  undefined1 auStackY_6f8 [4];
  undefined1 auStackY_6f4 [4];
  undefined4 uStackY_6f0;
  undefined *puStackY_6dc;
  undefined *puStackY_6d8;
  int ***pppiStackY_6d4;
  undefined *puStackY_6d0;
  undefined1 *puStackY_6cc;
  int **ppiStackY_668;
  undefined4 uStackY_664;
  undefined1 auStackY_660 [4];
  UnityEngine_GameObject *pUStackY_65c;
  undefined4 *puStackY_658;
  undefined4 *puStackY_654;
  undefined4 *puStackY_650;
  undefined4 uStackY_64c;
  undefined4 *puStackY_648;
  undefined4 uStackY_644;
  undefined4 *puStackY_640;
  undefined4 uStackY_63c;
  undefined4 *puStackY_638;
  undefined4 uStackY_634;
  undefined4 *puStackY_630;
  System_Collections_ArrayList *pSStackY_62c;
  int iStackY_628;
  undefined1 auStackY_624 [4];
  uint uStackY_620;
  undefined *puStackY_60c;
  undefined *puStackY_608;
  int **ppiStackY_604;
  undefined *puStackY_600;
  undefined1 *puStackY_5fc;
  int *piStackY_590;
  undefined4 uStackY_58c;
  undefined4 uStack_574;
  int iStack_56c;
  int iStack_568;
  undefined4 uStack_564;
  System_String *pSStack_55c;
  undefined4 *puStack_540;
  int *piStack_53c;
  UnityEngine_AudioClip *pUStack_538;
  undefined4 *puStack_534;
  undefined4 *puStack_530;
  undefined4 uStack_52c;
  undefined4 *puStack_528;
  undefined4 uStack_524;
  undefined4 *puStack_520;
  undefined4 uStack_51c;
  undefined4 *puStack_518;
  undefined8 uStack_514;
  UnityEngine_Component *pUStack_50c;
  int iStack_508;
  undefined1 auStack_504 [4];
  undefined4 uStack_500;
  undefined *puStack_4ec;
  undefined *puStack_4e8;
  int **ppiStack_4e4;
  undefined *puStack_4e0;
  undefined1 *puStack_4dc;
  System_String *pSStack_4d0;
  void *pvStack_4cc;
  undefined4 uStack_4c8;
  int iStack_4c4;
  int *piStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  UnityEngine_Component *pUStack_454;
  char *pcStack_450;
  UnityEngine_AudioClip *pUStack_44c;
  undefined4 uStack_444;
  UnityEngine_AudioClip *pUStack_440;
  int iStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  undefined4 auStack_430 [3];
  System_String *pSStack_424;
  System_String *pSStack_420;
  undefined4 *puStack_41c;
  int *piStack_418;
  UnityEngine_AudioClip *pUStack_414;
  undefined4 *puStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined8 uStack_3f0;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  void **ppvStack_3e0;
  undefined *puStack_3cc;
  undefined *puStack_3c8;
  int *piStack_3c4;
  undefined *puStack_3c0;
  undefined1 *puStack_3bc;
  void *apvStack_3b0 [2];
  undefined4 uStack_3a8;
  int iStack_3a4;
  int aiStack_348 [4];
  System_String *pSStack_338;
  undefined4 *puStack_334;
  int *piStack_330;
  undefined4 *puStack_32c;
  System_String *pSStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined *puStack_2ec;
  undefined *puStack_2e8;
  int **ppiStack_2e4;
  undefined *puStack_2e0;
  undefined1 *puStack_2dc;
  int *piStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  UnityEngine_Transform UStack_268;
  UnityEngine_AudioClip *pUStack_258;
  undefined4 uStack_254;
  UnityEngine_AudioClip *pUStack_250;
  int iStack_24c;
  int aiStack_248 [2];
  undefined1 auStack_240 [12];
  System_String *pSStack_234;
  System_String *pSStack_230;
  undefined4 *puStack_22c;
  int *piStack_228;
  UnityEngine_AudioClip *pUStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  undefined8 uStack_200;
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  UnityEngine_GameObject *pUStack_1f0;
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  int **ppiStack_1d4;
  undefined *puStack_1d0;
  undefined1 *puStack_1cc;
  int *piStack_168;
  undefined4 uStack_164;
  UnityEngine_Transform UStack_15c;
  UnityEngine_AudioClip *pUStack_14c;
  undefined4 uStack_144;
  UnityEngine_AudioClip *pUStack_140;
  UnityEngine_GameObject *pUStack_13c;
  int aiStack_138 [2];
  undefined4 *puStack_120;
  int *piStack_11c;
  UnityEngine_AudioClip *pUStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined8 uStack_f4;
  System_String *pSStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  UnityEngine_GameObject *pUStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  undefined1 *puStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined1 auStack_b8 [8];
  void *pvStack_4c;
  undefined4 *puStack_48;
  System_String *pSStack_44;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141ed4c == '\0') {
    uVar21 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar21;
    uVar21 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar21;
    cRam0141ed4c = '\x01';
    in_s0 = extraout_s0_03;
  }
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x3f800000);
  if (__this->userState != (UserState *)0x0) {
    UserState::UnLockEquip(__this->userState,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 != (Lobby *)0x0) {
      Lobby::set_IsMasterPlayer(__this_00,false,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
          puVar4 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar22 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameWorld(pGVar22,(void *)0x0), __this_01 != (GameWorld *)0x0)
             ) {
            GameWorld::get_State(__this_01,(void *)0x0);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar22 != (GameApp *)0x0) {
              GameApp::Save(pGVar22,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                iVar23 = Player::get_Hp(__this->player,(void *)0x0);
                if (iVar23 < 1) {
                  if (__this->userState != (UserState *)0x0) {
                    UserState::AtomicDeadTimer(__this->userState,(void *)0x0);
                    if (__this->userState != (UserState *)0x0) {
                      bVar7 = UserState::GetDeadTimer(__this->userState,(void *)0x0);
                      if (bVar7 != 0) goto LAB_0026d5ac;
                      iVar23 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
                      pvVar25 = *(void **)PTR_DAT_0127ccd8;
                      pvVar31 = extraout_r2_20;
                      if (((*(byte *)((int)pvVar25 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar25 + 0x60) == 0)) {
                        pvVar25 = (void *)func_0x00e97f1c();
                        pvVar31 = extraout_r2_21;
                      }
                      pSVar30 = UIConstant::GetMessage(pvVar25,iVar23 + 0x13,pvVar31);
                      if (pSVar30 != (System_String *)0x0) {
                        unaff_r8 = System.String::Replace
                                             (pSVar30,*(System_String **)PTR_DAT_0127f0c8,
                                              *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar4 = PTR_DAT_0127e7f0;
                        pMVar24 = __this->msgUI;
                        iVar23 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar23 = *(int *)puVar4;
                        }
                        if ((pMVar24 != (MessageBoxUI *)0x0) &&
                           (MessageBoxUI::CreateQuery
                                      (pMVar24,unaff_r8,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                                       *(byte *)(*(int *)(iVar23 + 0x50) + 9),(void *)0x0),
                           __this->msgUI != (MessageBoxUI *)0x0)) {
                          func_0x00e97d5c(&uStack_20,0xe);
                          (*(code *)*puStack_1c)(uStack_20);
                          return;
                        }
                      }
                    }
                  }
                }
                else {
LAB_0026d5ac:
                  if (__this->stateMgr != (UIStateManager *)0x0) {
                    func_0x00e97d5c(&uStack_20,7);
                    (*(code *)*puStack_1c)(uStack_20);
                    UnityEngine.Application::LoadLevel
                              ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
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
  __this_02 = (StatisticsUIForBoss *)func_0x00e899f0();
  auVar41._4_8_ = extraout_var_10;
  auVar41._0_4_ = extraout_s0_04;
  piVar32 = (int *)&cRam0141ed50;
  pvVar31 = extraout_r3_06;
  pSStack_44 = unaff_r8;
  if (cRam0141ed50 == '\0') {
    uVar21 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar21;
    uVar21 = func_0x00e8f1d0(0x496);
    auVar41._4_8_ = extraout_var_11;
    auVar41._0_4_ = extraout_s0_05;
    *(undefined4 *)PTR_DAT_0127f040 = uVar21;
    cRam0141ed50 = '\x01';
    pvVar31 = extraout_r3_07;
  }
  StatisticsBaseUI::HandleEvent
            ((StatisticsBaseUI *)__this_02,(UIControl *)control,(int)command,auVar41._0_4_,
             auVar41._4_4_,pvVar31);
  pMVar24 = control;
  pSVar38 = __this_02;
  if (control == (MessageBoxUI *)__this_02->skipBtn) {
    if ((__this_02->subState & 0xfe) == 4) {
      return;
    }
    __this_02->subState = 3;
    SetExpVisible(__this_02,true,method_09);
    SetComboVisible(__this_02,true,method_10);
    SetPickupVisible(__this_02,true,method_11);
    pSVar26 = command;
    if (__this_02->userState != (UserState *)0x0) {
      UserState::SetCash(__this_02->userState,__this_02->totalCash,(void *)0x0);
      pSVar26 = command;
      if (__this_02->userState != (UserState *)0x0) {
        UserState::SetExp(__this_02->userState,__this_02->totalExp,(void *)0x0);
        CalcExp(__this_02,method_04);
        bVar6 = IsUnlockEquip(__this_02,method_05);
        __this_02->unlock = bVar6;
        pSVar26 = command;
        if (__this_02->player != (Player *)0x0) {
          pSVar26 = (StatisticsUIForBoss *)Player::GetMonsterCash(__this_02->player,(void *)0x0);
          if (__this_02->player != (Player *)0x0) {
            pMVar24 = (MessageBoxUI *)Player::GetBossCash(__this_02->player,(void *)0x0);
            if (__this_02->player != (Player *)0x0) {
              piVar32 = (int *)Player::GetBounsCash(__this_02->player,(void *)0x0);
              if (__this_02->player != (Player *)0x0) {
                iVar23 = Player::GetPickupCash(__this_02->player,(void *)0x0);
                __this_02->curMaxCash =
                     (int)((int)piVar32 + iVar23 + (int)&pSVar26->klass + (int)&pMVar24->klass);
                pSVar30 = System.Int32::ToString((int)&__this_02->curMaxCash,(void *)0x0);
                if (pSVar30 != (System_String *)0x0) {
                  iVar23 = System.String::get_Length(pSVar30,(void *)0x0);
                  __this_02->curMarqueeIndex = iVar23;
                  pRVar27 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar27 != (Res2DManager *)0x0) {
                    piVar32 = pRVar27->vUI;
                  }
                  if (pRVar27 != (Res2DManager *)0x0 && piVar32 != (int *)0x0) {
                    iVar23 = extraout_r2_22;
                    if ((uint)piVar32[3] < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      auVar1._8_4_ = 0;
                      auVar1._0_8_ = extraout_var_12;
                      auVar41 = auVar1 << 0x20;
                      iVar23 = extraout_r2_23;
                    }
                    ui = (StatisticsUIForBoss *)piVar32[0x13];
                    piVar32 = (int *)(9 - __this_02->curMarqueeIndex);
                    iVar18 = 4;
                    do {
                      pPVar37 = (Player *)(iVar18 + -4);
                      pSVar26 = ui;
                      if ((int)pPVar37 < (int)piVar32) {
                        pMVar24 = __this_02->marqueeNum;
                        pSVar38 = __this_02;
                        if (pMVar24 == (MessageBoxUI *)0x0) goto LAB_0026db84;
                        if ((Player *)pMVar24->m_Id <= pPVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar23 = extraout_r2_24;
                        }
                        pvVar31 = (&pMVar24->klass)[iVar18];
                        if (pvVar31 != (void *)0x0) {
                          iVar23 = *(int *)((int)pvVar31 + 0x3c);
                        }
                        if (pvVar31 == (void *)0x0 || iVar23 == 0) goto LAB_0026db84;
                        func_0x00e97d5c(&pvStack_4c,0x1f);
                        iVar23 = (*(code *)*puStack_48)(pvStack_4c,0);
                        auVar2._8_4_ = 0;
                        auVar2._0_8_ = extraout_var_13;
                        auVar41 = auVar2 << 0x20;
                        pUVar28 = (UIImage *)0x0;
                        if (iVar23 != 0) {
                          pUVar28 = *(UIImage **)(iVar23 + 0x3c);
                        }
                        if (iVar23 == 0 || pUVar28 == (UIImage *)0x0) goto LAB_0026db84;
                        UIImage::SetTexture(pUVar28,(UnitUI *)ui,1,0,(void *)0x0);
                        iVar23 = extraout_r2_25;
                      }
                      else {
                        auVar42._4_8_ = auVar41._4_8_;
                        auVar42._0_4_ = __this_02->curMarqueeIndex;
                        uVar43 = FixedToFP(auVar42._0_8_,0,0,0,0x20);
                        uVar21 = _powf(0x41200000,(int)uVar43);
                        uVar43 = FPToFixed(CONCAT44(uVar21,uVar21),0,0,3,0x20);
                        uVar21 = ___modsi3(__this_02->curMaxCash,(int)uVar43);
                        pMVar24 = (MessageBoxUI *)___divsi3(uVar21,(int)uVar43 / 10);
                        pSVar38 = __this_02->marqueeNum;
                        pSVar26 = __this_02;
                        if (pSVar38 == (StatisticsUIForBoss *)0x0) goto LAB_0026db84;
                        if (pSVar38->player <= pPVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&pSVar38->klass)[iVar18] == (UIMarquee *)0x0) goto LAB_0026db84;
                        UIMarquee::SetSelection((&pSVar38->klass)[iVar18],(int)pMVar24,(void *)0x0);
                        pMVar24 = __this_02->marqueeNum;
                        pSVar26 = ui;
                        pSVar38 = __this_02;
                        if (pMVar24 == (MessageBoxUI *)0x0) goto LAB_0026db84;
                        if ((Player *)pMVar24->m_Id <= pPVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&pMVar24->klass)[iVar18] == (UIMarquee *)0x0) goto LAB_0026db84;
                        UIMarquee::Stop((&pMVar24->klass)[iVar18],(void *)0x0);
                        pMVar24 = __this_02->marqueeNum;
                        if (pMVar24 == (MessageBoxUI *)0x0) goto LAB_0026db84;
                        iVar23 = extraout_r2_26;
                        if ((Player *)pMVar24->m_Id <= pPVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar23 = extraout_r2_27;
                        }
                        pvVar31 = (&pMVar24->klass)[iVar18];
                        if (pvVar31 != (void *)0x0) {
                          iVar23 = *(int *)((int)pvVar31 + 0x3c);
                        }
                        if (pvVar31 == (void *)0x0 || iVar23 == 0) goto LAB_0026db84;
                        func_0x00e97d5c(&pvStack_4c,0x1f);
                        iVar23 = (*(code *)*puStack_48)(pvStack_4c,0);
                        auVar3._8_4_ = 0;
                        auVar3._0_8_ = extraout_var_14;
                        auVar41 = auVar3 << 0x20;
                        pUVar28 = (UIImage *)0x0;
                        if (iVar23 != 0) {
                          pUVar28 = *(UIImage **)(iVar23 + 0x3c);
                        }
                        if (iVar23 == 0 || pUVar28 == (UIImage *)0x0) goto LAB_0026db84;
                        UIImage::SetTexture(pUVar28,(UnitUI *)ui,1,10,(void *)0x0);
                        __this_02->curMarqueeIndex = __this_02->curMarqueeIndex + -1;
                        iVar23 = extraout_r2_28;
                      }
                      iVar36 = iVar18 + -3;
                      iVar18 = iVar18 + 1;
                    } while (iVar36 < 9);
                    pSVar26 = ui;
                    pSVar38 = __this_02;
                    if (__this_02->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this_02->continueBtn,true,(void *)0x0);
                      pAVar29 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      piVar32 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar29 != (AudioManager *)0x0) {
                        AudioManager::PlaySound
                                  (pAVar29,(System_String *)**(undefined4 **)(*piVar32 + 0x50),
                                   (void *)0x0);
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
    goto LAB_0026db84;
  }
  if (control != (MessageBoxUI *)__this_02->continueBtn) {
    __this_03 = __this_02->msgUI;
    if (control != __this_03) {
      return;
    }
    pSVar26 = command;
    if (__this_03 != (MessageBoxUI *)0x0) {
      bVar7 = MessageBoxUI::GetEventID(__this_03,(void *)0x0);
      piVar32 = (int *)PTR_DAT_0127e7f0;
      pMVar24 = (MessageBoxUI *)(uint)bVar7;
      iVar23 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *piVar32;
      }
      uVar43 = CONCAT44(*(int *)(iVar23 + 0x50),iVar23);
      pSVar26 = command;
      if (pMVar24 != (MessageBoxUI *)(uint)*(byte *)(*(int *)(iVar23 + 0x50) + 9))
      goto LAB_0026db88;
      pMVar24 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar32 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar26 = command;
      if ((pMVar24 != (MessageBoxUI *)0x0) &&
         (AudioManager::PlaySound
                    ((AudioManager *)pMVar24,(System_String *)**(undefined4 **)(*piVar32 + 0x50),
                     (void *)0x0), pSVar26 = command, __this_02->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&pvStack_4c,0xd);
        (*(code *)*puStack_48)(pvStack_4c);
        pSVar26 = command;
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(&pvStack_4c,7);
          (*(code *)*puStack_48)(pvStack_4c);
          if (command == (StatisticsUIForBoss *)0xa) {
            pvVar25 = *(void **)PTR_DAT_0127ccd8;
            pvVar31 = extraout_r3_08;
            if (((*(byte *)((int)pvVar25 + 0xad) & 1) != 0) && (*(int *)((int)pvVar25 + 0x60) == 0))
            {
              pvVar25 = (void *)func_0x00e97f1c();
              pvVar31 = extraout_r3_09;
            }
            piVar32 = (int *)0x1;
            UIConstant::GotoShopAndCustomize(pvVar25,1,4,pvVar31);
            pSVar26 = command;
            if (__this_02->userState == (UserState *)0x0) goto LAB_0026db84;
            __this_02->userState->bGotoIAP = true;
            pSVar30 = *(System_String **)PTR_DAT_0127e698;
          }
          else {
            pSVar30 = *(System_String **)PTR_DAT_0127f040;
          }
          UnityEngine.Application::LoadLevel((void *)0x0,pSVar30,(void *)0x0);
          return;
        }
      }
    }
    goto LAB_0026db84;
  }
  if (__this_02->subState == 4) {
LAB_0026db32:
    Exit(__this_02,method_03);
  }
  else if (__this_02->subState == 3) {
    if (__this_02->unlock == false) goto LAB_0026db32;
    __this_02->subState = 4;
    SetStatisticsPanel(__this_02,false,method_09);
    UnlockEquip(__this_02,method_06);
  }
  pAVar29 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar32 = (int *)PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar26 = command;
  if (pAVar29 == (AudioManager *)0x0) {
LAB_0026db84:
    do {
      do {
        uVar43 = func_0x00e899f0();
LAB_0026db88:
        iVar23 = (int)((ulonglong)uVar43 >> 0x20);
        if (((*(byte *)((int)uVar43 + 0xad) & 1) != 0) && (*(int *)((int)uVar43 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)(*piVar32 + 0x50);
        }
        if (pMVar24 != (MessageBoxUI *)(uint)*(byte *)(iVar23 + 0x18)) {
          return;
        }
        pMVar24 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        piVar32 = (int *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
      } while (pMVar24 == (MessageBoxUI *)0x0);
      AudioManager::PlaySound
                ((AudioManager *)pMVar24,(System_String *)**(undefined4 **)(*piVar32 + 0x50),
                 (void *)0x0);
      if (pSVar26 != (StatisticsUIForBoss *)0x9) {
        return;
      }
    } while (pSVar38->msgUI == (MessageBoxUI *)0x0);
    func_0x00e97d5c(&pvStack_4c,0xd);
    (*(code *)*puStack_48)(pvStack_4c);
    return;
  }
  pSVar30 = (System_String *)**(undefined4 **)(*piVar32 + 0x50);
  pvVar31 = (void *)0x0;
  pAVar8 = (AudioManager *)(uint)bRam0141c428;
  if (pAVar8 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar31 = extraout_r2;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,pSVar30,pvVar31);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar29,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar29,(void *)0x0)
        ;
        if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&pvStack_4c,pUVar12),
           pUVar11 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar11,value,pvStack_4c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value.x,(void *)pAVar29->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,pAVar29->bMuteSound,(void *)0x0);
            fVar40 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,fVar40,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_f4 = func_0x00e899f0();
  cVar5 = cRam0141c40c;
  puStack_c4 = auStack_b8 + 0x60;
  puStack_bc = (undefined1 *)(aiStack_138 + 2);
  pUVar10 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01257bf4;
  puStack_c0 = &UNK_00064545;
  pSStack_ec = extraout_r2_00;
  pAVar8 = (AudioManager *)func_0x00e0bfbc(auStack_e4);
  pvVar31 = extraout_r2_01;
  uVar43 = uStack_f4;
  if (cVar5 == '\0') {
    pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar31 = extraout_r2_02;
    uVar43 = uStack_f4;
  }
  uStack_f4._4_4_ = (System_String *)((ulonglong)uVar43 >> 0x20);
  pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar8,uStack_f4._4_4_,pvVar31);
  uStack_f4 = uVar43;
  pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_f4,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_fc,4);
    pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_e8 = (*(code *)*puStack_f8)(uStack_fc);
    if (iStack_e8 == 0) {
      pUStack_e0 = (UnityEngine_GameObject *)0xc;
      uVar43 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar43 = CONCAT44(PTR_DAT_0127c754,&uStack_104);
      puStack_110 = (undefined4 *)PTR_DAT_0127c754;
      puStack_114 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_11c = (int *)PTR_DAT_0127c380;
      puStack_120 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_118 = pUVar15;
    }
    do {
      pUStack_e0 = pUVar10;
      func_0x00e97d9c((int)uVar43,1,*(undefined4 *)((ulonglong)uVar43 >> 0x20),iStack_e8);
      pUStack_e0 = (UnityEngine_GameObject *)0xe;
      iVar23 = (*(code *)*puStack_100)(uStack_104);
      if (iVar23 == 0) {
        iVar23 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_e0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_10c,0,*puStack_110,iStack_e8);
      pUStack_e0 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_108)(uStack_10c);
      pUStack_e0 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_114);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_e0 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_e0 = (UnityEngine_GameObject *)0x5;
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_118;
      if (pUStack_118 == (UnityEngine_AudioClip *)0x0) {
        pUStack_e0 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_e0 = (UnityEngine_GameObject *)0x7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) && (*(int *)(*piStack_11c + 0x60) == 0)) {
        pUStack_e0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_e0 = (UnityEngine_GameObject *)0x9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_120,pSVar17,pSStack_ec,(void *)0x0)
      ;
      if (pSVar30 == (System_String *)0x0) {
        pUStack_e0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar17 = extraout_r1;
        pSVar30 = extraout_r2_03;
      }
      pUStack_e0 = (UnityEngine_GameObject *)0xb;
      bVar6 = System.String::Equals(pSVar30,pSVar17,(void *)0x0);
      uVar43 = CONCAT44(puStack_110,&uStack_104);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar6);
    iVar23 = 0x75;
LAB_0006457c:
    puVar4 = PTR_DAT_0127c314;
    pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
    iVar18 = func_0x00e91ac4(iStack_e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar43 = uStack_f4;
    if (iVar18 != 0) {
      pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)puVar4);
      pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
      uVar43 = uStack_f4;
    }
    uStack_f4._4_4_ = (System_String *)((ulonglong)uVar43 >> 0x20);
    uStack_f4._0_4_ = (AudioManager *)uVar43;
    if ((iVar23 == 0x6d) || (iVar23 != 0x75)) {
      pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_f4,uStack_f4._4_4_,pSStack_ec,(void *)0xffffffff);
      uStack_f4 = uVar43;
      uVar43 = uStack_f4;
    }
    uStack_f4 = uVar43;
    func_0x00e0bfa4(auStack_e4);
    return;
  }
  pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pAVar29);
  aiStack_138[0] = extraout_r3 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_138[1] = 0x64617;
  uStack_144 = 0xffffffff;
  pAVar8 = (AudioManager *)(uint)bRam0141c42c;
  pSVar30 = str2;
  UStack_15c.m_UnityRuntimeReferenceData.cachedPtr = pAVar29;
  pUStack_14c = pUVar9;
  pUStack_140 = pUVar15;
  pUStack_13c = pUVar10;
  if (pAVar8 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pSVar30 = extraout_r2_04;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,name,pSVar30);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,str2,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_15c,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar11,value_00,UStack_15c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar19 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar19 != (UnityEngine_Component *)0x0) &&
                (pUVar19->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar19 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar19,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar19,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar19,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar19,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar19,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar40 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar40,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_200 = func_0x00e899f0();
  cVar5 = cRam0141c410;
  uStack_164 = 0x64841;
  ppiStack_1d4 = &piStack_168;
  puStack_1cc = auStack_240;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  puStack_1d8 = &UNK_01257c1c;
  puStack_1d0 = &UNK_00064a6b;
  piStack_168 = aiStack_138;
  pAVar29 = (AudioManager *)func_0x00e0bfbc(auStack_1f4);
  pvVar31 = extraout_r2_05;
  uVar43 = uStack_200;
  if (cVar5 == '\0') {
    pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar29 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar29;
    pvVar31 = extraout_r2_06;
    uVar43 = uStack_200;
  }
  uStack_200._4_4_ = (System_String *)((ulonglong)uVar43 >> 0x20);
  pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar29,uStack_200._4_4_,pvVar31);
  uStack_200 = uVar43;
  pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_200,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_208,4);
    pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1f8 = (*(code *)*puStack_204)(uStack_208);
    if (iStack_1f8 == 0) {
      pUStack_1f0 = (UnityEngine_GameObject *)0xc;
      uVar43 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar43 = CONCAT44(PTR_DAT_0127c754,&uStack_210);
      puStack_21c = (undefined4 *)PTR_DAT_0127c754;
      puStack_220 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_228 = (int *)PTR_DAT_0127c380;
      puStack_22c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_224 = pUVar15;
    }
    do {
      pUStack_1f0 = pUVar10;
      func_0x00e97d9c((int)uVar43,1,*(undefined4 *)((ulonglong)uVar43 >> 0x20),iStack_1f8);
      pUStack_1f0 = (UnityEngine_GameObject *)0xe;
      iVar23 = (*(code *)*puStack_20c)(uStack_210);
      if (iVar23 == 0) {
        iVar23 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_1f0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_218,0,*puStack_21c,iStack_1f8);
      pUStack_1f0 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_214)(uStack_218);
      pUStack_1f0 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_220);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_1f0 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1f0 = (UnityEngine_GameObject *)0x5;
      pSStack_230 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_224;
      if (pUStack_224 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1f0 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1f0 = (UnityEngine_GameObject *)0x7;
      pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_228 + 0xad) & 1) != 0) && (*(int *)(*piStack_228 + 0x60) == 0)) {
        pUStack_1f0 = (UnityEngine_GameObject *)0x8;
        pSStack_234 = pSVar30;
        func_0x00e97f1c();
        pSVar30 = pSStack_234;
      }
      pUStack_1f0 = (UnityEngine_GameObject *)0x9;
      pSVar30 = System.String::Concat((void *)0x0,(System_String *)*puStack_22c,pSVar30,(void *)0x0)
      ;
      pSVar17 = pSStack_230;
      if (pSStack_230 == (System_String *)0x0) {
        pUStack_1f0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar30 = extraout_r1_00;
        pSVar17 = extraout_r2_07;
      }
      pUStack_1f0 = (UnityEngine_GameObject *)0xb;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar43 = CONCAT44(puStack_21c,&uStack_210);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar6);
    iVar23 = 0x73;
LAB_00064aa2:
    puVar4 = PTR_DAT_0127c314;
    pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
    iVar18 = func_0x00e91ac4(iStack_1f8,*(undefined4 *)PTR_DAT_0127c314);
    uVar43 = uStack_200;
    if (iVar18 != 0) {
      pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_208,0,*(undefined4 *)puVar4);
      pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_204)(uStack_208);
      uVar43 = uStack_200;
    }
    uStack_200._4_4_ = (System_String *)((ulonglong)uVar43 >> 0x20);
    uStack_200._0_4_ = (AudioManager *)uVar43;
    if ((iVar23 == 0x6c) || (iVar23 != 0x73)) {
      pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_200,uStack_200._4_4_,(void *)0xffffffff);
      uStack_200 = uVar43;
      uVar43 = uStack_200;
    }
    uStack_200 = uVar43;
    func_0x00e0bfa4(auStack_1f4);
    return;
  }
  pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1f0 = (UnityEngine_GameObject *)0xffffffff;
  uVar43 = func_0x00047c54(pUVar14);
  pUVar19 = (UnityEngine_Component *)uVar43;
  aiStack_248[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_24c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_248[1] = 0x64b3b;
  uStack_254 = 0xffffffff;
  pAVar29 = (AudioManager *)(uint)bRam0141c430;
  pvVar31 = extraout_r2_08;
  UStack_268.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_258 = pUVar9;
  pUStack_250 = pUVar15;
  if (pAVar29 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar29 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar29;
    pvVar31 = extraout_r2_09;
  }
  pUVar9 = AudioManager::LoadSound(pAVar29,(System_String *)((ulonglong)uVar43 >> 0x20),pvVar31);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar19,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar19,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_268,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            uStack_26c = 0;
            UnityEngine.Transform::set_position(pUVar11,value_01,UStack_268.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar19[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar19[1].klass,(void *)0x0);
              fVar40 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar40,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar43 = func_0x00e899f0();
  pSStack_328 = (System_String *)((ulonglong)uVar43 >> 0x20);
  uStack_270 = 0x64d65;
  ppiStack_2e4 = &piStack_274;
  puStack_2dc = (undefined1 *)(aiStack_348 + 2);
  uVar33 = (uint)bRam0141c414;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  puStack_2e8 = &UNK_01257c44;
  puStack_2e0 = &UNK_00064f69;
  piStack_274 = aiStack_248;
  func_0x00e0bfbc(auStack_304);
  if (uVar33 == 0) {
    uVar33 = 0xffffffff;
    uStack_300 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStack_300 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar19 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStack_300 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uStack_300 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_300 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
  }
  uStack_300 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar43,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_300 = 0xffffffff;
    func_0x00e97d5c(&uStack_310,4);
    uStack_300 = 0xffffffff;
    iStack_308 = (*(code *)*puStack_30c)(uStack_310);
    if (iStack_308 == 0) {
      uStack_300 = 10;
      uVar43 = func_0x00e899f0();
    }
    else {
      uVar33 = 0xb;
      uVar43 = CONCAT44(PTR_DAT_0127c754,&uStack_318);
      puStack_324 = (undefined4 *)PTR_DAT_0127c754;
      puStack_32c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_330 = (int *)PTR_DAT_0127c380;
      puStack_334 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_300 = uVar33;
      func_0x00e97d9c((int)uVar43,1,*(undefined4 *)((ulonglong)uVar43 >> 0x20),iStack_308);
      uStack_300 = 0xc;
      iVar23 = (*(code *)*puStack_314)(uStack_318);
      if (iVar23 == 0) break;
      uStack_300 = 1;
      func_0x00e97d9c(&uStack_320,0,*puStack_324,iStack_308);
      uStack_300 = 2;
      uVar21 = (*(code *)*puStack_31c)(uStack_320);
      uStack_300 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_32c);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_300 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_300 = 5;
      pSStack_338 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (((*(byte *)(*piStack_330 + 0xad) & 1) != 0) && (*(int *)(*piStack_330 + 0x60) == 0)) {
        uStack_300 = 6;
        func_0x00e97f1c();
      }
      uStack_300 = 7;
      pSVar30 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_334,pSStack_328,(void *)0x0);
      pSVar17 = pSStack_338;
      if (pSStack_338 == (System_String *)0x0) {
        uStack_300 = 8;
        func_0x00e899f0();
        pSVar30 = extraout_r1_01;
        pSVar17 = extraout_r2_10;
      }
      uStack_300 = 9;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar43 = CONCAT44(puStack_324,&uStack_318);
      uVar33 = 0xb;
    } while (!bVar6);
    puVar4 = PTR_DAT_0127c314;
    uStack_300 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_308,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStack_300 = 0xffffffff;
      func_0x00e97d9c(&uStack_310,0,*(undefined4 *)puVar4);
      uStack_300 = 0xffffffff;
      (*(code *)*puStack_30c)(uStack_310);
    }
    func_0x00e0bfa4(auStack_304);
    return;
  }
  uStack_300 = 0xffffffff;
  func_0x00e899f0();
  uStack_300 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_300 = 0xffffffff;
  uStack_3f0 = func_0x00047c54(pUVar19);
  cVar5 = cRam0141c418;
  aiStack_348[0] = extraout_r3_01 << 4;
  apvStack_3b0[0] = (void *)(uVar33 << 6);
  aiStack_348[1] = 0x6503b;
  piStack_3c4 = aiStack_348;
  puStack_3bc = (undefined1 *)auStack_430;
  iStack_3a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar34 = apvStack_3b0;
  uStack_3a8 = aiStack_348[2];
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  puStack_3c8 = &UNK_01257c68;
  puStack_3c0 = &UNK_00065291;
  pAVar29 = (AudioManager *)func_0x00e0bfbc(auStack_3e4);
  pvVar31 = extraout_r2_11;
  uVar43 = uStack_3f0;
  if (cVar5 == '\0') {
    ppvStack_3e0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    ppvStack_3e0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    ppvStack_3e0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    ppvStack_3e0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    ppvStack_3e0 = (void **)0xffffffff;
    pAVar29 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar29;
    pvVar31 = extraout_r2_12;
    uVar43 = uStack_3f0;
  }
  uStack_3f0._4_4_ = (System_String *)((ulonglong)uVar43 >> 0x20);
  ppvStack_3e0 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar29,uStack_3f0._4_4_,pvVar31);
  uStack_3f0 = uVar43;
  ppvStack_3e0 = (void **)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_3f0,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    ppvStack_3e0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_3f8,4);
    ppvStack_3e0 = (void **)0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3f4)(uStack_3f8);
    if (iStack_3e8 == 0) {
      ppvStack_3e0 = (void **)0xc;
      uVar43 = func_0x00e899f0();
    }
    else {
      ppvVar34 = (void **)0xd;
      uVar43 = CONCAT44(PTR_DAT_0127c754,&uStack_400);
      puStack_40c = (undefined4 *)PTR_DAT_0127c754;
      puStack_410 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_418 = (int *)PTR_DAT_0127c380;
      puStack_41c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_414 = pUVar15;
    }
    do {
      ppvStack_3e0 = ppvVar34;
      func_0x00e97d9c((int)uVar43,1,*(undefined4 *)((ulonglong)uVar43 >> 0x20),iStack_3e8);
      ppvStack_3e0 = (void **)0xe;
      iVar23 = (*(code *)*puStack_3fc)(uStack_400);
      if (iVar23 == 0) goto LAB_0006535a;
      ppvStack_3e0 = (void **)0x1;
      func_0x00e97d9c(&uStack_408,0,*puStack_40c,iStack_3e8);
      ppvStack_3e0 = (void **)0x2;
      uVar21 = (*(code *)*puStack_404)(uStack_408);
      ppvStack_3e0 = (void **)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_410);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        ppvStack_3e0 = (void **)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_3e0 = (void **)0x5;
      pSStack_420 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_414;
      if (pUStack_414 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_3e0 = (void **)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_3e0 = (void **)0x7;
      pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_418 + 0xad) & 1) != 0) && (*(int *)(*piStack_418 + 0x60) == 0)) {
        ppvStack_3e0 = (void **)0x8;
        pSStack_424 = pSVar30;
        func_0x00e97f1c();
        pSVar30 = pSStack_424;
      }
      ppvStack_3e0 = (void **)0x9;
      pSVar30 = System.String::Concat((void *)0x0,(System_String *)*puStack_41c,pSVar30,(void *)0x0)
      ;
      pSVar17 = pSStack_420;
      if (pSStack_420 == (System_String *)0x0) {
        ppvStack_3e0 = (void **)0xa;
        func_0x00e899f0();
        pSVar30 = extraout_r1_02;
        pSVar17 = extraout_r2_13;
      }
      ppvStack_3e0 = (void **)0xb;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar43 = CONCAT44(puStack_40c,&uStack_400);
      ppvVar34 = (void **)0xd;
    } while (!bVar6);
    iVar23 = 0x74;
    while( true ) {
      puVar4 = PTR_DAT_0127c314;
      iVar36 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_3e0 = (void **)0xffffffff;
      iVar18 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar43 = uStack_3f0;
      if (iVar18 != 0) {
        ppvStack_3e0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_3f8,0,*(undefined4 *)puVar4);
        ppvStack_3e0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_3f4)(uStack_3f8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar43 = uStack_3f0;
      }
      uStack_3f0._4_4_ = (System_String *)((ulonglong)uVar43 >> 0x20);
      uStack_3f0._0_4_ = (AudioManager *)uVar43;
      if ((iVar23 == 0x6c) || (iVar23 != 0x74)) {
        ppvStack_3e0 = (void **)0xffffffff;
        auStack_430[0] = uStack_3a8;
        AudioManager::PlaySoundAt((AudioManager *)uStack_3f0,uStack_3f0._4_4_,pos,apvStack_3b0[0]);
        uStack_3f0 = uVar43;
        uVar43 = uStack_3f0;
      }
      uStack_3f0 = uVar43;
      func_0x00e0bfa4(auStack_3e4);
      if (iVar36 == iStack_3a4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar23 = 0x6c;
    }
    return;
  }
  ppvStack_3e0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_3e0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_3e0 = (void **)0xffffffff;
  uVar43 = func_0x00047c54(&cRam0141c418);
  pUStack_454 = (UnityEngine_Component *)uVar43;
  iStack_438 = extraout_r3_02 << 4;
  iStack_43c = extraout_r3_02 << 7;
  uStack_434 = 0x65399;
  uStack_444 = 0xffffffff;
  pcStack_450 = &cRam0141c418;
  pAVar29 = (AudioManager *)(uint)bRam0141c420;
  pvVar31 = method_07;
  pUStack_44c = pUVar9;
  pUStack_440 = pUVar15;
  if (pAVar29 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar29 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar29;
    pvVar31 = extraout_r2_14;
  }
  pUVar9 = AudioManager::LoadSound(pAVar29,(System_String *)((ulonglong)uVar43 >> 0x20),pvVar31);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUStack_454,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          uStack_458 = 0;
          UnityEngine.Transform::set_position(pUVar11,value_02,method_07);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0)
            ;
            pUVar19 = pUStack_454;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,pUStack_454[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar19[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            puVar39 = auStack_430;
            uVar21 = extraout_r0;
            uStack_574 = uStack_444;
            pUVar9 = pUStack_440;
            iStack_56c = iStack_43c;
            iVar23 = iStack_438;
            uVar20 = uStack_434;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_514 = func_0x00e899f0();
  uVar21 = uStack_458;
  cVar5 = cRam0141c41c;
  uStack_45c = 0x655c9;
  ppiStack_4e4 = &piStack_460;
  puStack_4dc = auStack_504 + -0x5c;
  iStack_4c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_4c8 = uStack_458;
  pUStack_50c = pUStack_454;
  puStack_4ec = PTR____gxx_personality_sj0_0127c070;
  puStack_4e8 = &UNK_01257c90;
  puStack_4e0 = &UNK_00065821;
  pSStack_4d0 = extraout_r2_15;
  pvStack_4cc = extraout_r3_03;
  piStack_460 = &iStack_438;
  pAVar29 = (AudioManager *)func_0x00e0bfbc(auStack_504);
  pvVar31 = extraout_r2_16;
  uVar43 = uStack_514;
  if (cVar5 == '\0') {
    uStack_500 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_500 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_500 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_500 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_500 = 0xffffffff;
    pAVar29 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar29;
    pvVar31 = extraout_r2_17;
    uVar43 = uStack_514;
  }
  uStack_514._4_4_ = (System_String *)((ulonglong)uVar43 >> 0x20);
  uStack_500 = 0xffffffff;
  pUVar9 = AudioManager::LoadMusic(pAVar29,uStack_514._4_4_,pvVar31);
  uStack_514 = uVar43;
  uStack_500 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_514,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_500 = 0xffffffff;
    func_0x00e97d5c(&uStack_51c,4);
    uStack_500 = 0xffffffff;
    iStack_508 = (*(code *)*puStack_518)(uStack_51c);
    if (iStack_508 == 0) {
      uStack_500 = 0xc;
      uVar43 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar43 = CONCAT44(PTR_DAT_0127c754,&uStack_524);
      puStack_530 = (undefined4 *)PTR_DAT_0127c754;
      puStack_534 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_53c = (int *)PTR_DAT_0127c380;
      puStack_540 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_538 = pUVar9;
    }
    do {
      uStack_500 = uVar21;
      func_0x00e97d9c((int)uVar43,1,*(undefined4 *)((ulonglong)uVar43 >> 0x20),iStack_508);
      uStack_500 = 0xe;
      iVar23 = (*(code *)*puStack_520)(uStack_524);
      if (iVar23 == 0) goto LAB_000658ee;
      uStack_500 = 1;
      func_0x00e97d9c(&uStack_52c,0,*puStack_530,iStack_508);
      uStack_500 = 2;
      uVar21 = (*(code *)*puStack_528)(uStack_52c);
      uStack_500 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_534);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_500 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_500 = 5;
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_538;
      if (pUStack_538 == (UnityEngine_AudioClip *)0x0) {
        uStack_500 = 6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_500 = 7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_53c + 0xad) & 1) != 0) && (*(int *)(*piStack_53c + 0x60) == 0)) {
        uStack_500 = 8;
        func_0x00e97f1c();
      }
      uStack_500 = 9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_540,pSVar17,
                           (System_String *)pUStack_50c,(void *)0x0);
      if (pSVar30 == (System_String *)0x0) {
        uStack_500 = 10;
        func_0x00e899f0();
        pSVar17 = extraout_r1_03;
        pSVar30 = extraout_r2_18;
      }
      uStack_500 = 0xb;
      bVar6 = System.String::Equals(pSVar30,pSVar17,(void *)0x0);
      uVar43 = CONCAT44(puStack_530,&uStack_524);
      uVar21 = 0xd;
    } while (!bVar6);
    iVar23 = 0x76;
    while( true ) {
      puVar4 = PTR_DAT_0127c314;
      iVar36 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_500 = 0xffffffff;
      iVar18 = func_0x00e91ac4(iStack_508,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar43 = uStack_514;
      if (iVar18 != 0) {
        uStack_500 = 0xffffffff;
        func_0x00e97d9c(&uStack_51c,0,*(undefined4 *)puVar4);
        uStack_500 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_518)(uStack_51c);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar43 = uStack_514;
      }
      uStack_514._4_4_ = (System_String *)((ulonglong)uVar43 >> 0x20);
      uStack_514._0_4_ = (AudioManager *)uVar43;
      if ((iVar23 == 0x6d) || (iVar23 != 0x76)) {
        uStack_500 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_514,uStack_514._4_4_,pos_00,pSStack_4d0,pvStack_4cc);
        uStack_514 = uVar43;
        uVar43 = uStack_514;
      }
      uStack_514 = uVar43;
      func_0x00e0bfa4(auStack_504);
      if (iVar36 == iStack_4c4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar23 = 0x6d;
    }
    return;
  }
  uStack_500 = 0xffffffff;
  func_0x00e899f0();
  uStack_500 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_500 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_568 = extraout_r3_04 << 4;
  uStack_564 = 0x6592d;
  iStack_56c = 0x7a;
  uStack_574 = 0xffffffff;
  pAVar29 = (AudioManager *)(uint)bRam0141c424;
  pvVar31 = method_08;
  if (pAVar29 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar29 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar29;
    pvVar31 = extraout_r2_19;
  }
  pUVar15 = AudioManager::LoadSound(pAVar29,name_00,pvVar31);
  iVar23 = extraout_r3_04;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,pSStack_55c,
                         (void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar30,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        iVar23 = 0;
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar11,value_03,method_08);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar14,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar39 = (undefined4 *)(auStack_504 + -0x5c);
            uVar21 = extraout_r0_00;
            iVar23 = iStack_568;
            uVar20 = uStack_564;
code_r0x0051c0d4:
            puVar39[-1] = uVar20;
            puVar39[-2] = iVar23;
            puVar39[-3] = iStack_56c;
            puVar39[-4] = pUVar9;
            puVar39[-5] = uStack_574;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar10,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar10,uVar21);
            return;
          }
        }
      }
    }
  }
  pUVar14 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_58c = 0x65b5b;
  ppiVar35 = &piStackY_590;
  puStackY_5fc = auStackY_660;
  uVar33 = (uint)bRam0141c434;
  puStackY_60c = PTR____gxx_personality_sj0_0127c070;
  puStackY_608 = &UNK_01257cb8;
  puStackY_600 = &UNK_00065da1;
  ppiStackY_604 = ppiVar35;
  piStackY_590 = &iStack_568;
  func_0x00e0bfbc(auStackY_624);
  if (uVar33 == 0) {
    uVar33 = 0xffffffff;
    uStackY_620 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar21;
    uStackY_620 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStackY_620 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStackY_620 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStackY_620 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uStackY_620 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
    bRam0141c434 = 1;
  }
  uStackY_620 = 0xffffffff;
  pSStackY_62c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_620 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_62c,(void *)0x0);
  uStackY_620 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    uStackY_620 = 0xffffffff;
    func_0x00e899f0();
    uStackY_620 = 0xffffffff;
    func_0x00047c54(iVar23);
  }
  else {
    uStackY_620 = 0xffffffff;
    func_0x00e97d5c(&uStackY_634,4);
    uStackY_620 = 0xffffffff;
    iStackY_628 = (*(code *)*puStackY_630)(uStackY_634);
    if (iStackY_628 == 0) {
      uStackY_620 = 0xc;
      uVar43 = func_0x00e899f0();
    }
    else {
      uVar33 = 0xd;
      uVar43 = CONCAT44(PTR_DAT_0127c754,&uStackY_63c);
      puStackY_650 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_654 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_658 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_620 = uVar33;
      func_0x00e97d9c((int)uVar43,1,*(undefined4 *)((ulonglong)uVar43 >> 0x20),iStackY_628);
      uStackY_620 = 0xe;
      iVar23 = (*(code *)*puStackY_638)(uStackY_63c);
      puVar4 = PTR_DAT_0127c314;
      if (iVar23 == 0) break;
      uStackY_620 = 1;
      func_0x00e97d9c(&uStackY_64c,0,*puStackY_650,iStackY_628);
      uStackY_620 = 2;
      uVar21 = (*(code *)*puStackY_648)(uStackY_64c);
      uStackY_620 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_654);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStackY_620 = 4;
        func_0x00e899f0();
        pUVar16 = extraout_r1_04;
      }
      uStackY_620 = 5;
      pUStackY_65c = (UnityEngine_GameObject *)pUVar16;
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (pSVar30 == (System_String *)0x0) {
        uStackY_620 = 6;
        pSVar30 = (System_String *)func_0x00e899f0();
      }
      uStackY_620 = 7;
      bVar6 = System.String::StartsWith(pSVar30,(System_String *)*puStackY_658,(void *)0x0);
      uVar43 = CONCAT44(puStackY_650,&uStackY_63c);
      uVar33 = 0xd;
      if (bVar6) {
        uStackY_620 = 8;
        pUStackY_65c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_65c,(void *)0x0);
        if (pSStackY_62c == (System_Collections_ArrayList *)0x0) {
          uStackY_620 = 9;
          func_0x00e899f0();
        }
        uStackY_620 = 10;
        func_0x00e97d5c(&uStackY_644,0x1e,pSStackY_62c);
        uStackY_620 = 0xb;
        (*(code *)*puStackY_640)(uStackY_644,pUStackY_65c);
        uVar33 = 0xd;
        uVar43 = CONCAT44(puStackY_650,&uStackY_63c);
      }
    }
    uStackY_620 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStackY_628,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStackY_620 = 0xffffffff;
      func_0x00e97d9c(&uStackY_634,0,*(undefined4 *)puVar4);
      uStackY_620 = 0xffffffff;
      (*(code *)*puStackY_630)(uStackY_634);
    }
    if (pSStackY_62c != (System_Collections_ArrayList *)0x0) {
      uStackY_620 = 0xffffffff;
      func_0x00e97d5c(&uStackY_634,0x17,pSStackY_62c);
      uStackY_620 = 0xffffffff;
      iVar23 = (*(code *)*puStackY_630)(uStackY_634);
      puVar4 = PTR_DAT_0127c750;
      if (iVar23 < 1) {
        func_0x00e0bfa4(auStackY_624);
        return;
      }
      uStackY_620 = 0xffffffff;
      func_0x00e97d5c(&uStackY_634,0x15,pSStackY_62c);
      uStackY_620 = 0xffffffff;
      piVar32 = (int *)(*(code *)*puStackY_630)(uStackY_634,0);
      iVar23 = *(int *)puVar4;
      uStackY_620 = 0xffffffff;
      uStackY_664 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_620 = 0xffffffff;
  func_0x00e899f0();
  uStackY_620 = 0xffffffff;
  uStackY_664 = 0x65ecf;
  piVar32 = (int *)func_0x00e0bfa0();
  iVar23 = 0x24;
  ppiVar35 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_6d4 = &ppiStackY_668;
  puStackY_6cc = auStackY_700;
  puStackY_6dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6d8 = &UNK_01257ce0;
  puStackY_6d0 = &UNK_00065fa9;
  ppiStackY_668 = ppiVar35;
  func_0x00e0bfbc(auStackY_6f4);
  if ((piVar32 != (int *)0x0) && (*piVar32 != iVar23)) {
    uStackY_6f0 = 0xffffffff;
    func_0x00e89e94(&iStackY_6fc,*(undefined4 *)(*piVar32 + 0x18),iVar23);
    uStackY_6f0 = 1;
    func_0x00e89b0c(iStackY_6fc);
    uStackY_6f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_6fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar32 = (int *)(iStackY_6fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar32);
        iVar23 = *piVar32;
        bVar6 = (bool)hasExclusiveAccess(piVar32);
      } while (!bVar6);
      *piVar32 = iVar23 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar23 < 1) {
        func_0x00e0c148((undefined *)(iStackY_6fc + -0xc),auStackY_6f8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_6f4);
  return;
}



// void StatisticsUIForBoss__HandleEvent (StatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x269694

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::HandleEvent
               (StatisticsUIForBoss *__this,UIControl *control,int command,float wparam,float lparam
               ,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  AudioManager *pAVar8;
  UnityEngine_AudioClip *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *pUVar12;
  System_Type *pSVar13;
  UnityEngine_Component *pUVar14;
  void *method_00;
  UnityEngine_AudioClip *pUVar15;
  UnityEngine_Object *pUVar16;
  System_String *pSVar17;
  int iVar18;
  UnityEngine_Component *pUVar19;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar20;
  undefined4 extraout_r0_00;
  undefined4 uVar21;
  MessageBoxUI *__this_00;
  int iVar22;
  void *__this_01;
  Res2DManager *pRVar23;
  UIImage *pUVar24;
  AudioManager *pAVar25;
  System_String *extraout_r1;
  System_String *name;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_04;
  void *method_03;
  System_String *pSVar26;
  void *method_04;
  void *method_05;
  void *method_06;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  System_String *str2;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *method_07;
  void *extraout_r2_14;
  System_String *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *method_08;
  void *extraout_r2_19;
  void *method_09;
  void *method_10;
  void *method_11;
  int extraout_r2_20;
  int extraout_r2_21;
  int extraout_r2_22;
  int extraout_r2_23;
  int extraout_r2_24;
  int extraout_r2_25;
  int extraout_r2_26;
  void *pvVar27;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  int *piVar28;
  uint uVar29;
  void **ppvVar30;
  int **ppiVar31;
  StatisticsUIForBoss *ui;
  int iVar32;
  Player *pPVar33;
  StatisticsUIForBoss *pSVar34;
  undefined4 *puVar35;
  float fVar36;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined4 in_s2;
  undefined1 auVar37 [12];
  undefined8 extraout_var_10;
  ulonglong extraout_var_11;
  ulonglong extraout_var_12;
  undefined1 auVar38 [12];
  ulonglong extraout_var_13;
  undefined8 uVar39;
  undefined1 auStackY_6e0 [4];
  int iStackY_6dc;
  undefined1 auStackY_6d8 [4];
  undefined1 auStackY_6d4 [4];
  undefined4 uStackY_6d0;
  undefined *puStackY_6bc;
  undefined *puStackY_6b8;
  int ***pppiStackY_6b4;
  undefined *puStackY_6b0;
  undefined1 *puStackY_6ac;
  int **ppiStackY_648;
  undefined4 uStackY_644;
  undefined1 auStackY_640 [4];
  UnityEngine_GameObject *pUStackY_63c;
  undefined4 *puStackY_638;
  undefined4 *puStackY_634;
  undefined4 *puStackY_630;
  undefined4 uStackY_62c;
  undefined4 *puStackY_628;
  undefined4 uStackY_624;
  undefined4 *puStackY_620;
  undefined4 uStackY_61c;
  undefined4 *puStackY_618;
  undefined4 uStackY_614;
  undefined4 *puStackY_610;
  System_Collections_ArrayList *pSStackY_60c;
  int iStackY_608;
  undefined1 auStackY_604 [4];
  uint uStackY_600;
  undefined *puStackY_5ec;
  undefined *puStackY_5e8;
  int **ppiStackY_5e4;
  undefined *puStackY_5e0;
  undefined1 *puStackY_5dc;
  int *piStackY_570;
  undefined4 uStackY_56c;
  undefined4 uStack_554;
  int iStack_54c;
  int iStack_548;
  undefined4 uStack_544;
  System_String *pSStack_53c;
  undefined4 *puStack_520;
  int *piStack_51c;
  UnityEngine_AudioClip *pUStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  undefined4 uStack_4fc;
  undefined4 *puStack_4f8;
  undefined8 uStack_4f4;
  UnityEngine_Component *pUStack_4ec;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  undefined4 uStack_4e0;
  undefined *puStack_4cc;
  undefined *puStack_4c8;
  int **ppiStack_4c4;
  undefined *puStack_4c0;
  undefined1 *puStack_4bc;
  System_String *pSStack_4b0;
  void *pvStack_4ac;
  undefined4 uStack_4a8;
  int iStack_4a4;
  int *piStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  UnityEngine_Component *pUStack_434;
  char *pcStack_430;
  UnityEngine_AudioClip *pUStack_42c;
  undefined4 uStack_424;
  UnityEngine_AudioClip *pUStack_420;
  int iStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  undefined4 auStack_410 [3];
  System_String *pSStack_404;
  System_String *pSStack_400;
  undefined4 *puStack_3fc;
  int *piStack_3f8;
  UnityEngine_AudioClip *pUStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined8 uStack_3d0;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  void **ppvStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  int *piStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  void *apvStack_390 [2];
  undefined4 uStack_388;
  int iStack_384;
  int aiStack_328 [4];
  System_String *pSStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  undefined4 *puStack_30c;
  System_String *pSStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  uint uStack_2e0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int **ppiStack_2c4;
  undefined *puStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  UnityEngine_Transform UStack_248;
  UnityEngine_AudioClip *pUStack_238;
  undefined4 uStack_234;
  UnityEngine_AudioClip *pUStack_230;
  int iStack_22c;
  int aiStack_228 [2];
  undefined1 auStack_220 [12];
  System_String *pSStack_214;
  System_String *pSStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  UnityEngine_AudioClip *pUStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined8 uStack_1e0;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  UnityEngine_GameObject *pUStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int **ppiStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_148;
  undefined4 uStack_144;
  UnityEngine_Transform UStack_13c;
  UnityEngine_AudioClip *pUStack_12c;
  undefined4 uStack_124;
  UnityEngine_AudioClip *pUStack_120;
  UnityEngine_GameObject *pUStack_11c;
  int aiStack_118 [2];
  undefined4 *puStack_100;
  int *piStack_fc;
  UnityEngine_AudioClip *pUStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined8 uStack_d4;
  System_String *pSStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  UnityEngine_GameObject *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined1 *puStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined1 auStack_98 [8];
  void *pvStack_28;
  undefined4 *puStack_24;
  
  auVar37._4_4_ = lparam;
  auVar37._0_4_ = wparam;
  auVar37._8_4_ = in_s2;
  piVar28 = (int *)&cRam0141ed50;
  if (cRam0141ed50 == '\0') {
    uVar21 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar21;
    uVar21 = func_0x00e8f1d0(0x496);
    auVar37._4_8_ = extraout_var_10;
    auVar37._0_4_ = extraout_s0_03;
    *(undefined4 *)PTR_DAT_0127f040 = uVar21;
    cRam0141ed50 = '\x01';
    method = extraout_r3_06;
  }
  StatisticsBaseUI::HandleEvent
            ((StatisticsBaseUI *)__this,control,command,auVar37._0_4_,auVar37._4_4_,method);
  pSVar34 = __this;
  if ((UIClickButton *)control == __this->skipBtn) {
    if ((__this->subState & 0xfe) == 4) {
      return;
    }
    __this->subState = 3;
    SetExpVisible(__this,true,method_09);
    SetComboVisible(__this,true,method_10);
    SetPickupVisible(__this,true,method_11);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
        CalcExp(__this,method_04);
        bVar6 = IsUnlockEquip(__this,method_05);
        __this->unlock = bVar6;
        if (__this->player != (Player *)0x0) {
          command = Player::GetMonsterCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            control = (UIControl *)Player::GetBossCash(__this->player,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              piVar28 = (int *)Player::GetBounsCash(__this->player,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                iVar22 = Player::GetPickupCash(__this->player,(void *)0x0);
                __this->curMaxCash =
                     (int)((int)piVar28 +
                          iVar22 + (int)&((StatisticsUIForBoss *)command)->klass +
                                   (int)&control->klass);
                pSVar26 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
                if (pSVar26 != (System_String *)0x0) {
                  iVar22 = System.String::get_Length(pSVar26,(void *)0x0);
                  __this->curMarqueeIndex = iVar22;
                  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar23 != (Res2DManager *)0x0) {
                    piVar28 = pRVar23->vUI;
                  }
                  if (pRVar23 != (Res2DManager *)0x0 && piVar28 != (int *)0x0) {
                    iVar22 = extraout_r2_20;
                    if ((uint)piVar28[3] < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      auVar1._8_4_ = 0;
                      auVar1._0_8_ = extraout_var_11;
                      auVar37 = auVar1 << 0x20;
                      iVar22 = extraout_r2_21;
                    }
                    ui = (StatisticsUIForBoss *)piVar28[0x13];
                    piVar28 = (int *)(9 - __this->curMarqueeIndex);
                    iVar18 = 4;
                    do {
                      pPVar33 = (Player *)(iVar18 + -4);
                      command = (int)ui;
                      if ((int)pPVar33 < (int)piVar28) {
                        control = __this->marqueeNum;
                        pSVar34 = __this;
                        if (control == (UIControl *)0x0) goto LAB_0026db84;
                        if ((Player *)control->m_Id <= pPVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar22 = extraout_r2_22;
                        }
                        pvVar27 = (&control->klass)[iVar18];
                        if (pvVar27 != (void *)0x0) {
                          iVar22 = *(int *)((int)pvVar27 + 0x3c);
                        }
                        if (pvVar27 == (void *)0x0 || iVar22 == 0) goto LAB_0026db84;
                        func_0x00e97d5c(&pvStack_28,0x1f);
                        iVar22 = (*(code *)*puStack_24)(pvStack_28,0);
                        auVar2._8_4_ = 0;
                        auVar2._0_8_ = extraout_var_12;
                        auVar37 = auVar2 << 0x20;
                        pUVar24 = (UIImage *)0x0;
                        if (iVar22 != 0) {
                          pUVar24 = *(UIImage **)(iVar22 + 0x3c);
                        }
                        if (iVar22 == 0 || pUVar24 == (UIImage *)0x0) goto LAB_0026db84;
                        UIImage::SetTexture(pUVar24,(UnitUI *)ui,1,0,(void *)0x0);
                        iVar22 = extraout_r2_23;
                      }
                      else {
                        auVar38._4_8_ = auVar37._4_8_;
                        auVar38._0_4_ = __this->curMarqueeIndex;
                        uVar39 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
                        uVar21 = _powf(0x41200000,(int)uVar39);
                        uVar39 = FPToFixed(CONCAT44(uVar21,uVar21),0,0,3,0x20);
                        uVar21 = ___modsi3(__this->curMaxCash,(int)uVar39);
                        control = (UIControl *)___divsi3(uVar21,(int)uVar39 / 10);
                        pSVar34 = __this->marqueeNum;
                        command = (int)__this;
                        if (pSVar34 == (StatisticsUIForBoss *)0x0) goto LAB_0026db84;
                        if (pSVar34->player <= pPVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        command = (int)__this;
                        if ((&pSVar34->klass)[iVar18] == (UIMarquee *)0x0) goto LAB_0026db84;
                        UIMarquee::SetSelection((&pSVar34->klass)[iVar18],(int)control,(void *)0x0);
                        control = __this->marqueeNum;
                        command = (int)ui;
                        pSVar34 = __this;
                        if (control == (UIControl *)0x0) goto LAB_0026db84;
                        if ((Player *)control->m_Id <= pPVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&control->klass)[iVar18] == (UIMarquee *)0x0) goto LAB_0026db84;
                        UIMarquee::Stop((&control->klass)[iVar18],(void *)0x0);
                        control = __this->marqueeNum;
                        if (control == (UIControl *)0x0) goto LAB_0026db84;
                        iVar22 = extraout_r2_24;
                        if ((Player *)control->m_Id <= pPVar33) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar22 = extraout_r2_25;
                        }
                        pvVar27 = (&control->klass)[iVar18];
                        if (pvVar27 != (void *)0x0) {
                          iVar22 = *(int *)((int)pvVar27 + 0x3c);
                        }
                        if (pvVar27 == (void *)0x0 || iVar22 == 0) goto LAB_0026db84;
                        func_0x00e97d5c(&pvStack_28,0x1f);
                        iVar22 = (*(code *)*puStack_24)(pvStack_28,0);
                        auVar3._8_4_ = 0;
                        auVar3._0_8_ = extraout_var_13;
                        auVar37 = auVar3 << 0x20;
                        pUVar24 = (UIImage *)0x0;
                        if (iVar22 != 0) {
                          pUVar24 = *(UIImage **)(iVar22 + 0x3c);
                        }
                        if (iVar22 == 0 || pUVar24 == (UIImage *)0x0) goto LAB_0026db84;
                        UIImage::SetTexture(pUVar24,(UnitUI *)ui,1,10,(void *)0x0);
                        __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
                        iVar22 = extraout_r2_26;
                      }
                      iVar32 = iVar18 + -3;
                      iVar18 = iVar18 + 1;
                    } while (iVar32 < 9);
                    command = (int)ui;
                    pSVar34 = __this;
                    if (__this->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
                      pAVar25 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      piVar28 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar25 != (AudioManager *)0x0) {
                        AudioManager::PlaySound
                                  (pAVar25,(System_String *)**(undefined4 **)(*piVar28 + 0x50),
                                   (void *)0x0);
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
    goto LAB_0026db84;
  }
  if ((UIClickButton *)control != __this->continueBtn) {
    __this_00 = __this->msgUI;
    if ((MessageBoxUI *)control != __this_00) {
      return;
    }
    if (__this_00 != (MessageBoxUI *)0x0) {
      bVar7 = MessageBoxUI::GetEventID(__this_00,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e7f0;
      control = (UIControl *)(uint)bVar7;
      iVar22 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *piVar28;
      }
      uVar39 = CONCAT44(*(int *)(iVar22 + 0x50),iVar22);
      if (control != (UIControl *)(uint)*(byte *)(*(int *)(iVar22 + 0x50) + 9)) goto LAB_0026db88;
      control = (UIControl *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((control != (UIControl *)0x0) &&
         (AudioManager::PlaySound
                    ((AudioManager *)control,(System_String *)**(undefined4 **)(*piVar28 + 0x50),
                     (void *)0x0), __this->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&pvStack_28,0xd);
        (*(code *)*puStack_24)(pvStack_28);
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(&pvStack_28,7);
          (*(code *)*puStack_24)(pvStack_28);
          if (command == 10) {
            __this_01 = *(void **)PTR_DAT_0127ccd8;
            pvVar27 = extraout_r3_07;
            if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
               (*(int *)((int)__this_01 + 0x60) == 0)) {
              __this_01 = (void *)func_0x00e97f1c();
              pvVar27 = extraout_r3_08;
            }
            piVar28 = (int *)0x1;
            UIConstant::GotoShopAndCustomize(__this_01,1,4,pvVar27);
            if (__this->userState == (UserState *)0x0) goto LAB_0026db84;
            __this->userState->bGotoIAP = true;
            pSVar26 = *(System_String **)PTR_DAT_0127e698;
          }
          else {
            pSVar26 = *(System_String **)PTR_DAT_0127f040;
          }
          UnityEngine.Application::LoadLevel((void *)0x0,pSVar26,(void *)0x0);
          return;
        }
      }
    }
    goto LAB_0026db84;
  }
  if (__this->subState == 4) {
LAB_0026db32:
    Exit(__this,method_03);
  }
  else if (__this->subState == 3) {
    if (__this->unlock == false) goto LAB_0026db32;
    __this->subState = 4;
    SetStatisticsPanel(__this,false,method_09);
    UnlockEquip(__this,method_06);
  }
  pAVar25 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar28 = (int *)PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pAVar25 == (AudioManager *)0x0) {
LAB_0026db84:
    do {
      do {
        uVar39 = func_0x00e899f0();
LAB_0026db88:
        iVar22 = (int)((ulonglong)uVar39 >> 0x20);
        if (((*(byte *)((int)uVar39 + 0xad) & 1) != 0) && (*(int *)((int)uVar39 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar22 = *(int *)(*piVar28 + 0x50);
        }
        if (control != (UIControl *)(uint)*(byte *)(iVar22 + 0x18)) {
          return;
        }
        control = (UIControl *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        piVar28 = (int *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
      } while (control == (UIControl *)0x0);
      AudioManager::PlaySound
                ((AudioManager *)control,(System_String *)**(undefined4 **)(*piVar28 + 0x50),
                 (void *)0x0);
      if ((StatisticsUIForBoss *)command != (StatisticsUIForBoss *)0x9) {
        return;
      }
    } while (pSVar34->msgUI == (MessageBoxUI *)0x0);
    func_0x00e97d5c(&pvStack_28,0xd);
    (*(code *)*puStack_24)(pvStack_28);
    return;
  }
  pSVar26 = (System_String *)**(undefined4 **)(*piVar28 + 0x50);
  pvVar27 = (void *)0x0;
  pAVar8 = (AudioManager *)(uint)bRam0141c428;
  if (pAVar8 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar27 = extraout_r2;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,pSVar26,pvVar27);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar26 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar26 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar26,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar26,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar25,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar25,(void *)0x0)
        ;
        if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&pvStack_28,pUVar12),
           pUVar11 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar11,value,pvStack_28);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value.x,(void *)pAVar25->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,pAVar25->bMuteSound,(void *)0x0);
            fVar36 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,fVar36,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_d4 = func_0x00e899f0();
  cVar5 = cRam0141c40c;
  puStack_a4 = auStack_98 + 100;
  puStack_9c = (undefined1 *)(aiStack_118 + 2);
  pUVar10 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257bf4;
  puStack_a0 = &UNK_00064545;
  pSStack_cc = extraout_r2_00;
  pAVar8 = (AudioManager *)func_0x00e0bfbc(auStack_c4);
  pvVar27 = extraout_r2_01;
  uVar39 = uStack_d4;
  if (cVar5 == '\0') {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar27 = extraout_r2_02;
    uVar39 = uStack_d4;
  }
  uStack_d4._4_4_ = (System_String *)((ulonglong)uVar39 >> 0x20);
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar8,uStack_d4._4_4_,pvVar27);
  uStack_d4 = uVar39;
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_d4,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_dc,4);
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_c8 = (*(code *)*puStack_d8)(uStack_dc);
    if (iStack_c8 == 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xc;
      uVar39 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStack_e4);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_fc = (int *)PTR_DAT_0127c380;
      puStack_100 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_f8 = pUVar15;
    }
    do {
      pUStack_c0 = pUVar10;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0xe;
      iVar22 = (*(code *)*puStack_e0)(uStack_e4);
      if (iVar22 == 0) {
        iVar22 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_e8)(uStack_ec);
      pUStack_c0 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_f4);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x5;
      pSVar26 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_f8;
      if (pUStack_f8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
        pUStack_c0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_100,pSVar17,pSStack_cc,(void *)0x0)
      ;
      if (pSVar26 == (System_String *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar17 = extraout_r1;
        pSVar26 = extraout_r2_03;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0xb;
      bVar6 = System.String::Equals(pSVar26,pSVar17,(void *)0x0);
      uVar39 = CONCAT44(puStack_f0,&uStack_e4);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar6);
    iVar22 = 0x75;
LAB_0006457c:
    puVar4 = PTR_DAT_0127c314;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iVar18 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar39 = uStack_d4;
    if (iVar18 != 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar4);
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      uVar39 = uStack_d4;
    }
    uStack_d4._4_4_ = (System_String *)((ulonglong)uVar39 >> 0x20);
    uStack_d4._0_4_ = (AudioManager *)uVar39;
    if ((iVar22 == 0x6d) || (iVar22 != 0x75)) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_d4,uStack_d4._4_4_,pSStack_cc,(void *)0xffffffff);
      uStack_d4 = uVar39;
      uVar39 = uStack_d4;
    }
    uStack_d4 = uVar39;
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pAVar25);
  aiStack_118[0] = extraout_r3 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_118[1] = 0x64617;
  uStack_124 = 0xffffffff;
  pAVar8 = (AudioManager *)(uint)bRam0141c42c;
  pSVar26 = str2;
  UStack_13c.m_UnityRuntimeReferenceData.cachedPtr = pAVar25;
  pUStack_12c = pUVar9;
  pUStack_120 = pUVar15;
  pUStack_11c = pUVar10;
  if (pAVar8 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pSVar26 = extraout_r2_04;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,name,pSVar26);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar26 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar26 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar26,str2,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar26,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_13c,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar11,value_00,UStack_13c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar19 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar19 != (UnityEngine_Component *)0x0) &&
                (pUVar19->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar19 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar19,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar19,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar19,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar19,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar19,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar36 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar36,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_1e0 = func_0x00e899f0();
  cVar5 = cRam0141c410;
  uStack_144 = 0x64841;
  ppiStack_1b4 = &piStack_148;
  puStack_1ac = auStack_220;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257c1c;
  puStack_1b0 = &UNK_00064a6b;
  piStack_148 = aiStack_118;
  pAVar25 = (AudioManager *)func_0x00e0bfbc(auStack_1d4);
  pvVar27 = extraout_r2_05;
  uVar39 = uStack_1e0;
  if (cVar5 == '\0') {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar25 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar25;
    pvVar27 = extraout_r2_06;
    uVar39 = uStack_1e0;
  }
  uStack_1e0._4_4_ = (System_String *)((ulonglong)uVar39 >> 0x20);
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar25,uStack_1e0._4_4_,pvVar27);
  uStack_1e0 = uVar39;
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_1e0,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1e8,4);
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e4)(uStack_1e8);
    if (iStack_1d8 == 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xc;
      uVar39 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStack_1f0);
      puStack_1fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_200 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_208 = (int *)PTR_DAT_0127c380;
      puStack_20c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_204 = pUVar15;
    }
    do {
      pUStack_1d0 = pUVar10;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0xe;
      iVar22 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar22 == 0) {
        iVar22 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1f8,0,*puStack_1fc,iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_1f4)(uStack_1f8);
      pUStack_1d0 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_200);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x5;
      pSStack_210 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_204;
      if (pUStack_204 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x7;
      pSVar26 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x8;
        pSStack_214 = pSVar26;
        func_0x00e97f1c();
        pSVar26 = pSStack_214;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x9;
      pSVar26 = System.String::Concat((void *)0x0,(System_String *)*puStack_20c,pSVar26,(void *)0x0)
      ;
      pSVar17 = pSStack_210;
      if (pSStack_210 == (System_String *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar26 = extraout_r1_00;
        pSVar17 = extraout_r2_07;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0xb;
      bVar6 = System.String::Equals(pSVar17,pSVar26,(void *)0x0);
      uVar39 = CONCAT44(puStack_1fc,&uStack_1f0);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar6);
    iVar22 = 0x73;
LAB_00064aa2:
    puVar4 = PTR_DAT_0127c314;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar18 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar39 = uStack_1e0;
    if (iVar18 != 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1e8,0,*(undefined4 *)puVar4);
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1e4)(uStack_1e8);
      uVar39 = uStack_1e0;
    }
    uStack_1e0._4_4_ = (System_String *)((ulonglong)uVar39 >> 0x20);
    uStack_1e0._0_4_ = (AudioManager *)uVar39;
    if ((iVar22 == 0x6c) || (iVar22 != 0x73)) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_1e0,uStack_1e0._4_4_,(void *)0xffffffff);
      uStack_1e0 = uVar39;
      uVar39 = uStack_1e0;
    }
    uStack_1e0 = uVar39;
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar39 = func_0x00047c54(pUVar14);
  pUVar19 = (UnityEngine_Component *)uVar39;
  aiStack_228[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_22c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_228[1] = 0x64b3b;
  uStack_234 = 0xffffffff;
  pAVar25 = (AudioManager *)(uint)bRam0141c430;
  pvVar27 = extraout_r2_08;
  UStack_248.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_238 = pUVar9;
  pUStack_230 = pUVar15;
  if (pAVar25 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar25 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar25;
    pvVar27 = extraout_r2_09;
  }
  pUVar9 = AudioManager::LoadSound(pAVar25,(System_String *)((ulonglong)uVar39 >> 0x20),pvVar27);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar26 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar26 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar26,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar26,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar19,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar19,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_248,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            uStack_24c = 0;
            UnityEngine.Transform::set_position(pUVar11,value_01,UStack_248.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar19[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar19[1].klass,(void *)0x0);
              fVar36 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar36,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar39 = func_0x00e899f0();
  pSStack_308 = (System_String *)((ulonglong)uVar39 >> 0x20);
  uStack_250 = 0x64d65;
  ppiStack_2c4 = &piStack_254;
  puStack_2bc = (undefined1 *)(aiStack_328 + 2);
  uVar29 = (uint)bRam0141c414;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_01257c44;
  puStack_2c0 = &UNK_00064f69;
  piStack_254 = aiStack_228;
  func_0x00e0bfbc(auStack_2e4);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar19 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
  }
  uStack_2e0 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar39,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f0,4);
    uStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2ec)(uStack_2f0);
    if (iStack_2e8 == 0) {
      uStack_2e0 = 10;
      uVar39 = func_0x00e899f0();
    }
    else {
      uVar29 = 0xb;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStack_2f8);
      puStack_304 = (undefined4 *)PTR_DAT_0127c754;
      puStack_30c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_310 = (int *)PTR_DAT_0127c380;
      puStack_314 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2e0 = uVar29;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStack_2e8);
      uStack_2e0 = 0xc;
      iVar22 = (*(code *)*puStack_2f4)(uStack_2f8);
      if (iVar22 == 0) break;
      uStack_2e0 = 1;
      func_0x00e97d9c(&uStack_300,0,*puStack_304,iStack_2e8);
      uStack_2e0 = 2;
      uVar21 = (*(code *)*puStack_2fc)(uStack_300);
      uStack_2e0 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_30c);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_2e0 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_2e0 = 5;
      pSStack_318 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (((*(byte *)(*piStack_310 + 0xad) & 1) != 0) && (*(int *)(*piStack_310 + 0x60) == 0)) {
        uStack_2e0 = 6;
        func_0x00e97f1c();
      }
      uStack_2e0 = 7;
      pSVar26 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_314,pSStack_308,(void *)0x0);
      pSVar17 = pSStack_318;
      if (pSStack_318 == (System_String *)0x0) {
        uStack_2e0 = 8;
        func_0x00e899f0();
        pSVar26 = extraout_r1_01;
        pSVar17 = extraout_r2_10;
      }
      uStack_2e0 = 9;
      bVar6 = System.String::Equals(pSVar17,pSVar26,(void *)0x0);
      uVar39 = CONCAT44(puStack_304,&uStack_2f8);
      uVar29 = 0xb;
    } while (!bVar6);
    puVar4 = PTR_DAT_0127c314;
    uStack_2e0 = 0xffffffff;
    iVar22 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar22 != 0) {
      uStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f0,0,*(undefined4 *)puVar4);
      uStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2ec)(uStack_2f0);
    }
    func_0x00e0bfa4(auStack_2e4);
    return;
  }
  uStack_2e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2e0 = 0xffffffff;
  uStack_3d0 = func_0x00047c54(pUVar19);
  cVar5 = cRam0141c418;
  aiStack_328[0] = extraout_r3_01 << 4;
  apvStack_390[0] = (void *)(uVar29 << 6);
  aiStack_328[1] = 0x6503b;
  piStack_3a4 = aiStack_328;
  puStack_39c = (undefined1 *)auStack_410;
  iStack_384 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar30 = apvStack_390;
  uStack_388 = aiStack_328[2];
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c68;
  puStack_3a0 = &UNK_00065291;
  pAVar25 = (AudioManager *)func_0x00e0bfbc(auStack_3c4);
  pvVar27 = extraout_r2_11;
  uVar39 = uStack_3d0;
  if (cVar5 == '\0') {
    ppvStack_3c0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    ppvStack_3c0 = (void **)0xffffffff;
    pAVar25 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar25;
    pvVar27 = extraout_r2_12;
    uVar39 = uStack_3d0;
  }
  uStack_3d0._4_4_ = (System_String *)((ulonglong)uVar39 >> 0x20);
  ppvStack_3c0 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar25,uStack_3d0._4_4_,pvVar27);
  uStack_3d0 = uVar39;
  ppvStack_3c0 = (void **)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_3d0,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    ppvStack_3c0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_3d8,4);
    ppvStack_3c0 = (void **)0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3d4)(uStack_3d8);
    if (iStack_3c8 == 0) {
      ppvStack_3c0 = (void **)0xc;
      uVar39 = func_0x00e899f0();
    }
    else {
      ppvVar30 = (void **)0xd;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStack_3e0);
      puStack_3ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_3f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f8 = (int *)PTR_DAT_0127c380;
      puStack_3fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_3f4 = pUVar15;
    }
    do {
      ppvStack_3c0 = ppvVar30;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStack_3c8);
      ppvStack_3c0 = (void **)0xe;
      iVar22 = (*(code *)*puStack_3dc)(uStack_3e0);
      if (iVar22 == 0) goto LAB_0006535a;
      ppvStack_3c0 = (void **)0x1;
      func_0x00e97d9c(&uStack_3e8,0,*puStack_3ec,iStack_3c8);
      ppvStack_3c0 = (void **)0x2;
      uVar21 = (*(code *)*puStack_3e4)(uStack_3e8);
      ppvStack_3c0 = (void **)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_3f0);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        ppvStack_3c0 = (void **)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_3c0 = (void **)0x5;
      pSStack_400 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_3f4;
      if (pUStack_3f4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_3c0 = (void **)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_3c0 = (void **)0x7;
      pSVar26 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_3f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f8 + 0x60) == 0)) {
        ppvStack_3c0 = (void **)0x8;
        pSStack_404 = pSVar26;
        func_0x00e97f1c();
        pSVar26 = pSStack_404;
      }
      ppvStack_3c0 = (void **)0x9;
      pSVar26 = System.String::Concat((void *)0x0,(System_String *)*puStack_3fc,pSVar26,(void *)0x0)
      ;
      pSVar17 = pSStack_400;
      if (pSStack_400 == (System_String *)0x0) {
        ppvStack_3c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar26 = extraout_r1_02;
        pSVar17 = extraout_r2_13;
      }
      ppvStack_3c0 = (void **)0xb;
      bVar6 = System.String::Equals(pSVar17,pSVar26,(void *)0x0);
      uVar39 = CONCAT44(puStack_3ec,&uStack_3e0);
      ppvVar30 = (void **)0xd;
    } while (!bVar6);
    iVar22 = 0x74;
    while( true ) {
      puVar4 = PTR_DAT_0127c314;
      iVar32 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_3c0 = (void **)0xffffffff;
      iVar18 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar39 = uStack_3d0;
      if (iVar18 != 0) {
        ppvStack_3c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_3d8,0,*(undefined4 *)puVar4);
        ppvStack_3c0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_3d4)(uStack_3d8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar39 = uStack_3d0;
      }
      uStack_3d0._4_4_ = (System_String *)((ulonglong)uVar39 >> 0x20);
      uStack_3d0._0_4_ = (AudioManager *)uVar39;
      if ((iVar22 == 0x6c) || (iVar22 != 0x74)) {
        ppvStack_3c0 = (void **)0xffffffff;
        auStack_410[0] = uStack_388;
        AudioManager::PlaySoundAt((AudioManager *)uStack_3d0,uStack_3d0._4_4_,pos,apvStack_390[0]);
        uStack_3d0 = uVar39;
        uVar39 = uStack_3d0;
      }
      uStack_3d0 = uVar39;
      func_0x00e0bfa4(auStack_3c4);
      if (iVar32 == iStack_384) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar22 = 0x6c;
    }
    return;
  }
  ppvStack_3c0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_3c0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_3c0 = (void **)0xffffffff;
  uVar39 = func_0x00047c54(&cRam0141c418);
  pUStack_434 = (UnityEngine_Component *)uVar39;
  iStack_418 = extraout_r3_02 << 4;
  iStack_41c = extraout_r3_02 << 7;
  uStack_414 = 0x65399;
  uStack_424 = 0xffffffff;
  pcStack_430 = &cRam0141c418;
  pAVar25 = (AudioManager *)(uint)bRam0141c420;
  pvVar27 = method_07;
  pUStack_42c = pUVar9;
  pUStack_420 = pUVar15;
  if (pAVar25 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar25 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar25;
    pvVar27 = extraout_r2_14;
  }
  pUVar9 = AudioManager::LoadSound(pAVar25,(System_String *)((ulonglong)uVar39 >> 0x20),pvVar27);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar26 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar26 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar26,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar26,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUStack_434,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          uStack_438 = 0;
          UnityEngine.Transform::set_position(pUVar11,value_02,method_07);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar9,(void *)0x0)
            ;
            pUVar19 = pUStack_434;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,pUStack_434[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar19[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            puVar35 = auStack_410;
            uVar21 = extraout_r0;
            uStack_554 = uStack_424;
            pUVar9 = pUStack_420;
            iStack_54c = iStack_41c;
            iVar22 = iStack_418;
            uVar20 = uStack_414;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4f4 = func_0x00e899f0();
  uVar21 = uStack_438;
  cVar5 = cRam0141c41c;
  uStack_43c = 0x655c9;
  ppiStack_4c4 = &piStack_440;
  puStack_4bc = auStack_4e4 + -0x5c;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_4a8 = uStack_438;
  pUStack_4ec = pUStack_434;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  puStack_4c8 = &UNK_01257c90;
  puStack_4c0 = &UNK_00065821;
  pSStack_4b0 = extraout_r2_15;
  pvStack_4ac = extraout_r3_03;
  piStack_440 = &iStack_418;
  pAVar25 = (AudioManager *)func_0x00e0bfbc(auStack_4e4);
  pvVar27 = extraout_r2_16;
  uVar39 = uStack_4f4;
  if (cVar5 == '\0') {
    uStack_4e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_4e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_4e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_4e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_4e0 = 0xffffffff;
    pAVar25 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar25;
    pvVar27 = extraout_r2_17;
    uVar39 = uStack_4f4;
  }
  uStack_4f4._4_4_ = (System_String *)((ulonglong)uVar39 >> 0x20);
  uStack_4e0 = 0xffffffff;
  pUVar9 = AudioManager::LoadMusic(pAVar25,uStack_4f4._4_4_,pvVar27);
  uStack_4f4 = uVar39;
  uStack_4e0 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_4f4,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4fc,4);
    uStack_4e0 = 0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f8)(uStack_4fc);
    if (iStack_4e8 == 0) {
      uStack_4e0 = 0xc;
      uVar39 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStack_504);
      puStack_510 = (undefined4 *)PTR_DAT_0127c754;
      puStack_514 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_51c = (int *)PTR_DAT_0127c380;
      puStack_520 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_518 = pUVar9;
    }
    do {
      uStack_4e0 = uVar21;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStack_4e8);
      uStack_4e0 = 0xe;
      iVar22 = (*(code *)*puStack_500)(uStack_504);
      if (iVar22 == 0) goto LAB_000658ee;
      uStack_4e0 = 1;
      func_0x00e97d9c(&uStack_50c,0,*puStack_510,iStack_4e8);
      uStack_4e0 = 2;
      uVar21 = (*(code *)*puStack_508)(uStack_50c);
      uStack_4e0 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_514);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_4e0 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_4e0 = 5;
      pSVar26 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_518;
      if (pUStack_518 == (UnityEngine_AudioClip *)0x0) {
        uStack_4e0 = 6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_4e0 = 7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_51c + 0xad) & 1) != 0) && (*(int *)(*piStack_51c + 0x60) == 0)) {
        uStack_4e0 = 8;
        func_0x00e97f1c();
      }
      uStack_4e0 = 9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_520,pSVar17,
                           (System_String *)pUStack_4ec,(void *)0x0);
      if (pSVar26 == (System_String *)0x0) {
        uStack_4e0 = 10;
        func_0x00e899f0();
        pSVar17 = extraout_r1_03;
        pSVar26 = extraout_r2_18;
      }
      uStack_4e0 = 0xb;
      bVar6 = System.String::Equals(pSVar26,pSVar17,(void *)0x0);
      uVar39 = CONCAT44(puStack_510,&uStack_504);
      uVar21 = 0xd;
    } while (!bVar6);
    iVar22 = 0x76;
    while( true ) {
      puVar4 = PTR_DAT_0127c314;
      iVar32 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4e0 = 0xffffffff;
      iVar18 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar39 = uStack_4f4;
      if (iVar18 != 0) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4fc,0,*(undefined4 *)puVar4);
        uStack_4e0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_4f8)(uStack_4fc);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar39 = uStack_4f4;
      }
      uStack_4f4._4_4_ = (System_String *)((ulonglong)uVar39 >> 0x20);
      uStack_4f4._0_4_ = (AudioManager *)uVar39;
      if ((iVar22 == 0x6d) || (iVar22 != 0x76)) {
        uStack_4e0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4f4,uStack_4f4._4_4_,pos_00,pSStack_4b0,pvStack_4ac);
        uStack_4f4 = uVar39;
        uVar39 = uStack_4f4;
      }
      uStack_4f4 = uVar39;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar32 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar22 = 0x6d;
    }
    return;
  }
  uStack_4e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_4e0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_548 = extraout_r3_04 << 4;
  uStack_544 = 0x6592d;
  iStack_54c = 0x7a;
  uStack_554 = 0xffffffff;
  pAVar25 = (AudioManager *)(uint)bRam0141c424;
  pvVar27 = method_08;
  if (pAVar25 == (AudioManager *)0x0) {
    uVar21 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uVar21 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar21;
    uVar21 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
    pAVar25 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar25;
    pvVar27 = extraout_r2_19;
  }
  pUVar15 = AudioManager::LoadSound(pAVar25,name_00,pvVar27);
  iVar22 = extraout_r3_04;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar26 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar26 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar26,pSStack_53c,
                         (void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar26,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        iVar22 = 0;
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar11,value_03,method_08);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar14,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar35 = (undefined4 *)(auStack_4e4 + -0x5c);
            uVar21 = extraout_r0_00;
            iVar22 = iStack_548;
            uVar20 = uStack_544;
code_r0x0051c0d4:
            puVar35[-1] = uVar20;
            puVar35[-2] = iVar22;
            puVar35[-3] = iStack_54c;
            puVar35[-4] = pUVar9;
            puVar35[-5] = uStack_554;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar10,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar10,uVar21);
            return;
          }
        }
      }
    }
  }
  pUVar14 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_56c = 0x65b5b;
  ppiVar31 = &piStackY_570;
  puStackY_5dc = auStackY_640;
  uVar29 = (uint)bRam0141c434;
  puStackY_5ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_5e8 = &UNK_01257cb8;
  puStackY_5e0 = &UNK_00065da1;
  ppiStackY_5e4 = ppiVar31;
  piStackY_570 = &iStack_548;
  func_0x00e0bfbc(auStackY_604);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uStackY_600 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
    bRam0141c434 = 1;
  }
  uStackY_600 = 0xffffffff;
  pSStackY_60c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_600 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_60c,(void *)0x0);
  uStackY_600 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    uStackY_600 = 0xffffffff;
    func_0x00e899f0();
    uStackY_600 = 0xffffffff;
    func_0x00047c54(iVar22);
  }
  else {
    uStackY_600 = 0xffffffff;
    func_0x00e97d5c(&uStackY_614,4);
    uStackY_600 = 0xffffffff;
    iStackY_608 = (*(code *)*puStackY_610)(uStackY_614);
    if (iStackY_608 == 0) {
      uStackY_600 = 0xc;
      uVar39 = func_0x00e899f0();
    }
    else {
      uVar29 = 0xd;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStackY_61c);
      puStackY_630 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_634 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_638 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_600 = uVar29;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStackY_608);
      uStackY_600 = 0xe;
      iVar22 = (*(code *)*puStackY_618)(uStackY_61c);
      puVar4 = PTR_DAT_0127c314;
      if (iVar22 == 0) break;
      uStackY_600 = 1;
      func_0x00e97d9c(&uStackY_62c,0,*puStackY_630,iStackY_608);
      uStackY_600 = 2;
      uVar21 = (*(code *)*puStackY_628)(uStackY_62c);
      uStackY_600 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_634);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStackY_600 = 4;
        func_0x00e899f0();
        pUVar16 = extraout_r1_04;
      }
      uStackY_600 = 5;
      pUStackY_63c = (UnityEngine_GameObject *)pUVar16;
      pSVar26 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (pSVar26 == (System_String *)0x0) {
        uStackY_600 = 6;
        pSVar26 = (System_String *)func_0x00e899f0();
      }
      uStackY_600 = 7;
      bVar6 = System.String::StartsWith(pSVar26,(System_String *)*puStackY_638,(void *)0x0);
      uVar39 = CONCAT44(puStackY_630,&uStackY_61c);
      uVar29 = 0xd;
      if (bVar6) {
        uStackY_600 = 8;
        pUStackY_63c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_63c,(void *)0x0);
        if (pSStackY_60c == (System_Collections_ArrayList *)0x0) {
          uStackY_600 = 9;
          func_0x00e899f0();
        }
        uStackY_600 = 10;
        func_0x00e97d5c(&uStackY_624,0x1e,pSStackY_60c);
        uStackY_600 = 0xb;
        (*(code *)*puStackY_620)(uStackY_624,pUStackY_63c);
        uVar29 = 0xd;
        uVar39 = CONCAT44(puStackY_630,&uStackY_61c);
      }
    }
    uStackY_600 = 0xffffffff;
    iVar22 = func_0x00e91ac4(iStackY_608,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar22 != 0) {
      uStackY_600 = 0xffffffff;
      func_0x00e97d9c(&uStackY_614,0,*(undefined4 *)puVar4);
      uStackY_600 = 0xffffffff;
      (*(code *)*puStackY_610)(uStackY_614);
    }
    if (pSStackY_60c != (System_Collections_ArrayList *)0x0) {
      uStackY_600 = 0xffffffff;
      func_0x00e97d5c(&uStackY_614,0x17,pSStackY_60c);
      uStackY_600 = 0xffffffff;
      iVar22 = (*(code *)*puStackY_610)(uStackY_614);
      puVar4 = PTR_DAT_0127c750;
      if (iVar22 < 1) {
        func_0x00e0bfa4(auStackY_604);
        return;
      }
      uStackY_600 = 0xffffffff;
      func_0x00e97d5c(&uStackY_614,0x15,pSStackY_60c);
      uStackY_600 = 0xffffffff;
      piVar28 = (int *)(*(code *)*puStackY_610)(uStackY_614,0);
      iVar22 = *(int *)puVar4;
      uStackY_600 = 0xffffffff;
      uStackY_644 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_600 = 0xffffffff;
  func_0x00e899f0();
  uStackY_600 = 0xffffffff;
  uStackY_644 = 0x65ecf;
  piVar28 = (int *)func_0x00e0bfa0();
  iVar22 = 0x24;
  ppiVar31 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_6b4 = &ppiStackY_648;
  puStackY_6ac = auStackY_6e0;
  puStackY_6bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6b8 = &UNK_01257ce0;
  puStackY_6b0 = &UNK_00065fa9;
  ppiStackY_648 = ppiVar31;
  func_0x00e0bfbc(auStackY_6d4);
  if ((piVar28 != (int *)0x0) && (*piVar28 != iVar22)) {
    uStackY_6d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_6dc,*(undefined4 *)(*piVar28 + 0x18),iVar22);
    uStackY_6d0 = 1;
    func_0x00e89b0c(iStackY_6dc);
    uStackY_6d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_6dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar28 = (int *)(iStackY_6dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar28);
        iVar22 = *piVar28;
        bVar6 = (bool)hasExclusiveAccess(piVar28);
      } while (!bVar6);
      *piVar28 = iVar22 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar22 < 1) {
        func_0x00e0c148((undefined *)(iStackY_6dc + -0xc),auStackY_6d8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_6d4);
  return;
}



// void StatisticsUIForBoss__SetStatisticsPanel (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x269c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetStatisticsPanel(StatisticsUIForBoss *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  void *method_00;
  void *method_01;
  uint uVar2;
  void *pvVar3;
  
  SetExpVisible(__this,visible,method);
  SetComboVisible(__this,visible,method_00);
  SetPickupVisible(__this,visible,method_01);
  if (__this->cashImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->cashImg,visible,(void *)0x0);
    pvVar3 = __this->cashMarqueeImg;
    if (pvVar3 != (void *)0x0) {
      for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) goto LAB_0026dce6;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
      }
      pvVar3 = __this->marqueeNum;
      if (pvVar3 != (void *)0x0) {
        for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
          if (pUVar1 == (UIControl *)0x0) goto LAB_0026dce6;
          UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        }
        pvVar3 = __this->cashMarqueeMaskImg;
        if (pvVar3 != (void *)0x0) {
          uVar2 = 0;
          while( true ) {
            if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
              return;
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
            if (pUVar1 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar1,visible,(void *)0x0);
            uVar2 = uVar2 + 1;
          }
        }
      }
    }
  }
LAB_0026dce6:
  func_0x00e899f0();
  return;
}



// void StatisticsUIForBoss__UnlockEquip (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x269cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::UnlockEquip(StatisticsUIForBoss *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  Armor *__this_01;
  System_String *pSVar6;
  Weapon *__this_02;
  undefined4 extraout_r0;
  Timer *__this_03;
  bool value_00;
  UIDialog *pUVar7;
  int iVar8;
  UIDialog *pUVar9;
  System_String *pSVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar11;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ed54 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    cRam0141ed54 = '\x01';
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this->userState != (UserState *)0x0) {
    pSVar10 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
    pvVar4 = UserState::GetArmorListForUnLock(__this->userState,(void *)0x0);
    puVar2 = PTR_DAT_0127f664;
    if (pvVar4 != (void *)0x0) {
      iVar8 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,pvVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar8) break;
        func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
        __this_01 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar8);
        if (__this_01 == (Armor *)0x0) goto LAB_0026dfe8;
        pSVar6 = Armor::get_Name(__this_01,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar10 = System.String::Concat
                            ((void *)0x0,pSVar10,pSVar6,*(System_String **)puVar2,(void *)0x0);
        iVar8 = iVar8 + 1;
      }
      if ((__this->userState != (UserState *)0x0) &&
         (pvVar4 = UserState::GetWeaponListForUnLock(__this->userState,(void *)0x0),
         pvVar4 != (void *)0x0)) {
        iVar8 = 0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x14,pvVar4);
          iVar5 = (*(code *)*puStack_24)(uStack_28);
          if (iVar5 <= iVar8) break;
          func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
          __this_02 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar8);
          if (__this_02 == (Weapon *)0x0) goto LAB_0026dfe8;
          pSVar6 = Weapon::get_Name(__this_02,(void *)0x0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat
                              ((void *)0x0,pSVar10,pSVar6,*(System_String **)puVar2,(void *)0x0);
          iVar8 = iVar8 + 1;
        }
        uVar3 = *(undefined4 *)PTR_DAT_0127c63c;
        func_0x00e87108(uVar3);
        pvVar4 = (void *)func_0x00e860a0(uVar3,1);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar4 + 0x10) = 10;
          if (pSVar10 != (System_String *)0x0) {
            pSVar10 = System.String::Trim(pSVar10,pvVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar9 = __this->newsTxt;
            iVar8 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
              pUVar7 = pUVar9;
              uVar3 = extraout_s0;
              uVar11 = extraout_s1;
              uVar12 = extraout_d1;
            }
            else {
              func_0x00e97f1c();
              uVar12 = CONCAT44(extraout_s3,extraout_s2);
              pUVar7 = __this->newsTxt;
              iVar8 = *(int *)puVar1;
              uVar3 = extraout_s0_00;
              uVar11 = extraout_s1_00;
            }
            if (pUVar7 != (UIDialog *)0x0) {
              iVar5 = *(int *)(*(int *)(iVar8 + 0x50) + 0x114);
              pvVar4 = *(void **)(*(int *)(iVar8 + 0x50) + 0x118);
              fStack_38 = (pUVar7->m_textShowRect).m_XMin;
              fStack_34 = (pUVar7->m_textShowRect).m_YMin;
              fStack_30 = (pUVar7->m_textShowRect).m_Width;
              fStack_2c = (pUVar7->m_textShowRect).m_Height;
              __this_00.m_YMin = (float)uVar11;
              __this_00.m_XMin = (float)uVar3;
              __this_00.m_Width = (float)(int)uVar12;
              __this_00.m_Height = (float)(int)((ulonglong)uVar12 >> 0x20);
              UnityEngine.Rect::get_width(__this_00,&fStack_38);
              if (pUVar9 != (UIDialog *)0x0) {
                color.g = (float)extraout_r0;
                color.r = (float)extraout_r0;
                color.b = (float)(int)extraout_d1_00;
                color.a = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
                UIDialog::SetText(pUVar9,*(System_String **)PTR_DAT_0127d408,pSVar10,color,width,
                                  iVar5,pvVar4);
                pUVar9 = __this->newsTxt;
                if ((pUVar9 != (UIDialog *)0x0) &&
                   (value.m_YMin = (float)extraout_s1_01, value.m_XMin = (float)extraout_s0_01,
                   value.m_Width = (float)(int)extraout_d1_01,
                   value.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
                   UIControl::set_Rect((UIControl *)pUVar9,value,
                                       (void *)(pUVar9->m_textShowRect).m_XMin),
                   __this->newsTxt != (UIDialog *)0x0)) {
                  func_0x00e97d5c(&uStack_28,0xe);
                  (*(code *)*puStack_24)(uStack_28);
                  if (__this->unlockEquipImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this->unlockEquipImg,true,(void *)0x0);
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
LAB_0026dfe8:
  iVar8 = func_0x00e899f0();
  if (*(UIControl **)(iVar8 + 0x94) != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x94),value_00,(void *)0x0);
    if (*(int *)(iVar8 + 0x98) != 0) {
      *(bool *)(*(int *)(iVar8 + 0x98) + 0x20) = value_00;
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141ed58 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141ed58 = '\x01';
  }
  __this_03 = (Timer *)func_0x00e919f4(uVar3);
  Timer::_ctor(__this_03,(void *)0x0);
  *(Timer **)(iVar8 + 0x58) = __this_03;
  *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}



// void StatisticsUIForBoss__SetUnlockEquipPanel (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x269fec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetUnlockEquipPanel(StatisticsUIForBoss *__this,bool visible,void *method)

{
  int iVar1;
  undefined4 uVar2;
  Timer *__this_00;
  
  if (__this->newsTxt != (UIDialog *)0x0) {
    UIControl::set_Visible((UIControl *)__this->newsTxt,visible,(void *)0x0);
    if (__this->unlockEquipImg != (UIImage *)0x0) {
      __this->unlockEquipImg->m_Visible = visible;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141ed58 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141ed58 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar2);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar1 + 0x58) = __this_00;
  *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}




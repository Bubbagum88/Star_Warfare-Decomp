// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StatisticsUI___ctor (StatisticsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x262434

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::_ctor(StatisticsUI *__this,UIStateManager *stateMgr,void *method)

{
  int iVar1;
  
  if (cRam0141ecf8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar1;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void StatisticsUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26249c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::_cctor(void *__this,void *method)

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
  
  if (cRam0141ecfc == '\0') {
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar11;
    iVar12 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f540 = *(int *)(iVar12 + 0x30) + 0x244;
    iVar12 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127f544;
    *(int *)PTR_DAT_0127f544 = *(int *)(iVar12 + 0x30) + 600;
    cRam0141ecfc = '\x01';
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
    puVar1 = PTR_DAT_0127eeec;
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
        *(undefined1 *)(iVar12 + 0x11) = 0x43;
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
                    ((void *)0x0,pSVar14,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f540,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = pSVar14;
          uVar11 = *(undefined4 *)puVar18;
          func_0x00e87108(uVar11);
          pSVar14 = (System_Array *)func_0x00e860a0(uVar11,9);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar14,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f544,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = pSVar14;
          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 0x41200000;
          return;
        }
      }
    }
  }
  ui_handler = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x266689;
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



// void StatisticsUI__Init (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x262688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Init(StatisticsBaseUI *__this,void *method)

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



// void StatisticsUI__Close (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x26268c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Close(StatisticsBaseUI *__this,void *method)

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



// void StatisticsUI__Create (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x262690

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Create(StatisticsUI *__this,void *method)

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
  bool bVar7;
  byte bVar8;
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
  UIMarquee *pUVar18;
  void *method_00;
  Player *extraout_r0_02;
  float x;
  undefined4 extraout_r0_03;
  Player *pPVar19;
  UIDialog *__this_00;
  Player *extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  StatisticsUI *__this_01;
  UIStateManager *pUVar20;
  GameApp *pGVar21;
  GameWorld *pGVar22;
  UserState *pUVar23;
  int iVar24;
  UnityEngine_GameObject *pUVar25;
  UIControl *pUVar26;
  undefined4 extraout_r0_07;
  LocalPlayer *pLVar27;
  UserState *pUVar28;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 extraout_r0_10;
  System_String *str0;
  AlphaAnimationScript *extraout_r0_11;
  Player *extraout_r0_12;
  UINumeric *extraout_r0_13;
  StatisticsUI *pSVar29;
  UserState *pUVar30;
  undefined4 extraout_r0_14;
  float extraout_r0_15;
  StatisticsUI *extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  UIImage *__this_02;
  undefined1 value;
  void *method_01;
  void *method_02;
  undefined *extraout_r1;
  undefined *puVar31;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r1_00;
  void *method_09;
  undefined4 extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  UIManager *extraout_r2_01;
  UIManager *pUVar32;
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
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *extraout_r2_22;
  void *extraout_r2_23;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  uint uVar33;
  void *extraout_r2_24;
  void *extraout_r2_25;
  void *extraout_r2_26;
  void *extraout_r2_27;
  undefined4 extraout_r2_28;
  Player *pPVar34;
  UINumeric *pUVar35;
  MessageBoxUI *pMVar36;
  AudioManager *__this_03;
  UIControlVisible *pUVar37;
  UINumeric *__this_04;
  char *pcVar38;
  Player *unaff_r5;
  Player *ui;
  AlphaAnimationScript *pAVar39;
  Player *pPVar40;
  int iVar41;
  Player *pPVar42;
  StatisticsUI *unaff_r10;
  StatisticsUI *pSVar43;
  StatisticsUI *pSVar44;
  Player *unaff_r11;
  Player *pPVar45;
  int iVar46;
  StatisticsUI **ppSVar47;
  char cVar48;
  float extraout_s0;
  float fVar49;
  ulonglong uVar50;
  float fVar63;
  UnityEngine_Rect UVar51;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined8 uVar64;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_11;
  float extraout_s0_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar62 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_20 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar61 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined1 auVar65 [16];
  undefined8 uVar68;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_13;
  System_TimeSpan __this_14;
  System_TimeSpan __this_15;
  undefined1 auStackY_5f4 [64];
  undefined8 uStackY_5b4;
  Player *pPStackY_5ac;
  UIImage *pUStackY_5a8;
  Player *pPStackY_5a4;
  undefined1 *puStackY_5a0;
  Player *pPStackY_59c;
  UserState *pUStackY_598;
  StatisticsUI *pSStackY_594;
  void *pvStackY_590;
  StatisticsUI *pSStackY_58c;
  Player *pPStackY_588;
  UserState *pUStackY_584;
  NavigationBarUI *pNStackY_580;
  UIImage *pUStackY_57c;
  System_DateTime SStackY_578;
  Player *pPStackY_56c;
  UIImage *pUStackY_568;
  UINumeric *pUStackY_564;
  AlphaAnimationScript *pAStackY_560;
  UserState *pUStackY_55c;
  MessageBoxUI *pMStackY_558;
  UIImage *pUStackY_554;
  UIImage *apUStack_53c [4];
  undefined1 auStack_52c [32];
  undefined1 auStack_50c [32];
  UIDialog *pUStack_4ec;
  UIImage *pUStack_4e8;
  void *pvStack_4e4;
  UIImage *pUStack_4e0;
  undefined1 auStack_4dc [28];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [24];
  undefined8 uStack_490;
  undefined4 uStack_488;
  undefined4 *puStack_484;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  Player *pPStack_460;
  StatisticsUI *pSStack_45c;
  Player *pPStack_458;
  AudioManager *pAStack_454;
  AlphaAnimationScript *pAStack_450;
  UserState *pUStack_44c;
  UnityEngine_GameObject *pUStack_448;
  int iStack_444;
  Timer *pTStack_410;
  Timer *pTStack_40c;
  System_DateTime SStack_408;
  Timer *pTStack_3fc;
  Timer *pTStack_3f8;
  System_DateTime SStack_3f4;
  Timer *pTStack_3e8;
  Timer *pTStack_3e4;
  Timer *pTStack_3e0;
  Timer *pTStack_3dc;
  Timer *pTStack_3d8;
  undefined4 *puStack_3d4;
  undefined8 uStack_3d0;
  Player *pPStack_3c8;
  StatisticsUI *pSStack_3c4;
  Player *pPStack_3c0;
  UnityEngine_GameObject *pUStack_3bc;
  AlphaAnimationScript *pAStack_3b8;
  Player *pPStack_3b4;
  UnityEngine_GameObject UStack_3b0;
  PlayerState *pPStack_3a0;
  InputController *pIStack_39c;
  WayPoint *pWStack_398;
  int iStack_394;
  PlayerState PStack_390;
  undefined *puStack_388;
  Player *pPStack_384;
  Anim ***pppAStack_380;
  float fStack_37c;
  Player *pPStack_378;
  Player *pPStack_374;
  Player *pPStack_370;
  Player *pPStack_36c;
  Anim **ppAStack_368;
  undefined4 uStack_364;
  undefined1 auStack_31c [32];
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
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined1 auStack_a4 [28];
  undefined8 uStack_88;
  UnityEngine_Rect UStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UserState *pUStack_60;
  NavigationBarUI *pNStack_5c;
  Anim *apAStack_58 [6];
  
  pPVar34 = (Player *)0x141ed00;
  if (cRam0141ed00 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar9;
    uVar9 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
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
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8f1d0(0x55e);
    method = PTR_DAT_0127f6b0;
    *(undefined4 *)PTR_DAT_0127f6b0 = uVar9;
    cRam0141ed00 = '\x01';
  }
  auVar65 = (undefined1  [16])0x0;
  pPVar42 = (Player *)&uStack_70;
  UStack_80.m_XMin = 0.0;
  UStack_80.m_YMin = 0.0;
  UStack_80.m_Width = 0.0;
  UStack_80.m_Height = 0.0;
  auStack_a4._20_4_ = (void *)0x0;
  auStack_a4._24_4_ = (void *)0x0;
  uStack_88._0_4_ = (Anim *)0x0;
  uStack_88._4_4_ = (Frame *)0x0;
  auStack_a4._16_4_ = 0;
  uStack_70._0_4_ = (void *)0x0;
  uStack_70._4_4_ = (void *)0x0;
  uStack_68._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_68._4_4_ = (UnityEngine_Transform *)0x0;
  auStack_a4._0_4_ = (void *)0x0;
  auStack_a4._4_4_ = (void *)0x0;
  auStack_a4._8_4_ = (void *)0x0;
  auStack_a4._12_4_ = 0;
  uStack_b4._0_4_ = (UnityEngine_CharacterController *)0x0;
  uStack_b4._4_4_ = 0;
  uStack_ac._0_1_ = 0;
  uStack_ac._1_3_ = 0;
  uStack_ac._4_4_ = (Weapon *)0x0;
  uStack_c4._0_4_ = (void *)0x0;
  uStack_c4._4_4_ = (void *)0x0;
  uStack_bc._0_4_ = 0.0;
  uStack_bc._4_4_ = 0.0;
  UStack_d4.m_XMin = 0.0;
  UStack_d4.m_YMin = 0.0;
  UStack_d4.m_Width = 0.0;
  UStack_d4.m_Height = 0.0;
  StatisticsBaseUI::Create((StatisticsBaseUI *)__this,method);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pPVar34 = pRVar10->vUI;
  }
  ui = (Player *)__this;
  if (pRVar10 != (Res2DManager *)0x0 && pPVar34 != (Player *)0x0) {
    if ((Player *)pPVar34->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (Player *)pPVar34->speedBooth;
    unaff_r5 = ui;
    pPVar14 = (Player *)__this;
    if (ui == (Player *)0x0) goto LAB_00267f96;
    unaff_r11 = (Player *)0x0;
    unaff_r10 = (StatisticsUI *)0x15;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_f4 + 0x10),(int)ui,0,0,(void *)0x15);
    puVar31 = PTR_DAT_0127d3a0;
    uStack_70._0_4_ = (void *)auStack_f4._16_4_;
    uStack_70._4_4_ = (void *)auStack_f4._20_4_;
    uStack_68._0_4_ = (UnityEngine_GameObject *)auStack_f4._24_4_;
    uStack_68._4_4_ = (UnityEngine_Transform *)auStack_f4._28_4_;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->expShadowImg = pUVar11;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267f96;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x16,(void *)0x0);
    pUVar11 = __this->expShadowImg;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267f9a;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_f4,pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_f4._0_4_);
    pPVar34 = (Player *)&uStack_70;
    pPVar42 = (Player *)__this->expShadowImg;
    UVar51.m_XMin = UnityEngine.Rect::get_width(UVar51,pPVar34);
    UVar51.m_YMin = (float)extraout_var._0_4_;
    UVar51.m_Width = (float)extraout_var._4_4_;
    UVar51.m_Height = (float)extraout_var._8_4_;
    auVar52._0_4_ = UnityEngine.Rect::get_height(UVar51,pPVar34);
    auVar52._4_12_ = extraout_var_00;
    fStack_f8 = 0.0;
    pvStack_fc = (void *)0x0;
    UnityEngine.Vector2::_ctor
              (auVar52._0_8_,extraout_var_00._4_4_,extraout_var_00._8_4_,&pvStack_fc);
    unaff_r5 = extraout_r0;
    unaff_r10 = __this;
    unaff_r11 = (Player *)0x0;
    if (pPVar42 == (Player *)0x0) goto LAB_00267f9a;
    UIImage::SetSize((UIImage *)pPVar42,auVar52._0_8_,pvStack_fc);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->expImg = pUVar11;
    puVar4 = PTR_DAT_0127eeec;
    if (((*(byte *)(*(int *)PTR_DAT_0127eeec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127eeec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267f9e;
    unaff_r5 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,(void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                       (void *)0x0);
    pUVar11 = __this->expImg;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267f9e;
    UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_11c + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_11c._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->expBarBGImg = pUVar11;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fa2;
    unaff_r5 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x18,(void *)0x0);
    pUVar11 = __this->expBarBGImg;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fa2;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_11c,pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_11c._0_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->expBarImg = pUVar11;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fa6;
    unaff_r5 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x19,(void *)0x0);
    pUVar11 = __this->expBarImg;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fa6;
    UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_13c + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_13c._16_4_);
    pPVar34 = (Player *)__this->userState;
    if (pPVar34 == (Player *)0x0) goto LAB_00267faa;
    iVar12 = UserState::GetExp((UserState *)pPVar34,(void *)0x0);
    pRVar13 = UserState::GetRank((UserState *)pPVar34,iVar12,(void *)0x0);
    if (pRVar13 == (Rank *)0x0) goto LAB_00267faa;
    __this->curRank = (uint)pRVar13->rankID;
    if (__this->userState == (UserState *)0x0) goto LAB_00267fae;
    pPVar34 = UserState::GetRankList(__this->userState,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00267fae;
    unaff_r5 = (Player *)UserState::GetExp(__this->userState,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_00267fb2;
    iVar12 = Player::GetExp(__this->player,(void *)0x0);
    unaff_r5 = (Player *)((int)&unaff_r5->klass + iVar12);
    __this->totalExp = (int)unaff_r5;
    if (pPVar34 == (Player *)0x0) goto LAB_00267fb2;
    func_0x00e97d5c(&pUStack_60,0x14,pPVar34);
    pPVar14 = (Player *)(*pNStack_5c->klass)(pUStack_60);
    func_0x00e97d5c(&pUStack_60,0x1f,pPVar34);
    iVar12 = (*pNStack_5c->klass)(pUStack_60,&pPVar14[-1].<SniperAttack>k__BackingField);
    if (iVar12 == 0) goto LAB_00267fb6;
    iVar12 = UnityEngine.Mathf::Min((void *)0x0,(int)unaff_r5,*(int *)(iVar12 + 0xc),(void *)0x0);
    __this->totalExp = iVar12;
    pPVar40 = (Player *)PTR_DAT_0127d3ac;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor((UINumeric *)pPVar34,(void *)0x0);
    __this->expNum = (UINumeric *)pPVar34;
    if (pPVar34 == (Player *)0x0) goto LAB_00267fb6;
    unaff_r5 = (Player *)0x0;
    UINumeric::set_AlignStyle((UINumeric *)pPVar34,2,(void *)0x0);
    if (__this->expNum == (UINumeric *)0x0) goto LAB_00267fba;
    UINumeric::SetNumeric
              (__this->expNum,(UnitUI *)ui,2,*(System_String **)PTR_DAT_0127f6b0,(void *)0x0);
    pUVar35 = __this->expNum;
    UVar51 = UnitUI::GetModulePositionRect((UnitUI *)auStack_13c,(int)ui,0,0,(void *)0x1a);
    pPVar34 = (Player *)0x0;
    if (pUVar35 == (UINumeric *)0x0) goto LAB_00267fba;
    unaff_r5 = (Player *)0x0;
    UINumeric::set_Rect(pUVar35,UVar51,(void *)auStack_13c._0_4_);
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_15c + 0x10),(int)ui,0,0,(void *)0x1b);
    uStack_70._0_4_ = (void *)auStack_15c._16_4_;
    uStack_70._4_4_ = (void *)auStack_15c._20_4_;
    uStack_68._0_4_ = (UnityEngine_GameObject *)auStack_15c._24_4_;
    uStack_68._4_4_ = (UnityEngine_Transform *)auStack_15c._28_4_;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->comboShadowImg = pUVar11;
    pPVar34 = (Player *)0x0;
    pPVar45 = ui;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fbe;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x1c,(void *)0x0);
    pUVar11 = __this->comboShadowImg;
    pPVar34 = (Player *)0x0;
    pPVar14 = (Player *)__this;
    pPVar42 = ui;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fbe;
    pPVar45 = (Player *)0x0;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_15c,pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_15c._0_4_);
    unaff_r10 = (StatisticsUI *)&uStack_70;
    pUVar11 = __this->comboShadowImg;
    __this_05.m_XMin = UnityEngine.Rect::get_width(UVar51,unaff_r10);
    __this_05.m_YMin = (float)extraout_var_01._0_4_;
    __this_05.m_Width = (float)extraout_var_01._4_4_;
    __this_05.m_Height = (float)extraout_var_01._8_4_;
    auVar53._0_4_ = UnityEngine.Rect::get_height(__this_05,unaff_r10);
    auVar53._4_12_ = extraout_var_02;
    fStack_160 = 0.0;
    pvStack_164 = (void *)0x0;
    UnityEngine.Vector2::_ctor
              (auVar53._0_8_,extraout_var_02._4_4_,extraout_var_02._8_4_,&pvStack_164);
    pPVar34 = (Player *)0x0;
    unaff_r5 = extraout_r0_00;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fc2;
    unaff_r5 = (Player *)0x0;
    UIImage::SetSize(pUVar11,auVar53._0_8_,pvStack_164);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->comboImg = pUVar11;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fc2;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                       (void *)0x0);
    pUVar11 = __this->comboImg;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fc6;
    unaff_r5 = (Player *)0x0;
    UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_184 + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_184._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->bonusImg = pUVar11;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fc6;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x1e,(void *)0x0);
    pUVar11 = __this->bonusImg;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fca;
    unaff_r5 = (Player *)0x0;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_184,pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_184._0_4_);
    pPVar34 = (Player *)func_0x00e919f4(pPVar40->klass);
    UINumeric::_ctor((UINumeric *)pPVar34,(void *)0x0);
    __this->bonusNum = (UINumeric *)pPVar34;
    if (pPVar34 == (Player *)0x0) goto LAB_00267fca;
    UINumeric::set_AlignStyle((UINumeric *)pPVar34,0,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_00267fce;
    pUVar35 = __this->bonusNum;
    unaff_r5 = (Player *)Player::GetBounsCash(__this->player,(void *)0x0);
    pvVar15 = *(void **)PTR_DAT_0127ccd8;
    pvVar17 = extraout_r2;
    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
      pvVar15 = (void *)func_0x00e97f1c();
      pvVar17 = extraout_r2_00;
    }
    pSVar16 = UIConstant::FormatNum(pvVar15,(int)unaff_r5,pvVar17);
    pPVar34 = (Player *)0x0;
    if (pUVar35 == (UINumeric *)0x0) goto LAB_00267fce;
    unaff_r5 = (Player *)0x0;
    UINumeric::SetNumeric(pUVar35,(UnitUI *)ui,3,pSVar16,(void *)0x0);
    pUVar35 = __this->bonusNum;
    UVar51 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_1a4 + 0x10),(int)ui,0,0,(void *)0x1f);
    pPVar34 = (Player *)0x0;
    if (pUVar35 == (UINumeric *)0x0) goto LAB_00267fd2;
    UINumeric::set_Rect(pUVar35,UVar51,(void *)auStack_1a4._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->maxComboImg = pUVar11;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fd2;
    unaff_r5 = (Player *)0x0;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x20,(void *)0x0);
    pUVar11 = __this->maxComboImg;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fd6;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1a4,pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_1a4._0_4_);
    pPVar34 = (Player *)func_0x00e919f4(pPVar40->klass);
    UINumeric::_ctor((UINumeric *)pPVar34,(void *)0x0);
    __this->maxComboNum = (UINumeric *)pPVar34;
    if (pPVar34 == (Player *)0x0) goto LAB_00267fd6;
    UINumeric::set_AlignStyle((UINumeric *)pPVar34,0,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_00267fda;
    pUVar35 = __this->maxComboNum;
    unaff_r5 = (Player *)0x0;
    auStack_a4._16_4_ = Player::GetMaxCombo(__this->player,(void *)0x0);
    pSVar16 = System.Int32::ToString((int)(auStack_a4 + 0x10),(void *)0x0);
    pPVar34 = (Player *)0x0;
    if (pUVar35 == (UINumeric *)0x0) goto LAB_00267fda;
    UINumeric::SetNumeric(pUVar35,(UnitUI *)ui,5,pSVar16,(void *)0x0);
    pUVar35 = __this->maxComboNum;
    UVar51 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_1c4 + 0x10),(int)ui,0,0,(void *)0x21);
    pPVar34 = (Player *)0x0;
    if (pUVar35 == (UINumeric *)0x0) goto LAB_00267fde;
    unaff_r5 = (Player *)0x0;
    UINumeric::set_Rect(pUVar35,UVar51,(void *)auStack_1c4._16_4_);
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_1d4 + 0x10),(int)ui,0,0,(void *)0x22);
    uStack_70._0_4_ = (void *)auStack_1c4._0_4_;
    uStack_70._4_4_ = (void *)auStack_1c4._4_4_;
    uStack_68._0_4_ = (UnityEngine_GameObject *)auStack_1c4._8_4_;
    uStack_68._4_4_ = (UnityEngine_Transform *)auStack_1c4._12_4_;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->pickupShadowImg = pUVar11;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fde;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x23,(void *)0x0);
    pUVar11 = __this->pickupShadowImg;
    pPVar34 = (Player *)0x0;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fe2;
    pPVar45 = (Player *)0x0;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1d4,pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_1d4._0_4_);
    unaff_r5 = (Player *)&uStack_70;
    pUVar11 = __this->pickupShadowImg;
    __this_06.m_XMin = UnityEngine.Rect::get_width(UVar51,unaff_r5);
    __this_06.m_YMin = (float)extraout_var_03._0_4_;
    __this_06.m_Width = (float)extraout_var_03._4_4_;
    __this_06.m_Height = (float)extraout_var_03._8_4_;
    auVar54._0_4_ = UnityEngine.Rect::get_height(__this_06,unaff_r5);
    auVar54._4_12_ = extraout_var_04;
    fStack_1d8 = 0.0;
    pTStack_1dc = (Timer *)0x0;
    UnityEngine.Vector2::_ctor
              (auVar54._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&pTStack_1dc);
    pPVar34 = (Player *)0x0;
    pPVar14 = extraout_r0_01;
    unaff_r10 = __this;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fe2;
    unaff_r5 = (Player *)0x0;
    UIImage::SetSize(pUVar11,auVar54._0_8_,pTStack_1dc);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->pickupImg = pUVar11;
    pPVar34 = (Player *)0x0;
    pPVar14 = extraout_r0_01;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fe6;
    UIImage::AddObject(pUVar11,(UnitUI *)ui,0,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                       (void *)0x0);
    pUVar11 = __this->pickupImg;
    pPVar34 = (Player *)0x0;
    pPVar14 = extraout_r0_01;
    if (pUVar11 == (UIImage *)0x0) goto LAB_00267fe6;
    pPVar45 = (Player *)0x0;
    UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_1fc + 0x10),pUVar11);
    UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_1fc._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->pickupCashImg = pUVar11;
    pUVar35 = (UINumeric *)func_0x00e919f4(pPVar40->klass);
    UINumeric::_ctor(pUVar35,(void *)0x0);
    __this->pickupCashNum = pUVar35;
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->pickupEnergyImg = pUVar11;
    pPVar34 = (Player *)func_0x00e919f4(pPVar40->klass);
    UINumeric::_ctor((UINumeric *)pPVar34,(void *)0x0);
    __this->pickupEnergyNum = (UINumeric *)pPVar34;
    unaff_r5 = (Player *)puVar31;
    if (__this->pickupCashImg == (UIImage *)0x0) goto LAB_00267fea;
    UIImage::AddObject(__this->pickupCashImg,(UnitUI *)ui,0,0x25,(void *)0x0);
    pPVar34 = (Player *)__this->pickupCashImg;
    if (pPVar34 == (Player *)0x0) goto LAB_00267fea;
    unaff_r5 = (Player *)0x0;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1fc,pPVar34);
    UIImage::set_Rect((UIImage *)pPVar34,UVar51,(void *)auStack_1fc._0_4_);
    if (__this->pickupCashNum == (UINumeric *)0x0) goto LAB_00267fee;
    UINumeric::set_AlignStyle(__this->pickupCashNum,0,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_00267fee;
    pUVar35 = __this->pickupCashNum;
    unaff_r5 = (Player *)0x0;
    pvVar17 = (void *)Player::GetPickupCash(__this->player,(void *)0x0);
    pSVar16 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_10);
    pPVar34 = (Player *)0x0;
    if (pUVar35 == (UINumeric *)0x0) goto LAB_00267ff2;
    UINumeric::SetNumeric(pUVar35,(UnitUI *)ui,3,pSVar16,(void *)0x0);
    pPVar34 = (Player *)__this->pickupCashNum;
    UVar51 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_21c + 0x10),(int)ui,0,0,(void *)0x26);
    if (pPVar34 == (Player *)0x0) goto LAB_00267ff2;
    unaff_r5 = (Player *)0x0;
    UINumeric::set_Rect((UINumeric *)pPVar34,UVar51,(void *)auStack_21c._16_4_);
    if (__this->pickupEnergyImg == (UIImage *)0x0) goto LAB_00267ff6;
    UIImage::AddObject(__this->pickupEnergyImg,(UnitUI *)ui,0,0x27,(void *)0x0);
    pPVar34 = (Player *)__this->pickupEnergyImg;
    if (pPVar34 == (Player *)0x0) goto LAB_00267ff6;
    unaff_r5 = (Player *)0x0;
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_21c,pPVar34);
    UIImage::set_Rect((UIImage *)pPVar34,UVar51,(void *)auStack_21c._0_4_);
    if (__this->pickupEnergyNum == (UINumeric *)0x0) goto LAB_00267ffa;
    UINumeric::set_AlignStyle(__this->pickupEnergyNum,0,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_00267ffa;
    pUVar35 = __this->pickupEnergyNum;
    unaff_r5 = (Player *)0x0;
    pvVar17 = (void *)Player::GetPickupEnegy(__this->player,(void *)0x0);
    pSVar16 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_11);
    pPVar34 = (Player *)0x0;
    pPVar19 = pPVar40;
    if (pUVar35 == (UINumeric *)0x0) goto LAB_00267ffe;
    UINumeric::SetNumeric(pUVar35,(UnitUI *)ui,4,pSVar16,(void *)0x0);
    pUVar35 = __this->pickupEnergyNum;
    UVar51 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_23c + 0x10),(int)ui,0,0,(void *)0x28);
    pPVar34 = (Player *)0x0;
    if (pUVar35 == (UINumeric *)0x0) goto LAB_00267ffe;
    unaff_r5 = (Player *)0x0;
    UINumeric::set_Rect(pUVar35,UVar51,(void *)auStack_23c._16_4_);
    pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
    UIImage::_ctor(pUVar11,(void *)0x0);
    __this->cashImg = pUVar11;
    pPVar34 = (Player *)0x0;
    if (pUVar11 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar11,(UnitUI *)ui,0,0x32,3,(void *)0x0);
      pUVar11 = __this->cashImg;
      pPVar34 = (Player *)0x0;
      pPVar19 = (Player *)__this;
      if (pUVar11 != (UIImage *)0x0) {
        UVar51 = UIImage::GetObjectRect((UIImage *)auStack_23c,pUVar11);
        UIImage::set_Rect(pUVar11,UVar51,(void *)auStack_23c._0_4_);
        puVar5 = PTR_DAT_0127ef94;
        uVar9 = *(undefined4 *)PTR_DAT_0127ef94;
        func_0x00e87108(uVar9);
        pPVar34 = (Player *)func_0x00e860a0(uVar9,3);
        __this->cashMarqueeImg = pPVar34;
        unaff_r10 = (StatisticsUI *)0x4;
        pPVar14 = (Player *)__this;
        while( true ) {
          unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar31);
          UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
          unaff_r11 = (Player *)__this;
          if (pPVar34 == (Player *)0x0) break;
          pPVar42 = (Player *)&unaff_r10[-1].soundFreq;
          if ((Player *)pPVar34->playerTransform <= pPVar42) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((unaff_r5 != (Player *)0x0) &&
             (iVar12 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),unaff_r5->klass),
             pSVar43 = unaff_r10, iVar12 == 0)) goto LAB_00267f7e;
          (&pPVar34->klass)[(int)unaff_r10] = unaff_r5;
          pPVar34 = __this->cashMarqueeImg;
          if (pPVar34 == (Player *)0x0) goto LAB_00267f4a;
          if ((Player *)pPVar34->playerTransform <= pPVar42) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ppvVar3 = &pPVar34->klass;
          if (ppvVar3[(int)unaff_r10] == (UIImage *)0x0) goto LAB_00267f4a;
          pPVar34 = (Player *)((int)&unaff_r10->ipadImg + 1);
          UIImage::AddObject(ppvVar3[(int)unaff_r10],(UnitUI *)ui,0,(int)pPVar34,(void *)0x0);
          pPVar14 = __this->cashMarqueeImg;
          if (pPVar14 == (Player *)0x0) goto LAB_00267f86;
          pPVar34 = (Player *)&unaff_r10[-1].soundFreq;
          unaff_r5 = pPVar14;
          if ((Player *)pPVar14->playerTransform <= pPVar34) {
            func_0x00e89b48();
            func_0x00e89944();
            unaff_r5 = __this->cashMarqueeImg;
            if (unaff_r5 == (Player *)0x0) goto LAB_00267f86;
          }
          if ((Player *)unaff_r5->playerTransform <= pPVar34) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((&unaff_r5->klass)[(int)unaff_r10] == (void *)0x0) goto LAB_00267f4e;
          UVar51 = UIImage::GetObjectRect
                             ((UIImage *)(auStack_25c + 0x10),(&unaff_r5->klass)[(int)unaff_r10]);
          pPVar45 = pPStack_240;
          ppvVar3 = &pPVar14->klass;
          if (ppvVar3[(int)unaff_r10] == (UIImage *)0x0) goto LAB_00267f4e;
          pPVar14 = (Player *)0x0;
          UIImage::set_Rect(ppvVar3[(int)unaff_r10],UVar51,(void *)auStack_25c._16_4_);
          pPVar42 = pPVar45;
          if (2 < (int)((int)&unaff_r10[-1].soundFreq + 1)) {
            uVar9 = *(undefined4 *)puVar5;
            func_0x00e87108(uVar9);
            pPVar34 = (Player *)func_0x00e860a0(uVar9,9);
            unaff_r10 = (StatisticsUI *)0x4;
            __this->cashMarqueeMaskImg = pPVar34;
            goto LAB_00267212;
          }
          pPVar34 = __this->cashMarqueeImg;
          unaff_r10 = (StatisticsUI *)((int)&unaff_r10->klass + 1);
        }
        goto LAB_00267f52;
      }
    }
    goto LAB_00268002;
  }
  goto LAB_0026806a;
LAB_00267212:
  pPVar14 = (Player *)0x0;
  unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar31);
  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
  if (pPVar34 == (Player *)0x0) goto LAB_00267f5a;
  pPVar14 = (Player *)&unaff_r10[-1].soundFreq;
  if ((Player *)pPVar34->playerTransform <= pPVar14) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r5 != (Player *)0x0) &&
     (iVar12 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),unaff_r5->klass),
     pSVar43 = unaff_r10, iVar12 == 0)) goto LAB_00267f7e;
  (&pPVar34->klass)[(int)unaff_r10] = unaff_r5;
  pPVar34 = __this->cashMarqueeMaskImg;
  if (pPVar34 == (Player *)0x0) goto LAB_00267f52;
  if ((Player *)pPVar34->playerTransform <= pPVar14) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ppvVar3 = &pPVar34->klass;
  if (ppvVar3[(int)unaff_r10] == (UIImage *)0x0) goto LAB_00267f56;
  pPVar34 = (Player *)&unaff_r10->twitterImg;
  UIImage::AddObject(ppvVar3[(int)unaff_r10],(UnitUI *)ui,0,(int)pPVar34,(void *)0x0);
  unaff_r5 = __this->cashMarqueeMaskImg;
  if (unaff_r5 == (Player *)0x0) goto LAB_00267f56;
  pPVar42 = (Player *)&unaff_r10[-1].soundFreq;
  pPVar14 = unaff_r5;
  if ((Player *)unaff_r5->playerTransform <= pPVar42) {
    func_0x00e89b48();
    func_0x00e89944();
    pPVar14 = __this->cashMarqueeMaskImg;
    if (pPVar14 == (Player *)0x0) goto LAB_00267f8a;
  }
  if ((Player *)pPVar14->playerTransform <= pPVar42) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&pPVar14->klass)[(int)unaff_r10] == (void *)0x0) goto LAB_00267f8a;
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_25c,(&pPVar14->klass)[(int)unaff_r10]);
  if ((&unaff_r5->klass)[(int)unaff_r10] == (UIImage *)0x0) goto LAB_00267f5a;
  UIImage::set_Rect((&unaff_r5->klass)[(int)unaff_r10],UVar51,(void *)auStack_25c._0_4_);
  if (8 < (int)((int)&unaff_r10[-1].soundFreq + 1)) {
    uVar9 = *(undefined4 *)PTR_DAT_0127f584;
    func_0x00e87108(uVar9);
    pvVar17 = (void *)func_0x00e860a0(uVar9,9);
    unaff_r11 = (Player *)0x0;
    __this->marqueeNum = pvVar17;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_27c + 0x10),(int)ui,0,1,(void *)0x0);
    puVar6 = PTR_DAT_0127f590;
    puVar5 = PTR_DAT_0127f588;
    unaff_d10._0_4_ = (PlayerSkill *)0x40a00000;
    unaff_d10._4_4_ = 5.0;
    pPVar42 = (Player *)0x0;
    UStack_80.m_XMin = (float)auStack_27c._16_4_;
    UStack_80.m_YMin = (float)auStack_27c._20_4_;
    UStack_80.m_Width = (float)auStack_27c._24_4_;
    UStack_80.m_Height = (float)auStack_27c._28_4_;
    pPVar14 = (Player *)0x0;
    goto LAB_0026735a;
  }
  pPVar34 = __this->cashMarqueeMaskImg;
  unaff_r10 = (StatisticsUI *)((int)&unaff_r10->klass + 1);
  goto LAB_00267212;
LAB_0026735a:
  do {
    unaff_r5 = __this->marqueeNum;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar5);
    UIMarquee::_ctor((UIMarquee *)pPVar34,(void *)0x0);
    unaff_r10 = __this;
    if (unaff_r5 == (Player *)0x0) goto LAB_00267f8e;
    if ((Player *)unaff_r5->playerTransform <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pPVar34 != (Player *)0x0) &&
       (iVar12 = func_0x00e87760(*(undefined4 *)((int)unaff_r5->klass + 0x18),pPVar34->klass),
       pSVar43 = __this, iVar12 == 0)) goto LAB_00267f7e;
    (&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pPVar42] = (float)pPVar34;
    pPVar34 = __this->marqueeNum;
    if (pPVar34 == (Player *)0x0) goto LAB_00267f5e;
    if ((Player *)pPVar34->playerTransform <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&pPVar34->cc)->m_XMin)[(int)pPVar42];
    pPVar14 = (Player *)__this;
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00267f5e;
    unaff_r10 = (StatisticsUI *)0x0;
    UIMarquee::Create(pUVar18,(UnitUI *)ui,(void *)0x0);
    do {
      unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar6);
      UIMarquee.UINumIcon::_ctor((UIMarquee_UINumIcon *)unaff_r5,(void *)0x0);
      pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar31);
      UIImage::_ctor((UIImage *)pPVar34,(void *)0x0);
      if (unaff_r5 == (Player *)0x0) {
LAB_00267f46:
        func_0x00e899f0();
        goto LAB_00267f4a;
      }
      unaff_r5->defentScript = pPVar34;
      if (pPVar34 == (Player *)0x0) {
LAB_00267f3e:
        func_0x00e899f0();
LAB_00267f42:
        func_0x00e899f0();
        goto LAB_00267f46;
      }
      UIImage::AddObject((UIImage *)pPVar34,(UnitUI *)ui,1,(int)unaff_r10,(void *)0x0);
      pPVar34 = unaff_r5->defentScript;
      if (pPVar34 == (Player *)0x0) goto LAB_00267f3e;
      UVar51 = UIImage::GetObjectRect((UIImage *)auStack_27c,pPVar34);
      UIImage::set_Rect((UIImage *)pPVar34,UVar51,(void *)auStack_27c._0_4_);
      UIControl::set_Visible((UIControl *)unaff_r5,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)unaff_r5,false,(void *)0x0);
      if (unaff_r5->defentScript == (MessageBoxUI *)0x0) goto LAB_00267f42;
      UVar51 = UIImage::get_Rect((UIImage *)(auStack_29c + 0x10),unaff_r5->defentScript);
      UIMarquee.UINumIcon::set_Rect
                ((UIMarquee_UINumIcon *)unaff_r5,UVar51,(void *)auStack_29c._16_4_);
      pPVar34 = __this->marqueeNum;
      if (pPVar34 == (Player *)0x0) goto LAB_00267f42;
      if ((Player *)pPVar34->playerTransform <= pPVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&((UnityEngine_Rect *)&pPVar34->cc)->m_XMin)[(int)pPVar42] == 0.0) goto LAB_00267f46;
      func_0x00e97d5c(&pUStack_60,0x11);
      (*pNStack_5c->klass)(pUStack_60,unaff_r5);
      unaff_r10 = (StatisticsUI *)((int)&unaff_r10->klass + 1);
    } while ((int)unaff_r10 < 10);
    unaff_r10 = __this->marqueeNum;
    if (unaff_r10 == (StatisticsUI *)0x0) goto LAB_00267f62;
    if (unaff_r10->player <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar34 = __this->cashMarqueeMaskImg;
    if (pPVar34 == (Player *)0x0) goto LAB_00267f62;
    if ((Player *)pPVar34->playerTransform <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar17 = (void *)(&((UnityEngine_Rect *)&pPVar34->cc)->m_XMin)[(int)pPVar42];
    if (pvVar17 == (void *)0x0) goto LAB_00267f66;
    UVar51 = UIImage::get_Rect((UIImage *)auStack_29c,pvVar17);
    auStack_a4._0_8_ = auStack_29c._0_8_;
    auStack_a4._8_8_ = auStack_29c._8_8_;
    UnityEngine.Rect::get_x(UVar51,auStack_a4);
    pPVar34 = __this->cashMarqueeMaskImg;
    if (pPVar34 == (Player *)0x0) goto LAB_00267f66;
    if ((Player *)pPVar34->playerTransform <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar17 = (void *)(&((UnityEngine_Rect *)&pPVar34->cc)->m_XMin)[(int)pPVar42];
    pSVar43 = unaff_r10;
    if (pvVar17 == (void *)0x0) goto LAB_00267f6a;
    UVar51 = UIImage::get_Rect((UIImage *)(auStack_2bc + 0x10),pvVar17);
    uStack_b4._0_4_ = (UnityEngine_CharacterController *)auStack_2bc._16_4_;
    uStack_b4._4_4_ = auStack_2bc._20_4_;
    uStack_ac._0_1_ = auStack_2bc[0x18];
    uStack_ac._1_3_ = auStack_2bc._25_3_;
    uStack_ac._4_4_ = (Weapon *)auStack_2bc._28_4_;
    UnityEngine.Rect::get_y(UVar51,&uStack_b4);
    unaff_r5 = __this->cashMarqueeMaskImg;
    pPVar34 = extraout_r0_02;
    if (unaff_r5 == (Player *)0x0) goto LAB_00267f6a;
    if ((Player *)unaff_r5->playerTransform <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar17 = (void *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pPVar42];
    if (pvVar17 == (void *)0x0) goto LAB_00267f6e;
    unaff_r5 = (Player *)auStack_2bc;
    UVar51 = UIImage::get_Rect((UIImage *)unaff_r5,pvVar17);
    uStack_c4._0_4_ = (void *)auStack_2bc._0_4_;
    uStack_c4._4_4_ = (void *)auStack_2bc._4_4_;
    uStack_bc._0_4_ = (float)auStack_2bc._8_4_;
    uStack_bc._4_4_ = (float)auStack_2bc._12_4_;
    UnityEngine.Rect::get_width(UVar51,&uStack_c4);
    pSVar43 = __this->cashMarqueeMaskImg;
    if (pSVar43 == (StatisticsUI *)0x0) goto LAB_00267f6e;
    if (pSVar43->player <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = extraout_r0_02;
    if ((&pSVar43->userState)[(int)pPVar42] == (UserState *)0x0) goto LAB_00267f72;
    pPVar34 = (Player *)(auStack_2dc + 0x10);
    UVar51 = UIImage::get_Rect((UIImage *)pPVar34,(&pSVar43->userState)[(int)pPVar42]);
    UStack_d4.m_XMin = (float)auStack_2dc._16_4_;
    UStack_d4.m_YMin = (float)auStack_2dc._20_4_;
    UStack_d4.m_Width = (float)auStack_2dc._24_4_;
    UStack_d4.m_Height = (float)auStack_2dc._28_4_;
    UnityEngine.Rect::get_height(UVar51,&UStack_d4);
    pSVar43 = __this;
    if ((&unaff_r10->userState)[(int)pPVar42] == (UserState *)0x0) goto LAB_00267f72;
    __this_07._8_8_ = extraout_var_05._4_8_;
    __this_07.m_YMin = x;
    __this_07.m_XMin = x;
    UIMarquee::SetClipRect
              ((UIMarquee *)(&unaff_r10->userState)[(int)pPVar42],x,x,extraout_var_05._4_4_,
               extraout_var_05._8_4_,method_00);
    UnityEngine.Rect::get_height(__this_07,auStack_a4 + 0x24);
    pPVar34 = __this->marqueeNum;
    if (pPVar34 == (Player *)0x0) goto LAB_00267f76;
    if ((Player *)pPVar34->playerTransform <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&pPVar34->cc)->m_XMin)[(int)pPVar42];
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00267f76;
    auVar67._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x40a0000040a00000,2);
    uVar64 = FloatVectorMult(auVar67._0_8_,0x4120000041200000,2,0x20);
    UIMarquee::SetMarquee
              (pUVar18,(float)auVar67._0_8_,(float)((ulonglong)auVar67._0_8_ >> 0x20),(float)uVar64,
               (void *)0x0);
    pPVar34 = __this->marqueeNum;
    if (pPVar34 == (Player *)0x0) goto LAB_00267f7a;
    if ((Player *)pPVar34->playerTransform <= pPVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&pPVar34->cc)->m_XMin)[(int)pPVar42];
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00267f7a;
    UIMarquee::SetSelection(pUVar18,0,(void *)0x0);
    pPVar42 = (Player *)((int)&pPVar42->klass + 1);
  } while ((int)pPVar42 < 9);
  unaff_r10 = __this;
  if (__this->userState == (UserState *)0x0) goto LAB_00267f8e;
  pPVar42 = (Player *)UserState::GetCash(__this->userState,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_00268006;
  unaff_r5 = (Player *)Player::GetMonsterCash(__this->player,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_00268006;
  pPVar19 = (Player *)Player::GetBounsCash(__this->player,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_0026800a;
  pPVar34 = (Player *)Player::GetPickupCash(__this->player,(void *)0x0);
  if (__this->player == (Player *)0x0) goto LAB_0026800a;
  iVar12 = Player::GetBossCash(__this->player,(void *)0x0);
  iVar12 = (int)&pPVar34->klass +
           (int)&pPVar19->klass + iVar12 + (int)&pPVar42->klass + (int)&unaff_r5->klass;
  __this->totalCash = iVar12;
  iVar12 = UnityEngine.Mathf::Min((void *)0x0,iVar12,999999999,(void *)0x0);
  __this->totalCash = iVar12;
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this->unlockEquipImg = pUVar11;
  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pPVar34 = (Player *)0x0;
  if (pUVar11 == (UIImage *)0x0) goto LAB_0026800e;
  unaff_r5 = (Player *)0x0;
  UIImage::AddObject(pUVar11,(UnitUI *)ui,6,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xc),
                     (void *)0x0);
  pPVar34 = (Player *)__this->unlockEquipImg;
  if (pPVar34 == (Player *)0x0) goto LAB_0026800e;
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_2dc,pPVar34);
  UIImage::set_Rect((UIImage *)pPVar34,UVar51,(void *)auStack_2dc._0_4_);
  unaff_r11 = ui;
  if (__this->unlockEquipImg == (UIImage *)0x0) goto LAB_00268012;
  unaff_r5 = (Player *)0x0;
  UIControl::set_Visible((UIControl *)__this->unlockEquipImg,false,(void *)0x0);
  pPVar42 = (Player *)0x2;
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_2fc + 0x10),(int)ui,0,6,(void *)0x2);
  pPVar19 = (Player *)__this->stateMgr;
  __this_00 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
  UIPanelX::_ctor((UIPanelX *)__this_00,(void *)0x0);
  __this_00->stateMgr = (UIStateManager *)pPVar19;
  __this_00->mButtonNum = 0;
  __this->newsTxt = __this_00;
  pPVar34 = (Player *)0x0;
  if (__this_00 == (UIDialog *)0x0) goto LAB_00268012;
  UIDialog::Create(__this_00,method_01);
  UVar51 = UnitUI::GetModulePositionRect((UnitUI *)auStack_2fc,(int)ui,0,6,(void *)0x2);
  unaff_r11 = (Player *)(auStack_a4 + 0x14);
  auStack_a4._20_8_ = auStack_2fc._0_8_;
  uStack_88._0_4_ = (Anim *)auStack_2fc._8_4_;
  uStack_88._4_4_ = (Frame *)auStack_2fc._12_4_;
  pPVar34 = (Player *)__this->newsTxt;
  __this_08.m_XMin = UnityEngine.Rect::get_x(UVar51,unaff_r11);
  __this_08.m_YMin = (float)extraout_var_06._0_4_;
  __this_08.m_Width = (float)extraout_var_06._4_4_;
  __this_08.m_Height = (float)extraout_var_06._8_4_;
  __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,unaff_r11);
  __this_09.m_YMin = (float)extraout_var_07._0_4_;
  __this_09.m_Width = (float)extraout_var_07._4_4_;
  __this_09.m_Height = (float)extraout_var_07._8_4_;
  __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,unaff_r11);
  __this_10.m_YMin = (float)extraout_var_08._0_4_;
  __this_10.m_Width = (float)extraout_var_08._4_4_;
  __this_10.m_Height = (float)extraout_var_08._8_4_;
  UnityEngine.Rect::get_height(__this_10,unaff_r11);
  pPVar19 = extraout_r0_05;
  pPVar42 = extraout_r0_04;
  if (pPVar34 == (Player *)0x0) goto LAB_00268016;
  unaff_r5 = (Player *)&pUStack_60;
  __this_11._8_8_ = extraout_var_09._4_8_;
  __this_11.m_YMin = (float)extraout_r0_06;
  __this_11.m_XMin = (float)extraout_r0_06;
  _pUStack_60 = auVar65._0_8_;
  apAStack_58._0_8_ = auVar65._8_8_;
  UnityEngine.Rect::_ctor(__this_11,left,top,width,height,unaff_r5);
  *(undefined8 *)&pPVar34->ikSolver = _pUStack_60;
  *(undefined8 *)&pPVar34->powerTimer = apAStack_58._0_8_;
  pPVar19 = extraout_r0_05;
  if (__this->newsTxt == (UIDialog *)0x0) goto LAB_00268016;
  func_0x00e97d5c(&pUStack_60,0xd);
  (*pNStack_5c->klass)(pUStack_60);
  if (__this->newsTxt == (UIDialog *)0x0) goto LAB_0026801a;
  unaff_r5 = (Player *)0x0;
  UIDialog::SetBlock(__this->newsTxt,false,method_12);
  pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar31);
  UIImage::_ctor(pUVar11,(void *)0x0);
  __this->unlockStageImg = pUVar11;
  pPVar34 = (Player *)0x0;
  if (pUVar11 == (UIImage *)0x0) goto LAB_0026801a;
  UIImage::AddObject(pUVar11,(UnitUI *)ui,8,*(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x10),
                     (void *)0x0);
  pPVar34 = (Player *)__this->unlockStageImg;
  if (pPVar34 == (Player *)0x0) goto LAB_0026801e;
  unaff_r5 = (Player *)0x0;
  UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_31c + 0x10),pPVar34);
  UIImage::set_Rect((UIImage *)pPVar34,UVar51,(void *)auStack_31c._16_4_);
  if (__this->unlockStageImg == (UIImage *)0x0) goto LAB_0026801e;
  UIControl::set_Visible((UIControl *)__this->unlockStageImg,false,(void *)0x0);
  pUVar35 = (UINumeric *)func_0x00e919f4(pPVar40->klass);
  UINumeric::_ctor(pUVar35,(void *)0x0);
  __this->unlockStageAwardNum = pUVar35;
  pPVar34 = (Player *)0x0;
  if (pUVar35 == (UINumeric *)0x0) goto LAB_00268022;
  UINumeric::set_AlignStyle(pUVar35,1,(void *)0x0);
  pUVar35 = __this->unlockStageAwardNum;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r5 = (Player *)0x0;
  pSVar16 = System.Convert::ToString((void *)0x0,0,(void *)0x0);
  pPVar34 = (Player *)0x0;
  if (pUVar35 == (UINumeric *)0x0) goto LAB_00268022;
  pPVar42 = (Player *)0x5;
  UINumeric::SetNumeric(pUVar35,(UnitUI *)ui,5,pSVar16,(void *)0x0);
  pPVar34 = (Player *)__this->unlockStageAwardNum;
  UVar51 = UnitUI::GetModulePositionRect((UnitUI *)auStack_31c,(int)ui,0,8,(void *)0x5);
  if (pPVar34 == (Player *)0x0) goto LAB_00268026;
  UINumeric::set_Rect((UINumeric *)pPVar34,UVar51,(void *)auStack_31c._0_4_);
  if (__this->unlockStageAwardNum == (UINumeric *)0x0) goto LAB_00268026;
  UIControl::set_Visible((UIControl *)__this->unlockStageAwardNum,false,(void *)0x0);
  bVar7 = IsUnlockStage(__this_01,method_02);
  __this->unlockStage = bVar7;
  if (__this->navigationBar == (NavigationBarUI *)0x0) goto LAB_0026802a;
  NavigationBarUI::SetDisabledForBackBtn(__this->navigationBar,(void *)0x0);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026802a;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0026802e;
  pPVar34 = (Player *)__this->shadowImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026802e;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00268032;
  pPVar34 = (Player *)__this->navigationBar;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00268032;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00268036;
  pPVar34 = (Player *)__this->statisticsImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00268036;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0026803a;
  pPVar34 = (Player *)__this->statisticsBGImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026803a;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0026803e;
  pPVar34 = (Player *)__this->skipBtn;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026803e;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00268042;
  pPVar34 = (Player *)__this->continueBtn;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00268042;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00268046;
  pPVar34 = (Player *)__this->expShadowImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00268046;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0026804a;
  pPVar34 = (Player *)__this->expBarBGImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026804a;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0026804e;
  pPVar34 = (Player *)__this->expBarImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026804e;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00268052;
  pPVar34 = (Player *)__this->expImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00268052;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00268056;
  pPVar34 = (Player *)__this->expNum;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00268056;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0026805a;
  pPVar34 = (Player *)__this->comboShadowImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026805a;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0026805e;
  pPVar34 = (Player *)__this->comboImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0026805e;
  if (__this->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00268062;
  pPVar34 = (Player *)__this->bonusImg;
  func_0x00e97d5c(&pUStack_60,6);
  (*pNStack_5c->klass)(pUStack_60,pPVar34);
  if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00268062;
  if (__this->stateMgr->m_UIManager != (UIManager *)0x0) {
    pPVar34 = (Player *)__this->maxComboImg;
    func_0x00e97d5c(&pUStack_60,6);
    (*pNStack_5c->klass)(pUStack_60,pPVar34);
    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00268066;
    pPVar14 = ui;
    if (__this->stateMgr->m_UIManager != (UIManager *)0x0) {
      pPVar34 = (Player *)__this->bonusNum;
      func_0x00e97d5c(&pUStack_60,6);
      (*pNStack_5c->klass)(pUStack_60,pPVar34);
      pUVar20 = __this->stateMgr;
      pUVar32 = extraout_r2_01;
      if (pUVar20 != (UIStateManager *)0x0) {
        pUVar32 = pUVar20->m_UIManager;
      }
      if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
        pPVar34 = (Player *)__this->maxComboNum;
        func_0x00e97d5c(&pUStack_60,6);
        (*pNStack_5c->klass)(pUStack_60,pPVar34);
        pUVar20 = __this->stateMgr;
        pUVar32 = extraout_r2_02;
        if (pUVar20 != (UIStateManager *)0x0) {
          pUVar32 = pUVar20->m_UIManager;
        }
        if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
          pPVar34 = (Player *)__this->pickupShadowImg;
          func_0x00e97d5c(&pUStack_60,6);
          (*pNStack_5c->klass)(pUStack_60,pPVar34);
          pUVar20 = __this->stateMgr;
          pUVar32 = extraout_r2_03;
          if (pUVar20 != (UIStateManager *)0x0) {
            pUVar32 = pUVar20->m_UIManager;
          }
          if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
            pPVar34 = (Player *)__this->pickupImg;
            func_0x00e97d5c(&pUStack_60,6);
            (*pNStack_5c->klass)(pUStack_60,pPVar34);
            pUVar20 = __this->stateMgr;
            pUVar32 = extraout_r2_04;
            if (pUVar20 != (UIStateManager *)0x0) {
              pUVar32 = pUVar20->m_UIManager;
            }
            if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
              pPVar34 = (Player *)__this->pickupCashImg;
              func_0x00e97d5c(&pUStack_60,6);
              (*pNStack_5c->klass)(pUStack_60,pPVar34);
              pUVar20 = __this->stateMgr;
              pUVar32 = extraout_r2_05;
              if (pUVar20 != (UIStateManager *)0x0) {
                pUVar32 = pUVar20->m_UIManager;
              }
              if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                pPVar34 = (Player *)__this->pickupCashNum;
                func_0x00e97d5c(&pUStack_60,6);
                (*pNStack_5c->klass)(pUStack_60,pPVar34);
                pUVar20 = __this->stateMgr;
                pUVar32 = extraout_r2_06;
                if (pUVar20 != (UIStateManager *)0x0) {
                  pUVar32 = pUVar20->m_UIManager;
                }
                if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                  pPVar34 = (Player *)__this->pickupEnergyImg;
                  func_0x00e97d5c(&pUStack_60,6);
                  (*pNStack_5c->klass)(pUStack_60,pPVar34);
                  pUVar20 = __this->stateMgr;
                  pUVar32 = extraout_r2_07;
                  if (pUVar20 != (UIStateManager *)0x0) {
                    pUVar32 = pUVar20->m_UIManager;
                  }
                  if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                    pPVar34 = (Player *)__this->pickupEnergyNum;
                    func_0x00e97d5c(&pUStack_60,6);
                    (*pNStack_5c->klass)(pUStack_60,pPVar34);
                    pUVar20 = __this->stateMgr;
                    pUVar32 = extraout_r2_08;
                    if (pUVar20 != (UIStateManager *)0x0) {
                      pUVar32 = pUVar20->m_UIManager;
                    }
                    if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                      pPVar34 = (Player *)__this->cashImg;
                      func_0x00e97d5c(&pUStack_60,6);
                      (*pNStack_5c->klass)(pUStack_60,pPVar34);
                      unaff_r11 = __this->cashMarqueeImg;
                      pPVar14 = (Player *)__this;
                      if (unaff_r11 != (Player *)0x0) {
                        unaff_r10 = (StatisticsUI *)&unaff_r11->cc;
                        pPVar42 = (Player *)&pUStack_60;
                        pUVar32 = extraout_r2_09;
                        for (pPVar34 = (Player *)0x0; (int)pPVar34 < (int)unaff_r11->playerTransform
                            ; pPVar34 = (Player *)((int)&pPVar34->klass + 1)) {
                          if ((Player *)unaff_r11->playerTransform <= pPVar34) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pUVar32 = extraout_r2_11;
                          }
                          pUVar20 = __this->stateMgr;
                          if (pUVar20 != (UIStateManager *)0x0) {
                            pUVar32 = pUVar20->m_UIManager;
                          }
                          if (pUVar20 == (UIStateManager *)0x0 || pUVar32 == (UIManager *)0x0)
                          goto LAB_00267f92;
                          unaff_r5 = (Player *)
                                     (&((UnityEngine_Rect *)unaff_r10)->m_XMin)[(int)pPVar34];
                          func_0x00e97d5c(pPVar42,6);
                          (*pNStack_5c->klass)(pUStack_60,unaff_r5);
                          pUVar32 = extraout_r2_10;
                        }
                        unaff_r11 = __this->marqueeNum;
                        if (unaff_r11 != (Player *)0x0) {
                          unaff_r10 = (StatisticsUI *)&unaff_r11->cc;
                          pPVar42 = (Player *)&pUStack_60;
                          for (pPVar34 = (Player *)0x0;
                              (int)pPVar34 < (int)unaff_r11->playerTransform;
                              pPVar34 = (Player *)((int)&pPVar34->klass + 1)) {
                            if ((Player *)unaff_r11->playerTransform <= pPVar34) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pUVar32 = extraout_r2_13;
                            }
                            pUVar20 = __this->stateMgr;
                            if (pUVar20 != (UIStateManager *)0x0) {
                              pUVar32 = pUVar20->m_UIManager;
                            }
                            if (pUVar20 == (UIStateManager *)0x0 || pUVar32 == (UIManager *)0x0)
                            goto LAB_00267f92;
                            unaff_r5 = (Player *)
                                       (&((UnityEngine_Rect *)unaff_r10)->m_XMin)[(int)pPVar34];
                            func_0x00e97d5c(pPVar42,6);
                            (*pNStack_5c->klass)(pUStack_60,unaff_r5);
                            pUVar32 = extraout_r2_12;
                          }
                          unaff_r11 = __this->cashMarqueeMaskImg;
                          if (unaff_r11 != (Player *)0x0) {
                            unaff_r10 = (StatisticsUI *)&unaff_r11->cc;
                            pPVar42 = (Player *)&pUStack_60;
                            for (pPVar34 = (Player *)0x0;
                                (int)pPVar34 < (int)unaff_r11->playerTransform;
                                pPVar34 = (Player *)((int)&pPVar34->klass + 1)) {
                              if ((Player *)unaff_r11->playerTransform <= pPVar34) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pUVar32 = extraout_r2_15;
                              }
                              pUVar20 = __this->stateMgr;
                              if (pUVar20 != (UIStateManager *)0x0) {
                                pUVar32 = pUVar20->m_UIManager;
                              }
                              if (pUVar20 == (UIStateManager *)0x0 || pUVar32 == (UIManager *)0x0)
                              goto LAB_00267f92;
                              unaff_r5 = (Player *)
                                         (&((UnityEngine_Rect *)unaff_r10)->m_XMin)[(int)pPVar34];
                              func_0x00e97d5c(pPVar42,6);
                              (*pNStack_5c->klass)(pUStack_60,unaff_r5);
                              pUVar32 = extraout_r2_14;
                            }
                            pUVar20 = __this->stateMgr;
                            if (pUVar20 != (UIStateManager *)0x0) {
                              pUVar32 = pUVar20->m_UIManager;
                            }
                            unaff_r5 = (Player *)__this;
                            if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                              pPVar34 = (Player *)__this->unlockEquipImg;
                              func_0x00e97d5c(&pUStack_60,6);
                              (*pNStack_5c->klass)(pUStack_60,pPVar34);
                              pUVar20 = __this->stateMgr;
                              pUVar32 = extraout_r2_16;
                              if (pUVar20 != (UIStateManager *)0x0) {
                                pUVar32 = pUVar20->m_UIManager;
                              }
                              if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                                pPVar34 = (Player *)__this->newsTxt;
                                func_0x00e97d5c(&pUStack_60,6);
                                (*pNStack_5c->klass)(pUStack_60,pPVar34);
                                pUVar20 = __this->stateMgr;
                                pUVar32 = extraout_r2_17;
                                if (pUVar20 != (UIStateManager *)0x0) {
                                  pUVar32 = pUVar20->m_UIManager;
                                }
                                if (pUVar20 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0)
                                {
                                  pPVar34 = (Player *)__this->unlockStageImg;
                                  func_0x00e97d5c(&pUStack_60,6);
                                  (*pNStack_5c->klass)(pUStack_60,pPVar34);
                                  pUVar20 = __this->stateMgr;
                                  pUVar32 = extraout_r2_18;
                                  if (pUVar20 != (UIStateManager *)0x0) {
                                    pUVar32 = pUVar20->m_UIManager;
                                  }
                                  if (pUVar20 != (UIStateManager *)0x0 &&
                                      pUVar32 != (UIManager *)0x0) {
                                    pPVar34 = (Player *)__this->unlockStageAwardNum;
                                    func_0x00e97d5c(&pUStack_60,6);
                                    (*pNStack_5c->klass)(pUStack_60,pPVar34);
                                    pUVar20 = __this->stateMgr;
                                    pUVar32 = extraout_r2_19;
                                    if (pUVar20 != (UIStateManager *)0x0) {
                                      pUVar32 = pUVar20->m_UIPopupManager;
                                    }
                                    if (pUVar20 != (UIStateManager *)0x0 &&
                                        pUVar32 != (UIManager *)0x0) {
                                      pMVar36 = __this->msgUI;
                                      func_0x00e97d5c(&pUStack_60,6);
                                      (*pNStack_5c->klass)(pUStack_60,pMVar36);
                                      pPVar34 = (Player *)__this->ipadImg;
                                      pUVar32 = extraout_r2_20;
                                      if (pPVar34 == (Player *)0x0) {
LAB_00267f08:
                                        SetExpVisible(__this,false,pUVar32);
                                        SetComboVisible(__this,false,method_13);
                                        SetPickupVisible(__this,false,method_14);
                                        return;
                                      }
                                      pUVar20 = __this->stateMgr;
                                      if (pUVar20 != (UIStateManager *)0x0) {
                                        pUVar32 = pUVar20->m_UIPopupManager;
                                      }
                                      if (pUVar20 != (UIStateManager *)0x0 &&
                                          pUVar32 != (UIManager *)0x0) {
                                        func_0x00e97d5c(&pUStack_60,6);
                                        (*pNStack_5c->klass)(pUStack_60,pPVar34);
                                        pUVar32 = extraout_r2_21;
                                        goto LAB_00267f08;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_00267f92;
  }
LAB_00268066:
  func_0x00e899f0();
  unaff_r10 = __this;
LAB_0026806a:
  func_0x00e899f0();
  uStack_364 = 0x26806f;
  pPStack_378 = pPVar42;
  pPStack_374 = pPVar34;
  pPStack_370 = unaff_r5;
  pPStack_36c = ui;
  ppAStack_368 = apAStack_58 + 0x14;
  if (cRam0141ed28 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141ed28 = '\x01';
  }
  puVar31 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar21 != (GameApp *)0x0) &&
     (pGVar22 = GameApp::GetGameWorld(pGVar21,(void *)0x0), pGVar22 != (GameWorld *)0x0)) {
    iVar12 = GameWorld::get_State(pGVar22,(void *)0x0);
    if (iVar12 != 2) {
      return;
    }
    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar21 != (GameApp *)0x0) {
      pUVar23 = GameApp::GetUserState(pGVar21,(void *)0x0);
      puVar31 = (undefined *)0x0;
      if (pUVar23 != (UserState *)0x0) {
        UserState::GetStage(pUVar23,(void *)0x0);
        bVar8 = UserState::GetSubStage(pUVar23,(void *)0x0);
        puVar31 = PTR_DAT_0127cb44;
        iVar12 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar31;
        }
        if (bVar8 + 1 == *(int *)(*(int *)(iVar12 + 0x50) + 0x54) + -1) {
          UserState::GetCompletedLevelId(pUVar23,(void *)0x0);
          return;
        }
        return;
      }
    }
  }
  auVar67._0_8_ = func_0x00e899f0();
  iVar12 = (int)auVar67._0_8_;
  fStack_37c = 3.536206e-39;
  puStack_388 = puVar31;
  pPStack_384 = unaff_r5;
  pppAStack_380 = &ppAStack_368;
  if (*(UIControl **)(iVar12 + 0x40) != (UIControl *)0x0) {
    value = (undefined1)((ulonglong)auVar67._0_8_ >> 0x20);
    UIControl::set_Visible(*(UIControl **)(iVar12 + 0x40),(bool)value,(void *)0x0);
    if (*(UIControl **)(iVar12 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar12 + 0x44),(bool)value,(void *)0x0);
      if (*(UIControl **)(iVar12 + 0x48) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar12 + 0x48),(bool)value,(void *)0x0);
        if (*(UIControl **)(iVar12 + 0x4c) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar12 + 0x4c),(bool)value,(void *)0x0);
          iVar24 = *(int *)(iVar12 + 0x50);
          if (iVar24 != 0) goto code_r0x000ee730;
        }
      }
    }
  }
  uVar64 = func_0x00e899f0();
  pUVar25 = (UnityEngine_GameObject *)uVar64;
  PStack_390.monitor = (void *)0x2681cf;
  PStack_390.klass = &pppAStack_380;
  if (pUVar25[5].monitor != (UIControl *)0x0) {
    value = (undefined1)((ulonglong)uVar64 >> 0x20);
    pWStack_398 = (WayPoint *)((ulonglong)auVar67._0_8_ >> 0x20);
    iStack_394 = iVar12;
    UIControl::set_Visible(pUVar25[5].monitor,(bool)value,(void *)0x0);
    auVar67._0_8_ = CONCAT44(pWStack_398,iStack_394);
    pUVar26 = (UIControl *)pUVar25[5].m_UnityRuntimeReferenceData.instanceID;
    if (pUVar26 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar26,(bool)value,(void *)0x0);
      auVar67._0_8_ = CONCAT44(pWStack_398,iStack_394);
      pUVar26 = pUVar25[5].m_UnityRuntimeReferenceData.cachedPtr;
      if (pUVar26 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar26,(bool)value,(void *)0x0);
        auVar67._0_8_ = CONCAT44(pWStack_398,iStack_394);
        if (pUVar25[6].klass != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar25[6].klass,(bool)value,(void *)0x0);
          auVar67._0_8_ = CONCAT44(pWStack_398,iStack_394);
          if (pUVar25[6].monitor != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar25[6].monitor,(bool)value,(void *)0x0);
            auVar67._0_8_ = CONCAT44(pWStack_398,iStack_394);
            iVar24 = pUVar25[6].m_UnityRuntimeReferenceData.instanceID;
            if (iVar24 != 0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  pWStack_398 = (WayPoint *)((ulonglong)auVar67._0_8_ >> 0x20);
  iStack_394 = (int)auVar67._0_8_;
  auVar67._0_8_ = func_0x00e899f0();
  pAVar39 = (AlphaAnimationScript *)auVar67._0_8_;
  pIStack_39c = (InputController *)0x26822b;
  pUVar26 = *(UIControl **)((int)&pAVar39[1].animationSpeed + 1);
  pPStack_3a0 = &PStack_390;
  if (pUVar26 != (UIControl *)0x0) {
    value = (undefined1)((ulonglong)auVar67._0_8_ >> 0x20);
    UStack_3b0.m_UnityRuntimeReferenceData.instanceID =
         (int)(UnityEngine_GameObject *)((ulonglong)uVar64 >> 0x20);
    UStack_3b0.m_UnityRuntimeReferenceData.cachedPtr = pUVar25;
    UIControl::set_Visible(pUVar26,(bool)value,(void *)0x0);
    uVar64 = CONCAT44(UStack_3b0.m_UnityRuntimeReferenceData.instanceID,
                      UStack_3b0.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar26 = *(UIControl **)((int)&pAVar39[1].maxBright + 1);
    if (pUVar26 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar26,(bool)value,(void *)0x0);
      uVar64 = CONCAT44(UStack_3b0.m_UnityRuntimeReferenceData.instanceID,
                        UStack_3b0.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar26 = *(UIControl **)((int)&pAVar39[1].minBright + 1);
      if (pUVar26 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar26,(bool)value,(void *)0x0);
        uVar64 = CONCAT44(UStack_3b0.m_UnityRuntimeReferenceData.instanceID,
                          UStack_3b0.m_UnityRuntimeReferenceData.cachedPtr);
        if (*(UIControl **)&pAVar39[1].enableBrightAnimation != (UIControl *)0x0) {
          UIControl::set_Visible
                    (*(UIControl **)&pAVar39[1].enableBrightAnimation,(bool)value,(void *)0x0);
          uVar64 = CONCAT44(UStack_3b0.m_UnityRuntimeReferenceData.instanceID,
                            UStack_3b0.m_UnityRuntimeReferenceData.cachedPtr);
          pUVar26 = *(UIControl **)((int)&pAVar39[1].colorPropertyName + 1);
          if (pUVar26 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar26,(bool)value,(void *)0x0);
            uVar64 = CONCAT44(UStack_3b0.m_UnityRuntimeReferenceData.instanceID,
                              UStack_3b0.m_UnityRuntimeReferenceData.cachedPtr);
            iVar24 = *(int *)((int)&pAVar39[1].alpha + 1);
            if (iVar24 != 0) {
code_r0x000ee730:
              *(undefined1 *)(iVar24 + 0x20) = value;
              return;
            }
          }
        }
      }
    }
  }
  UStack_3b0.m_UnityRuntimeReferenceData.instanceID = (int)((ulonglong)uVar64 >> 0x20);
  UStack_3b0.m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar64;
  pUVar23 = (UserState *)func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_10._0_4_;
  value_00.m_Width = (float)extraout_var_10._4_4_;
  value_00.m_Height = (float)extraout_var_10._8_4_;
  value_00.m_XMin = extraout_s0;
  UStack_3b0.monitor = Update + 1;
  uStack_3d0 = auVar65._0_8_;
  __this_03 = (AudioManager *)0x141ed04;
  puVar31 = extraout_r1;
  pPStack_3c8 = pPVar42;
  pSStack_3c4 = unaff_r10;
  pPStack_3c0 = unaff_r11;
  pPStack_3b4 = ui;
  UStack_3b0.klass = &pPStack_3a0;
  if (cRam0141ed04 == '\0') {
    pUStack_3bc = (UnityEngine_GameObject *)((ulonglong)auVar67._0_8_ >> 0x20);
    pAStack_3b8 = pAVar39;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    puVar31 = PTR_DAT_0127db40;
    auVar67._0_8_ = CONCAT44(pUStack_3bc,pAStack_3b8);
    value_00.m_YMin = (float)extraout_var_11._0_4_;
    value_00.m_Width = (float)extraout_var_11._4_4_;
    value_00.m_Height = (float)extraout_var_11._8_4_;
    value_00.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141ed04 = '\x01';
  }
  pUStack_3bc = (UnityEngine_GameObject *)((ulonglong)auVar67._0_8_ >> 0x20);
  pAStack_3b8 = (AlphaAnimationScript *)auVar67._0_8_;
  pTStack_3dc = (Timer *)0x0;
  pTStack_3e4 = (Timer *)0x0;
  pTStack_3e0 = (Timer *)0x0;
  pTStack_3e8 = (Timer *)0x0;
  bVar8 = *(byte *)&pUVar23->itemList;
  if (bVar8 != 2) {
    if (bVar8 == 1) {
      *(byte *)((int)&pUVar23->discountstatus + 1) = 0;
      func_0x00e97d5c(&pTStack_3d8,10,pUVar23);
      (*(code *)*puStack_3d4)(pTStack_3d8);
      CalcExp((StatisticsUI *)pUVar23,method_03);
      CalcCash((StatisticsUI *)pUVar23,method_04);
      *(byte *)&pUVar23->itemList = 2;
      return;
    }
    if (bVar8 != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar67._0_8_ = CONCAT44(pUStack_3bc,pAStack_3b8);
    }
    pUStack_3bc = (UnityEngine_GameObject *)((ulonglong)auVar67._0_8_ >> 0x20);
    pAStack_3b8 = (AlphaAnimationScript *)auVar67._0_8_;
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 != (GameApp *)0x0) &&
       (pGVar22 = GameApp::GetGameWorld(pGVar21,(void *)0x0), pGVar22 != (GameWorld *)0x0)) {
      pLVar27 = GameWorld::GetPlayer(pGVar22,(void *)0x0);
      pUVar23->serverVersion = pLVar27;
      pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar21 != (GameApp *)0x0) {
        pUVar28 = GameApp::GetUserState(pGVar21,(void *)0x0);
        pUVar23->advertVersion = pUVar28;
        *(byte *)&pUVar23->itemList = 1;
        return;
      }
    }
    goto LAB_002686d0;
  }
  bVar8 = *(byte *)((int)&pUVar23->discountstatus + 1);
  if (bVar8 == 2) {
    bVar7 = UpdateCash((StatisticsUI *)pUVar23,puVar31);
    if (bVar7) {
      *(byte *)((int)&pUVar23->discountstatus + 1) = 3;
      *(bool *)&pUVar23->discountstatus = false;
      pUVar23->usemithrils = 0;
      if (pUVar23->weaponList == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)pUVar23->weaponList,true,(void *)0x0);
    }
LAB_002684f6:
    auVar67._0_8_ = CONCAT44(pUStack_3bc,pAStack_3b8);
    if (2 < *(byte *)((int)&pUVar23->discountstatus + 1)) goto LAB_002685e4;
    __this_03 = pUVar23->succCoopBoss;
    if (__this_03 != (AudioManager *)0x0) {
      if ((__this_03->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((UIMarquee *)__this_03[1].soundVolume != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity((UIMarquee *)__this_03[1].soundVolume,(void *)0x0);
        auVar67._0_8_ = CONCAT44(pUStack_3bc,pAStack_3b8);
        value_00._8_8_ = extraout_var_12._4_8_;
        value_00.m_YMin = extraout_r0_09;
        value_00.m_XMin = extraout_r0_09;
        if (extraout_r0_09 == 0.0) goto LAB_002685e4;
        __this_03 = pUVar23->succCoopBoss;
        if (__this_03 != (AudioManager *)0x0) {
          auVar65._0_4_ = (float)pUVar23->discountweapon;
          if ((__this_03->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((UIMarquee *)__this_03[1].soundVolume != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity((UIMarquee *)__this_03[1].soundVolume,(void *)0x0);
            auVar55._0_8_ = extraout_var_13._0_8_ << 0x20;
            auVar65._0_8_ =
                 FloatVectorAdd(auVar65._0_8_,
                                CONCAT44(extraout_r0_10,extraout_r0_10) & 0x7fffffff7fffffff,2);
            pUVar23->discountweapon = (int)(float)auVar65._0_8_;
            __this_03 = pUVar23->succCoopBoss;
            auVar55._8_8_ = extraout_var_13._4_8_;
            auVar62 = auVar55._4_12_;
            if (__this_03 != (AudioManager *)0x0) {
              if ((__this_03->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar62 = extraout_var_14;
              }
              auVar67._0_8_ = CONCAT44(pUStack_3bc,pAStack_3b8);
              if (__this_03[1].soundVolume != 0.0) {
                value_00.m_XMin = *(float *)((int)__this_03[1].soundVolume + 0x48);
                value_00.m_YMin = (float)auVar62._0_4_;
                value_00.m_Width = (float)auVar62._4_4_;
                value_00.m_Height = (float)auVar62._8_4_;
                if (value_00.m_XMin < auVar65._0_4_) {
                  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pAVar39 = (AlphaAnimationScript *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    value_00.m_XMin = (float)func_0x00e97f1c();
                    value_00.m_YMin = (float)extraout_var_15._0_4_;
                    value_00.m_Width = (float)extraout_var_15._4_4_;
                    value_00.m_Height = (float)extraout_var_15._8_4_;
                  }
                  if (__this_03 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar12 = *(int *)pAVar39;
                  pAVar39 = (AlphaAnimationScript *)0x0;
                  AudioManager::PlaySound
                            (__this_03,*(System_String **)(*(int *)(iVar12 + 0x50) + 0x24),
                             (void *)0x0);
                  auVar67._0_8_ = CONCAT44(pUStack_3bc,pAStack_3b8);
                  pUVar23->discountweapon = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar8 == 1) {
      bVar7 = UpdateCash((StatisticsUI *)pUVar23,puVar31);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pPVar42 = (Player *)0x0;
        System.DateTime::get_Now(&SStack_408,(void *)0x0,(void *)0x0);
        __this_03 = (AudioManager *)pUVar23->shownotify;
        d1_00.kind = SStack_408.kind;
        d1_00.ticks._ticks = SStack_408.ticks._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)&pTStack_410,(void *)0x0,d1_00,
                   *(System_DateTime *)&pUVar23->discounttime,(void *)0x0);
        pTStack_3e4 = pTStack_40c;
        pTStack_3e8 = pTStack_410;
        __this_13._ticks._4_4_ = 0;
        __this_13._ticks._0_4_ = &pTStack_3e8;
        value_00._0_8_ = System.TimeSpan::get_TotalSeconds(__this_13,method_15);
        value_00.m_Width = (float)(int)extraout_d1;
        value_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pAVar39 = (AlphaAnimationScript *)SStack_408.kind;
        if (1.5 < (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_07)) {
          bVar8 = 2;
          pvVar17 = __this_13._ticks._4_4_;
LAB_002684ec:
          pPVar42 = (Player *)0x0;
          *(byte *)((int)&pUVar23->discountstatus + 1) = bVar8;
          CalcCash((StatisticsUI *)pUVar23,pvVar17);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar8 == 0) {
      bVar7 = UpdateExp((StatisticsUI *)pUVar23,puVar31);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUI *)pUVar23,method_05), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pPVar42 = (Player *)0x0;
        System.DateTime::get_Now(&SStack_3f4,(void *)0x0,(void *)0x0);
        __this_03 = (AudioManager *)pUVar23->shownotify;
        d1.kind = SStack_3f4.kind;
        d1.ticks._ticks = SStack_3f4.ticks._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)&pTStack_3fc,(void *)0x0,d1,
                   *(System_DateTime *)&pUVar23->discounttime,(void *)0x0);
        pTStack_3dc = pTStack_3f8;
        pTStack_3e0 = pTStack_3fc;
        __this_14._ticks._4_4_ = 0;
        __this_14._ticks._0_4_ = &pTStack_3e0;
        value_00._0_8_ = System.TimeSpan::get_TotalSeconds(__this_14,method_16);
        value_00.m_Width = (float)(int)extraout_d1_00;
        value_00.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pAVar39 = (AlphaAnimationScript *)SStack_3f4.kind;
        if (1.5 < (double)CONCAT44(__this_14._ticks._4_4_,extraout_r0_08)) {
          bVar8 = 1;
          pvVar17 = __this_14._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    pUStack_3bc = (UnityEngine_GameObject *)((ulonglong)auVar67._0_8_ >> 0x20);
    pAStack_3b8 = (AlphaAnimationScript *)auVar67._0_8_;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      value_00.m_XMin = (float)func_0x00e97f1c();
      auVar67._0_8_ = CONCAT44(pUStack_3bc,pAStack_3b8);
      value_00.m_YMin = (float)extraout_var_16._0_4_;
      value_00.m_Width = (float)extraout_var_16._4_4_;
      value_00.m_Height = (float)extraout_var_16._8_4_;
    }
    pUStack_3bc = (UnityEngine_GameObject *)((ulonglong)auVar67._0_8_ >> 0x20);
    pAStack_3b8 = (AlphaAnimationScript *)auVar67._0_8_;
    pvVar17 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      unaff_r11 = (Player *)((int)pvVar17 + 0x2c);
      pPVar42 = (Player *)0x0;
      while( true ) {
        pPVar34 = *(Player **)((int)pvVar17 + 0xc);
        if ((int)pPVar34 <= (int)pPVar42) break;
        if (pPVar34 <= pPVar42) {
          func_0x00e89b48();
          value_00.m_XMin = (float)func_0x00e89944();
          value_00.m_YMin = (float)extraout_var_17._0_4_;
          value_00.m_Width = (float)extraout_var_17._4_4_;
          value_00.m_Height = (float)extraout_var_17._8_4_;
        }
        if (pUVar23->version == (UIStateManager *)0x0) goto LAB_002686d0;
        auVar62 = *(undefined1 (*) [12])((int)&unaff_r11[-1].<AngleV>k__BackingField + 1);
        pvVar15 = unaff_r11->klass;
        pauVar1 = (undefined1 (*) [16])((int)&unaff_r11[-1].<Team>k__BackingField + 1);
        unaff_r10 = *(StatisticsUI **)*pauVar1;
        __this_03 = *(AudioManager **)((int)&unaff_r11[-1].<VSStatistics>k__BackingField + 1);
        pAVar39 = *(AlphaAnimationScript **)((int)&unaff_r11[-1].<SlowEffect>k__BackingField + 1);
        auVar52 = *pauVar1;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar23->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar20 = pUVar23->version;
          pUVar32 = (UIManager *)0x0;
          if (pUVar20 != (UIStateManager *)0x0) {
            pUVar32 = pUVar20->m_UIManager;
          }
          if (pUVar20 == (UIStateManager *)0x0 || pUVar32 == (UIManager *)0x0) goto LAB_002686d0;
          touch.phase = (int)pvVar15;
          touch._12_16_ = auVar52;
          touch._0_12_ = auVar62;
          UIManager::HandleInput(pUVar32,touch,(void *)0x0);
        }
        unaff_r11 = (Player *)&unaff_r11->weaponList;
        pPVar42 = (Player *)((int)&pPVar42->klass + 1);
      }
      pUVar23 = pUVar23->succCoopBossGetMithril;
      if (pUVar23 != (UserState *)0x0) {
        pPVar34 = (Player *)pUVar23->stageState;
      }
      if (pUVar23 != (UserState *)0x0 && pPVar34 != (Player *)0x0) {
        FrUIText::set_Rect((FrUIText *)pPVar34,value_00,(UIImage *)pUVar23->storageInfo);
        return;
      }
    }
  }
LAB_002686d0:
  pUVar11 = (UIImage *)func_0x00e899f0();
  iStack_444 = 0x2686d5;
  uStack_480 = auVar65._0_8_;
  uStack_478 = auVar65._8_8_;
  pUVar35 = (UINumeric *)0x141ed0c;
  uStack_470 = unaff_d10;
  pPStack_460 = pPVar42;
  pSStack_45c = unaff_r10;
  pPStack_458 = unaff_r11;
  pAStack_454 = __this_03;
  pAStack_450 = pAVar39;
  pUStack_44c = pUVar23;
  pUStack_448 = &UStack_3b0;
  if (cRam0141ed0c == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    pAVar39 = (AlphaAnimationScript *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  auVar65 = (undefined1  [16])0x0;
  auStack_4a8._16_4_ = (void *)0x0;
  auStack_4a8._20_4_ = (void *)0x0;
  uStack_490._0_4_ = (void *)0x0;
  uStack_490._4_4_ = 0;
  auStack_4a8._0_4_ = (void *)0x0;
  auStack_4a8._4_4_ = (void *)0x0;
  auStack_4a8._8_4_ = 0.0;
  auStack_4a8._12_4_ = 0.0;
  uStack_4b8._0_4_ = (void *)0x0;
  uStack_4b8._4_4_ = (void *)0x0;
  uStack_4b0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_4b0._4_4_ = (UnityEngine_Transform *)0x0;
  auStack_4dc._20_4_ = (void *)0x0;
  auStack_4dc._24_4_ = (void *)0x0;
  uStack_4c0._0_4_ = (void *)0x0;
  uStack_4c0._4_4_ = 0;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar35 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pUVar35 != (UINumeric *)0x0) {
    if ((uint)pUVar35->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar28 = (UserState *)(pUVar11->m_Rect).m_XMin;
    if (pUVar28 != (UserState *)0x0) {
      pPVar34 = (Player *)(pUVar35->m_NormalColor).a;
      pUVar23 = UserState::GetRankList(pUVar28,(void *)0x0);
      pUVar28 = (UserState *)(pUVar11->m_Rect).m_XMin;
      pPVar42 = pPVar34;
      if ((pUVar28 != (UserState *)0x0) &&
         (pAVar39 = (AlphaAnimationScript *)UserState::GetExp(pUVar28,(void *)0x0),
         pUVar23 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_488,0x14,pUVar23);
        pUVar35 = (UINumeric *)(*(code *)*puStack_484)(uStack_488);
        func_0x00e97d5c(&uStack_488,0x1f,pUVar23);
        iVar12 = (*(code *)*puStack_484)(uStack_488,(undefined1 *)((int)&pUVar35[-1].m_height + 3));
        if (iVar12 != 0) {
          if ((int)pAVar39 < *(int *)(iVar12 + 0xc)) {
            pUVar28 = (UserState *)(pUVar11->m_Rect).m_XMin;
            if (pUVar28 != (UserState *)0x0) {
              unaff_r11 = (Player *)UserState::GetExp(pUVar28,(void *)0x0);
              pUVar35 = (UINumeric *)pUVar11[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_488,0x1f,pUVar23);
              iVar12 = (*(code *)*puStack_484)(uStack_488,pUVar35);
              if (iVar12 != 0) {
                pPVar42 = *(Player **)(iVar12 + 0xc);
                pUVar35 = (UINumeric *)pUVar11[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_488,0x1f,pUVar23);
                iVar12 = (*(code *)*puStack_484)
                                   (uStack_488,(undefined1 *)((int)&pUVar35->klass + 1));
                if (iVar12 != 0) {
                  pAVar39 = *(AlphaAnimationScript **)(iVar12 + 0xc);
                  pUVar35 = (UINumeric *)pUVar11[2].m_TouchFingerId;
                  func_0x00e97d5c(&uStack_488,0x1f,pUVar23);
                  iVar12 = (*(code *)*puStack_484)(uStack_488,pUVar35);
                  if (iVar12 != 0) {
                    pUVar35 = *(UINumeric **)(iVar12 + 0xc);
                    pvVar15 = *(void **)PTR_DAT_0127ccd8;
                    pvVar17 = extraout_r2_22;
                    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar15 + 0x60) == 0)) {
                      pvVar15 = (void *)func_0x00e97f1c();
                      pvVar17 = extraout_r2_23;
                    }
                    pUVar23 = (UserState *)((int)pAVar39 - (int)pUVar35);
                    unaff_r11 = (Player *)((int)unaff_r11 - (int)pPVar42);
                    pSVar16 = UIConstant::FormatNum(pvVar15,(int)pUVar23,pvVar17);
                    str0 = UIConstant::FormatNum(pSVar16,(int)unaff_r11,method_17);
                    if (pUVar11[1].m_Parent != (void *)0x0) {
                      pPVar42 = (Player *)0x0;
                      UVar51 = UIImage::get_Rect((UIImage *)auStack_4dc,pUVar11[1].m_Parent);
                      auStack_4a8._16_8_ = auStack_4dc._0_8_;
                      uStack_490._0_4_ = (void *)auStack_4dc._8_4_;
                      uStack_490._4_4_ = auStack_4dc._12_4_;
                      auVar56._0_4_ = UnityEngine.Rect::get_width(UVar51,auStack_4a8 + 0x10);
                      auVar56._4_12_ = extraout_var_18;
                      pUVar37 = (UIControlVisible *)pUVar11[1].m_Id;
                      pUStack_4e0 = (UIImage *)0x0;
                      pvStack_4e4 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar56._0_8_,extraout_var_18._4_4_,extraout_var_18._8_4_,
                                 &pvStack_4e4);
                      auVar67._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar57._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar23,pUVar23),0,0,0,0x20);
                      auVar57._8_8_ =
                           FloatVectorMult(auVar67._0_8_,CONCAT44(extraout_r0_11,extraout_r0_11),2,
                                           0x20);
                      fVar49 = auVar57._0_4_;
                      fVar63 = (float)auVar57._8_8_;
                      pUVar35 = (UINumeric *)0x0;
                      pAVar39 = extraout_r0_11;
                      if (pUVar37 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar37,0,auVar57._0_8_,pvStack_4e4);
                        pUVar37 = (UIControlVisible *)pUVar11[1].m_Id;
                        pUStack_4e8 = (UIImage *)0x0;
                        pUStack_4ec = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar57._0_8_,auVar57._8_4_,auVar57._12_4_,&pUStack_4ec);
                        unaff_r11 = (Player *)&uStack_4b8;
                        pUVar35 = (UINumeric *)0x0;
                        if (pUVar37 != (UIControlVisible *)0x0) {
                          pAVar39 = (AlphaAnimationScript *)0x0;
                          UIControlVisible::SetClipOffs(pUVar37,1,auVar57._0_8_,pUStack_4ec);
                          pUVar37 = (UIControlVisible *)pUVar11[1].m_Id;
                          auStack_50c._28_4_ = (UINumeric *)0x0;
                          auStack_50c._24_4_ = (UIImage *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar57._0_8_,auVar57._8_4_,auVar57._12_4_,auStack_50c + 0x18);
                          pUVar35 = (UINumeric *)0x0;
                          if (pUVar37 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar37,2,auVar57._0_8_,(void *)auStack_50c._24_4_);
                            pUVar35 = (UINumeric *)pUVar11[1].m_Id;
                            auStack_50c._20_4_ = (void *)0x0;
                            auStack_50c._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar57._0_8_,auVar57._8_4_,auVar57._12_4_,auStack_50c + 0x10
                                      );
                            if (pUVar35 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)pUVar35,3,auVar57._0_8_,
                                         (void *)auStack_50c._16_4_);
                              pUVar23 = (UserState *)pUVar11[1].m_Id;
                              if (pUVar23 != (UserState *)0x0) {
                                pUVar35 = (UINumeric *)auStack_50c;
                                UVar51 = UIImage::get_Rect((UIImage *)pUVar35,pUVar23);
                                auStack_4a8._0_8_ = auStack_50c._0_8_;
                                auStack_4a8._8_8_ = auStack_50c._8_8_;
                                UnityEngine.Rect::get_x(UVar51,auStack_4a8);
                                pPVar42 = extraout_r0_12;
                                if ((void *)pUVar11[1].m_Id != (void *)0x0) {
                                  UVar51 = UIImage::get_Rect((UIImage *)(auStack_52c + 0x10),
                                                             (void *)pUVar11[1].m_Id);
                                  uStack_4b8._0_4_ = (void *)auStack_52c._16_4_;
                                  uStack_4b8._4_4_ = (void *)auStack_52c._20_4_;
                                  uStack_4b0._0_4_ = (UnityEngine_GameObject *)auStack_52c._24_4_;
                                  uStack_4b0._4_4_ = (UnityEngine_Transform *)auStack_52c._28_4_;
                                  UnityEngine.Rect::get_y(UVar51,unaff_r11);
                                  pUVar35 = extraout_r0_13;
                                  pPVar42 = extraout_r0_12;
                                  if ((void *)pUVar11[1].m_Id != (void *)0x0) {
                                    uVar50 = FPToFixed(CONCAT44(SUB84(unaff_d10,4),fVar63 / fVar49),
                                                       0,0,3,0x20);
                                    unaff_r11 = (Player *)uVar50;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_52c,
                                                               (void *)pUVar11[1].m_Id);
                                    auStack_4dc._20_8_ = auStack_52c._0_8_;
                                    uStack_4c0._0_4_ = (void *)auStack_52c._8_4_;
                                    uStack_4c0._4_4_ = auStack_52c._12_4_;
                                    UnityEngine.Rect::get_height(UVar51,auStack_4dc + 0x14);
                                    __this_12._8_8_ = extraout_var_19._4_8_;
                                    __this_12._0_8_ =
                                         FixedToFP((uVar50 << 0x20) + (uVar50 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_53c._0_8_ = auVar65._0_8_;
                                    apUStack_53c._8_8_ = auVar65._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_12,left_00,top_00,width_00,height_00,
                                               apUStack_53c);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar23,__this_12,apUStack_53c[0]
                                              );
                                    __this_04 = (UINumeric *)pUVar11[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pAVar39 = (AlphaAnimationScript *)0x0;
                                    pSVar16 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar16
                                                         ,(void *)0x0);
                                    pUVar35 = (UINumeric *)0x0;
                                    pPVar42 = extraout_r0_12;
                                    if (__this_04 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_04,(UnitUI *)pPVar34,2,pSVar16,(void *)0x0);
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
            func_0x00e97d5c(&uStack_488,0x14,pUVar23);
            pUVar35 = (UINumeric *)(*(code *)*puStack_484)(uStack_488);
            func_0x00e97d5c(&uStack_488,0x1f,pUVar23);
            iVar12 = (*(code *)*puStack_484)
                               (uStack_488,(undefined1 *)((int)&pUVar35[-1].m_height + 3));
            if (iVar12 != 0) {
              auStack_4dc._16_4_ = *(float *)(iVar12 + 0xc);
              pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_4dc + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pAVar39 = (AlphaAnimationScript *)0x0;
              pSVar16 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar17,
                                   (void *)0x0);
              pUVar35 = (UINumeric *)pUVar11[1].m_Rect.m_YMin;
              pSVar16 = System.String::Concat
                                  ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127c93c,pSVar16,
                                   (void *)0x0);
              if (pUVar35 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar35,(UnitUI *)pPVar34,2,pSVar16,(void *)0x0);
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
  pSVar43 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_554 = (UIImage *)(CalcCash + 1);
  pPVar34 = (Player *)0x141ed08;
  pPStackY_56c = pPVar42;
  pUStackY_568 = pUVar11;
  pUStackY_564 = pUVar35;
  pAStackY_560 = pAVar39;
  pUStackY_55c = pUVar23;
  pMStackY_558 = (MessageBoxUI *)&pUStack_448;
  if (cRam0141ed08 == '\0') {
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    cRam0141ed08 = '\x01';
  }
  bVar8 = pSVar43->subState;
  if (bVar8 == 2) {
    pPVar34 = (Player *)&pSVar43->curMaxCash;
    pSVar43->curCash = *(int *)pPVar34;
    if (pSVar43->player != (Player *)0x0) {
      pPVar42 = (Player *)Player::GetMonsterCash(pSVar43->player,(void *)0x0);
      if (pSVar43->player != (Player *)0x0) {
        pUVar11 = (UIImage *)Player::GetBossCash(pSVar43->player,(void *)0x0);
        if (pSVar43->player != (Player *)0x0) {
          pUVar23 = (UserState *)Player::GetBounsCash(pSVar43->player,(void *)0x0);
          if (pSVar43->player != (Player *)0x0) {
            iVar12 = Player::GetPickupCash(pSVar43->player,(void *)0x0);
            pSVar43->curMaxCash =
                 (int)&pUVar23->klass + iVar12 + (int)&pPVar42->klass + (int)pUVar11;
            pSVar43->bWillStop = true;
            pSVar16 = System.Int32::ToString((int)pPVar34,(void *)0x0);
            if (pSVar16 != (System_String *)0x0) {
              iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
              pSVar43->curMarqueeIndex = iVar12;
              PlayMarquee(pSVar43,method_07);
              SetPickupVisible(pSVar43,true,method_19);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar8 == 1) {
    pPVar34 = (Player *)&pSVar43->curMaxCash;
    pSVar43->curCash = *(int *)pPVar34;
    if (pSVar43->player != (Player *)0x0) {
      pPVar42 = (Player *)Player::GetMonsterCash(pSVar43->player,(void *)0x0);
      if (pSVar43->player != (Player *)0x0) {
        pUVar23 = (UserState *)Player::GetBossCash(pSVar43->player,(void *)0x0);
        if (pSVar43->player != (Player *)0x0) {
          iVar12 = Player::GetBounsCash(pSVar43->player,(void *)0x0);
          pSVar43->curMaxCash = (int)&pPVar42->klass + iVar12 + (int)&pUVar23->klass;
          pSVar43->bWillStop = true;
          pSVar16 = System.Int32::ToString((int)pPVar34,(void *)0x0);
          if (pSVar16 != (System_String *)0x0) {
            iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
            pSVar43->curMarqueeIndex = iVar12;
            PlayMarquee(pSVar43,method_06);
            SetComboVisible(pSVar43,true,method_18);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar8 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_578,(void *)0x0,(void *)0x0);
      (pSVar43->time).kind = SStackY_578.kind;
      (pSVar43->time).ticks._ticks = SStackY_578.ticks._ticks;
      return;
    }
    pSVar43->soundFreq = 0.0;
    pSVar43->curCash = 0;
    if (pSVar43->player != (Player *)0x0) {
      pPVar34 = (Player *)Player::GetMonsterCash(pSVar43->player,(void *)0x0);
      if (pSVar43->player != (Player *)0x0) {
        iVar12 = Player::GetBossCash(pSVar43->player,(void *)0x0);
        pSVar43->curMaxCash = (int)&pPVar34->klass + iVar12;
        pSVar43->bWillStop = true;
        pSVar16 = System.Int32::ToString((int)&pSVar43->curMaxCash,(void *)0x0);
        if (pSVar16 != (System_String *)0x0) {
          iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
          pSVar43->curMarqueeIndex = iVar12;
          PlayMarquee(pSVar43,method_08);
          SetExpVisible(pSVar43,true,method_20);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar29 = (StatisticsUI *)func_0x00e899f0();
  auVar58._12_4_ = 0;
  auVar58._0_12_ = extraout_var_20;
  auVar58 = auVar58 << 0x20;
  pUStackY_57c = (UIImage *)(UpdateExp + 1);
  ppSVar47 = &pSStackY_58c;
  cVar48 = '\0';
  pSStackY_58c = pSVar43;
  pPStackY_588 = pPVar34;
  pUStackY_584 = pUVar23;
  pNStackY_580 = (NavigationBarUI *)&pMStackY_558;
  if (pSVar29->userState != (UserState *)0x0) {
    iVar12 = UserState::GetExp(pSVar29->userState,(void *)0x0);
    if (iVar12 < pSVar29->totalExp) {
      cVar48 = '\0';
      if (pSVar29->player != (Player *)0x0) {
        iVar12 = Player::GetExp(pSVar29->player,(void *)0x0);
        auVar59._4_12_ = auVar58._4_12_;
        auVar59._0_4_ = 0x3ca3d70a;
        auVar67._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        auVar67._0_8_ = FloatVectorMult(auVar67._0_8_,auVar59._0_8_,2,0x20);
        auVar67._0_8_ = FPToFixed(auVar67._0_8_,0,0,3,0x20);
        iVar12 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar67._0_8_,(void *)0x0);
        cVar48 = '\0';
        if (pSVar29->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar29->userState,iVar12,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar48 = '\0';
      if (pSVar29->userState != (UserState *)0x0) {
        pPVar34 = (Player *)0x0;
        iVar12 = UserState::GetExp(pSVar29->userState,(void *)0x0);
        pvVar17 = (void *)pSVar29->totalExp;
        cVar48 = SBORROW4(iVar12,(int)pvVar17);
        if ((int)pvVar17 <= iVar12) {
          if (pSVar29->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar29->userState,(int)pvVar17,(void *)0x0);
          pPVar34 = (Player *)0x1;
          pvVar17 = extraout_r1_00;
        }
        CalcExp(pSVar29,pvVar17);
        pUVar23 = pSVar29->userState;
        if (pUVar23 != (UserState *)0x0) {
          iVar12 = UserState::GetExp(pUVar23,(void *)0x0);
          pRVar13 = UserState::GetRank(pUVar23,iVar12,(void *)0x0);
          if (pRVar13 != (Rank *)0x0) {
            cVar48 = SBORROW4((uint)pRVar13->rankID,pSVar29->curRank);
            if ((uint)pRVar13->rankID == pSVar29->curRank) {
              return;
            }
            pUVar23 = pSVar29->userState;
            if (pUVar23 != (UserState *)0x0) {
              iVar12 = UserState::GetExp(pUVar23,(void *)0x0);
              pRVar13 = UserState::GetRank(pUVar23,iVar12,(void *)0x0);
              if (pRVar13 != (Rank *)0x0) {
                pSVar29->curRank = (uint)pRVar13->rankID;
                bVar7 = IsUnlockEquip(pSVar29,method_09);
                pSVar29->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar30 = (UserState *)func_0x00e899f0();
  pUVar28 = pUVar23;
  pSVar43 = (StatisticsUI *)&pNStackY_580;
  if (cVar48 != '\0') {
    puStackY_5a0 = (undefined1 *)((int)&pSVar29[-1].ipadImg + 1);
    pvStackY_590 = (void *)0x268e2d;
    pSVar43 = (StatisticsUI *)&pSStackY_594;
    uStackY_5b4 = auVar65._0_8_;
    ppSVar47 = (StatisticsUI **)auStackY_5f4;
    pSVar29 = (StatisticsUI *)&UNK_00005ec8;
    pUVar28 = pUVar30;
    pPStackY_5ac = pPVar42;
    pUStackY_5a8 = pUVar11;
    pPStackY_5a4 = unaff_r11;
    pPStackY_59c = pPVar34;
    pUStackY_598 = pUVar23;
    pSStackY_594 = (StatisticsUI *)&pNStackY_580;
  }
  pcVar38 = (char *)(((uint)pSVar29 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar38 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar12 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar12;
    *pcVar38 = '\x01';
  }
  ppSVar47[0xf] = (StatisticsUI *)0x0;
  ppSVar47[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar47 + 0xb),(void *)0x0,(void *)0x0);
  pSVar2 = (System_DateTime *)&pUVar28->discounttime;
  pSVar29 = *(StatisticsUI **)&(pSVar2->ticks)._ticks;
  pSVar44 = (StatisticsUI *)pUVar28->gametime;
  pUVar23 = (UserState *)pUVar28->shownotify;
  *ppSVar47 = ppSVar47[0xd];
  ppSVar47[1] = pSVar29;
  ppSVar47[2] = pSVar44;
  ppSVar47[3] = (StatisticsUI *)pUVar23;
  ppSVar47[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar47;
  d1_01.ticks._ticks = *(longlong *)(ppSVar47 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar47 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar47 + 1),
             ppSVar47[4]);
  ppSVar47[0xf] = ppSVar47[10];
  ppSVar47[0xe] = ppSVar47[9];
  iVar12 = pUVar28->usemithrils;
  if (iVar12 < 1) {
    return;
  }
  if (*(byte *)((int)&pUVar28->discountstatus + 1) == 0) {
    __this_15._ticks._4_4_ = 0;
    __this_15._ticks._0_4_ = ppSVar47 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_15,method_21);
    if ((double)CONCAT44(__this_15._ticks._4_4_,extraout_r0_14) < 1.0) {
      return;
    }
    iVar12 = pUVar28->usemithrils;
  }
  pPVar34 = (Player *)(9 - iVar12);
  if (*(bool *)&pUVar28->discountstatus != false) {
    auVar67._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar67._0_8_);
    auVar67._0_8_ = CONCAT44(uVar9,uVar9);
    uVar64 = FPToFixed(auVar67._0_8_,0,0,3,0x20);
    ppvVar3 = &pUVar28->succCoopBoss;
    pUVar30 = *ppvVar3;
    pSVar29 = (StatisticsUI *)uVar64;
    uVar9 = ___modsi3(*(int *)&pUVar28->showRewardRunningStatus,pSVar29);
    pSVar44 = (StatisticsUI *)___divsi3(uVar9,(int)pSVar29 / 10);
    ppSVar47[5] = pSVar44;
    pUVar23 = pUVar28;
    if (pUVar30 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar30->serverVersion <= pPVar34) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)((int)pUVar30 + (int)pPVar34 * 4 + 0x10);
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar60._0_4_ = UIMarquee::GetVelocity(pUVar18,(void *)0x0);
    auVar60._4_12_ = extraout_var_21;
    pvVar17 = *ppvVar3;
    pSVar29 = (StatisticsUI *)0x0;
    pUVar30 = pUVar28;
    if (pvVar17 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar17 + 0xc) <= pPVar34) {
      func_0x00e89b48();
      auVar60._0_4_ = (float)func_0x00e89944();
      auVar60._4_12_ = extraout_var_22;
    }
    uVar64 = auVar60._0_8_;
    iVar12 = *(int *)((int)pvVar17 + (int)pPVar34 * 4 + 0x10);
    if (iVar12 != 0) {
      auVar67._0_8_ = CONCAT44(ppSVar47[5],ppSVar47[5]);
      auVar61._4_12_ = auVar60._4_12_;
      auVar61._0_4_ = *(undefined4 *)(iVar12 + 0x48);
      uVar64 = auVar61._0_8_;
    }
    auVar67._0_8_ = FixedToFP(auVar67._0_8_,0,0,0,0x20);
    uVar68 = auVar65._8_8_;
    auVar67._0_8_ = FloatVectorMult(auVar67._0_8_,uVar64,2,0x20);
    pSVar29 = *ppvVar3;
    if (pSVar29 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar29->player <= pPVar34) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)((int)pSVar29 + (int)pPVar34 * 4 + 0x10);
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar50 = FPToFixed(auVar67._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
    pSVar29 = *ppvVar3;
    if (pSVar29 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar66._0_8_ = FixedToFP((uVar50 << 0x20) + (uVar50 & 0xffffffff),0,0,0,0x20);
    auVar66._8_8_ = uVar68;
    if ((float)auVar66._0_8_ <= extraout_r0_15) {
      if (pSVar29->player <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar29 + (int)pPVar34 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
      auVar67._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_18,extraout_r0_18),auVar66._0_8_,2,0x20);
    }
    else {
      if (pSVar29->player <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar29 + (int)pPVar34 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar18,(void *)0x0);
      pUVar30 = *ppvVar3;
      pSVar29 = extraout_r0_16;
      if (pUVar30 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar30->serverVersion <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pUVar30 + (int)pPVar34 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar66._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_16,extraout_r0_16),auVar66._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
      auVar67._0_8_ = FloatVectorAdd(auVar66._0_8_,CONCAT44(extraout_r0_17,extraout_r0_17),2);
    }
    auVar67._8_8_ = auVar66._8_8_;
    auVar67._0_8_ = FPToFixed(auVar67._0_8_,0,0,3,0x20);
    pSVar29 = *ppvVar3;
    pUVar30 = pUVar28;
    if (pSVar29 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar67._0_8_ == 0) {
      if (pSVar29->player <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar29 + (int)pPVar34 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar18,(int)ppSVar47[5],(void *)0x0);
      pSVar29 = *ppvVar3;
      if (pSVar29 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar29->player <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar29 + (int)pPVar34 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar18,(void *)0x0);
    }
    else {
      if (pSVar29->player <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pSVar29 + (int)pPVar34 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar67._0_8_ = FixedToFP(auVar67._0_8_,0,0,0,0x20);
      *ppSVar47 = (StatisticsUI *)0x0;
      fVar49 = (float)auVar67._0_8_ / 10.0;
      UIMarquee::Play(pUVar18,fVar49,(float)((ulonglong)auVar67._0_8_ >> 0x20),(int)-fVar49,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar28->discountstatus = false;
  }
  pSVar29 = pUVar28->succCoopBoss;
  pUVar30 = pUVar28;
  if (pSVar29 != (StatisticsUI *)0x0) {
    if (pSVar29->player <= pPVar34) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar47[5] = (StatisticsUI *)pSVar2;
    pUVar18 = *(UIMarquee **)((int)pSVar29 + (int)pPVar34 * 4 + 0x10);
    if (pUVar18 != (UIMarquee *)0x0) {
      iVar12 = UIMarquee::GetSelection(pUVar18,(void *)0x0);
      iVar41 = *(int *)&pUVar28->showRewardRunningStatus;
      iVar46 = pUVar28->usemithrils;
      auVar67._0_8_ = FixedToFP(CONCAT44(iVar46,iVar46),0,0,0,0x20);
      uVar9 = _powf(0x41200000,(int)auVar67._0_8_);
      auVar67._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
      uVar9 = ___modsi3(iVar41,(int)auVar67._0_8_);
      iVar24 = ___divsi3(uVar9,(int)auVar67._0_8_ / 10);
      if (iVar12 != iVar24) {
        return;
      }
      pUVar28->usemithrils = iVar46 + -1;
      *(bool *)&pUVar28->discountstatus = true;
      if (0 < iVar46 + -1) {
        return;
      }
      pUVar28->rewardNumber = iVar41;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar47 + 6),(void *)0x0,(void *)0x0);
      pSVar44 = ppSVar47[5];
      pSVar43 = ppSVar47[6];
      pSVar29 = ppSVar47[7];
      pSVar44->stateMgr = (UIStateManager *)ppSVar47[8];
      pSVar44->klass = pSVar43;
      pSVar44->monitor = pSVar29;
      return;
    }
  }
LAB_00269212:
  pSVar44 = (StatisticsUI *)func_0x00e899f0();
  ppSVar47[-1] = (StatisticsUI *)0x269217;
  ppSVar47[-2] = pSVar43;
  ppSVar47[-3] = (StatisticsUI *)pUVar30;
  ppSVar47[-4] = pSVar29;
  ppSVar47[-5] = (StatisticsUI *)pPVar34;
  ppSVar47[-6] = (StatisticsUI *)pUVar23;
  ppSVar47[-7] = (StatisticsUI *)&pUVar28->succCoopBoss;
  ppSVar47[-8] = (StatisticsUI *)pSVar2;
  if (cRam0141ed10 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar9;
    cRam0141ed10 = '\x01';
  }
  pSVar43 = (StatisticsUI *)pSVar44->curMarqueeIndex;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar30 = pRVar10->vUI;
  }
  pSVar29 = pSVar44;
  if (pRVar10 == (Res2DManager *)0x0 || pUVar30 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar44 = (StatisticsUI *)func_0x00e899f0();
    ppSVar47[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar47[-0xe] = (StatisticsUI *)(ppSVar47 + -2);
    ppSVar47[-0xf] = pSVar43;
    ppSVar47[-0x10] = pSVar29;
    pSVar29 = (StatisticsUI *)0x0;
    if (pSVar44->userState != (UserState *)0x0) {
      pSVar43 = UserState::GetArmorListForUnLock(pSVar44->userState,(void *)0x0);
      pSVar29 = (StatisticsUI *)0x0;
      if ((pSVar44->userState != (UserState *)0x0) &&
         (pSVar44 = UserState::GetWeaponListForUnLock(pSVar44->userState,(void *)0x0),
         pSVar29 = pSVar44, pSVar43 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar47 + -0x12,0x14,pSVar43);
        pSVar29 = (StatisticsUI *)(*ppSVar47[-0x11]->klass)(ppSVar47[-0x12]);
        if (0 < (int)pSVar29) {
          return;
        }
        if (pSVar44 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar47 + -0x12,0x14,pSVar44);
          (*ppSVar47[-0x11]->klass)(ppSVar47[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar29);
    ppSVar47[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar47[-0x14] = (StatisticsUI *)(ppSVar47 + -0xe);
    ppSVar47[-0x15] = pSVar43;
    ppSVar47[-0x16] = pSVar44;
    auVar67._0_8_ = FixedToFP(CONCAT44(extraout_r2_28,extraout_r2_28),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar67._0_8_);
    auVar67._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
    uVar9 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar9,(int)auVar67._0_8_ / 10);
    return;
  }
  if (pUVar30->serverVersion < (Player *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar11 = (UIImage *)pUVar30->stageState;
  pSVar29 = (StatisticsUI *)(9 - (int)pSVar43);
  pPVar34 = (Player *)0x0;
  ppSVar47[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
  do {
    if (pSVar44->subState == 0) {
      if ((int)pSVar29 <= (int)pPVar34) {
        pvVar17 = pSVar44->marqueeNum;
        if (pvVar17 != (void *)0x0) {
          if (*(Player **)((int)pvVar17 + 0xc) <= pPVar34) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar15 = ppSVar47[-0xb]->klass;
          if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar15 = ppSVar47[-0xb]->klass;
          }
          iVar12 = *(int *)(*(int *)((int)pvVar15 + 0x50) + 0x14);
          pSVar43 = pSVar44;
          if (iVar12 != 0) {
            if (*(Player **)(iVar12 + 0xc) <= pPVar34) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar18 = *(UIMarquee **)((int)pvVar17 + (int)pPVar34 * 4 + 0x10);
            if (pUVar18 != (UIMarquee *)0x0) {
              iVar12 = -(uint)*(byte *)((int)&pPVar34->cc + iVar12);
              auVar67._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
              uVar33 = *(uint *)(*(int *)((int)ppSVar47[-0xb]->klass + 0x50) + 0x18);
              ppSVar47[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar18,(float)auVar67._0_8_,(float)((ulonglong)auVar67._0_8_ >> 0x20)
                              ,(int)(float)auVar67._0_8_,(void *)(uVar33 ^ 0x80000000));
              pSVar43 = pSVar44->marqueeNum;
              if (pSVar43 != (StatisticsUI *)0x0) {
                pvVar17 = extraout_r2_26;
                if (pSVar43->player <= pPVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar17 = extraout_r2_27;
                }
                pUVar23 = (&pSVar43->userState)[(int)pPVar34];
                if (pUVar23 != (UserState *)0x0) {
                  pvVar17 = pUVar23->cash;
                }
                if (pUVar23 != (UserState *)0x0 && pvVar17 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar47 + -10,0x1f);
                  iVar12 = (*ppSVar47[-9]->klass)(ppSVar47[-10],0);
                  if (iVar12 != 0) {
                    __this_02 = *(UIImage **)(iVar12 + 0x3c);
                    if (__this_02 != (UIImage *)0x0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar29 < (int)pPVar34) {
      pvVar17 = pSVar44->marqueeNum;
      if (pvVar17 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar17 + 0xc) <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar15 = ppSVar47[-0xb]->klass;
      if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar15 = ppSVar47[-0xb]->klass;
      }
      pSVar43 = *(StatisticsUI **)(*(int *)((int)pvVar15 + 0x50) + 0x14);
      if (pSVar43 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar43->player <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)((int)pvVar17 + (int)pPVar34 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar12 = -(uint)*(byte *)((int)&pPVar34->klass + (int)&pSVar43->userState);
      auVar67._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar33 = *(uint *)(*(int *)((int)ppSVar47[-0xb]->klass + 0x50) + 0x18);
      ppSVar47[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar18,(float)auVar67._0_8_,(float)((ulonglong)auVar67._0_8_ >> 0x20),
                      (int)(float)auVar67._0_8_,(void *)(uVar33 ^ 0x80000000));
      pSVar43 = pSVar44->marqueeNum;
      if (pSVar43 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar17 = extraout_r2_24;
      if (pSVar43->player <= pPVar34) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_25;
      }
      pUVar23 = (&pSVar43->userState)[(int)pPVar34];
      if (pUVar23 != (UserState *)0x0) {
        pvVar17 = pUVar23->cash;
      }
      if (pUVar23 == (UserState *)0x0 || pvVar17 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar47 + -10,0x1f);
      iVar12 = (*ppSVar47[-9]->klass)(ppSVar47[-10],0);
      __this_02 = (UIImage *)0x0;
      if (iVar12 != 0) {
        __this_02 = *(UIImage **)(iVar12 + 0x3c);
      }
      if (iVar12 == 0 || __this_02 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar47[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(__this_02,(UnitUI *)pUVar11,1,10,ppSVar47[-0xc]);
    }
    pPVar34 = (Player *)((int)&pPVar34->klass + 1);
    if (8 < (int)pPVar34) {
      return;
    }
  } while( true );
LAB_00267f4a:
  func_0x00e899f0();
LAB_00267f4e:
  func_0x00e899f0();
LAB_00267f52:
  func_0x00e899f0();
LAB_00267f56:
  func_0x00e899f0();
LAB_00267f5a:
  func_0x00e899f0();
LAB_00267f5e:
  func_0x00e899f0();
LAB_00267f62:
  func_0x00e899f0();
LAB_00267f66:
  func_0x00e899f0();
  pSVar43 = unaff_r10;
LAB_00267f6a:
  func_0x00e899f0();
LAB_00267f6e:
  func_0x00e899f0();
LAB_00267f72:
  func_0x00e899f0();
LAB_00267f76:
  func_0x00e899f0();
LAB_00267f7a:
  func_0x00e899f0();
LAB_00267f7e:
  func_0x00e89c8c();
  func_0x00237844();
  unaff_r10 = pSVar43;
LAB_00267f86:
  func_0x00e899f0();
LAB_00267f8a:
  func_0x00e899f0();
LAB_00267f8e:
  func_0x00e899f0();
LAB_00267f92:
  func_0x00e899f0();
LAB_00267f96:
  func_0x00e899f0();
LAB_00267f9a:
  ui = unaff_r11;
  func_0x00e899f0();
LAB_00267f9e:
  func_0x00e899f0();
LAB_00267fa2:
  func_0x00e899f0();
LAB_00267fa6:
  func_0x00e899f0();
LAB_00267faa:
  func_0x00e899f0();
LAB_00267fae:
  func_0x00e899f0();
LAB_00267fb2:
  func_0x00e899f0();
LAB_00267fb6:
  func_0x00e899f0();
LAB_00267fba:
  func_0x00e899f0();
  pPVar45 = ui;
LAB_00267fbe:
  func_0x00e899f0();
LAB_00267fc2:
  func_0x00e899f0();
LAB_00267fc6:
  func_0x00e899f0();
LAB_00267fca:
  func_0x00e899f0();
LAB_00267fce:
  func_0x00e899f0();
LAB_00267fd2:
  func_0x00e899f0();
LAB_00267fd6:
  func_0x00e899f0();
LAB_00267fda:
  func_0x00e899f0();
LAB_00267fde:
  func_0x00e899f0();
  __this = (StatisticsUI *)pPVar42;
LAB_00267fe2:
  ui = (Player *)__this;
  func_0x00e899f0();
LAB_00267fe6:
  pPVar40 = pPVar14;
  func_0x00e899f0();
LAB_00267fea:
  func_0x00e899f0();
LAB_00267fee:
  func_0x00e899f0();
LAB_00267ff2:
  func_0x00e899f0();
LAB_00267ff6:
  func_0x00e899f0();
LAB_00267ffa:
  func_0x00e899f0();
  pPVar19 = pPVar40;
LAB_00267ffe:
  func_0x00e899f0();
  pPVar42 = ui;
  __this = unaff_r10;
LAB_00268002:
  ui = pPVar45;
  func_0x00e899f0();
LAB_00268006:
  func_0x00e899f0();
LAB_0026800a:
  func_0x00e899f0();
LAB_0026800e:
  func_0x00e899f0();
  unaff_r11 = ui;
LAB_00268012:
  func_0x00e899f0();
LAB_00268016:
  ui = pPVar19;
  func_0x00e899f0();
LAB_0026801a:
  func_0x00e899f0();
LAB_0026801e:
  func_0x00e899f0();
LAB_00268022:
  func_0x00e899f0();
LAB_00268026:
  func_0x00e899f0();
LAB_0026802a:
  func_0x00e899f0();
LAB_0026802e:
  func_0x00e899f0();
LAB_00268032:
  func_0x00e899f0();
LAB_00268036:
  func_0x00e899f0();
LAB_0026803a:
  func_0x00e899f0();
LAB_0026803e:
  func_0x00e899f0();
LAB_00268042:
  func_0x00e899f0();
LAB_00268046:
  func_0x00e899f0();
LAB_0026804a:
  func_0x00e899f0();
LAB_0026804e:
  func_0x00e899f0();
LAB_00268052:
  func_0x00e899f0();
LAB_00268056:
  func_0x00e899f0();
LAB_0026805a:
  func_0x00e899f0();
LAB_0026805e:
  func_0x00e899f0();
LAB_00268062:
  func_0x00e899f0();
  goto LAB_00268066;
}



// bool StatisticsUI__IsUnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264070

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::IsUnlockStage(StatisticsUI *__this,void *method)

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
  byte bVar7;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar8;
  byte extraout_r0_01;
  undefined1 uVar9;
  short sVar10;
  undefined4 uVar11;
  GameApp *pGVar12;
  GameWorld *pGVar13;
  int iVar14;
  UserState *pUVar15;
  void *pvVar16;
  UIClickButton *pUVar17;
  UIControl *pUVar18;
  undefined4 extraout_r0_02;
  LocalPlayer *pLVar19;
  UserState *pUVar20;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  AudioManager *__this_00;
  UIStateManager *pUVar21;
  UIManager *__this_01;
  UIImage *pUVar22;
  Res2DManager *pRVar23;
  void *pvVar24;
  System_String *pSVar25;
  System_String *str0;
  UIClickButton *extraout_r0_06;
  NavigationBarUI *extraout_r0_07;
  UINumeric *extraout_r0_08;
  StatisticsUI *pSVar26;
  StatisticsUI *pSVar27;
  Rank *pRVar28;
  UserState *pUVar29;
  undefined4 extraout_r0_09;
  UIMarquee *pUVar30;
  float extraout_r0_10;
  StatisticsUI *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  int iVar31;
  UIImage *__this_02;
  bool value;
  undefined *extraout_r1;
  undefined *puVar32;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r1_00;
  void *method_06;
  undefined4 extraout_r1_01;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  uint uVar33;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UINumeric *__this_03;
  UIControlVisible *pUVar34;
  UINumeric *__this_04;
  char *pcVar35;
  Player *pPVar36;
  int iVar37;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar38;
  StatisticsUI *pSVar39;
  UnityEngine_Rect *unaff_r11;
  int iVar40;
  StatisticsUI **ppSVar41;
  char cVar42;
  float extraout_s0;
  float extraout_s0_00;
  float fVar43;
  ulonglong uVar44;
  float fVar54;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar53 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar46;
  undefined1 extraout_var_07 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar52 [16];
  float left;
  float top;
  float width;
  float height;
  undefined1 in_q4 [16];
  undefined8 uVar57;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 unaff_d10;
  undefined8 uVar58;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_294 [64];
  undefined8 uStackY_254;
  NavigationBarUI *pNStackY_24c;
  UIImage *pUStackY_248;
  UnityEngine_Rect *pUStackY_244;
  undefined1 *puStackY_240;
  Player *pPStackY_23c;
  UserState *pUStackY_238;
  StatisticsUI *pSStackY_234;
  void *pvStackY_230;
  StatisticsUI *pSStackY_22c;
  Player *pPStackY_228;
  UserState *pUStackY_224;
  NavigationBarUI *pNStackY_220;
  UIImage *pUStackY_21c;
  System_DateTime SStackY_218;
  NavigationBarUI *pNStackY_20c;
  UIImage *pUStackY_208;
  UINumeric *pUStackY_204;
  UIClickButton *pUStackY_200;
  UserState *pUStackY_1fc;
  MessageBoxUI *pMStackY_1f8;
  UIImage *pUStackY_1f4;
  UIImage *apUStack_1dc [4];
  undefined1 auStack_1cc [32];
  undefined1 auStack_1ac [32];
  UIDialog *pUStack_18c;
  UIImage *pUStack_188;
  void *pvStack_184;
  UIImage *pUStack_180;
  undefined1 auStack_17c [28];
  undefined8 uStack_160;
  UnityEngine_Rect UStack_158;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  int *****pppppiStack_e8;
  undefined4 uStack_e4;
  System_TimeSpan SStack_b0;
  System_DateTime SStack_a8;
  System_TimeSpan SStack_9c;
  System_DateTime SStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int ****ppppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int ***pppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141ed28 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141ed28 = '\x01';
  }
  puVar32 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar12 != (GameApp *)0x0) &&
     (pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar13 != (GameWorld *)0x0)) {
    iVar14 = GameWorld::get_State(pGVar13,(void *)0x0);
    if (iVar14 != 2) {
      return false;
    }
    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar12 != (GameApp *)0x0) {
      pUVar15 = GameApp::GetUserState(pGVar12,(void *)0x0);
      puVar32 = (undefined *)0x0;
      if (pUVar15 != (UserState *)0x0) {
        bVar6 = UserState::GetStage(pUVar15,(void *)0x0);
        bVar7 = UserState::GetSubStage(pUVar15,(void *)0x0);
        puVar32 = PTR_DAT_0127cb44;
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar32;
        }
        iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x54);
        if (bVar7 + 1 != iVar14 + -1) {
          return false;
        }
        sVar10 = UserState::GetCompletedLevelId(pUVar15,(void *)0x0);
        if ((int)sVar10 < (int)(iVar14 * (uint)bVar6 + bVar7 + 1)) {
          return true;
        }
        return false;
      }
    }
  }
  auVar56._0_8_ = func_0x00e899f0();
  iVar14 = (int)auVar56._0_8_;
  iStack_1c = 0x268181;
  puStack_28 = puVar32;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(UIControl **)(iVar14 + 0x40) != (UIControl *)0x0) {
    uVar9 = (undefined1)((ulonglong)auVar56._0_8_ >> 0x20);
    UIControl::set_Visible(*(UIControl **)(iVar14 + 0x40),(bool)uVar9,(void *)0x0);
    if (*(UIControl **)(iVar14 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar14 + 0x44),(bool)uVar9,(void *)0x0);
      if (*(UIControl **)(iVar14 + 0x48) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar14 + 0x48),(bool)uVar9,(void *)0x0);
        if (*(UIControl **)(iVar14 + 0x4c) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar14 + 0x4c),(bool)uVar9,(void *)0x0);
          pvVar16 = *(void **)(iVar14 + 0x50);
          if (pvVar16 != (void *)0x0) goto code_r0x000ee730;
        }
      }
    }
  }
  uVar58 = func_0x00e899f0();
  iVar31 = (int)uVar58;
  uStack_2c = 0x2681cf;
  ppiStack_30 = &piStack_20;
  if (*(UIControl **)(iVar31 + 0x54) != (UIControl *)0x0) {
    uVar9 = (undefined1)((ulonglong)uVar58 >> 0x20);
    uStack_38 = (int)((ulonglong)auVar56._0_8_ >> 0x20);
    iStack_34 = iVar14;
    UIControl::set_Visible(*(UIControl **)(iVar31 + 0x54),(bool)uVar9,(void *)0x0);
    auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
    if (*(UIControl **)(iVar31 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar31 + 0x58),(bool)uVar9,(void *)0x0);
      auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
      if (*(UIControl **)(iVar31 + 0x5c) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar31 + 0x5c),(bool)uVar9,(void *)0x0);
        auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
        if (*(UIControl **)(iVar31 + 0x60) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar31 + 0x60),(bool)uVar9,(void *)0x0);
          auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
          if (*(UIControl **)(iVar31 + 100) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar31 + 100),(bool)uVar9,(void *)0x0);
            auVar56._0_8_ = CONCAT44(uStack_38,iStack_34);
            pvVar16 = *(void **)(iVar31 + 0x68);
            if (pvVar16 != (void *)0x0) goto code_r0x000ee730;
          }
        }
      }
    }
  }
  uStack_38 = (undefined4)((ulonglong)auVar56._0_8_ >> 0x20);
  iStack_34 = (int)auVar56._0_8_;
  pUVar17 = (UIClickButton *)func_0x00e899f0();
  uStack_3c = 0x26822b;
  pppiStack_40 = &ppiStack_30;
  if (*(UIControl **)&pUVar17[1].m_Visible != (UIControl *)0x0) {
    uStack_48 = (int)((ulonglong)uVar58 >> 0x20);
    iStack_44 = iVar31;
    UIControl::set_Visible(*(UIControl **)&pUVar17[1].m_Visible,value,(void *)0x0);
    uVar58 = CONCAT44(uStack_48,iStack_44);
    pUVar18 = (UIControl *)pUVar17[1].m_ClipRect.m_XMin;
    if (pUVar18 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar18,value,(void *)0x0);
      uVar58 = CONCAT44(uStack_48,iStack_44);
      pUVar18 = (UIControl *)pUVar17[1].m_ClipRect.m_YMin;
      if (pUVar18 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar18,value,(void *)0x0);
        uVar58 = CONCAT44(uStack_48,iStack_44);
        pUVar18 = (UIControl *)pUVar17[1].m_ClipRect.m_Width;
        if (pUVar18 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar18,value,(void *)0x0);
          uVar58 = CONCAT44(uStack_48,iStack_44);
          pUVar18 = (UIControl *)pUVar17[1].m_ClipRect.m_Height;
          if (pUVar18 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar18,value,(void *)0x0);
            uVar58 = CONCAT44(uStack_48,iStack_44);
            pvVar16 = pUVar17[1].m_SpriteSet;
            uVar9 = value;
            if (pvVar16 != (void *)0x0) {
code_r0x000ee730:
              *(undefined1 *)((int)pvVar16 + 0x20) = uVar9;
              return SUB41(pvVar16,0);
            }
          }
        }
      }
    }
  }
  uStack_48 = (undefined4)((ulonglong)uVar58 >> 0x20);
  iStack_44 = (int)uVar58;
  pUVar15 = (UserState *)func_0x00e899f0();
  UVar46.m_YMin = (float)extraout_var._0_4_;
  UVar46.m_Width = (float)extraout_var._4_4_;
  UVar46.m_Height = (float)extraout_var._8_4_;
  UVar46.m_XMin = extraout_s0;
  uStack_4c = 0x268289;
  uStack_70 = in_q4._0_8_;
  puVar32 = extraout_r1;
  ppppiStack_50 = &pppiStack_40;
  if (cRam0141ed04 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    puVar32 = PTR_DAT_0127db40;
    UVar46.m_YMin = (float)extraout_var_00._0_4_;
    UVar46.m_Width = (float)extraout_var_00._4_4_;
    UVar46.m_Height = (float)extraout_var_00._8_4_;
    UVar46.m_XMin = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141ed04 = '\x01';
  }
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  bVar6 = *(byte *)&pUVar15->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      *(byte *)((int)&pUVar15->discountstatus + 1) = 0;
      func_0x00e97d5c(&uStack_78,10,pUVar15);
      (*(code *)*puStack_74)(uStack_78);
      CalcExp((StatisticsUI *)pUVar15,method_00);
      CalcCash((StatisticsUI *)pUVar15,method_01);
      *(byte *)&pUVar15->itemList = 2;
      return false;
    }
    if (bVar6 != 0) {
      return false;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0), pGVar13 != (GameWorld *)0x0)) {
      pLVar19 = GameWorld::GetPlayer(pGVar13,(void *)0x0);
      pUVar15->serverVersion = pLVar19;
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 != (GameApp *)0x0) {
        pUVar20 = GameApp::GetUserState(pGVar12,(void *)0x0);
        pUVar15->advertVersion = pUVar20;
        *(byte *)&pUVar15->itemList = 1;
        return false;
      }
    }
    goto LAB_002686d0;
  }
  bVar6 = *(byte *)((int)&pUVar15->discountstatus + 1);
  if (bVar6 == 2) {
    bVar8 = UpdateCash((StatisticsUI *)pUVar15,puVar32);
    if (bVar8) {
      *(byte *)((int)&pUVar15->discountstatus + 1) = 3;
      *(bool *)&pUVar15->discountstatus = false;
      pUVar15->usemithrils = 0;
      if (pUVar15->weaponList == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)pUVar15->weaponList,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < *(byte *)((int)&pUVar15->discountstatus + 1)) goto LAB_002685e4;
    pvVar16 = pUVar15->succCoopBoss;
    if (pvVar16 != (void *)0x0) {
      if (*(uint *)((int)pvVar16 + 0xc) < 9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(UIMarquee **)((int)pvVar16 + 0x30) != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar16 + 0x30),(void *)0x0);
        UVar46._8_8_ = extraout_var_01._4_8_;
        UVar46.m_YMin = extraout_r0_04;
        UVar46.m_XMin = extraout_r0_04;
        if (extraout_r0_04 == 0.0) goto LAB_002685e4;
        pvVar16 = pUVar15->succCoopBoss;
        if (pvVar16 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar15->discountweapon;
          if (*(uint *)((int)pvVar16 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIMarquee **)((int)pvVar16 + 0x30) != (UIMarquee *)0x0) {
            UIMarquee::GetVelocity(*(UIMarquee **)((int)pvVar16 + 0x30),(void *)0x0);
            auVar45._0_8_ = extraout_var_02._0_8_ << 0x20;
            in_q4._0_8_ = FloatVectorAdd(in_q4._0_8_,
                                         CONCAT44(extraout_r0_05,extraout_r0_05) &
                                         0x7fffffff7fffffff,2);
            pUVar15->discountweapon = (int)(float)in_q4._0_8_;
            pvVar16 = pUVar15->succCoopBoss;
            auVar45._8_8_ = extraout_var_02._4_8_;
            auVar53 = auVar45._4_12_;
            if (pvVar16 != (void *)0x0) {
              if (*(uint *)((int)pvVar16 + 0xc) < 9) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar53 = extraout_var_03;
              }
              if (*(int *)((int)pvVar16 + 0x30) != 0) {
                UVar46.m_XMin = *(float *)(*(int *)((int)pvVar16 + 0x30) + 0x48);
                UVar46.m_YMin = (float)auVar53._0_4_;
                UVar46.m_Width = (float)auVar53._4_4_;
                UVar46.m_Height = (float)auVar53._8_4_;
                if (UVar46.m_XMin < in_q4._0_4_) {
                  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pUVar17 = (UIClickButton *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    UVar46.m_XMin = (float)func_0x00e97f1c();
                    UVar46.m_YMin = (float)extraout_var_04._0_4_;
                    UVar46.m_Width = (float)extraout_var_04._4_4_;
                    UVar46.m_Height = (float)extraout_var_04._8_4_;
                  }
                  if (__this_00 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar14 = *(int *)pUVar17;
                  pUVar17 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_00,*(System_String **)(*(int *)(iVar14 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar15->discountweapon = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar8 = UpdateCash((StatisticsUI *)pUVar15,puVar32);
      if (bVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_a8,(void *)0x0,(void *)0x0);
        d1_00.kind = SStack_a8.kind;
        d1_00.ticks._ticks = SStack_a8.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_b0,(void *)0x0,d1_00,*(System_DateTime *)&pUVar15->discounttime,
                   (void *)0x0);
        uStack_84 = SStack_b0._ticks._4_4_;
        uStack_88 = (undefined4)SStack_b0._ticks;
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = &uStack_88;
        UVar46._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_07);
        UVar46.m_Width = (float)(int)extraout_d1;
        UVar46.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pUVar17 = (UIClickButton *)SStack_a8.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02)) {
          bVar6 = 2;
          pvVar16 = __this_06._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          *(byte *)((int)&pUVar15->discountstatus + 1) = bVar6;
          CalcCash((StatisticsUI *)pUVar15,pvVar16);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar6 == 0) {
      bVar8 = UpdateExp((StatisticsUI *)pUVar15,puVar32);
      if ((bVar8) && (bVar8 = UpdateCash((StatisticsUI *)pUVar15,method_02), bVar8)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_94,(void *)0x0,(void *)0x0);
        d1.kind = SStack_94.kind;
        d1.ticks._ticks = SStack_94.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_9c,(void *)0x0,d1,*(System_DateTime *)&pUVar15->discounttime,(void *)0x0)
        ;
        uStack_7c = SStack_9c._ticks._4_4_;
        uStack_80 = (undefined4)SStack_9c._ticks;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = &uStack_80;
        UVar46._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_08);
        UVar46.m_Width = (float)(int)extraout_d1_00;
        UVar46.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pUVar17 = (UIClickButton *)SStack_94.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03)) {
          bVar6 = 1;
          pvVar16 = __this_07._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      UVar46.m_XMin = (float)func_0x00e97f1c();
      UVar46.m_YMin = (float)extraout_var_05._0_4_;
      UVar46.m_Width = (float)extraout_var_05._4_4_;
      UVar46.m_Height = (float)extraout_var_05._8_4_;
    }
    pvVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar16 != (void *)0x0) {
      unaff_r11 = (UnityEngine_Rect *)((int)pvVar16 + 0x2c);
      unaff_r8 = (NavigationBarUI *)0x0;
      while( true ) {
        pNVar38 = *(NavigationBarUI **)((int)pvVar16 + 0xc);
        if ((int)pNVar38 <= (int)unaff_r8) break;
        if (pNVar38 <= unaff_r8) {
          func_0x00e89b48();
          UVar46.m_XMin = (float)func_0x00e89944();
          UVar46.m_YMin = (float)extraout_var_06._0_4_;
          UVar46.m_Width = (float)extraout_var_06._4_4_;
          UVar46.m_Height = (float)extraout_var_06._8_4_;
        }
        if (pUVar15->version == (UIStateManager *)0x0) goto LAB_002686d0;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar43 = unaff_r11->m_XMin;
        pUVar17 = (UIClickButton *)unaff_r11[-1].m_Width;
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar15->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          pUVar21 = pUVar15->version;
          __this_01 = (UIManager *)0x0;
          if (pUVar21 != (UIStateManager *)0x0) {
            __this_01 = pUVar21->m_UIManager;
          }
          if (pUVar21 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) goto LAB_002686d0;
          touch.phase = (int)fVar43;
          touch.deltaPosition.x = unaff_r11[-0xffffffff00000001].m_XMin;
          touch.deltaPosition.y = unaff_r11[-0xffffffff00000001].m_YMin;
          touch.deltaTime = unaff_r11[-0xffffffff00000001].m_Width;
          touch.tapCount = (int)unaff_r11[-0xffffffff00000001].m_Height;
          UIManager::HandleInput(__this_01,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 2;
        unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
      }
      pUVar15 = pUVar15->succCoopBossGetMithril;
      if (pUVar15 != (UserState *)0x0) {
        pNVar38 = (NavigationBarUI *)pUVar15->stageState;
      }
      if (pUVar15 != (UserState *)0x0 && pNVar38 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar38,UVar46,(UIImage *)pUVar15->storageInfo);
        return false;
      }
    }
  }
LAB_002686d0:
  pUVar22 = (UIImage *)func_0x00e899f0();
  uStack_e4 = 0x2686d5;
  uStack_120 = in_q4._0_8_;
  uStack_118 = in_q4._8_8_;
  __this_03 = (UINumeric *)0x141ed0c;
  pppppiStack_e8 = &ppppiStack_50;
  if (cRam0141ed0c == '\0') {
    uVar11 = func_0x00e8e7f8(0xd);
    pUVar17 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar11;
    uVar11 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar11;
  }
  auVar45 = (undefined1  [16])0x0;
  uStack_138._0_4_ = (void *)0x0;
  uStack_138._4_4_ = (void *)0x0;
  uStack_130._0_4_ = (void *)0x0;
  uStack_130._4_4_ = 0;
  uStack_148._0_4_ = (void *)0x0;
  uStack_148._4_4_ = (void *)0x0;
  uStack_140._0_4_ = 0.0;
  uStack_140._4_4_ = 0.0;
  UStack_158.m_XMin = 0.0;
  UStack_158.m_YMin = 0.0;
  UStack_158.m_Width = 0.0;
  UStack_158.m_Height = 0.0;
  auStack_17c._20_4_ = (void *)0x0;
  auStack_17c._24_4_ = (void *)0x0;
  uStack_160._0_4_ = (void *)0x0;
  uStack_160._4_4_ = 0;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    __this_03 = pRVar23->vUI;
  }
  if (pRVar23 != (Res2DManager *)0x0 && __this_03 != (UINumeric *)0x0) {
    if ((uint)__this_03->m_Id < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar20 = (UserState *)(pUVar22->m_Rect).m_XMin;
    if (pUVar20 != (UserState *)0x0) {
      pNVar38 = (NavigationBarUI *)(__this_03->m_NormalColor).a;
      pUVar15 = UserState::GetRankList(pUVar20,(void *)0x0);
      pUVar20 = (UserState *)(pUVar22->m_Rect).m_XMin;
      unaff_r8 = pNVar38;
      if ((pUVar20 != (UserState *)0x0) &&
         (pUVar17 = (UIClickButton *)UserState::GetExp(pUVar20,(void *)0x0),
         pUVar15 != (UserState *)0x0)) {
        func_0x00e97d5c(&uStack_128,0x14,pUVar15);
        __this_03 = (UINumeric *)(*(code *)*puStack_124)(uStack_128);
        func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
        iVar14 = (*(code *)*puStack_124)
                           (uStack_128,(undefined1 *)((int)&__this_03[-1].m_height + 3));
        if (iVar14 != 0) {
          if ((int)pUVar17 < *(int *)(iVar14 + 0xc)) {
            pUVar20 = (UserState *)(pUVar22->m_Rect).m_XMin;
            if (pUVar20 != (UserState *)0x0) {
              unaff_r11 = (UnityEngine_Rect *)UserState::GetExp(pUVar20,(void *)0x0);
              __this_03 = (UINumeric *)pUVar22[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
              iVar14 = (*(code *)*puStack_124)(uStack_128,__this_03);
              if (iVar14 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar14 + 0xc);
                __this_03 = (UINumeric *)pUVar22[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
                iVar14 = (*(code *)*puStack_124)
                                   (uStack_128,(undefined1 *)((int)&__this_03->klass + 1));
                if (iVar14 != 0) {
                  pUVar17 = *(UIClickButton **)(iVar14 + 0xc);
                  __this_03 = (UINumeric *)pUVar22[2].m_TouchFingerId;
                  func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
                  iVar14 = (*(code *)*puStack_124)(uStack_128,__this_03);
                  if (iVar14 != 0) {
                    __this_03 = *(UINumeric **)(iVar14 + 0xc);
                    pvVar24 = *(void **)PTR_DAT_0127ccd8;
                    pvVar16 = extraout_r2;
                    if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar24 + 0x60) == 0)) {
                      pvVar24 = (void *)func_0x00e97f1c();
                      pvVar16 = extraout_r2_00;
                    }
                    pUVar15 = (UserState *)((int)pUVar17 - (int)__this_03);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar25 = UIConstant::FormatNum(pvVar24,(int)pUVar15,pvVar16);
                    str0 = UIConstant::FormatNum(pSVar25,(int)unaff_r11,method_09);
                    if (pUVar22[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar46 = UIImage::get_Rect((UIImage *)auStack_17c,pUVar22[1].m_Parent);
                      uStack_138._0_4_ = (void *)auStack_17c._0_4_;
                      uStack_138._4_4_ = (void *)auStack_17c._4_4_;
                      uStack_130._0_4_ = (void *)auStack_17c._8_4_;
                      uStack_130._4_4_ = auStack_17c._12_4_;
                      auVar47._0_4_ = UnityEngine.Rect::get_width(UVar46,&uStack_138);
                      auVar47._4_12_ = extraout_var_07;
                      pUVar34 = (UIControlVisible *)pUVar22[1].m_Id;
                      pUStack_180 = (UIImage *)0x0;
                      pvStack_184 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar47._0_8_,extraout_var_07._4_4_,extraout_var_07._8_4_,
                                 &pvStack_184);
                      auVar56._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar48._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(pUVar15,pUVar15),0,0,0,0x20);
                      auVar48._8_8_ =
                           FloatVectorMult(auVar56._0_8_,CONCAT44(extraout_r0_06,extraout_r0_06),2,
                                           0x20);
                      fVar43 = auVar48._0_4_;
                      fVar54 = (float)auVar48._8_8_;
                      __this_03 = (UINumeric *)0x0;
                      pUVar17 = extraout_r0_06;
                      if (pUVar34 != (UIControlVisible *)0x0) {
                        UIControlVisible::SetClipOffs(pUVar34,0,auVar48._0_8_,pvStack_184);
                        pUVar34 = (UIControlVisible *)pUVar22[1].m_Id;
                        pUStack_188 = (UIImage *)0x0;
                        pUStack_18c = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar48._0_8_,auVar48._8_4_,auVar48._12_4_,&pUStack_18c);
                        unaff_r11 = &UStack_158;
                        __this_03 = (UINumeric *)0x0;
                        if (pUVar34 != (UIControlVisible *)0x0) {
                          pUVar17 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs(pUVar34,1,auVar48._0_8_,pUStack_18c);
                          pUVar34 = (UIControlVisible *)pUVar22[1].m_Id;
                          auStack_1ac._28_4_ = (UINumeric *)0x0;
                          auStack_1ac._24_4_ = (UIImage *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar48._0_8_,auVar48._8_4_,auVar48._12_4_,auStack_1ac + 0x18);
                          __this_03 = (UINumeric *)0x0;
                          if (pUVar34 != (UIControlVisible *)0x0) {
                            UIControlVisible::SetClipOffs
                                      (pUVar34,2,auVar48._0_8_,(void *)auStack_1ac._24_4_);
                            __this_03 = (UINumeric *)pUVar22[1].m_Id;
                            auStack_1ac._20_4_ = (void *)0x0;
                            auStack_1ac._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar48._0_8_,auVar48._8_4_,auVar48._12_4_,auStack_1ac + 0x10
                                      );
                            if (__this_03 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_03,3,auVar48._0_8_,
                                         (void *)auStack_1ac._16_4_);
                              pUVar15 = (UserState *)pUVar22[1].m_Id;
                              if (pUVar15 != (UserState *)0x0) {
                                __this_03 = (UINumeric *)auStack_1ac;
                                UVar46 = UIImage::get_Rect((UIImage *)__this_03,pUVar15);
                                uStack_148._0_4_ = (void *)auStack_1ac._0_4_;
                                uStack_148._4_4_ = (void *)auStack_1ac._4_4_;
                                uStack_140._0_4_ = (float)auStack_1ac._8_4_;
                                uStack_140._4_4_ = (float)auStack_1ac._12_4_;
                                UnityEngine.Rect::get_x(UVar46,&uStack_148);
                                unaff_r8 = extraout_r0_07;
                                if ((void *)pUVar22[1].m_Id != (void *)0x0) {
                                  UVar46 = UIImage::get_Rect((UIImage *)(auStack_1cc + 0x10),
                                                             (void *)pUVar22[1].m_Id);
                                  UStack_158.m_XMin = (float)auStack_1cc._16_4_;
                                  UStack_158.m_YMin = (float)auStack_1cc._20_4_;
                                  UStack_158.m_Width = (float)auStack_1cc._24_4_;
                                  UStack_158.m_Height = (float)auStack_1cc._28_4_;
                                  UnityEngine.Rect::get_y(UVar46,unaff_r11);
                                  __this_03 = extraout_r0_08;
                                  unaff_r8 = extraout_r0_07;
                                  if ((void *)pUVar22[1].m_Id != (void *)0x0) {
                                    uVar44 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar54 / fVar43),0,0,3,0x20);
                                    unaff_r11 = (UnityEngine_Rect *)uVar44;
                                    UVar46 = UIImage::get_Rect((UIImage *)auStack_1cc,
                                                               (void *)pUVar22[1].m_Id);
                                    auStack_17c._20_8_ = auStack_1cc._0_8_;
                                    uStack_160._0_4_ = (void *)auStack_1cc._8_4_;
                                    uStack_160._4_4_ = auStack_1cc._12_4_;
                                    UnityEngine.Rect::get_height(UVar46,auStack_17c + 0x14);
                                    __this_05._8_8_ = extraout_var_08._4_8_;
                                    __this_05._0_8_ =
                                         FixedToFP((uVar44 << 0x20) + (uVar44 & 0xffffffff),0,0,0,
                                                   0x20);
                                    apUStack_1dc._0_8_ = auVar45._0_8_;
                                    apUStack_1dc._8_8_ = auVar45._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (__this_05,left,top,width,height,apUStack_1dc);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)pUVar15,__this_05,apUStack_1dc[0]
                                              );
                                    __this_04 = (UINumeric *)pUVar22[1].m_Rect.m_YMin;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pUVar17 = (UIClickButton *)0x0;
                                    pSVar25 = System.String::Concat
                                                        ((void *)0x0,str0,
                                                         *(System_String **)PTR_DAT_0127c93c,pSVar25
                                                         ,(void *)0x0);
                                    __this_03 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_07;
                                    if (__this_04 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_04,(UnitUI *)pNVar38,2,pSVar25,(void *)0x0);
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
            func_0x00e97d5c(&uStack_128,0x14,pUVar15);
            __this_03 = (UINumeric *)(*(code *)*puStack_124)(uStack_128);
            func_0x00e97d5c(&uStack_128,0x1f,pUVar15);
            iVar14 = (*(code *)*puStack_124)
                               (uStack_128,(undefined1 *)((int)&__this_03[-1].m_height + 3));
            if (iVar14 != 0) {
              auStack_17c._16_4_ = *(float *)(iVar14 + 0xc);
              pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_17c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar17 = (UIClickButton *)0x0;
              pSVar25 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar16,
                                   (void *)0x0);
              __this_03 = (UINumeric *)pUVar22[1].m_Rect.m_YMin;
              pSVar25 = System.String::Concat
                                  ((void *)0x0,pSVar25,*(System_String **)PTR_DAT_0127c93c,pSVar25,
                                   (void *)0x0);
              if (__this_03 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_03,(UnitUI *)pNVar38,2,pSVar25,(void *)0x0);
                if ((UIControlVisible *)pUVar22[1].m_Id != (UIControlVisible *)0x0) {
                  UIControlVisible::ClearClip((UIControlVisible *)pUVar22[1].m_Id,(void *)0x0);
                  return (bool)extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
  }
  pSVar26 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1f4 = (UIImage *)(CalcCash + 1);
  pPVar36 = (Player *)0x141ed08;
  pNStackY_20c = unaff_r8;
  pUStackY_208 = pUVar22;
  pUStackY_204 = __this_03;
  pUStackY_200 = pUVar17;
  pUStackY_1fc = pUVar15;
  pMStackY_1f8 = (MessageBoxUI *)&pppppiStack_e8;
  if (cRam0141ed08 == '\0') {
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    cRam0141ed08 = '\x01';
  }
  bVar6 = pSVar26->subState;
  if (bVar6 == 2) {
    pPVar36 = (Player *)&pSVar26->curMaxCash;
    pSVar26->curCash = *(int *)pPVar36;
    if (pSVar26->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar26->player,(void *)0x0);
      if (pSVar26->player != (Player *)0x0) {
        pUVar22 = (UIImage *)Player::GetBossCash(pSVar26->player,(void *)0x0);
        if (pSVar26->player != (Player *)0x0) {
          pUVar15 = (UserState *)Player::GetBounsCash(pSVar26->player,(void *)0x0);
          if (pSVar26->player != (Player *)0x0) {
            iVar14 = Player::GetPickupCash(pSVar26->player,(void *)0x0);
            pSVar26->curMaxCash =
                 (int)&pUVar15->klass + iVar14 + (int)&unaff_r8->klass + (int)pUVar22;
            pSVar26->bWillStop = true;
            pSVar25 = System.Int32::ToString((int)pPVar36,(void *)0x0);
            if (pSVar25 != (System_String *)0x0) {
              iVar14 = System.String::get_Length(pSVar25,(void *)0x0);
              pSVar26->curMarqueeIndex = iVar14;
              PlayMarquee(pSVar26,method_04);
              SetPickupVisible(pSVar26,true,method_11);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar6 == 1) {
    pPVar36 = (Player *)&pSVar26->curMaxCash;
    pSVar26->curCash = *(int *)pPVar36;
    if (pSVar26->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar26->player,(void *)0x0);
      if (pSVar26->player != (Player *)0x0) {
        pUVar15 = (UserState *)Player::GetBossCash(pSVar26->player,(void *)0x0);
        if (pSVar26->player != (Player *)0x0) {
          iVar14 = Player::GetBounsCash(pSVar26->player,(void *)0x0);
          pSVar26->curMaxCash = (int)&unaff_r8->klass + iVar14 + (int)&pUVar15->klass;
          pSVar26->bWillStop = true;
          pSVar25 = System.Int32::ToString((int)pPVar36,(void *)0x0);
          if (pSVar25 != (System_String *)0x0) {
            iVar14 = System.String::get_Length(pSVar25,(void *)0x0);
            pSVar26->curMarqueeIndex = iVar14;
            PlayMarquee(pSVar26,method_03);
            SetComboVisible(pSVar26,true,method_10);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_218,(void *)0x0,(void *)0x0);
      (pSVar26->time).kind = SStackY_218.kind;
      (pSVar26->time).ticks._ticks = SStackY_218.ticks._ticks;
      return SUB41(SStackY_218.kind,0);
    }
    pSVar26->soundFreq = 0.0;
    pSVar26->curCash = 0;
    if (pSVar26->player != (Player *)0x0) {
      pPVar36 = (Player *)Player::GetMonsterCash(pSVar26->player,(void *)0x0);
      if (pSVar26->player != (Player *)0x0) {
        iVar14 = Player::GetBossCash(pSVar26->player,(void *)0x0);
        pSVar26->curMaxCash = (int)&pPVar36->klass + iVar14;
        pSVar26->bWillStop = true;
        pSVar25 = System.Int32::ToString((int)&pSVar26->curMaxCash,(void *)0x0);
        if (pSVar25 != (System_String *)0x0) {
          iVar14 = System.String::get_Length(pSVar25,(void *)0x0);
          pSVar26->curMarqueeIndex = iVar14;
          PlayMarquee(pSVar26,method_05);
          SetExpVisible(pSVar26,true,method_12);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar27 = (StatisticsUI *)func_0x00e899f0();
  auVar49._12_4_ = 0;
  auVar49._0_12_ = extraout_var_09;
  auVar49 = auVar49 << 0x20;
  pUStackY_21c = (UIImage *)(UpdateExp + 1);
  ppSVar41 = &pSStackY_22c;
  cVar42 = '\0';
  pSStackY_22c = pSVar26;
  pPStackY_228 = pPVar36;
  pUStackY_224 = pUVar15;
  pNStackY_220 = (NavigationBarUI *)&pMStackY_1f8;
  if (pSVar27->userState != (UserState *)0x0) {
    iVar14 = UserState::GetExp(pSVar27->userState,(void *)0x0);
    if (iVar14 < pSVar27->totalExp) {
      cVar42 = '\0';
      if (pSVar27->player != (Player *)0x0) {
        iVar14 = Player::GetExp(pSVar27->player,(void *)0x0);
        auVar50._4_12_ = auVar49._4_12_;
        auVar50._0_4_ = 0x3ca3d70a;
        auVar56._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        auVar56._0_8_ = FloatVectorMult(auVar56._0_8_,auVar50._0_8_,2,0x20);
        auVar56._0_8_ = FPToFixed(auVar56._0_8_,0,0,3,0x20);
        iVar14 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar56._0_8_,(void *)0x0);
        cVar42 = '\0';
        if (pSVar27->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar27->userState,iVar14,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar42 = '\0';
      if (pSVar27->userState != (UserState *)0x0) {
        pPVar36 = (Player *)0x0;
        iVar14 = UserState::GetExp(pSVar27->userState,(void *)0x0);
        pvVar16 = (void *)pSVar27->totalExp;
        cVar42 = SBORROW4(iVar14,(int)pvVar16);
        if ((int)pvVar16 <= iVar14) {
          if (pSVar27->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar27->userState,(int)pvVar16,(void *)0x0);
          pPVar36 = (Player *)0x1;
          pvVar16 = extraout_r1_00;
        }
        CalcExp(pSVar27,pvVar16);
        pUVar15 = pSVar27->userState;
        if (pUVar15 != (UserState *)0x0) {
          iVar14 = UserState::GetExp(pUVar15,(void *)0x0);
          pRVar28 = UserState::GetRank(pUVar15,iVar14,(void *)0x0);
          if (pRVar28 != (Rank *)0x0) {
            cVar42 = SBORROW4((uint)pRVar28->rankID,pSVar27->curRank);
            if ((uint)pRVar28->rankID == pSVar27->curRank) {
LAB_00268e24:
              return SUB41(pPVar36,0);
            }
            pUVar15 = pSVar27->userState;
            if (pUVar15 != (UserState *)0x0) {
              iVar14 = UserState::GetExp(pUVar15,(void *)0x0);
              pRVar28 = UserState::GetRank(pUVar15,iVar14,(void *)0x0);
              if (pRVar28 != (Rank *)0x0) {
                pSVar27->curRank = (uint)pRVar28->rankID;
                bVar8 = IsUnlockEquip(pSVar27,method_06);
                pSVar27->unlock = bVar8;
                goto LAB_00268e24;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar29 = (UserState *)func_0x00e899f0();
  pUVar20 = pUVar15;
  pSVar26 = (StatisticsUI *)&pNStackY_220;
  if (cVar42 != '\0') {
    puStackY_240 = (undefined1 *)((int)&pSVar27[-1].ipadImg + 1);
    pvStackY_230 = (void *)0x268e2d;
    pSVar26 = (StatisticsUI *)&pSStackY_234;
    uStackY_254 = auVar45._0_8_;
    ppSVar41 = (StatisticsUI **)auStackY_294;
    pSVar27 = (StatisticsUI *)&UNK_00005ec8;
    pUVar20 = pUVar29;
    pNStackY_24c = unaff_r8;
    pUStackY_248 = pUVar22;
    pUStackY_244 = unaff_r11;
    pPStackY_23c = pPVar36;
    pUStackY_238 = pUVar15;
    pSStackY_234 = (StatisticsUI *)&pNStackY_220;
  }
  pcVar35 = (char *)(((uint)pSVar27 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar35 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar14 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar14;
    *pcVar35 = '\x01';
  }
  ppSVar41[0xf] = (StatisticsUI *)0x0;
  ppSVar41[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar41 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar20->discounttime;
  pSVar27 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar39 = (StatisticsUI *)pUVar20->gametime;
  pUVar15 = (UserState *)pUVar20->shownotify;
  *ppSVar41 = ppSVar41[0xd];
  ppSVar41[1] = pSVar27;
  ppSVar41[2] = pSVar39;
  ppSVar41[3] = (StatisticsUI *)pUVar15;
  ppSVar41[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar41;
  d1_01.ticks._ticks = *(longlong *)(ppSVar41 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar41 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar41 + 1),
             ppSVar41[4]);
  ppSVar41[0xf] = ppSVar41[10];
  ppSVar41[0xe] = ppSVar41[9];
  iVar14 = pUVar20->usemithrils;
  if (iVar14 < 1) {
    return true;
  }
  if (*(byte *)((int)&pUVar20->discountstatus + 1) == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar41 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_13);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_09) < 1.0) {
      return false;
    }
    iVar14 = pUVar20->usemithrils;
  }
  pPVar36 = (Player *)(9 - iVar14);
  if (*(bool *)&pUVar20->discountstatus != false) {
    auVar56._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
    uVar11 = _powf(0x41200000,(int)auVar56._0_8_);
    auVar56._0_8_ = CONCAT44(uVar11,uVar11);
    uVar58 = FPToFixed(auVar56._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar20->succCoopBoss;
    pUVar29 = *ppvVar2;
    pSVar27 = (StatisticsUI *)uVar58;
    uVar11 = ___modsi3(*(int *)&pUVar20->showRewardRunningStatus,pSVar27);
    pSVar39 = (StatisticsUI *)___divsi3(uVar11,(int)pSVar27 / 10);
    ppSVar41[5] = pSVar39;
    pUVar15 = pUVar20;
    if (pUVar29 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar29->serverVersion <= pPVar36) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar30 = *(UIMarquee **)((int)pUVar29 + (int)pPVar36 * 4 + 0x10);
    if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar51._0_4_ = UIMarquee::GetVelocity(pUVar30,(void *)0x0);
    auVar51._4_12_ = extraout_var_10;
    pvVar16 = *ppvVar2;
    pSVar27 = (StatisticsUI *)0x0;
    pUVar29 = pUVar20;
    if (pvVar16 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar16 + 0xc) <= pPVar36) {
      func_0x00e89b48();
      auVar51._0_4_ = (float)func_0x00e89944();
      auVar51._4_12_ = extraout_var_11;
    }
    uVar58 = auVar51._0_8_;
    iVar14 = *(int *)((int)pvVar16 + (int)pPVar36 * 4 + 0x10);
    if (iVar14 != 0) {
      auVar56._0_8_ = CONCAT44(ppSVar41[5],ppSVar41[5]);
      auVar52._4_12_ = auVar51._4_12_;
      auVar52._0_4_ = *(undefined4 *)(iVar14 + 0x48);
      uVar58 = auVar52._0_8_;
    }
    auVar56._0_8_ = FixedToFP(auVar56._0_8_,0,0,0,0x20);
    uVar57 = auVar45._8_8_;
    auVar56._0_8_ = FloatVectorMult(auVar56._0_8_,uVar58,2,0x20);
    pSVar27 = *ppvVar2;
    if (pSVar27 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar27->player <= pPVar36) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
    if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar44 = FPToFixed(auVar56._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar30,(void *)0x0);
    pSVar27 = *ppvVar2;
    if (pSVar27 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar55._0_8_ = FixedToFP((uVar44 << 0x20) + (uVar44 & 0xffffffff),0,0,0,0x20);
    auVar55._8_8_ = uVar57;
    if ((float)auVar55._0_8_ <= extraout_r0_10) {
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar30,(void *)0x0);
      auVar56._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),auVar55._0_8_,2,0x20);
    }
    else {
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar30,(void *)0x0);
      pUVar29 = *ppvVar2;
      pSVar27 = extraout_r0_11;
      if (pUVar29 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar29->serverVersion <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pUVar29 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar55._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),auVar55._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar30,(void *)0x0);
      auVar56._0_8_ = FloatVectorAdd(auVar55._0_8_,CONCAT44(extraout_r0_12,extraout_r0_12),2);
    }
    auVar56._8_8_ = auVar55._8_8_;
    auVar56._0_8_ = FPToFixed(auVar56._0_8_,0,0,3,0x20);
    pSVar27 = *ppvVar2;
    pUVar29 = pUVar20;
    if (pSVar27 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar56._0_8_ == 0) {
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar30,(int)ppSVar41[5],(void *)0x0);
      pSVar27 = *ppvVar2;
      if (pSVar27 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar30,(void *)0x0);
    }
    else {
      if (pSVar27->player <= pPVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
      if (pUVar30 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar56._0_8_ = FixedToFP(auVar56._0_8_,0,0,0,0x20);
      *ppSVar41 = (StatisticsUI *)0x0;
      fVar43 = (float)auVar56._0_8_ / 10.0;
      UIMarquee::Play(pUVar30,fVar43,(float)((ulonglong)auVar56._0_8_ >> 0x20),(int)-fVar43,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar20->discountstatus = false;
  }
  pSVar27 = pUVar20->succCoopBoss;
  pUVar29 = pUVar20;
  if (pSVar27 != (StatisticsUI *)0x0) {
    if (pSVar27->player <= pPVar36) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar41[5] = (StatisticsUI *)pSVar1;
    pUVar30 = *(UIMarquee **)((int)pSVar27 + (int)pPVar36 * 4 + 0x10);
    if (pUVar30 != (UIMarquee *)0x0) {
      iVar14 = UIMarquee::GetSelection(pUVar30,(void *)0x0);
      iVar37 = *(int *)&pUVar20->showRewardRunningStatus;
      iVar40 = pUVar20->usemithrils;
      auVar56._0_8_ = FixedToFP(CONCAT44(iVar40,iVar40),0,0,0,0x20);
      uVar11 = _powf(0x41200000,(int)auVar56._0_8_);
      auVar56._0_8_ = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
      uVar11 = ___modsi3(iVar37,(int)auVar56._0_8_);
      iVar31 = ___divsi3(uVar11,(int)auVar56._0_8_ / 10);
      if (iVar14 != iVar31) {
        return false;
      }
      pUVar20->usemithrils = iVar40 + -1;
      *(bool *)&pUVar20->discountstatus = true;
      if (0 < iVar40 + -1) {
        return false;
      }
      pUVar20->rewardNumber = iVar37;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar41 + 6),(void *)0x0,(void *)0x0);
      pSVar39 = ppSVar41[5];
      pSVar26 = ppSVar41[6];
      pSVar27 = ppSVar41[7];
      pSVar39->stateMgr = (UIStateManager *)ppSVar41[8];
      pSVar39->klass = pSVar26;
      pSVar39->monitor = pSVar27;
      return true;
    }
  }
LAB_00269212:
  pSVar39 = (StatisticsUI *)func_0x00e899f0();
  ppSVar41[-1] = (StatisticsUI *)0x269217;
  ppSVar41[-2] = pSVar26;
  ppSVar41[-3] = (StatisticsUI *)pUVar29;
  ppSVar41[-4] = pSVar27;
  ppSVar41[-5] = (StatisticsUI *)pPVar36;
  ppSVar41[-6] = (StatisticsUI *)pUVar15;
  ppSVar41[-7] = (StatisticsUI *)&pUVar20->succCoopBoss;
  ppSVar41[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar11;
    cRam0141ed10 = '\x01';
  }
  pSVar26 = (StatisticsUI *)pSVar39->curMarqueeIndex;
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    pUVar29 = pRVar23->vUI;
  }
  pSVar27 = pSVar39;
  if (pRVar23 != (Res2DManager *)0x0 && pUVar29 != (UserState *)0x0) {
    if (pUVar29->serverVersion < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar22 = (UIImage *)pUVar29->stageState;
    pSVar27 = (StatisticsUI *)(9 - (int)pSVar26);
    pPVar36 = (Player *)0x0;
    ppSVar41[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
    do {
      bVar6 = pSVar39->subState;
      if (bVar6 == 0) {
        if ((int)pSVar27 <= (int)pPVar36) {
          pvVar16 = pSVar39->marqueeNum;
          if (pvVar16 != (void *)0x0) {
            if (*(Player **)((int)pvVar16 + 0xc) <= pPVar36) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar24 = ppSVar41[-0xb]->klass;
            if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0))
            {
              func_0x00e97f1c();
              pvVar24 = ppSVar41[-0xb]->klass;
            }
            iVar14 = *(int *)(*(int *)((int)pvVar24 + 0x50) + 0x14);
            pSVar26 = pSVar39;
            if (iVar14 != 0) {
              if (*(Player **)(iVar14 + 0xc) <= pPVar36) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar30 = *(UIMarquee **)((int)pvVar16 + (int)pPVar36 * 4 + 0x10);
              if (pUVar30 != (UIMarquee *)0x0) {
                iVar14 = -(uint)*(byte *)((int)&pPVar36->cc + iVar14);
                auVar56._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                uVar33 = *(uint *)(*(int *)((int)ppSVar41[-0xb]->klass + 0x50) + 0x18);
                ppSVar41[-0xc] = (StatisticsUI *)0x0;
                UIMarquee::Play(pUVar30,(float)auVar56._0_8_,
                                (float)((ulonglong)auVar56._0_8_ >> 0x20),(int)(float)auVar56._0_8_,
                                (void *)(uVar33 ^ 0x80000000));
                pSVar26 = pSVar39->marqueeNum;
                if (pSVar26 != (StatisticsUI *)0x0) {
                  pvVar16 = extraout_r2_03;
                  if (pSVar26->player <= pPVar36) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar16 = extraout_r2_04;
                  }
                  pUVar15 = (&pSVar26->userState)[(int)pPVar36];
                  if (pUVar15 != (UserState *)0x0) {
                    pvVar16 = pUVar15->cash;
                  }
                  if (pUVar15 != (UserState *)0x0 && pvVar16 != (void *)0x0) {
                    func_0x00e97d5c(ppSVar41 + -10,0x1f);
                    iVar14 = (*ppSVar41[-9]->klass)(ppSVar41[-10],0);
                    if (iVar14 != 0) {
                      __this_02 = *(UIImage **)(iVar14 + 0x3c);
                      if (__this_02 != (UIImage *)0x0) goto LAB_0026943e;
                      goto LAB_00269464;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pSVar27 < (int)pPVar36) {
        pvVar16 = pSVar39->marqueeNum;
        if (pvVar16 == (void *)0x0) break;
        if (*(Player **)((int)pvVar16 + 0xc) <= pPVar36) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar24 = ppSVar41[-0xb]->klass;
        if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          pvVar24 = ppSVar41[-0xb]->klass;
        }
        pSVar26 = *(StatisticsUI **)(*(int *)((int)pvVar24 + 0x50) + 0x14);
        if (pSVar26 == (StatisticsUI *)0x0) break;
        if (pSVar26->player <= pPVar36) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar30 = *(UIMarquee **)((int)pvVar16 + (int)pPVar36 * 4 + 0x10);
        if (pUVar30 == (UIMarquee *)0x0) break;
        iVar14 = -(uint)*(byte *)((int)&pPVar36->klass + (int)&pSVar26->userState);
        auVar56._0_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        uVar33 = *(uint *)(*(int *)((int)ppSVar41[-0xb]->klass + 0x50) + 0x18);
        ppSVar41[-0xc] = (StatisticsUI *)0x0;
        UIMarquee::Play(pUVar30,(float)auVar56._0_8_,(float)((ulonglong)auVar56._0_8_ >> 0x20),
                        (int)(float)auVar56._0_8_,(void *)(uVar33 ^ 0x80000000));
        pSVar26 = pSVar39->marqueeNum;
        if (pSVar26 == (StatisticsUI *)0x0) break;
        pvVar16 = extraout_r2_01;
        if (pSVar26->player <= pPVar36) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar16 = extraout_r2_02;
        }
        pUVar15 = (&pSVar26->userState)[(int)pPVar36];
        if (pUVar15 != (UserState *)0x0) {
          pvVar16 = pUVar15->cash;
        }
        if (pUVar15 == (UserState *)0x0 || pvVar16 == (void *)0x0) break;
        func_0x00e97d5c(ppSVar41 + -10,0x1f);
        iVar14 = (*ppSVar41[-9]->klass)(ppSVar41[-10],0);
        __this_02 = (UIImage *)0x0;
        if (iVar14 != 0) {
          __this_02 = *(UIImage **)(iVar14 + 0x3c);
        }
        if (iVar14 == 0 || __this_02 == (UIImage *)0x0) break;
LAB_0026943e:
        ppSVar41[-0xc] = (StatisticsUI *)0x0;
        UIImage::SetTexture(__this_02,(UnitUI *)pUVar22,1,10,ppSVar41[-0xc]);
        bVar6 = extraout_r0_01;
      }
      pPVar36 = (Player *)((int)&pPVar36->klass + 1);
      if (8 < (int)pPVar36) {
        return (bool)bVar6;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_00269464:
  pSVar39 = (StatisticsUI *)func_0x00e899f0();
  ppSVar41[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
  ppSVar41[-0xe] = (StatisticsUI *)(ppSVar41 + -2);
  ppSVar41[-0xf] = pSVar26;
  ppSVar41[-0x10] = pSVar27;
  if (pSVar39->userState != (UserState *)0x0) {
    pSVar26 = UserState::GetArmorListForUnLock(pSVar39->userState,(void *)0x0);
    if ((pSVar39->userState != (UserState *)0x0) &&
       (pSVar39 = UserState::GetWeaponListForUnLock(pSVar39->userState,(void *)0x0),
       pSVar26 != (StatisticsUI *)0x0)) {
      func_0x00e97d5c(ppSVar41 + -0x12,0x14,pSVar26);
      iVar14 = (*ppSVar41[-0x11]->klass)(ppSVar41[-0x12]);
      if (0 < iVar14) {
        return true;
      }
      if (pSVar39 != (StatisticsUI *)0x0) {
        func_0x00e97d5c(ppSVar41 + -0x12,0x14,pSVar39);
        iVar14 = (*ppSVar41[-0x11]->klass)(ppSVar41[-0x12]);
        return 0 < iVar14;
      }
    }
  }
  func_0x00e899f0();
  ppSVar41[-0x13] = (StatisticsUI *)(GetValue + 1);
  ppSVar41[-0x14] = (StatisticsUI *)(ppSVar41 + -0xe);
  ppSVar41[-0x15] = pSVar26;
  ppSVar41[-0x16] = pSVar39;
  auVar56._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
  uVar11 = _powf(0x41200000,(int)auVar56._0_8_);
  auVar56._0_8_ = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
  uVar11 = ___modsi3(extraout_r1_01);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar9 = (*(code *)PTR____divsi3_0128797c)(uVar11,(int)auVar56._0_8_ / 10);
  return (bool)uVar9;
}



// void StatisticsUI__SetExpVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x264180

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetExpVisible(StatisticsUI *__this,bool visible,void *method)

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
  StatisticsUI *pSVar22;
  StatisticsUI *pSVar23;
  Rank *pRVar24;
  UserState *pUVar25;
  undefined4 extraout_r0_06;
  UIMarquee *pUVar26;
  float extraout_r0_07;
  StatisticsUI *extraout_r0_08;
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
  void *method_06;
  void *pvVar28;
  void *extraout_r1_00;
  void *method_07;
  undefined4 extraout_r1_01;
  void *method_08;
  void *method_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  uint uVar29;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UIControlVisible *pUVar30;
  UINumeric *__this_04;
  char *pcVar31;
  Player *pPVar32;
  int iVar33;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar34;
  StatisticsUI *pSVar35;
  UnityEngine_Rect *unaff_r11;
  int iVar36;
  StatisticsUI **ppSVar37;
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
  Player *pPStackY_21c;
  UserState *pUStackY_218;
  StatisticsUI *pSStackY_214;
  void *pvStackY_210;
  StatisticsUI *pSStackY_20c;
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
  UIImage *pUStack_160;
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
  if (cRam0141ed04 == '\0') {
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
    cRam0141ed04 = '\x01';
  }
  bVar6 = *(byte *)&pUVar12->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      *(byte *)((int)&pUVar12->discountstatus + 1) = 0;
      func_0x00e97d5c(&uStack_60,10,pUVar12);
      (*(code *)*puStack_5c)(uStack_60);
      CalcExp((StatisticsUI *)pUVar12,method_01);
      CalcCash((StatisticsUI *)pUVar12,method_02);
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
    goto LAB_002686d0;
  }
  bVar6 = *(byte *)((int)&pUVar12->discountstatus + 1);
  if (bVar6 == 2) {
    bVar7 = UpdateCash((StatisticsUI *)pUVar12,method_00);
    if (bVar7) {
      *(byte *)((int)&pUVar12->discountstatus + 1) = 3;
      *(bool *)&pUVar12->discountstatus = false;
      pUVar12->usemithrils = 0;
      if (pUVar12->weaponList == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)pUVar12->weaponList,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < *(byte *)((int)&pUVar12->discountstatus + 1)) goto LAB_002685e4;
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
        if (extraout_r0_01 == 0.0) goto LAB_002685e4;
        pvVar28 = pUVar12->succCoopBoss;
        if (pvVar28 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar12->discountweapon;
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
            pUVar12->discountweapon = (int)(float)in_q4._0_8_;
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
                  if (__this_01 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar9 = *(int *)pUVar10;
                  pUVar10 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar12->discountweapon = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar7 = UpdateCash((StatisticsUI *)pUVar12,method_00);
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
                  (&SStack_98,(void *)0x0,d1_00,*(System_DateTime *)&pUVar12->discounttime,
                   (void *)0x0);
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = auStack_70;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_08);
        UVar43.m_Width = (float)(int)extraout_d1;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pUVar10 = (UIClickButton *)SStack_90.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0)) {
          bVar6 = 2;
          pvVar28 = __this_06._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          *(byte *)((int)&pUVar12->discountstatus + 1) = bVar6;
          CalcCash((StatisticsUI *)pUVar12,pvVar28);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp((StatisticsUI *)pUVar12,method_00);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUI *)pUVar12,method_03), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_7c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_7c.kind;
        d1.ticks._ticks = SStack_7c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_84,(void *)0x0,d1,*(System_DateTime *)&pUVar12->discounttime,(void *)0x0)
        ;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = auStack_68;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_09);
        UVar43.m_Width = (float)(int)extraout_d1_00;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pUVar10 = (UIClickButton *)SStack_7c.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
          bVar6 = 1;
          pvVar28 = __this_07._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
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
        if (pUVar12->version == (UIStateManager *)0x0) goto LAB_002686d0;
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
          if (pUVar17 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_002686d0;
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
LAB_002686d0:
  pUVar18 = (UIImage *)func_0x00e899f0();
  uStack_cc = 0x2686d5;
  uStack_100 = in_q4._0_8_;
  uStack_f8 = in_q4._8_8_;
  pUVar8 = (UINumeric *)0x141ed0c;
  puStack_d0 = auStack_38;
  if (cRam0141ed0c == '\0') {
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
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar13;
  }
  auVar42 = (undefined1  [16])0x0;
  uStack_118._0_4_ = (void *)0x0;
  uStack_118._4_4_ = (void *)0x0;
  uStack_110._0_4_ = (void *)0x0;
  uStack_110._4_4_ = 0;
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
  uStack_140._0_4_ = (void *)0x0;
  uStack_140._4_4_ = 0;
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
              pUVar8 = (UINumeric *)pUVar18[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_108,0x1f,pUVar12);
              iVar9 = (*(code *)*puStack_104)(uStack_108,pUVar8);
              if (iVar9 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar9 + 0xc);
                pUVar8 = (UINumeric *)pUVar18[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_108,0x1f,pUVar12);
                iVar9 = (*(code *)*puStack_104)(uStack_108,(undefined1 *)((int)&pUVar8->klass + 1));
                if (iVar9 != 0) {
                  pUVar10 = *(UIClickButton **)(iVar9 + 0xc);
                  pUVar8 = (UINumeric *)pUVar18[2].m_TouchFingerId;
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
                    str0 = UIConstant::FormatNum(pSVar21,(int)unaff_r11,method_10);
                    if (pUVar18[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar43 = UIImage::get_Rect((UIImage *)auStack_15c,pUVar18[1].m_Parent);
                      uStack_118._0_4_ = (void *)auStack_15c._0_4_;
                      uStack_118._4_4_ = (void *)auStack_15c._4_4_;
                      uStack_110._0_4_ = (void *)auStack_15c._8_4_;
                      uStack_110._4_4_ = auStack_15c._12_4_;
                      auVar44._0_4_ = UnityEngine.Rect::get_width(UVar43,&uStack_118);
                      auVar44._4_12_ = extraout_var_07;
                      pUVar30 = (UIControlVisible *)pUVar18[1].m_Id;
                      pUStack_160 = (UIImage *)0x0;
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
                          auStack_18c._28_4_ = (UINumeric *)0x0;
                          auStack_18c._24_4_ = (UIImage *)0x0;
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
                                    uStack_140._0_4_ = (void *)auStack_1ac._8_4_;
                                    uStack_140._4_4_ = auStack_1ac._12_4_;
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
  pSVar22 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1d4 = (UIImage *)(CalcCash + 1);
  pPVar32 = (Player *)0x141ed08;
  pNStackY_1ec = unaff_r8;
  pUStackY_1e8 = pUVar18;
  pUStackY_1e4 = pUVar8;
  pUStackY_1e0 = pUVar10;
  pUStackY_1dc = pUVar12;
  pMStackY_1d8 = (MessageBoxUI *)&puStack_d0;
  if (cRam0141ed08 == '\0') {
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    cRam0141ed08 = '\x01';
  }
  bVar6 = pSVar22->subState;
  if (bVar6 == 2) {
    pPVar32 = (Player *)&pSVar22->curMaxCash;
    pSVar22->curCash = *(int *)pPVar32;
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
            pSVar21 = System.Int32::ToString((int)pPVar32,(void *)0x0);
            if (pSVar21 != (System_String *)0x0) {
              iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
              pSVar22->curMarqueeIndex = iVar9;
              PlayMarquee(pSVar22,method_05);
              SetPickupVisible(pSVar22,true,method_12);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar6 == 1) {
    pPVar32 = (Player *)&pSVar22->curMaxCash;
    pSVar22->curCash = *(int *)pPVar32;
    if (pSVar22->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        pUVar12 = (UserState *)Player::GetBossCash(pSVar22->player,(void *)0x0);
        if (pSVar22->player != (Player *)0x0) {
          iVar9 = Player::GetBounsCash(pSVar22->player,(void *)0x0);
          pSVar22->curMaxCash = (int)&unaff_r8->klass + iVar9 + (int)&pUVar12->klass;
          pSVar22->bWillStop = true;
          pSVar21 = System.Int32::ToString((int)pPVar32,(void *)0x0);
          if (pSVar21 != (System_String *)0x0) {
            iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
            pSVar22->curMarqueeIndex = iVar9;
            PlayMarquee(pSVar22,method_04);
            SetComboVisible(pSVar22,true,method_11);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1f8,(void *)0x0,(void *)0x0);
      (pSVar22->time).kind = SStackY_1f8.kind;
      (pSVar22->time).ticks._ticks = SStackY_1f8.ticks._ticks;
      return;
    }
    pSVar22->soundFreq = 0.0;
    pSVar22->curCash = 0;
    if (pSVar22->player != (Player *)0x0) {
      pPVar32 = (Player *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        iVar9 = Player::GetBossCash(pSVar22->player,(void *)0x0);
        pSVar22->curMaxCash = (int)&pPVar32->klass + iVar9;
        pSVar22->bWillStop = true;
        pSVar21 = System.Int32::ToString((int)&pSVar22->curMaxCash,(void *)0x0);
        if (pSVar21 != (System_String *)0x0) {
          iVar9 = System.String::get_Length(pSVar21,(void *)0x0);
          pSVar22->curMarqueeIndex = iVar9;
          PlayMarquee(pSVar22,method_06);
          SetExpVisible(pSVar22,true,method_13);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar23 = (StatisticsUI *)func_0x00e899f0();
  auVar46._12_4_ = 0;
  auVar46._0_12_ = extraout_var_09;
  auVar46 = auVar46 << 0x20;
  pUStackY_1fc = (UIImage *)(UpdateExp + 1);
  ppSVar37 = &pSStackY_20c;
  cVar38 = '\0';
  pSStackY_20c = pSVar22;
  pPStackY_208 = pPVar32;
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
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar38 = '\0';
      if (pSVar23->userState != (UserState *)0x0) {
        pPVar32 = (Player *)0x0;
        iVar9 = UserState::GetExp(pSVar23->userState,(void *)0x0);
        pvVar28 = (void *)pSVar23->totalExp;
        cVar38 = SBORROW4(iVar9,(int)pvVar28);
        if ((int)pvVar28 <= iVar9) {
          if (pSVar23->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar23->userState,(int)pvVar28,(void *)0x0);
          pPVar32 = (Player *)0x1;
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
                bVar7 = IsUnlockEquip(pSVar23,method_07);
                pSVar23->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar25 = (UserState *)func_0x00e899f0();
  pUVar16 = pUVar12;
  pSVar22 = (StatisticsUI *)&pNStackY_200;
  if (cVar38 != '\0') {
    puStackY_220 = (undefined1 *)((int)&pSVar23[-1].ipadImg + 1);
    pvStackY_210 = (void *)0x268e2d;
    pSVar22 = (StatisticsUI *)&pSStackY_214;
    uStackY_234 = auVar42._0_8_;
    ppSVar37 = (StatisticsUI **)auStackY_274;
    pSVar23 = (StatisticsUI *)&UNK_00005ec8;
    pUVar16 = pUVar25;
    pNStackY_22c = unaff_r8;
    pUStackY_228 = pUVar18;
    pUStackY_224 = unaff_r11;
    pPStackY_21c = pPVar32;
    pUStackY_218 = pUVar12;
    pSStackY_214 = (StatisticsUI *)&pNStackY_200;
  }
  pcVar31 = (char *)(((uint)pSVar23 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar31 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar9 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar9;
    *pcVar31 = '\x01';
  }
  ppSVar37[0xf] = (StatisticsUI *)0x0;
  ppSVar37[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar37 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar16->discounttime;
  pSVar23 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar35 = (StatisticsUI *)pUVar16->gametime;
  pUVar12 = (UserState *)pUVar16->shownotify;
  *ppSVar37 = ppSVar37[0xd];
  ppSVar37[1] = pSVar23;
  ppSVar37[2] = pSVar35;
  ppSVar37[3] = (StatisticsUI *)pUVar12;
  ppSVar37[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar37;
  d1_01.ticks._ticks = *(longlong *)(ppSVar37 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar37 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar37 + 1),
             ppSVar37[4]);
  ppSVar37[0xf] = ppSVar37[10];
  ppSVar37[0xe] = ppSVar37[9];
  iVar9 = pUVar16->usemithrils;
  if (iVar9 < 1) {
    return;
  }
  if (*(byte *)((int)&pUVar16->discountstatus + 1) == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar37 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_14);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_06) < 1.0) {
      return;
    }
    iVar9 = pUVar16->usemithrils;
  }
  pPVar32 = (Player *)(9 - iVar9);
  if (*(bool *)&pUVar16->discountstatus != false) {
    auVar53._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar13 = _powf(0x41200000,(int)auVar53._0_8_);
    auVar53._0_8_ = CONCAT44(uVar13,uVar13);
    uVar41 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar16->succCoopBoss;
    pUVar25 = *ppvVar2;
    pSVar23 = (StatisticsUI *)uVar41;
    uVar13 = ___modsi3(*(int *)&pUVar16->showRewardRunningStatus,pSVar23);
    pSVar35 = (StatisticsUI *)___divsi3(uVar13,(int)pSVar23 / 10);
    ppSVar37[5] = pSVar35;
    pUVar12 = pUVar16;
    if (pUVar25 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar25->serverVersion <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar48._0_4_ = UIMarquee::GetVelocity(pUVar26,(void *)0x0);
    auVar48._4_12_ = extraout_var_10;
    pvVar28 = *ppvVar2;
    pSVar23 = (StatisticsUI *)0x0;
    pUVar25 = pUVar16;
    if (pvVar28 == (void *)0x0) goto LAB_00269212;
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
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar40 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
    pSVar23 = *ppvVar2;
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar52._0_8_ = FixedToFP((uVar40 << 0x20) + (uVar40 & 0xffffffff),0,0,0,0x20);
    auVar52._8_8_ = uVar54;
    if ((float)auVar52._0_8_ <= extraout_r0_07) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar52._0_8_,2,0x20);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar26,(void *)0x0);
      pUVar25 = *ppvVar2;
      pSVar23 = extraout_r0_08;
      if (pUVar25 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar25->serverVersion <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar52._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),auVar52._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorAdd(auVar52._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),2);
    }
    auVar53._8_8_ = auVar52._8_8_;
    auVar53._0_8_ = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    pSVar23 = *ppvVar2;
    pUVar25 = pUVar16;
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar53._0_8_ == 0) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar26,(int)ppSVar37[5],(void *)0x0);
      pSVar23 = *ppvVar2;
      if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar26,(void *)0x0);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar53._0_8_ = FixedToFP(auVar53._0_8_,0,0,0,0x20);
      *ppSVar37 = (StatisticsUI *)0x0;
      fVar39 = (float)auVar53._0_8_ / 10.0;
      UIMarquee::Play(pUVar26,fVar39,(float)((ulonglong)auVar53._0_8_ >> 0x20),(int)-fVar39,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar16->discountstatus = false;
  }
  pSVar23 = pUVar16->succCoopBoss;
  pUVar25 = pUVar16;
  if (pSVar23 != (StatisticsUI *)0x0) {
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar37[5] = (StatisticsUI *)pSVar1;
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 != (UIMarquee *)0x0) {
      iVar9 = UIMarquee::GetSelection(pUVar26,(void *)0x0);
      iVar33 = *(int *)&pUVar16->showRewardRunningStatus;
      iVar36 = pUVar16->usemithrils;
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar36,iVar36),0,0,0,0x20);
      uVar13 = _powf(0x41200000,(int)auVar53._0_8_);
      auVar53._0_8_ = FPToFixed(CONCAT44(uVar13,uVar13),0,0,3,0x20);
      uVar13 = ___modsi3(iVar33,(int)auVar53._0_8_);
      iVar27 = ___divsi3(uVar13,(int)auVar53._0_8_ / 10);
      if (iVar9 != iVar27) {
        return;
      }
      pUVar16->usemithrils = iVar36 + -1;
      *(bool *)&pUVar16->discountstatus = true;
      if (0 < iVar36 + -1) {
        return;
      }
      pUVar16->rewardNumber = iVar33;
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
LAB_00269212:
  pSVar35 = (StatisticsUI *)func_0x00e899f0();
  ppSVar37[-1] = (StatisticsUI *)0x269217;
  ppSVar37[-2] = pSVar22;
  ppSVar37[-3] = (StatisticsUI *)pUVar25;
  ppSVar37[-4] = pSVar23;
  ppSVar37[-5] = (StatisticsUI *)pPVar32;
  ppSVar37[-6] = (StatisticsUI *)pUVar12;
  ppSVar37[-7] = (StatisticsUI *)&pUVar16->succCoopBoss;
  ppSVar37[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar13 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar13;
    cRam0141ed10 = '\x01';
  }
  pSVar22 = (StatisticsUI *)pSVar35->curMarqueeIndex;
  pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar19 != (Res2DManager *)0x0) {
    pUVar25 = pRVar19->vUI;
  }
  pSVar23 = pSVar35;
  if (pRVar19 == (Res2DManager *)0x0 || pUVar25 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar35 = (StatisticsUI *)func_0x00e899f0();
    ppSVar37[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar37[-0xe] = (StatisticsUI *)(ppSVar37 + -2);
    ppSVar37[-0xf] = pSVar22;
    ppSVar37[-0x10] = pSVar23;
    pSVar23 = (StatisticsUI *)0x0;
    if (pSVar35->userState != (UserState *)0x0) {
      pSVar22 = UserState::GetArmorListForUnLock(pSVar35->userState,(void *)0x0);
      pSVar23 = (StatisticsUI *)0x0;
      if ((pSVar35->userState != (UserState *)0x0) &&
         (pSVar35 = UserState::GetWeaponListForUnLock(pSVar35->userState,(void *)0x0),
         pSVar23 = pSVar35, pSVar22 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar22);
        pSVar23 = (StatisticsUI *)(*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
        if (0 < (int)pSVar23) {
          return;
        }
        if (pSVar35 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar35);
          (*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar23);
    ppSVar37[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar37[-0x14] = (StatisticsUI *)(ppSVar37 + -0xe);
    ppSVar37[-0x15] = pSVar22;
    ppSVar37[-0x16] = pSVar35;
    auVar53._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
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
  pSVar23 = (StatisticsUI *)(9 - (int)pSVar22);
  pPVar32 = (Player *)0x0;
  ppSVar37[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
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
              ppSVar37[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20)
                              ,(int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
              pSVar22 = pSVar35->marqueeNum;
              if (pSVar22 != (StatisticsUI *)0x0) {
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
                if (pUVar12 != (UserState *)0x0 && pvVar28 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar37 + -10,0x1f);
                  iVar9 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
                  if (iVar9 != 0) {
                    __this_03 = *(UIImage **)(iVar9 + 0x3c);
                    if (__this_03 != (UIImage *)0x0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar23 < (int)pPVar32) {
      pvVar28 = pSVar35->marqueeNum;
      if (pvVar28 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar20 = ppSVar37[-0xb]->klass;
      if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar20 = ppSVar37[-0xb]->klass;
      }
      pSVar22 = *(StatisticsUI **)(*(int *)((int)pvVar20 + 0x50) + 0x14);
      if (pSVar22 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar9 = -(uint)*(byte *)((int)&pPVar32->klass + (int)&pSVar22->userState);
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar29 = *(uint *)(*(int *)((int)ppSVar37[-0xb]->klass + 0x50) + 0x18);
      ppSVar37[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20),
                      (int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
      pSVar22 = pSVar35->marqueeNum;
      if (pSVar22 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar28 = extraout_r2_01;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_02;
      }
      pUVar12 = (&pSVar22->userState)[(int)pPVar32];
      if (pUVar12 != (UserState *)0x0) {
        pvVar28 = pUVar12->cash;
      }
      if (pUVar12 == (UserState *)0x0 || pvVar28 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar37 + -10,0x1f);
      iVar9 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar9 != 0) {
        __this_03 = *(UIImage **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || __this_03 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar37[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar18,1,10,ppSVar37[-0xc]);
    }
    pPVar32 = (Player *)((int)&pPVar32->klass + 1);
    if (8 < (int)pPVar32) {
      return;
    }
  } while( true );
}



// void StatisticsUI__SetComboVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x2641d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetComboVisible(StatisticsUI *__this,bool visible,void *method)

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
  StatisticsUI *pSVar22;
  StatisticsUI *pSVar23;
  Rank *pRVar24;
  UserState *pUVar25;
  undefined4 extraout_r0_06;
  UIMarquee *pUVar26;
  float extraout_r0_07;
  StatisticsUI *extraout_r0_08;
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
  void *method_06;
  void *pvVar28;
  void *extraout_r1_00;
  void *method_07;
  undefined4 extraout_r1_01;
  void *method_08;
  void *method_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  uint uVar29;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UIControlVisible *pUVar30;
  UINumeric *__this_04;
  char *pcVar31;
  Player *pPVar32;
  int iVar33;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar34;
  StatisticsUI *pSVar35;
  UnityEngine_Rect *unaff_r11;
  int iVar36;
  StatisticsUI **ppSVar37;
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
  Player *pPStackY_20c;
  UserState *pUStackY_208;
  StatisticsUI *pSStackY_204;
  void *pvStackY_200;
  StatisticsUI *pSStackY_1fc;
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
  UIImage *pUStack_150;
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
  if (cRam0141ed04 == '\0') {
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
    cRam0141ed04 = '\x01';
  }
  bVar6 = *(byte *)&pUVar11->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      *(byte *)((int)&pUVar11->discountstatus + 1) = 0;
      func_0x00e97d5c(&uStack_50,10,pUVar11);
      (*(code *)*puStack_4c)(uStack_50);
      CalcExp((StatisticsUI *)pUVar11,method_01);
      CalcCash((StatisticsUI *)pUVar11,method_02);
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
    goto LAB_002686d0;
  }
  bVar6 = *(byte *)((int)&pUVar11->discountstatus + 1);
  if (bVar6 == 2) {
    bVar7 = UpdateCash((StatisticsUI *)pUVar11,method_00);
    if (bVar7) {
      *(byte *)((int)&pUVar11->discountstatus + 1) = 3;
      *(bool *)&pUVar11->discountstatus = false;
      pUVar11->usemithrils = 0;
      if (pUVar11->weaponList == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)pUVar11->weaponList,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < *(byte *)((int)&pUVar11->discountstatus + 1)) goto LAB_002685e4;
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
        if (extraout_r0_01 == 0.0) goto LAB_002685e4;
        pvVar28 = pUVar11->succCoopBoss;
        if (pvVar28 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar11->discountweapon;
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
            pUVar11->discountweapon = (int)(float)in_q4._0_8_;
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
                  if (__this_01 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar19 = *(int *)pUVar9;
                  pUVar9 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar19 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar11->discountweapon = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar7 = UpdateCash((StatisticsUI *)pUVar11,method_00);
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
                  (&SStack_88,(void *)0x0,d1_00,*(System_DateTime *)&pUVar11->discounttime,
                   (void *)0x0);
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = auStack_60;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_08);
        UVar43.m_Width = (float)(int)extraout_d1;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        pUVar9 = (UIClickButton *)SStack_80.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0)) {
          bVar6 = 2;
          pvVar28 = __this_06._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          *(byte *)((int)&pUVar11->discountstatus + 1) = bVar6;
          CalcCash((StatisticsUI *)pUVar11,pvVar28);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp((StatisticsUI *)pUVar11,method_00);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUI *)pUVar11,method_03), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_6c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_6c.kind;
        d1.ticks._ticks = SStack_6c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_74,(void *)0x0,d1,*(System_DateTime *)&pUVar11->discounttime,(void *)0x0)
        ;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = auStack_58;
        UVar43._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_09);
        UVar43.m_Width = (float)(int)extraout_d1_00;
        UVar43.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        pUVar9 = (UIClickButton *)SStack_6c.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
          bVar6 = 1;
          pvVar28 = __this_07._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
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
        if (pUVar11->version == (UIStateManager *)0x0) goto LAB_002686d0;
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
          if (pUVar16 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_002686d0;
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
LAB_002686d0:
  pUVar17 = (UIImage *)func_0x00e899f0();
  uStack_bc = 0x2686d5;
  uStack_f0 = in_q4._0_8_;
  uStack_e8 = in_q4._8_8_;
  pUVar8 = (UINumeric *)0x141ed0c;
  puStack_c0 = auStack_28;
  if (cRam0141ed0c == '\0') {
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
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar12;
  }
  auVar42 = (undefined1  [16])0x0;
  uStack_108._0_4_ = (void *)0x0;
  uStack_108._4_4_ = (void *)0x0;
  uStack_100._0_4_ = (void *)0x0;
  uStack_100._4_4_ = 0;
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
  uStack_130._0_4_ = (void *)0x0;
  uStack_130._4_4_ = 0;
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
              pUVar8 = (UINumeric *)pUVar17[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
              iVar19 = (*(code *)*puStack_f4)(uStack_f8,pUVar8);
              if (iVar19 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar19 + 0xc);
                pUVar8 = (UINumeric *)pUVar17[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_f8,0x1f,pUVar11);
                iVar19 = (*(code *)*puStack_f4)(uStack_f8,(undefined1 *)((int)&pUVar8->klass + 1));
                if (iVar19 != 0) {
                  pUVar9 = *(UIClickButton **)(iVar19 + 0xc);
                  pUVar8 = (UINumeric *)pUVar17[2].m_TouchFingerId;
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
                    str0 = UIConstant::FormatNum(pSVar21,(int)unaff_r11,method_10);
                    if (pUVar17[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar43 = UIImage::get_Rect((UIImage *)auStack_14c,pUVar17[1].m_Parent);
                      uStack_108._0_4_ = (void *)auStack_14c._0_4_;
                      uStack_108._4_4_ = (void *)auStack_14c._4_4_;
                      uStack_100._0_4_ = (void *)auStack_14c._8_4_;
                      uStack_100._4_4_ = auStack_14c._12_4_;
                      auVar44._0_4_ = UnityEngine.Rect::get_width(UVar43,&uStack_108);
                      auVar44._4_12_ = extraout_var_07;
                      pUVar30 = (UIControlVisible *)pUVar17[1].m_Id;
                      pUStack_150 = (UIImage *)0x0;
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
                          auStack_17c._28_4_ = (UINumeric *)0x0;
                          auStack_17c._24_4_ = (UIImage *)0x0;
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
                                    uStack_130._0_4_ = (void *)auStack_19c._8_4_;
                                    uStack_130._4_4_ = auStack_19c._12_4_;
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
  pSVar22 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1c4 = (UIImage *)(CalcCash + 1);
  pPVar32 = (Player *)0x141ed08;
  pNStackY_1dc = unaff_r8;
  pUStackY_1d8 = pUVar17;
  pUStackY_1d4 = pUVar8;
  pUStackY_1d0 = pUVar9;
  pUStackY_1cc = pUVar11;
  pMStackY_1c8 = (MessageBoxUI *)&puStack_c0;
  if (cRam0141ed08 == '\0') {
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    cRam0141ed08 = '\x01';
  }
  bVar6 = pSVar22->subState;
  if (bVar6 == 2) {
    pPVar32 = (Player *)&pSVar22->curMaxCash;
    pSVar22->curCash = *(int *)pPVar32;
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
            pSVar21 = System.Int32::ToString((int)pPVar32,(void *)0x0);
            if (pSVar21 != (System_String *)0x0) {
              iVar19 = System.String::get_Length(pSVar21,(void *)0x0);
              pSVar22->curMarqueeIndex = iVar19;
              PlayMarquee(pSVar22,method_05);
              SetPickupVisible(pSVar22,true,method_12);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar6 == 1) {
    pPVar32 = (Player *)&pSVar22->curMaxCash;
    pSVar22->curCash = *(int *)pPVar32;
    if (pSVar22->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        pUVar11 = (UserState *)Player::GetBossCash(pSVar22->player,(void *)0x0);
        if (pSVar22->player != (Player *)0x0) {
          iVar19 = Player::GetBounsCash(pSVar22->player,(void *)0x0);
          pSVar22->curMaxCash = (int)&unaff_r8->klass + iVar19 + (int)&pUVar11->klass;
          pSVar22->bWillStop = true;
          pSVar21 = System.Int32::ToString((int)pPVar32,(void *)0x0);
          if (pSVar21 != (System_String *)0x0) {
            iVar19 = System.String::get_Length(pSVar21,(void *)0x0);
            pSVar22->curMarqueeIndex = iVar19;
            PlayMarquee(pSVar22,method_04);
            SetComboVisible(pSVar22,true,method_11);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1e8,(void *)0x0,(void *)0x0);
      (pSVar22->time).kind = SStackY_1e8.kind;
      (pSVar22->time).ticks._ticks = SStackY_1e8.ticks._ticks;
      return;
    }
    pSVar22->soundFreq = 0.0;
    pSVar22->curCash = 0;
    if (pSVar22->player != (Player *)0x0) {
      pPVar32 = (Player *)Player::GetMonsterCash(pSVar22->player,(void *)0x0);
      if (pSVar22->player != (Player *)0x0) {
        iVar19 = Player::GetBossCash(pSVar22->player,(void *)0x0);
        pSVar22->curMaxCash = (int)&pPVar32->klass + iVar19;
        pSVar22->bWillStop = true;
        pSVar21 = System.Int32::ToString((int)&pSVar22->curMaxCash,(void *)0x0);
        if (pSVar21 != (System_String *)0x0) {
          iVar19 = System.String::get_Length(pSVar21,(void *)0x0);
          pSVar22->curMarqueeIndex = iVar19;
          PlayMarquee(pSVar22,method_06);
          SetExpVisible(pSVar22,true,method_13);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar23 = (StatisticsUI *)func_0x00e899f0();
  auVar46._12_4_ = 0;
  auVar46._0_12_ = extraout_var_09;
  auVar46 = auVar46 << 0x20;
  pUStackY_1ec = (UIImage *)(UpdateExp + 1);
  ppSVar37 = &pSStackY_1fc;
  cVar38 = '\0';
  pSStackY_1fc = pSVar22;
  pPStackY_1f8 = pPVar32;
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
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar38 = '\0';
      if (pSVar23->userState != (UserState *)0x0) {
        pPVar32 = (Player *)0x0;
        iVar19 = UserState::GetExp(pSVar23->userState,(void *)0x0);
        pvVar28 = (void *)pSVar23->totalExp;
        cVar38 = SBORROW4(iVar19,(int)pvVar28);
        if ((int)pvVar28 <= iVar19) {
          if (pSVar23->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar23->userState,(int)pvVar28,(void *)0x0);
          pPVar32 = (Player *)0x1;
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
                bVar7 = IsUnlockEquip(pSVar23,method_07);
                pSVar23->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar25 = (UserState *)func_0x00e899f0();
  pUVar15 = pUVar11;
  pSVar22 = (StatisticsUI *)&pNStackY_1f0;
  if (cVar38 != '\0') {
    puStackY_210 = (undefined1 *)((int)&pSVar23[-1].ipadImg + 1);
    pvStackY_200 = (void *)0x268e2d;
    pSVar22 = (StatisticsUI *)&pSStackY_204;
    uStackY_224 = auVar42._0_8_;
    ppSVar37 = (StatisticsUI **)auStackY_264;
    pSVar23 = (StatisticsUI *)&UNK_00005ec8;
    pUVar15 = pUVar25;
    pNStackY_21c = unaff_r8;
    pUStackY_218 = pUVar17;
    pUStackY_214 = unaff_r11;
    pPStackY_20c = pPVar32;
    pUStackY_208 = pUVar11;
    pSStackY_204 = (StatisticsUI *)&pNStackY_1f0;
  }
  pcVar31 = (char *)(((uint)pSVar23 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar31 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar19 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar19;
    *pcVar31 = '\x01';
  }
  ppSVar37[0xf] = (StatisticsUI *)0x0;
  ppSVar37[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar37 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar15->discounttime;
  pSVar23 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar35 = (StatisticsUI *)pUVar15->gametime;
  pUVar11 = (UserState *)pUVar15->shownotify;
  *ppSVar37 = ppSVar37[0xd];
  ppSVar37[1] = pSVar23;
  ppSVar37[2] = pSVar35;
  ppSVar37[3] = (StatisticsUI *)pUVar11;
  ppSVar37[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar37;
  d1_01.ticks._ticks = *(longlong *)(ppSVar37 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar37 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar37 + 1),
             ppSVar37[4]);
  ppSVar37[0xf] = ppSVar37[10];
  ppSVar37[0xe] = ppSVar37[9];
  iVar19 = pUVar15->usemithrils;
  if (iVar19 < 1) {
    return;
  }
  if (*(byte *)((int)&pUVar15->discountstatus + 1) == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar37 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_14);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_06) < 1.0) {
      return;
    }
    iVar19 = pUVar15->usemithrils;
  }
  pPVar32 = (Player *)(9 - iVar19);
  if (*(bool *)&pUVar15->discountstatus != false) {
    auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
    uVar12 = _powf(0x41200000,(int)auVar53._0_8_);
    auVar53._0_8_ = CONCAT44(uVar12,uVar12);
    uVar41 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar15->succCoopBoss;
    pUVar25 = *ppvVar2;
    pSVar23 = (StatisticsUI *)uVar41;
    uVar12 = ___modsi3(*(int *)&pUVar15->showRewardRunningStatus,pSVar23);
    pSVar35 = (StatisticsUI *)___divsi3(uVar12,(int)pSVar23 / 10);
    ppSVar37[5] = pSVar35;
    pUVar11 = pUVar15;
    if (pUVar25 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar25->serverVersion <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar48._0_4_ = UIMarquee::GetVelocity(pUVar26,(void *)0x0);
    auVar48._4_12_ = extraout_var_10;
    pvVar28 = *ppvVar2;
    pSVar23 = (StatisticsUI *)0x0;
    pUVar25 = pUVar15;
    if (pvVar28 == (void *)0x0) goto LAB_00269212;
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
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar40 = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
    pSVar23 = *ppvVar2;
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar52._0_8_ = FixedToFP((uVar40 << 0x20) + (uVar40 & 0xffffffff),0,0,0,0x20);
    auVar52._8_8_ = uVar54;
    if ((float)auVar52._0_8_ <= extraout_r0_07) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar52._0_8_,2,0x20);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar26,(void *)0x0);
      pUVar25 = *ppvVar2;
      pSVar23 = extraout_r0_08;
      if (pUVar25 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar25->serverVersion <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pUVar25 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar52._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),auVar52._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar26,(void *)0x0);
      auVar53._0_8_ = FloatVectorAdd(auVar52._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),2);
    }
    auVar53._8_8_ = auVar52._8_8_;
    auVar53._0_8_ = FPToFixed(auVar53._0_8_,0,0,3,0x20);
    pSVar23 = *ppvVar2;
    pUVar25 = pUVar15;
    if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar53._0_8_ == 0) {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar26,(int)ppSVar37[5],(void *)0x0);
      pSVar23 = *ppvVar2;
      if (pSVar23 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar26,(void *)0x0);
    }
    else {
      if (pSVar23->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar53._0_8_ = FixedToFP(auVar53._0_8_,0,0,0,0x20);
      *ppSVar37 = (StatisticsUI *)0x0;
      fVar39 = (float)auVar53._0_8_ / 10.0;
      UIMarquee::Play(pUVar26,fVar39,(float)((ulonglong)auVar53._0_8_ >> 0x20),(int)-fVar39,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar15->discountstatus = false;
  }
  pSVar23 = pUVar15->succCoopBoss;
  pUVar25 = pUVar15;
  if (pSVar23 != (StatisticsUI *)0x0) {
    if (pSVar23->player <= pPVar32) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar37[5] = (StatisticsUI *)pSVar1;
    pUVar26 = *(UIMarquee **)((int)pSVar23 + (int)pPVar32 * 4 + 0x10);
    if (pUVar26 != (UIMarquee *)0x0) {
      iVar19 = UIMarquee::GetSelection(pUVar26,(void *)0x0);
      iVar33 = *(int *)&pUVar15->showRewardRunningStatus;
      iVar36 = pUVar15->usemithrils;
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar36,iVar36),0,0,0,0x20);
      uVar12 = _powf(0x41200000,(int)auVar53._0_8_);
      auVar53._0_8_ = FPToFixed(CONCAT44(uVar12,uVar12),0,0,3,0x20);
      uVar12 = ___modsi3(iVar33,(int)auVar53._0_8_);
      iVar27 = ___divsi3(uVar12,(int)auVar53._0_8_ / 10);
      if (iVar19 != iVar27) {
        return;
      }
      pUVar15->usemithrils = iVar36 + -1;
      *(bool *)&pUVar15->discountstatus = true;
      if (0 < iVar36 + -1) {
        return;
      }
      pUVar15->rewardNumber = iVar33;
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
LAB_00269212:
  pSVar35 = (StatisticsUI *)func_0x00e899f0();
  ppSVar37[-1] = (StatisticsUI *)0x269217;
  ppSVar37[-2] = pSVar22;
  ppSVar37[-3] = (StatisticsUI *)pUVar25;
  ppSVar37[-4] = pSVar23;
  ppSVar37[-5] = (StatisticsUI *)pPVar32;
  ppSVar37[-6] = (StatisticsUI *)pUVar11;
  ppSVar37[-7] = (StatisticsUI *)&pUVar15->succCoopBoss;
  ppSVar37[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar12 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar12;
    cRam0141ed10 = '\x01';
  }
  pSVar22 = (StatisticsUI *)pSVar35->curMarqueeIndex;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar25 = pRVar18->vUI;
  }
  pSVar23 = pSVar35;
  if (pRVar18 == (Res2DManager *)0x0 || pUVar25 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar35 = (StatisticsUI *)func_0x00e899f0();
    ppSVar37[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar37[-0xe] = (StatisticsUI *)(ppSVar37 + -2);
    ppSVar37[-0xf] = pSVar22;
    ppSVar37[-0x10] = pSVar23;
    pSVar23 = (StatisticsUI *)0x0;
    if (pSVar35->userState != (UserState *)0x0) {
      pSVar22 = UserState::GetArmorListForUnLock(pSVar35->userState,(void *)0x0);
      pSVar23 = (StatisticsUI *)0x0;
      if ((pSVar35->userState != (UserState *)0x0) &&
         (pSVar35 = UserState::GetWeaponListForUnLock(pSVar35->userState,(void *)0x0),
         pSVar23 = pSVar35, pSVar22 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar22);
        pSVar23 = (StatisticsUI *)(*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
        if (0 < (int)pSVar23) {
          return;
        }
        if (pSVar35 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar37 + -0x12,0x14,pSVar35);
          (*ppSVar37[-0x11]->klass)(ppSVar37[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar23);
    ppSVar37[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar37[-0x14] = (StatisticsUI *)(ppSVar37 + -0xe);
    ppSVar37[-0x15] = pSVar22;
    ppSVar37[-0x16] = pSVar35;
    auVar53._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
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
  pSVar23 = (StatisticsUI *)(9 - (int)pSVar22);
  pPVar32 = (Player *)0x0;
  ppSVar37[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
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
              ppSVar37[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20)
                              ,(int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
              pSVar22 = pSVar35->marqueeNum;
              if (pSVar22 != (StatisticsUI *)0x0) {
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
                if (pUVar11 != (UserState *)0x0 && pvVar28 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar37 + -10,0x1f);
                  iVar19 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
                  if (iVar19 != 0) {
                    __this_03 = *(UIImage **)(iVar19 + 0x3c);
                    if (__this_03 != (UIImage *)0x0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar23 < (int)pPVar32) {
      pvVar28 = pSVar35->marqueeNum;
      if (pvVar28 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar28 + 0xc) <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar20 = ppSVar37[-0xb]->klass;
      if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) && (*(int *)((int)pvVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar20 = ppSVar37[-0xb]->klass;
      }
      pSVar22 = *(StatisticsUI **)(*(int *)((int)pvVar20 + 0x50) + 0x14);
      if (pSVar22 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = *(UIMarquee **)((int)pvVar28 + (int)pPVar32 * 4 + 0x10);
      if (pUVar26 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar19 = -(uint)*(byte *)((int)&pPVar32->klass + (int)&pSVar22->userState);
      auVar53._0_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar29 = *(uint *)(*(int *)((int)ppSVar37[-0xb]->klass + 0x50) + 0x18);
      ppSVar37[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar26,(float)auVar53._0_8_,(float)((ulonglong)auVar53._0_8_ >> 0x20),
                      (int)(float)auVar53._0_8_,(void *)(uVar29 ^ 0x80000000));
      pSVar22 = pSVar35->marqueeNum;
      if (pSVar22 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar28 = extraout_r2_01;
      if (pSVar22->player <= pPVar32) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_02;
      }
      pUVar11 = (&pSVar22->userState)[(int)pPVar32];
      if (pUVar11 != (UserState *)0x0) {
        pvVar28 = pUVar11->cash;
      }
      if (pUVar11 == (UserState *)0x0 || pvVar28 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar37 + -10,0x1f);
      iVar19 = (*ppSVar37[-9]->klass)(ppSVar37[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar19 != 0) {
        __this_03 = *(UIImage **)(iVar19 + 0x3c);
      }
      if (iVar19 == 0 || __this_03 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar37[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar17,1,10,ppSVar37[-0xc]);
    }
    pPVar32 = (Player *)((int)&pPVar32->klass + 1);
    if (8 < (int)pPVar32) {
      return;
    }
  } while( true );
}



// void StatisticsUI__SetPickupVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x26422c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetPickupVisible(StatisticsUI *__this,bool visible,void *method)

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
  StatisticsUI *extraout_r0_03;
  NavigationBarUI *extraout_r0_04;
  UINumeric *extraout_r0_05;
  StatisticsUI *pSVar19;
  StatisticsUI *pSVar20;
  Rank *pRVar21;
  UserState *pUVar22;
  undefined4 extraout_r0_06;
  UIMarquee *pUVar23;
  float extraout_r0_07;
  StatisticsUI *extraout_r0_08;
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
  void *method_06;
  void *pvVar25;
  void *extraout_r1_00;
  void *method_07;
  undefined4 extraout_r1_01;
  void *method_08;
  void *method_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  uint uVar26;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UINumeric *__this_04;
  UIControlVisible *pUVar27;
  UINumeric *__this_05;
  char *pcVar28;
  Player *pPVar29;
  int iVar30;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar31;
  StatisticsUI *pSVar32;
  UnityEngine_Rect *unaff_r11;
  int iVar33;
  StatisticsUI **ppSVar34;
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
  Player *pPStackY_1fc;
  UserState *pUStackY_1f8;
  StatisticsUI *pSStackY_1f4;
  void *pvStackY_1f0;
  StatisticsUI *pSStackY_1ec;
  Player *pPStackY_1e8;
  UserState *pUStackY_1e4;
  NavigationBarUI *pNStackY_1e0;
  UIImage *pUStackY_1dc;
  System_DateTime SStackY_1d8;
  NavigationBarUI *pNStackY_1cc;
  UIImage *pUStackY_1c8;
  UINumeric *pUStackY_1c4;
  StatisticsUI *pSStackY_1c0;
  UserState *pUStackY_1bc;
  MessageBoxUI *pMStackY_1b8;
  UIImage *pUStackY_1b4;
  UIImage *apUStack_19c [4];
  undefined1 auStack_18c [32];
  undefined1 auStack_16c [32];
  UIDialog *pUStack_14c;
  UIImage *pUStack_148;
  void *pvStack_144;
  UIImage *pUStack_140;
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
  
  if (__this->pickupShadowImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->pickupShadowImg,visible,(void *)0x0);
    if (__this->pickupImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->pickupImg,visible,(void *)0x0);
      if (__this->pickupCashImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->pickupCashImg,visible,(void *)0x0);
        if (__this->pickupCashNum != (UINumeric *)0x0) {
          UIControl::set_Visible((UIControl *)__this->pickupCashNum,visible,(void *)0x0);
          if (__this->pickupEnergyImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->pickupEnergyImg,visible,(void *)0x0);
            if (__this->pickupEnergyNum != (UINumeric *)0x0) {
              __this->pickupEnergyNum->m_Visible = visible;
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
  if (cRam0141ed04 == '\0') {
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
    cRam0141ed04 = '\x01';
  }
  bVar6 = *(byte *)&pUVar8->itemList;
  if (bVar6 != 2) {
    if (bVar6 == 1) {
      *(byte *)((int)&pUVar8->discountstatus + 1) = 0;
      func_0x00e97d5c(&uStack_40,10,pUVar8);
      (*(code *)*puStack_3c)(uStack_40);
      CalcExp((StatisticsUI *)pUVar8,method_01);
      CalcCash((StatisticsUI *)pUVar8,method_02);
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
    goto LAB_002686d0;
  }
  bVar6 = *(byte *)((int)&pUVar8->discountstatus + 1);
  if (bVar6 == 2) {
    bVar7 = UpdateCash((StatisticsUI *)pUVar8,method_00);
    if (bVar7) {
      *(byte *)((int)&pUVar8->discountstatus + 1) = 3;
      *(bool *)&pUVar8->discountstatus = false;
      pUVar8->usemithrils = 0;
      if (pUVar8->weaponList == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)pUVar8->weaponList,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < *(byte *)((int)&pUVar8->discountstatus + 1)) goto LAB_002685e4;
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
        if (extraout_r0_01 == 0.0) goto LAB_002685e4;
        pvVar25 = pUVar8->succCoopBoss;
        if (pvVar25 != (void *)0x0) {
          in_q4._0_4_ = (float)pUVar8->discountweapon;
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
            pUVar8->discountweapon = (int)(float)in_q4._0_8_;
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
                  __this = (StatisticsUI *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    UVar40.m_XMin = (float)func_0x00e97f1c();
                    UVar40.m_YMin = (float)extraout_var_04._0_4_;
                    UVar40.m_Width = (float)extraout_var_04._4_4_;
                    UVar40.m_Height = (float)extraout_var_04._8_4_;
                  }
                  if (__this_01 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar16 = *(int *)__this;
                  __this = (StatisticsUI *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x24),
                             (void *)0x0);
                  pUVar8->discountweapon = 0;
                }
                goto LAB_002685e4;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar6 == 1) {
      bVar7 = UpdateCash((StatisticsUI *)pUVar8,method_00);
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
                  (&SStack_78,(void *)0x0,d1_00,*(System_DateTime *)&pUVar8->discounttime,
                   (void *)0x0);
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = auStack_50;
        UVar40._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_08);
        UVar40.m_Width = (float)(int)extraout_d1;
        UVar40.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        __this = (StatisticsUI *)SStack_70.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0)) {
          bVar6 = 2;
          pvVar25 = __this_07._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          *(byte *)((int)&pUVar8->discountstatus + 1) = bVar6;
          CalcCash((StatisticsUI *)pUVar8,pvVar25);
        }
      }
      goto LAB_002684f6;
    }
    if (bVar6 == 0) {
      bVar7 = UpdateExp((StatisticsUI *)pUVar8,method_00);
      if ((bVar7) && (bVar7 = UpdateCash((StatisticsUI *)pUVar8,method_03), bVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (NavigationBarUI *)0x0;
        System.DateTime::get_Now(&SStack_5c,(void *)0x0,(void *)0x0);
        d1.kind = SStack_5c.kind;
        d1.ticks._ticks = SStack_5c.ticks._ticks;
        System.DateTime::op_Subtraction
                  (&SStack_64,(void *)0x0,d1,*(System_DateTime *)&pUVar8->discounttime,(void *)0x0);
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = auStack_48;
        UVar40._0_8_ = System.TimeSpan::get_TotalSeconds(__this_08,method_09);
        UVar40.m_Width = (float)(int)extraout_d1_00;
        UVar40.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        __this = (StatisticsUI *)SStack_5c.kind;
        if (1.5 < (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
          bVar6 = 1;
          pvVar25 = __this_08._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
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
        if (pUVar8->version == (UIStateManager *)0x0) goto LAB_002686d0;
        uVar3 = unaff_r11[-0xffffffff00000002].m_YMin;
        uVar4 = unaff_r11[-0xffffffff00000002].m_Width;
        uVar5 = unaff_r11[-0xffffffff00000002].m_Height;
        touch.position.y = (float)uVar5;
        touch.position.x = (float)uVar4;
        touch.fingerId = uVar3;
        fVar36 = unaff_r11->m_XMin;
        __this = (StatisticsUI *)unaff_r11[-1].m_Width;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8->version->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          pUVar13 = pUVar8->version;
          __this_02 = (UIManager *)0x0;
          if (pUVar13 != (UIStateManager *)0x0) {
            __this_02 = pUVar13->m_UIManager;
          }
          if (pUVar13 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_002686d0;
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
LAB_002686d0:
  pUVar14 = (UIImage *)func_0x00e899f0();
  uStack_ac = 0x2686d5;
  uStack_e0 = in_q4._0_8_;
  uStack_d8 = in_q4._8_8_;
  __this_04 = (UINumeric *)0x141ed0c;
  puStack_b0 = auStack_18;
  if (cRam0141ed0c == '\0') {
    uVar9 = func_0x00e8e7f8(0xd);
    __this = (StatisticsUI *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  auVar39 = (undefined1  [16])0x0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_f0._0_4_ = (void *)0x0;
  uStack_f0._4_4_ = 0;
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
  uStack_120._0_4_ = (void *)0x0;
  uStack_120._4_4_ = 0;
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
         (__this = (StatisticsUI *)UserState::GetExp(pUVar12,(void *)0x0),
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
              __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
              iVar16 = (*(code *)*puStack_e4)(uStack_e8,__this_04);
              if (iVar16 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar16 + 0xc);
                __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_e8,0x1f,pUVar8);
                iVar16 = (*(code *)*puStack_e4)
                                   (uStack_e8,(undefined1 *)((int)&__this_04->klass + 1));
                if (iVar16 != 0) {
                  __this = *(StatisticsUI **)(iVar16 + 0xc);
                  __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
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
                    str0 = UIConstant::FormatNum(pSVar18,(int)unaff_r11,method_10);
                    if (pUVar14[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar40 = UIImage::get_Rect((UIImage *)auStack_13c,pUVar14[1].m_Parent);
                      uStack_f8._0_4_ = (void *)auStack_13c._0_4_;
                      uStack_f8._4_4_ = (void *)auStack_13c._4_4_;
                      uStack_f0._0_4_ = (void *)auStack_13c._8_4_;
                      uStack_f0._4_4_ = auStack_13c._12_4_;
                      auVar41._0_4_ = UnityEngine.Rect::get_width(UVar40,&uStack_f8);
                      auVar41._4_12_ = extraout_var_07;
                      pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                      pUStack_140 = (UIImage *)0x0;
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
                          __this = (StatisticsUI *)0x0;
                          UIControlVisible::SetClipOffs(pUVar27,1,auVar42._0_8_,pUStack_14c);
                          pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                          auStack_16c._28_4_ = (UINumeric *)0x0;
                          auStack_16c._24_4_ = (UIImage *)0x0;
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
                                    uStack_120._0_4_ = (void *)auStack_18c._8_4_;
                                    uStack_120._4_4_ = auStack_18c._12_4_;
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
                                    __this = (StatisticsUI *)0x0;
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
              __this = (StatisticsUI *)0x0;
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
  pSVar19 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1b4 = (UIImage *)(CalcCash + 1);
  pPVar29 = (Player *)0x141ed08;
  pNStackY_1cc = unaff_r8;
  pUStackY_1c8 = pUVar14;
  pUStackY_1c4 = __this_04;
  pSStackY_1c0 = __this;
  pUStackY_1bc = pUVar8;
  pMStackY_1b8 = (MessageBoxUI *)&puStack_b0;
  if (cRam0141ed08 == '\0') {
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    cRam0141ed08 = '\x01';
  }
  bVar6 = pSVar19->subState;
  if (bVar6 == 2) {
    pPVar29 = (Player *)&pSVar19->curMaxCash;
    pSVar19->curCash = *(int *)pPVar29;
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
            pSVar18 = System.Int32::ToString((int)pPVar29,(void *)0x0);
            if (pSVar18 != (System_String *)0x0) {
              iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
              pSVar19->curMarqueeIndex = iVar16;
              PlayMarquee(pSVar19,method_05);
              SetPickupVisible(pSVar19,true,method_12);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar6 == 1) {
    pPVar29 = (Player *)&pSVar19->curMaxCash;
    pSVar19->curCash = *(int *)pPVar29;
    if (pSVar19->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        pUVar8 = (UserState *)Player::GetBossCash(pSVar19->player,(void *)0x0);
        if (pSVar19->player != (Player *)0x0) {
          iVar16 = Player::GetBounsCash(pSVar19->player,(void *)0x0);
          pSVar19->curMaxCash = (int)&unaff_r8->klass + iVar16 + (int)&pUVar8->klass;
          pSVar19->bWillStop = true;
          pSVar18 = System.Int32::ToString((int)pPVar29,(void *)0x0);
          if (pSVar18 != (System_String *)0x0) {
            iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
            pSVar19->curMarqueeIndex = iVar16;
            PlayMarquee(pSVar19,method_04);
            SetComboVisible(pSVar19,true,method_11);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1d8,(void *)0x0,(void *)0x0);
      (pSVar19->time).kind = SStackY_1d8.kind;
      (pSVar19->time).ticks._ticks = SStackY_1d8.ticks._ticks;
      return;
    }
    pSVar19->soundFreq = 0.0;
    pSVar19->curCash = 0;
    if (pSVar19->player != (Player *)0x0) {
      pPVar29 = (Player *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        iVar16 = Player::GetBossCash(pSVar19->player,(void *)0x0);
        pSVar19->curMaxCash = (int)&pPVar29->klass + iVar16;
        pSVar19->bWillStop = true;
        pSVar18 = System.Int32::ToString((int)&pSVar19->curMaxCash,(void *)0x0);
        if (pSVar18 != (System_String *)0x0) {
          iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
          pSVar19->curMarqueeIndex = iVar16;
          PlayMarquee(pSVar19,method_06);
          SetExpVisible(pSVar19,true,method_13);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar20 = (StatisticsUI *)func_0x00e899f0();
  auVar43._12_4_ = 0;
  auVar43._0_12_ = extraout_var_09;
  auVar43 = auVar43 << 0x20;
  pUStackY_1dc = (UIImage *)(UpdateExp + 1);
  ppSVar34 = &pSStackY_1ec;
  cVar35 = '\0';
  pSStackY_1ec = pSVar19;
  pPStackY_1e8 = pPVar29;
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
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar35 = '\0';
      if (pSVar20->userState != (UserState *)0x0) {
        pPVar29 = (Player *)0x0;
        iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
        pvVar25 = (void *)pSVar20->totalExp;
        cVar35 = SBORROW4(iVar16,(int)pvVar25);
        if ((int)pvVar25 <= iVar16) {
          if (pSVar20->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar20->userState,(int)pvVar25,(void *)0x0);
          pPVar29 = (Player *)0x1;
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
                bVar7 = IsUnlockEquip(pSVar20,method_07);
                pSVar20->unlock = bVar7;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar22 = (UserState *)func_0x00e899f0();
  pUVar12 = pUVar8;
  pSVar19 = (StatisticsUI *)&pNStackY_1e0;
  if (cVar35 != '\0') {
    puStackY_200 = (undefined1 *)((int)&pSVar20[-1].ipadImg + 1);
    pvStackY_1f0 = (void *)0x268e2d;
    pSVar19 = (StatisticsUI *)&pSStackY_1f4;
    uStackY_214 = auVar39._0_8_;
    ppSVar34 = (StatisticsUI **)auStackY_254;
    pSVar20 = (StatisticsUI *)&UNK_00005ec8;
    pUVar12 = pUVar22;
    pNStackY_20c = unaff_r8;
    pUStackY_208 = pUVar14;
    pUStackY_204 = unaff_r11;
    pPStackY_1fc = pPVar29;
    pUStackY_1f8 = pUVar8;
    pSStackY_1f4 = (StatisticsUI *)&pNStackY_1e0;
  }
  pcVar28 = (char *)(((uint)pSVar20 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar28 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    *pcVar28 = '\x01';
  }
  ppSVar34[0xf] = (StatisticsUI *)0x0;
  ppSVar34[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar34 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar12->discounttime;
  pSVar20 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar32 = (StatisticsUI *)pUVar12->gametime;
  pUVar8 = (UserState *)pUVar12->shownotify;
  *ppSVar34 = ppSVar34[0xd];
  ppSVar34[1] = pSVar20;
  ppSVar34[2] = pSVar32;
  ppSVar34[3] = (StatisticsUI *)pUVar8;
  ppSVar34[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar34;
  d1_01.ticks._ticks = *(longlong *)(ppSVar34 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar34 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar34 + 1),
             ppSVar34[4]);
  ppSVar34[0xf] = ppSVar34[10];
  ppSVar34[0xe] = ppSVar34[9];
  iVar16 = pUVar12->usemithrils;
  if (iVar16 < 1) {
    return;
  }
  if (*(byte *)((int)&pUVar12->discountstatus + 1) == 0) {
    __this_09._ticks._4_4_ = 0;
    __this_09._ticks._0_4_ = ppSVar34 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_09,method_14);
    if ((double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_06) < 1.0) {
      return;
    }
    iVar16 = pUVar12->usemithrils;
  }
  pPVar29 = (Player *)(9 - iVar16);
  if (*(bool *)&pUVar12->discountstatus != false) {
    auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar50._0_8_);
    auVar50._0_8_ = CONCAT44(uVar9,uVar9);
    uVar38 = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar12->succCoopBoss;
    pUVar22 = *ppvVar2;
    pSVar20 = (StatisticsUI *)uVar38;
    uVar9 = ___modsi3(*(int *)&pUVar12->showRewardRunningStatus,pSVar20);
    pSVar32 = (StatisticsUI *)___divsi3(uVar9,(int)pSVar20 / 10);
    ppSVar34[5] = pSVar32;
    pUVar8 = pUVar12;
    if (pUVar22 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar22->serverVersion <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pUVar22 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar45._0_4_ = UIMarquee::GetVelocity(pUVar23,(void *)0x0);
    auVar45._4_12_ = extraout_var_10;
    pvVar25 = *ppvVar2;
    pSVar20 = (StatisticsUI *)0x0;
    pUVar22 = pUVar12;
    if (pvVar25 == (void *)0x0) goto LAB_00269212;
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
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar37 = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar49._0_8_ = FixedToFP((uVar37 << 0x20) + (uVar37 & 0xffffffff),0,0,0,0x20);
    auVar49._8_8_ = uVar51;
    if ((float)auVar49._0_8_ <= extraout_r0_07) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar50._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),auVar49._0_8_,2,0x20);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar23,(void *)0x0);
      pUVar22 = *ppvVar2;
      pSVar20 = extraout_r0_08;
      if (pUVar22 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar22->serverVersion <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pUVar22 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar49._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),auVar49._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar50._0_8_ = FloatVectorAdd(auVar49._0_8_,CONCAT44(extraout_r0_09,extraout_r0_09),2);
    }
    auVar50._8_8_ = auVar49._8_8_;
    auVar50._0_8_ = FPToFixed(auVar50._0_8_,0,0,3,0x20);
    pSVar20 = *ppvVar2;
    pUVar22 = pUVar12;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar50._0_8_ == 0) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar23,(int)ppSVar34[5],(void *)0x0);
      pSVar20 = *ppvVar2;
      if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar23,(void *)0x0);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar50._0_8_ = FixedToFP(auVar50._0_8_,0,0,0,0x20);
      *ppSVar34 = (StatisticsUI *)0x0;
      fVar36 = (float)auVar50._0_8_ / 10.0;
      UIMarquee::Play(pUVar23,fVar36,(float)((ulonglong)auVar50._0_8_ >> 0x20),(int)-fVar36,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar12->discountstatus = false;
  }
  pSVar20 = pUVar12->succCoopBoss;
  pUVar22 = pUVar12;
  if (pSVar20 != (StatisticsUI *)0x0) {
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar34[5] = (StatisticsUI *)pSVar1;
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 != (UIMarquee *)0x0) {
      iVar16 = UIMarquee::GetSelection(pUVar23,(void *)0x0);
      iVar30 = *(int *)&pUVar12->showRewardRunningStatus;
      iVar33 = pUVar12->usemithrils;
      auVar50._0_8_ = FixedToFP(CONCAT44(iVar33,iVar33),0,0,0,0x20);
      uVar9 = _powf(0x41200000,(int)auVar50._0_8_);
      auVar50._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
      uVar9 = ___modsi3(iVar30,(int)auVar50._0_8_);
      iVar24 = ___divsi3(uVar9,(int)auVar50._0_8_ / 10);
      if (iVar16 != iVar24) {
        return;
      }
      pUVar12->usemithrils = iVar33 + -1;
      *(bool *)&pUVar12->discountstatus = true;
      if (0 < iVar33 + -1) {
        return;
      }
      pUVar12->rewardNumber = iVar30;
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
LAB_00269212:
  pSVar32 = (StatisticsUI *)func_0x00e899f0();
  ppSVar34[-1] = (StatisticsUI *)0x269217;
  ppSVar34[-2] = pSVar19;
  ppSVar34[-3] = (StatisticsUI *)pUVar22;
  ppSVar34[-4] = pSVar20;
  ppSVar34[-5] = (StatisticsUI *)pPVar29;
  ppSVar34[-6] = (StatisticsUI *)pUVar8;
  ppSVar34[-7] = (StatisticsUI *)&pUVar12->succCoopBoss;
  ppSVar34[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar9;
    cRam0141ed10 = '\x01';
  }
  pSVar19 = (StatisticsUI *)pSVar32->curMarqueeIndex;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar22 = pRVar15->vUI;
  }
  pSVar20 = pSVar32;
  if (pRVar15 == (Res2DManager *)0x0 || pUVar22 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar32 = (StatisticsUI *)func_0x00e899f0();
    ppSVar34[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar34[-0xe] = (StatisticsUI *)(ppSVar34 + -2);
    ppSVar34[-0xf] = pSVar19;
    ppSVar34[-0x10] = pSVar20;
    pSVar20 = (StatisticsUI *)0x0;
    if (pSVar32->userState != (UserState *)0x0) {
      pSVar19 = UserState::GetArmorListForUnLock(pSVar32->userState,(void *)0x0);
      pSVar20 = (StatisticsUI *)0x0;
      if ((pSVar32->userState != (UserState *)0x0) &&
         (pSVar32 = UserState::GetWeaponListForUnLock(pSVar32->userState,(void *)0x0),
         pSVar20 = pSVar32, pSVar19 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar34 + -0x12,0x14,pSVar19);
        pSVar20 = (StatisticsUI *)(*ppSVar34[-0x11]->klass)(ppSVar34[-0x12]);
        if (0 < (int)pSVar20) {
          return;
        }
        if (pSVar32 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar34 + -0x12,0x14,pSVar32);
          (*ppSVar34[-0x11]->klass)(ppSVar34[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar20);
    ppSVar34[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar34[-0x14] = (StatisticsUI *)(ppSVar34 + -0xe);
    ppSVar34[-0x15] = pSVar19;
    ppSVar34[-0x16] = pSVar32;
    auVar50._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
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
  pSVar20 = (StatisticsUI *)(9 - (int)pSVar19);
  pPVar29 = (Player *)0x0;
  ppSVar34[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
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
              ppSVar34[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar23,(float)auVar50._0_8_,(float)((ulonglong)auVar50._0_8_ >> 0x20)
                              ,(int)(float)auVar50._0_8_,(void *)(uVar26 ^ 0x80000000));
              pSVar19 = pSVar32->marqueeNum;
              if (pSVar19 != (StatisticsUI *)0x0) {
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
                if (pUVar8 != (UserState *)0x0 && pvVar25 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar34 + -10,0x1f);
                  iVar16 = (*ppSVar34[-9]->klass)(ppSVar34[-10],0);
                  if (iVar16 != 0) {
                    __this_03 = *(UIImage **)(iVar16 + 0x3c);
                    if (__this_03 != (UIImage *)0x0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar20 < (int)pPVar29) {
      pvVar25 = pSVar32->marqueeNum;
      if (pvVar25 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar25 + 0xc) <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar17 = ppSVar34[-0xb]->klass;
      if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar17 = ppSVar34[-0xb]->klass;
      }
      pSVar19 = *(StatisticsUI **)(*(int *)((int)pvVar17 + 0x50) + 0x14);
      if (pSVar19 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar19->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar16 = -(uint)*(byte *)((int)&pPVar29->klass + (int)&pSVar19->userState);
      auVar50._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar26 = *(uint *)(*(int *)((int)ppSVar34[-0xb]->klass + 0x50) + 0x18);
      ppSVar34[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar23,(float)auVar50._0_8_,(float)((ulonglong)auVar50._0_8_ >> 0x20),
                      (int)(float)auVar50._0_8_,(void *)(uVar26 ^ 0x80000000));
      pSVar19 = pSVar32->marqueeNum;
      if (pSVar19 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar25 = extraout_r2_01;
      if (pSVar19->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_02;
      }
      pUVar8 = (&pSVar19->userState)[(int)pPVar29];
      if (pUVar8 != (UserState *)0x0) {
        pvVar25 = pUVar8->cash;
      }
      if (pUVar8 == (UserState *)0x0 || pvVar25 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar34 + -10,0x1f);
      iVar16 = (*ppSVar34[-9]->klass)(ppSVar34[-10],0);
      __this_03 = (UIImage *)0x0;
      if (iVar16 != 0) {
        __this_03 = *(UIImage **)(iVar16 + 0x3c);
      }
      if (iVar16 == 0 || __this_03 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar34[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(__this_03,(UnitUI *)pUVar14,1,10,ppSVar34[-0xc]);
    }
    pPVar29 = (Player *)((int)&pPVar29->klass + 1);
    if (8 < (int)pPVar29) {
      return;
    }
  } while( true );
}



// bool StatisticsUI__Update (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264288

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::Update(StatisticsUI *__this,void *method)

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
  StatisticsUI *pSVar19;
  StatisticsUI *pSVar20;
  Rank *pRVar21;
  UserState *pUVar22;
  undefined4 extraout_r0_09;
  UIMarquee *pUVar23;
  float extraout_r0_10;
  StatisticsUI *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  int iVar24;
  UIImage *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *pvVar25;
  void *extraout_r1;
  void *method_06;
  undefined4 extraout_r1_00;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  uint uVar26;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UINumeric *__this_04;
  UIControlVisible *pUVar27;
  UINumeric *__this_05;
  char *pcVar28;
  UIClickButton *unaff_r5;
  Player *pPVar29;
  UserState *pUVar30;
  int iVar31;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar32;
  StatisticsUI *pSVar33;
  UnityEngine_Rect *unaff_r11;
  int iVar34;
  StatisticsUI **ppSVar35;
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
  Player *pPStackY_1ec;
  UserState *pUStackY_1e8;
  StatisticsUI *pSStackY_1e4;
  void *pvStackY_1e0;
  StatisticsUI *pSStackY_1dc;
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
  UIImage *pUStack_130;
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
  if (cRam0141ed04 == '\0') {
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
    cRam0141ed04 = '\x01';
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
    goto LAB_002686d0;
  }
  bVar6 = __this->subState;
  if (bVar6 == 2) {
    bVar7 = UpdateCash(__this,method);
    if (bVar7) {
      __this->subState = 3;
      __this->bWillStop = false;
      __this->curMarqueeIndex = 0;
      if (__this->continueBtn == (UIClickButton *)0x0) goto LAB_002686d0;
      UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
    }
LAB_002684f6:
    if (2 < __this->subState) goto LAB_002685e4;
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
        if (extraout_r0_04 == 0.0) goto LAB_002685e4;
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
                  if (__this_01 == (AudioManager *)0x0) goto LAB_002686d0;
                  iVar16 = *(int *)unaff_r5;
                  unaff_r5 = (UIClickButton *)0x0;
                  AudioManager::PlaySound
                            (__this_01,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x24),
                             (void *)0x0);
                  __this->soundFreq = 0.0;
                }
                goto LAB_002685e4;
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
        in_q0._0_8_ = System.TimeSpan::get_TotalSeconds(__this_06,method_07);
        in_q0.m_Width = (float)(int)extraout_d1;
        in_q0.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
        unaff_r5 = (UIClickButton *)SStack_60.kind;
        if (1.5 < (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02)) {
          bVar6 = 2;
          pvVar25 = __this_06._ticks._4_4_;
LAB_002684ec:
          unaff_r8 = (NavigationBarUI *)0x0;
          __this->subState = bVar6;
          CalcCash(__this,pvVar25);
        }
      }
      goto LAB_002684f6;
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
        in_q0._0_8_ = System.TimeSpan::get_TotalSeconds(__this_07,method_08);
        in_q0.m_Width = (float)(int)extraout_d1_00;
        in_q0.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
        unaff_r5 = (UIClickButton *)SStack_4c.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03)) {
          bVar6 = 1;
          pvVar25 = __this_07._ticks._4_4_;
          goto LAB_002684ec;
        }
      }
      goto LAB_002684f6;
    }
LAB_002685e4:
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
        if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_002686d0;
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
          if (pUVar13 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) goto LAB_002686d0;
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
      __this = (StatisticsUI *)__this->newsTxt;
      if ((UserState *)__this != (UserState *)0x0) {
        pNVar32 = (NavigationBarUI *)((UserState *)__this)->stageState;
      }
      if ((UserState *)__this != (UserState *)0x0 && pNVar32 != (NavigationBarUI *)0x0) {
        FrUIText::set_Rect((FrUIText *)pNVar32,in_q0,(UIImage *)((UserState *)__this)->storageInfo);
        return false;
      }
    }
  }
LAB_002686d0:
  pUVar14 = (UIImage *)func_0x00e899f0();
  aiStack_a0[1] = 0x2686d5;
  uStack_d0 = in_q4._0_8_;
  uStack_c8 = in_q4._8_8_;
  __this_04 = (UINumeric *)0x141ed0c;
  aiStack_a0[0] = (int)register0x00000054 + -8;
  if (cRam0141ed0c == '\0') {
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
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  auVar40 = (undefined1  [16])0x0;
  auStack_e8._0_4_ = (void *)0x0;
  auStack_e8._4_4_ = (void *)0x0;
  auStack_e8._8_4_ = (void *)0x0;
  auStack_e8._12_4_ = 0;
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
  uStack_110._0_4_ = (void *)0x0;
  uStack_110._4_4_ = 0;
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
              __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
              func_0x00e97d5c(&uStack_d8,0x1f,__this);
              iVar16 = (*(code *)*puStack_d4)(uStack_d8,__this_04);
              if (iVar16 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar16 + 0xc);
                __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
                func_0x00e97d5c(&uStack_d8,0x1f,__this);
                iVar16 = (*(code *)*puStack_d4)
                                   (uStack_d8,(undefined1 *)((int)&__this_04->klass + 1));
                if (iVar16 != 0) {
                  unaff_r5 = *(UIClickButton **)(iVar16 + 0xc);
                  __this_04 = (UINumeric *)pUVar14[2].m_TouchFingerId;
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
                    __this = (StatisticsUI *)((int)unaff_r5 - (int)__this_04);
                    unaff_r11 = (UnityEngine_Rect *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar18 = UIConstant::FormatNum(pvVar17,(int)__this,pvVar25);
                    str0 = UIConstant::FormatNum(pSVar18,(int)unaff_r11,method_09);
                    if (pUVar14[1].m_Parent != (void *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar41 = UIImage::get_Rect((UIImage *)auStack_12c,pUVar14[1].m_Parent);
                      auStack_e8._0_8_ = auStack_12c._0_8_;
                      auStack_e8._8_8_ = auStack_12c._8_8_;
                      auVar42._0_4_ = UnityEngine.Rect::get_width(UVar41,auStack_e8);
                      auVar42._4_12_ = extraout_var_06;
                      pUVar27 = (UIControlVisible *)pUVar14[1].m_Id;
                      pUStack_130 = (UIImage *)0x0;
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
                          auStack_15c._28_4_ = (UINumeric *)0x0;
                          auStack_15c._24_4_ = (UIImage *)0x0;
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
                              __this = (StatisticsUI *)pUVar14[1].m_Id;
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
                                    uStack_110._0_4_ = (void *)auStack_17c._8_4_;
                                    uStack_110._4_4_ = auStack_17c._12_4_;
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
  pSVar19 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_1a4 = (UIImage *)(CalcCash + 1);
  pPVar29 = (Player *)0x141ed08;
  pNStackY_1bc = unaff_r8;
  pUStackY_1b8 = pUVar14;
  pUStackY_1b4 = __this_04;
  pUStackY_1b0 = unaff_r5;
  pUStackY_1ac = (UserState *)__this;
  pMStackY_1a8 = (MessageBoxUI *)aiStack_a0;
  if (cRam0141ed08 == '\0') {
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    cRam0141ed08 = '\x01';
  }
  bVar6 = pSVar19->subState;
  if (bVar6 == 2) {
    pPVar29 = (Player *)&pSVar19->curMaxCash;
    pSVar19->curCash = *(int *)pPVar29;
    if (pSVar19->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        pUVar14 = (UIImage *)Player::GetBossCash(pSVar19->player,(void *)0x0);
        if (pSVar19->player != (Player *)0x0) {
          __this = (StatisticsUI *)Player::GetBounsCash(pSVar19->player,(void *)0x0);
          if (pSVar19->player != (Player *)0x0) {
            iVar16 = Player::GetPickupCash(pSVar19->player,(void *)0x0);
            pSVar19->curMaxCash =
                 (int)&((UserState *)__this)->klass + iVar16 + (int)&unaff_r8->klass + (int)pUVar14;
            pSVar19->bWillStop = true;
            pSVar18 = System.Int32::ToString((int)pPVar29,(void *)0x0);
            if (pSVar18 != (System_String *)0x0) {
              iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
              pSVar19->curMarqueeIndex = iVar16;
              PlayMarquee(pSVar19,method_04);
              SetPickupVisible(pSVar19,true,method_11);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar6 == 1) {
    pPVar29 = (Player *)&pSVar19->curMaxCash;
    pSVar19->curCash = *(int *)pPVar29;
    if (pSVar19->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        __this = (StatisticsUI *)Player::GetBossCash(pSVar19->player,(void *)0x0);
        if (pSVar19->player != (Player *)0x0) {
          iVar16 = Player::GetBounsCash(pSVar19->player,(void *)0x0);
          pSVar19->curMaxCash = (int)&unaff_r8->klass + iVar16 + (int)&((UserState *)__this)->klass;
          pSVar19->bWillStop = true;
          pSVar18 = System.Int32::ToString((int)pPVar29,(void *)0x0);
          if (pSVar18 != (System_String *)0x0) {
            iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
            pSVar19->curMarqueeIndex = iVar16;
            PlayMarquee(pSVar19,method_03);
            SetComboVisible(pSVar19,true,method_10);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_1c8,(void *)0x0,(void *)0x0);
      (pSVar19->time).kind = SStackY_1c8.kind;
      (pSVar19->time).ticks._ticks = SStackY_1c8.ticks._ticks;
      return SUB41(SStackY_1c8.kind,0);
    }
    pSVar19->soundFreq = 0.0;
    pSVar19->curCash = 0;
    if (pSVar19->player != (Player *)0x0) {
      pPVar29 = (Player *)Player::GetMonsterCash(pSVar19->player,(void *)0x0);
      if (pSVar19->player != (Player *)0x0) {
        iVar16 = Player::GetBossCash(pSVar19->player,(void *)0x0);
        pSVar19->curMaxCash = (int)&pPVar29->klass + iVar16;
        pSVar19->bWillStop = true;
        pSVar18 = System.Int32::ToString((int)&pSVar19->curMaxCash,(void *)0x0);
        if (pSVar18 != (System_String *)0x0) {
          iVar16 = System.String::get_Length(pSVar18,(void *)0x0);
          pSVar19->curMarqueeIndex = iVar16;
          PlayMarquee(pSVar19,method_05);
          SetExpVisible(pSVar19,true,method_12);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar20 = (StatisticsUI *)func_0x00e899f0();
  auVar44._12_4_ = 0;
  auVar44._0_12_ = extraout_var_08;
  auVar44 = auVar44 << 0x20;
  pUStackY_1cc = (UIImage *)(UpdateExp + 1);
  ppSVar35 = &pSStackY_1dc;
  cVar36 = '\0';
  pSStackY_1dc = pSVar19;
  pPStackY_1d8 = pPVar29;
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
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar36 = '\0';
      if (pSVar20->userState != (UserState *)0x0) {
        pPVar29 = (Player *)0x0;
        iVar16 = UserState::GetExp(pSVar20->userState,(void *)0x0);
        pvVar25 = (void *)pSVar20->totalExp;
        cVar36 = SBORROW4(iVar16,(int)pvVar25);
        if ((int)pvVar25 <= iVar16) {
          if (pSVar20->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar20->userState,(int)pvVar25,(void *)0x0);
          pPVar29 = (Player *)0x1;
          pvVar25 = extraout_r1;
        }
        CalcExp(pSVar20,pvVar25);
        __this = (StatisticsUI *)pSVar20->userState;
        if ((UserState *)__this != (UserState *)0x0) {
          iVar16 = UserState::GetExp((UserState *)__this,(void *)0x0);
          pRVar21 = UserState::GetRank((UserState *)__this,iVar16,(void *)0x0);
          if (pRVar21 != (Rank *)0x0) {
            cVar36 = SBORROW4((uint)pRVar21->rankID,pSVar20->curRank);
            if ((uint)pRVar21->rankID == pSVar20->curRank) {
LAB_00268e24:
              return SUB41(pPVar29,0);
            }
            __this = (StatisticsUI *)pSVar20->userState;
            if ((UserState *)__this != (UserState *)0x0) {
              iVar16 = UserState::GetExp((UserState *)__this,(void *)0x0);
              pRVar21 = UserState::GetRank((UserState *)__this,iVar16,(void *)0x0);
              if (pRVar21 != (Rank *)0x0) {
                pSVar20->curRank = (uint)pRVar21->rankID;
                bVar7 = IsUnlockEquip(pSVar20,method_06);
                pSVar20->unlock = bVar7;
                goto LAB_00268e24;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar22 = (UserState *)func_0x00e899f0();
  pUVar12 = (UserState *)__this;
  pSVar19 = (StatisticsUI *)&pNStackY_1d0;
  if (cVar36 != '\0') {
    puStackY_1f0 = (undefined1 *)((int)&pSVar20[-1].ipadImg + 1);
    pvStackY_1e0 = (void *)0x268e2d;
    pSVar19 = (StatisticsUI *)&pSStackY_1e4;
    uStackY_204 = auVar40._0_8_;
    ppSVar35 = (StatisticsUI **)auStackY_244;
    pSVar20 = (StatisticsUI *)&UNK_00005ec8;
    pUVar12 = pUVar22;
    pNStackY_1fc = unaff_r8;
    pUStackY_1f8 = pUVar14;
    pUStackY_1f4 = unaff_r11;
    pPStackY_1ec = pPVar29;
    pUStackY_1e8 = (UserState *)__this;
    pSStackY_1e4 = (StatisticsUI *)&pNStackY_1d0;
  }
  pcVar28 = (char *)(((uint)pSVar20 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar28 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    *pcVar28 = '\x01';
  }
  ppSVar35[0xf] = (StatisticsUI *)0x0;
  ppSVar35[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar35 + 0xb),(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)&pUVar12->discounttime;
  pSVar20 = *(StatisticsUI **)&(pSVar1->ticks)._ticks;
  pSVar33 = (StatisticsUI *)pUVar12->gametime;
  pUVar22 = (UserState *)pUVar12->shownotify;
  *ppSVar35 = ppSVar35[0xd];
  ppSVar35[1] = pSVar20;
  ppSVar35[2] = pSVar33;
  ppSVar35[3] = (StatisticsUI *)pUVar22;
  ppSVar35[4] = (StatisticsUI *)0x0;
  d1_01.kind = (int)*ppSVar35;
  d1_01.ticks._ticks = *(longlong *)(ppSVar35 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar35 + 9),(void *)0x0,d1_01,*(System_DateTime *)(ppSVar35 + 1),
             ppSVar35[4]);
  ppSVar35[0xf] = ppSVar35[10];
  ppSVar35[0xe] = ppSVar35[9];
  iVar16 = pUVar12->usemithrils;
  if (iVar16 < 1) {
    return true;
  }
  if (*(byte *)((int)&pUVar12->discountstatus + 1) == 0) {
    __this_08._ticks._4_4_ = 0;
    __this_08._ticks._0_4_ = ppSVar35 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_08,method_13);
    if ((double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_09) < 1.0) {
      return false;
    }
    iVar16 = pUVar12->usemithrils;
  }
  pPVar29 = (Player *)(9 - iVar16);
  if (*(bool *)&pUVar12->discountstatus != false) {
    auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
    auVar51._0_8_ = CONCAT44(uVar9,uVar9);
    uVar39 = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar12->succCoopBoss;
    pUVar30 = *ppvVar2;
    pSVar20 = (StatisticsUI *)uVar39;
    uVar9 = ___modsi3(*(int *)&pUVar12->showRewardRunningStatus,pSVar20);
    pSVar33 = (StatisticsUI *)___divsi3(uVar9,(int)pSVar20 / 10);
    ppSVar35[5] = pSVar33;
    pUVar22 = pUVar12;
    if (pUVar30 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar30->serverVersion <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pUVar30 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar46._0_4_ = UIMarquee::GetVelocity(pUVar23,(void *)0x0);
    auVar46._4_12_ = extraout_var_09;
    pvVar25 = *ppvVar2;
    pSVar20 = (StatisticsUI *)0x0;
    pUVar30 = pUVar12;
    if (pvVar25 == (void *)0x0) goto LAB_00269212;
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
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar38 = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
    pSVar20 = *ppvVar2;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar50._0_8_ = FixedToFP((uVar38 << 0x20) + (uVar38 & 0xffffffff),0,0,0,0x20);
    auVar50._8_8_ = uVar52;
    if ((float)auVar50._0_8_ <= extraout_r0_10) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar51._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),auVar50._0_8_,2,0x20);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar23,(void *)0x0);
      pUVar30 = *ppvVar2;
      pSVar20 = extraout_r0_11;
      if (pUVar30 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar30->serverVersion <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pUVar30 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar50._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),auVar50._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      auVar51._0_8_ = FloatVectorAdd(auVar50._0_8_,CONCAT44(extraout_r0_12,extraout_r0_12),2);
    }
    auVar51._8_8_ = auVar50._8_8_;
    auVar51._0_8_ = FPToFixed(auVar51._0_8_,0,0,3,0x20);
    pSVar20 = *ppvVar2;
    pUVar30 = pUVar12;
    if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar51._0_8_ == 0) {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar23,(int)ppSVar35[5],(void *)0x0);
      pSVar20 = *ppvVar2;
      if (pSVar20 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar23,(void *)0x0);
    }
    else {
      if (pSVar20->player <= pPVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar51._0_8_ = FixedToFP(auVar51._0_8_,0,0,0,0x20);
      *ppSVar35 = (StatisticsUI *)0x0;
      fVar37 = (float)auVar51._0_8_ / 10.0;
      UIMarquee::Play(pUVar23,fVar37,(float)((ulonglong)auVar51._0_8_ >> 0x20),(int)-fVar37,
                      (void *)0x41200000);
    }
    *(bool *)&pUVar12->discountstatus = false;
  }
  pSVar20 = pUVar12->succCoopBoss;
  pUVar30 = pUVar12;
  if (pSVar20 != (StatisticsUI *)0x0) {
    if (pSVar20->player <= pPVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar35[5] = (StatisticsUI *)pSVar1;
    pUVar23 = *(UIMarquee **)((int)pSVar20 + (int)pPVar29 * 4 + 0x10);
    if (pUVar23 != (UIMarquee *)0x0) {
      iVar16 = UIMarquee::GetSelection(pUVar23,(void *)0x0);
      iVar31 = *(int *)&pUVar12->showRewardRunningStatus;
      iVar34 = pUVar12->usemithrils;
      auVar51._0_8_ = FixedToFP(CONCAT44(iVar34,iVar34),0,0,0,0x20);
      uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
      auVar51._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
      uVar9 = ___modsi3(iVar31,(int)auVar51._0_8_);
      iVar24 = ___divsi3(uVar9,(int)auVar51._0_8_ / 10);
      if (iVar16 != iVar24) {
        return false;
      }
      pUVar12->usemithrils = iVar34 + -1;
      *(bool *)&pUVar12->discountstatus = true;
      if (0 < iVar34 + -1) {
        return false;
      }
      pUVar12->rewardNumber = iVar31;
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
LAB_00269212:
  pSVar33 = (StatisticsUI *)func_0x00e899f0();
  ppSVar35[-1] = (StatisticsUI *)0x269217;
  ppSVar35[-2] = pSVar19;
  ppSVar35[-3] = (StatisticsUI *)pUVar30;
  ppSVar35[-4] = pSVar20;
  ppSVar35[-5] = (StatisticsUI *)pPVar29;
  ppSVar35[-6] = (StatisticsUI *)pUVar22;
  ppSVar35[-7] = (StatisticsUI *)&pUVar12->succCoopBoss;
  ppSVar35[-8] = (StatisticsUI *)pSVar1;
  if (cRam0141ed10 == '\0') {
    uVar9 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar9;
    cRam0141ed10 = '\x01';
  }
  pSVar19 = (StatisticsUI *)pSVar33->curMarqueeIndex;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar30 = pRVar15->vUI;
  }
  pSVar20 = pSVar33;
  if (pRVar15 != (Res2DManager *)0x0 && pUVar30 != (UserState *)0x0) {
    if (pUVar30->serverVersion < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = (UIImage *)pUVar30->stageState;
    pSVar20 = (StatisticsUI *)(9 - (int)pSVar19);
    pPVar29 = (Player *)0x0;
    ppSVar35[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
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
                ppSVar35[-0xc] = (StatisticsUI *)0x0;
                UIMarquee::Play(pUVar23,(float)auVar51._0_8_,
                                (float)((ulonglong)auVar51._0_8_ >> 0x20),(int)(float)auVar51._0_8_,
                                (void *)(uVar26 ^ 0x80000000));
                pSVar19 = pSVar33->marqueeNum;
                if (pSVar19 != (StatisticsUI *)0x0) {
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
                  if (pUVar12 != (UserState *)0x0 && pvVar25 != (void *)0x0) {
                    func_0x00e97d5c(ppSVar35 + -10,0x1f);
                    iVar16 = (*ppSVar35[-9]->klass)(ppSVar35[-10],0);
                    if (iVar16 != 0) {
                      __this_03 = *(UIImage **)(iVar16 + 0x3c);
                      if (__this_03 != (UIImage *)0x0) goto LAB_0026943e;
                      goto LAB_00269464;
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
        pSVar19 = *(StatisticsUI **)(*(int *)((int)pvVar17 + 0x50) + 0x14);
        if (pSVar19 == (StatisticsUI *)0x0) break;
        if (pSVar19->player <= pPVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar23 = *(UIMarquee **)((int)pvVar25 + (int)pPVar29 * 4 + 0x10);
        if (pUVar23 == (UIMarquee *)0x0) break;
        iVar16 = -(uint)*(byte *)((int)&pPVar29->klass + (int)&pSVar19->userState);
        auVar51._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        uVar26 = *(uint *)(*(int *)((int)ppSVar35[-0xb]->klass + 0x50) + 0x18);
        ppSVar35[-0xc] = (StatisticsUI *)0x0;
        UIMarquee::Play(pUVar23,(float)auVar51._0_8_,(float)((ulonglong)auVar51._0_8_ >> 0x20),
                        (int)(float)auVar51._0_8_,(void *)(uVar26 ^ 0x80000000));
        pSVar19 = pSVar33->marqueeNum;
        if (pSVar19 == (StatisticsUI *)0x0) break;
        pvVar25 = extraout_r2_01;
        if (pSVar19->player <= pPVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar25 = extraout_r2_02;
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
LAB_0026943e:
        ppSVar35[-0xc] = (StatisticsUI *)0x0;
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
LAB_00269464:
  pSVar33 = (StatisticsUI *)func_0x00e899f0();
  ppSVar35[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
  ppSVar35[-0xe] = (StatisticsUI *)(ppSVar35 + -2);
  ppSVar35[-0xf] = pSVar19;
  ppSVar35[-0x10] = pSVar20;
  if (pSVar33->userState != (UserState *)0x0) {
    pSVar19 = UserState::GetArmorListForUnLock(pSVar33->userState,(void *)0x0);
    if ((pSVar33->userState != (UserState *)0x0) &&
       (pSVar33 = UserState::GetWeaponListForUnLock(pSVar33->userState,(void *)0x0),
       pSVar19 != (StatisticsUI *)0x0)) {
      func_0x00e97d5c(ppSVar35 + -0x12,0x14,pSVar19);
      iVar16 = (*ppSVar35[-0x11]->klass)(ppSVar35[-0x12]);
      if (0 < iVar16) {
        return true;
      }
      if (pSVar33 != (StatisticsUI *)0x0) {
        func_0x00e97d5c(ppSVar35 + -0x12,0x14,pSVar33);
        iVar16 = (*ppSVar35[-0x11]->klass)(ppSVar35[-0x12]);
        return 0 < iVar16;
      }
    }
  }
  func_0x00e899f0();
  ppSVar35[-0x13] = (StatisticsUI *)(GetValue + 1);
  ppSVar35[-0x14] = (StatisticsUI *)(ppSVar35 + -0xe);
  ppSVar35[-0x15] = pSVar19;
  ppSVar35[-0x16] = pSVar33;
  auVar51._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
  uVar9 = _powf(0x41200000,(int)auVar51._0_8_);
  auVar51._0_8_ = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
  uVar9 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar8 = (*(code *)PTR____divsi3_0128797c)(uVar9,(int)auVar51._0_8_ / 10);
  return (bool)uVar8;
}



// void StatisticsUI__CalcExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2646d4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::CalcExp(StatisticsUI *__this,void *method)

{
  void **ppvVar1;
  void **ppvVar2;
  byte bVar3;
  System_DateTime d1;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  int iVar7;
  void *pvVar8;
  System_String *pSVar9;
  System_String *str0;
  UIClickButton *extraout_r0;
  NavigationBarUI *extraout_r0_00;
  UINumeric *extraout_r0_01;
  StatisticsUI *pSVar10;
  StatisticsUI *pSVar11;
  Rank *pRVar12;
  UserState *pUVar13;
  undefined4 extraout_r0_02;
  UIMarquee *pUVar14;
  float extraout_r0_03;
  StatisticsUI *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  int iVar15;
  UserState *pUVar16;
  void *method_00;
  void *method_01;
  void *method_02;
  void *pvVar17;
  void *extraout_r1;
  void *method_03;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  uint uVar18;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r2_05;
  UINumeric *__this_00;
  UIImage *pUVar19;
  UINumeric *__this_01;
  char *pcVar20;
  UIClickButton *unaff_r5;
  Player *pPVar21;
  UserState *unaff_r6;
  UserState *pUVar22;
  int iVar23;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *ui;
  StatisticsUI *pSVar24;
  UnitUI *ui_00;
  UIImage *unaff_r11;
  int iVar25;
  StatisticsUI **ppSVar26;
  char cVar27;
  float fVar28;
  ulonglong uVar29;
  float fVar38;
  UnityEngine_Rect UVar31;
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uVar30;
  undefined1 extraout_var_02 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar37 [16];
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar41;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 unaff_d10;
  System_TimeSpan __this_02;
  undefined1 auStackY_1b4 [64];
  undefined8 uStackY_174;
  NavigationBarUI *pNStackY_16c;
  StatisticsUI *pSStackY_168;
  UIImage *pUStackY_164;
  undefined1 *puStackY_160;
  Player *pPStackY_15c;
  UserState *pUStackY_158;
  StatisticsUI *pSStackY_154;
  void *pvStackY_150;
  StatisticsUI *pSStackY_14c;
  Player *pPStackY_148;
  UserState *pUStackY_144;
  NavigationBarUI *pNStackY_140;
  UIImage *pUStackY_13c;
  System_DateTime SStackY_138;
  NavigationBarUI *pNStackY_12c;
  StatisticsUI *pSStackY_128;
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
  UIImage *pUStack_a0;
  undefined1 auStack_9c [28];
  undefined8 uStack_80;
  UIImage UStack_78;
  
  __this_00 = (UINumeric *)0x141ed0c;
  if (cRam0141ed0c == '\0') {
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r5 = (UIClickButton *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x55f);
    *(undefined4 *)PTR_DAT_0127f6b4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    cRam0141ed0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  auVar39 = (undefined1  [16])0x0;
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
  uStack_80._0_4_ = (void *)0x0;
  uStack_80._4_4_ = 0;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    __this_00 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && __this_00 != (UINumeric *)0x0) {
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
        iVar7 = (**(code **)UStack_78.m_SpriteSet)
                          (UStack_78.m_ClipRect.m_Height,
                           (undefined1 *)((int)&__this_00[-1].m_height + 3));
        if (iVar7 != 0) {
          if ((int)unaff_r5 < *(int *)(iVar7 + 0xc)) {
            if (__this->userState != (UserState *)0x0) {
              unaff_r11 = (UIImage *)UserState::GetExp(__this->userState,(void *)0x0);
              __this_00 = (UINumeric *)__this->curRank;
              func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
              iVar7 = (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height,__this_00);
              if (iVar7 != 0) {
                unaff_r8 = *(NavigationBarUI **)(iVar7 + 0xc);
                __this_00 = (UINumeric *)__this->curRank;
                func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
                iVar7 = (**(code **)UStack_78.m_SpriteSet)
                                  (UStack_78.m_ClipRect.m_Height,
                                   (undefined1 *)((int)&__this_00->klass + 1));
                if (iVar7 != 0) {
                  unaff_r5 = *(UIClickButton **)(iVar7 + 0xc);
                  __this_00 = (UINumeric *)__this->curRank;
                  func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x1f,unaff_r6);
                  iVar7 = (**(code **)UStack_78.m_SpriteSet)
                                    (UStack_78.m_ClipRect.m_Height,__this_00);
                  if (iVar7 != 0) {
                    __this_00 = *(UINumeric **)(iVar7 + 0xc);
                    pvVar8 = *(void **)PTR_DAT_0127ccd8;
                    pvVar17 = extraout_r2;
                    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar8 + 0x60) == 0)) {
                      pvVar8 = (void *)func_0x00e97f1c();
                      pvVar17 = extraout_r2_00;
                    }
                    unaff_r6 = (UserState *)((int)unaff_r5 - (int)__this_00);
                    unaff_r11 = (UIImage *)((int)unaff_r11 - (int)unaff_r8);
                    pSVar9 = UIConstant::FormatNum(pvVar8,(int)unaff_r6,pvVar17);
                    str0 = UIConstant::FormatNum(pSVar9,(int)unaff_r11,method_04);
                    if (__this->expBarBGImg != (UIImage *)0x0) {
                      unaff_r8 = (NavigationBarUI *)0x0;
                      UVar31 = UIImage::get_Rect((UIImage *)auStack_9c,__this->expBarBGImg);
                      UStack_78.m_Visible = (bool)auStack_9c[0];
                      UStack_78.m_Enable = (bool)auStack_9c[1];
                      UStack_78.m_Clip = (bool)auStack_9c[2];
                      UStack_78._35_1_ = auStack_9c[3];
                      UStack_78.m_ClipRect.m_XMin = (float)auStack_9c._4_4_;
                      UStack_78.m_ClipRect.m_YMin = (float)auStack_9c._8_4_;
                      UStack_78.m_ClipRect.m_Width = (float)auStack_9c._12_4_;
                      auVar32._0_4_ = UnityEngine.Rect::get_width(UVar31,&UStack_78.m_Visible);
                      auVar32._4_12_ = extraout_var;
                      pUVar19 = __this->expBarImg;
                      pUStack_a0 = (UIImage *)0x0;
                      pvStack_a4 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar32._0_8_,extraout_var._4_4_,extraout_var._8_4_,&pvStack_a4);
                      auVar40._0_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                      auVar33._0_8_ =
                           (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                      auVar33._8_8_ =
                           FloatVectorMult(auVar40._0_8_,CONCAT44(extraout_r0,extraout_r0),2,0x20);
                      fVar28 = auVar33._0_4_;
                      fVar38 = (float)auVar33._8_8_;
                      __this_00 = (UINumeric *)0x0;
                      unaff_r5 = extraout_r0;
                      if (pUVar19 != (UIImage *)0x0) {
                        UIControlVisible::SetClipOffs
                                  ((UIControlVisible *)pUVar19,0,auVar33._0_8_,pvStack_a4);
                        pUVar19 = __this->expBarImg;
                        pUStack_a8 = (UIImage *)0x0;
                        pUStack_ac = (UIDialog *)0x0;
                        UnityEngine.Vector2::_ctor
                                  (auVar33._0_8_,auVar33._8_4_,auVar33._12_4_,&pUStack_ac);
                        unaff_r11 = &UStack_78;
                        __this_00 = (UINumeric *)0x0;
                        if (pUVar19 != (UIImage *)0x0) {
                          unaff_r5 = (UIClickButton *)0x0;
                          UIControlVisible::SetClipOffs
                                    ((UIControlVisible *)pUVar19,1,auVar33._0_8_,pUStack_ac);
                          pUVar19 = __this->expBarImg;
                          auStack_cc._28_4_ = (UINumeric *)0x0;
                          auStack_cc._24_4_ = (UIImage *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar33._0_8_,auVar33._8_4_,auVar33._12_4_,auStack_cc + 0x18);
                          __this_00 = (UINumeric *)0x0;
                          if (pUVar19 != (UIImage *)0x0) {
                            UIControlVisible::SetClipOffs
                                      ((UIControlVisible *)pUVar19,2,auVar33._0_8_,
                                       (void *)auStack_cc._24_4_);
                            __this_00 = (UINumeric *)__this->expBarImg;
                            auStack_cc._20_4_ = (void *)0x0;
                            auStack_cc._16_4_ = (UIImage *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar33._0_8_,auVar33._8_4_,auVar33._12_4_,auStack_cc + 0x10)
                            ;
                            if (__this_00 != (UINumeric *)0x0) {
                              UIControlVisible::SetClipOffs
                                        ((UIControlVisible *)__this_00,3,auVar33._0_8_,
                                         (void *)auStack_cc._16_4_);
                              unaff_r6 = (UserState *)__this->expBarImg;
                              if (unaff_r6 != (UserState *)0x0) {
                                __this_00 = (UINumeric *)auStack_cc;
                                UVar31 = UIImage::get_Rect((UIImage *)__this_00,unaff_r6);
                                UStack_78.m_Rect.m_XMin = (float)auStack_cc._0_4_;
                                UStack_78.m_Rect.m_YMin = (float)auStack_cc._4_4_;
                                UStack_78.m_Rect.m_Width = (float)auStack_cc._8_4_;
                                UStack_78.m_Rect.m_Height = (float)auStack_cc._12_4_;
                                UnityEngine.Rect::get_x(UVar31,&UStack_78.m_Rect);
                                unaff_r8 = extraout_r0_00;
                                if (__this->expBarImg != (UIImage *)0x0) {
                                  UVar31 = UIImage::get_Rect((UIImage *)(auStack_ec + 0x10),
                                                             __this->expBarImg);
                                  UStack_78.klass = (void *)auStack_ec._16_4_;
                                  UStack_78.monitor = (void *)auStack_ec._20_4_;
                                  UStack_78.m_Parent = (void *)auStack_ec._24_4_;
                                  UStack_78.m_Id = auStack_ec._28_4_;
                                  UnityEngine.Rect::get_y(UVar31,unaff_r11);
                                  __this_00 = extraout_r0_01;
                                  unaff_r8 = extraout_r0_00;
                                  if (__this->expBarImg != (UIImage *)0x0) {
                                    uVar29 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                                fVar38 / fVar28),0,0,3,0x20);
                                    unaff_r11 = (UIImage *)uVar29;
                                    UVar31 = UIImage::get_Rect((UIImage *)auStack_ec,
                                                               __this->expBarImg);
                                    auStack_9c._20_8_ = auStack_ec._0_8_;
                                    uStack_80._0_4_ = (void *)auStack_ec._8_4_;
                                    uStack_80._4_4_ = auStack_ec._12_4_;
                                    UnityEngine.Rect::get_height(UVar31,auStack_9c + 0x14);
                                    UVar31._8_8_ = extraout_var_00._4_8_;
                                    UVar31._0_8_ = FixedToFP((uVar29 << 0x20) +
                                                             (uVar29 & 0xffffffff),0,0,0,0x20);
                                    apUStack_fc._0_8_ = auVar39._0_8_;
                                    apUStack_fc._8_8_ = auVar39._8_8_;
                                    UnityEngine.Rect::_ctor
                                              (UVar31,left,top,width,height,apUStack_fc);
                                    UIControlVisible::SetClip
                                              ((UIControlVisible *)unaff_r6,UVar31,apUStack_fc[0]);
                                    __this_01 = __this->expNum;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    unaff_r5 = (UIClickButton *)0x0;
                                    pSVar9 = System.String::Concat
                                                       ((void *)0x0,str0,
                                                        *(System_String **)PTR_DAT_0127c93c,pSVar9,
                                                        (void *)0x0);
                                    __this_00 = (UINumeric *)0x0;
                                    unaff_r8 = extraout_r0_00;
                                    if (__this_01 != (UINumeric *)0x0) {
                                      UINumeric::SetNumeric
                                                (__this_01,(UnitUI *)ui,2,pSVar9,(void *)0x0);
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
            iVar7 = (**(code **)UStack_78.m_SpriteSet)
                              (UStack_78.m_ClipRect.m_Height,
                               (undefined1 *)((int)&__this_00[-1].m_height + 3));
            if (iVar7 != 0) {
              auStack_9c._16_4_ = *(float *)(iVar7 + 0xc);
              pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_9c + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r5 = (UIClickButton *)0x0;
              pSVar9 = System.String::Format
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f6b4,pvVar17,
                                  (void *)0x0);
              __this_00 = __this->expNum;
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,*(System_String **)PTR_DAT_0127c93c,pSVar9,
                                  (void *)0x0);
              if (__this_00 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(__this_00,(UnitUI *)ui,2,pSVar9,(void *)0x0);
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
  pSVar10 = (StatisticsUI *)func_0x00e899f0();
  pUStackY_114 = (UIImage *)(CalcCash + 1);
  pPVar21 = (Player *)0x141ed08;
  pNStackY_12c = unaff_r8;
  pSStackY_128 = __this;
  pUStackY_124 = __this_00;
  pUStackY_120 = unaff_r5;
  pUStackY_11c = unaff_r6;
  pMStackY_118 = (MessageBoxUI *)(auStack_9c + 0x94);
  if (cRam0141ed08 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141ed08 = '\x01';
  }
  bVar3 = pSVar10->subState;
  if (bVar3 == 2) {
    pPVar21 = (Player *)&pSVar10->curMaxCash;
    pSVar10->curCash = *(int *)pPVar21;
    if (pSVar10->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar10->player,(void *)0x0);
      if (pSVar10->player != (Player *)0x0) {
        __this = (StatisticsUI *)Player::GetBossCash(pSVar10->player,(void *)0x0);
        if (pSVar10->player != (Player *)0x0) {
          unaff_r6 = (UserState *)Player::GetBounsCash(pSVar10->player,(void *)0x0);
          if (pSVar10->player != (Player *)0x0) {
            iVar7 = Player::GetPickupCash(pSVar10->player,(void *)0x0);
            pSVar10->curMaxCash =
                 (int)&unaff_r6->klass + iVar7 + (int)&unaff_r8->klass + (int)&__this->klass;
            pSVar10->bWillStop = true;
            pSVar9 = System.Int32::ToString((int)pPVar21,(void *)0x0);
            if (pSVar9 != (System_String *)0x0) {
              iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
              pSVar10->curMarqueeIndex = iVar7;
              PlayMarquee(pSVar10,method_01);
              SetPickupVisible(pSVar10,true,method_06);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar3 == 1) {
    pPVar21 = (Player *)&pSVar10->curMaxCash;
    pSVar10->curCash = *(int *)pPVar21;
    if (pSVar10->player != (Player *)0x0) {
      unaff_r8 = (NavigationBarUI *)Player::GetMonsterCash(pSVar10->player,(void *)0x0);
      if (pSVar10->player != (Player *)0x0) {
        unaff_r6 = (UserState *)Player::GetBossCash(pSVar10->player,(void *)0x0);
        if (pSVar10->player != (Player *)0x0) {
          iVar7 = Player::GetBounsCash(pSVar10->player,(void *)0x0);
          pSVar10->curMaxCash = (int)&unaff_r8->klass + iVar7 + (int)&unaff_r6->klass;
          pSVar10->bWillStop = true;
          pSVar9 = System.Int32::ToString((int)pPVar21,(void *)0x0);
          if (pSVar9 != (System_String *)0x0) {
            iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
            pSVar10->curMarqueeIndex = iVar7;
            PlayMarquee(pSVar10,method_00);
            SetComboVisible(pSVar10,true,method_05);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar3 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStackY_138,(void *)0x0,(void *)0x0);
      (pSVar10->time).kind = SStackY_138.kind;
      (pSVar10->time).ticks._ticks = SStackY_138.ticks._ticks;
      return;
    }
    pSVar10->soundFreq = 0.0;
    pSVar10->curCash = 0;
    if (pSVar10->player != (Player *)0x0) {
      pPVar21 = (Player *)Player::GetMonsterCash(pSVar10->player,(void *)0x0);
      if (pSVar10->player != (Player *)0x0) {
        iVar7 = Player::GetBossCash(pSVar10->player,(void *)0x0);
        pSVar10->curMaxCash = (int)&pPVar21->klass + iVar7;
        pSVar10->bWillStop = true;
        pSVar9 = System.Int32::ToString((int)&pSVar10->curMaxCash,(void *)0x0);
        if (pSVar9 != (System_String *)0x0) {
          iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
          pSVar10->curMarqueeIndex = iVar7;
          PlayMarquee(pSVar10,method_02);
          SetExpVisible(pSVar10,true,method_07);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar11 = (StatisticsUI *)func_0x00e899f0();
  auVar34._12_4_ = 0;
  auVar34._0_12_ = extraout_var_01;
  auVar34 = auVar34 << 0x20;
  pUStackY_13c = (UIImage *)(UpdateExp + 1);
  ppSVar26 = &pSStackY_14c;
  cVar27 = '\0';
  pSStackY_14c = pSVar10;
  pPStackY_148 = pPVar21;
  pUStackY_144 = unaff_r6;
  pNStackY_140 = (NavigationBarUI *)&pMStackY_118;
  if (pSVar11->userState != (UserState *)0x0) {
    iVar7 = UserState::GetExp(pSVar11->userState,(void *)0x0);
    if (iVar7 < pSVar11->totalExp) {
      cVar27 = '\0';
      if (pSVar11->player != (Player *)0x0) {
        iVar7 = Player::GetExp(pSVar11->player,(void *)0x0);
        auVar35._4_12_ = auVar34._4_12_;
        auVar35._0_4_ = 0x3ca3d70a;
        auVar40._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        auVar40._0_8_ = FloatVectorMult(auVar40._0_8_,auVar35._0_8_,2,0x20);
        auVar40._0_8_ = FPToFixed(auVar40._0_8_,0,0,3,0x20);
        iVar7 = UnityEngine.Mathf::Max((void *)0x0,1,(int)auVar40._0_8_,(void *)0x0);
        cVar27 = '\0';
        if (pSVar11->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar11->userState,iVar7,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar27 = '\0';
      if (pSVar11->userState != (UserState *)0x0) {
        pPVar21 = (Player *)0x0;
        iVar7 = UserState::GetExp(pSVar11->userState,(void *)0x0);
        pvVar17 = (void *)pSVar11->totalExp;
        cVar27 = SBORROW4(iVar7,(int)pvVar17);
        if ((int)pvVar17 <= iVar7) {
          if (pSVar11->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar11->userState,(int)pvVar17,(void *)0x0);
          pPVar21 = (Player *)0x1;
          pvVar17 = extraout_r1;
        }
        CalcExp(pSVar11,pvVar17);
        unaff_r6 = pSVar11->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar7 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar12 = UserState::GetRank(unaff_r6,iVar7,(void *)0x0);
          if (pRVar12 != (Rank *)0x0) {
            cVar27 = SBORROW4((uint)pRVar12->rankID,pSVar11->curRank);
            if ((uint)pRVar12->rankID == pSVar11->curRank) {
              return;
            }
            unaff_r6 = pSVar11->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar7 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar12 = UserState::GetRank(unaff_r6,iVar7,(void *)0x0);
              if (pRVar12 != (Rank *)0x0) {
                pSVar11->curRank = (uint)pRVar12->rankID;
                bVar4 = IsUnlockEquip(pSVar11,method_03);
                pSVar11->unlock = bVar4;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar13 = (UserState *)func_0x00e899f0();
  pUVar16 = unaff_r6;
  pSVar10 = (StatisticsUI *)&pNStackY_140;
  if (cVar27 != '\0') {
    puStackY_160 = (undefined1 *)((int)&pSVar11[-1].ipadImg + 1);
    pvStackY_150 = (void *)0x268e2d;
    pSVar10 = (StatisticsUI *)&pSStackY_154;
    uStackY_174 = auVar39._0_8_;
    ppSVar26 = (StatisticsUI **)auStackY_1b4;
    pSVar11 = (StatisticsUI *)&UNK_00005ec8;
    pUVar16 = pUVar13;
    pNStackY_16c = unaff_r8;
    pSStackY_168 = __this;
    pUStackY_164 = unaff_r11;
    pPStackY_15c = pPVar21;
    pUStackY_158 = unaff_r6;
    pSStackY_154 = (StatisticsUI *)&pNStackY_140;
  }
  pcVar20 = (char *)(((uint)pSVar11 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar20 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    *pcVar20 = '\x01';
  }
  ppSVar26[0xf] = (StatisticsUI *)0x0;
  ppSVar26[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar26 + 0xb),(void *)0x0,(void *)0x0);
  ppvVar1 = &pUVar16->discounttime;
  pSVar11 = *ppvVar1;
  pSVar24 = (StatisticsUI *)pUVar16->gametime;
  pUVar13 = (UserState *)pUVar16->shownotify;
  *ppSVar26 = ppSVar26[0xd];
  ppSVar26[1] = pSVar11;
  ppSVar26[2] = pSVar24;
  ppSVar26[3] = (StatisticsUI *)pUVar13;
  ppSVar26[4] = (StatisticsUI *)0x0;
  d1.kind = (int)*ppSVar26;
  d1.ticks._ticks = *(longlong *)(ppSVar26 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar26 + 9),(void *)0x0,d1,*(System_DateTime *)(ppSVar26 + 1),
             ppSVar26[4]);
  ppSVar26[0xf] = ppSVar26[10];
  ppSVar26[0xe] = ppSVar26[9];
  iVar7 = pUVar16->usemithrils;
  if (iVar7 < 1) {
    return;
  }
  if (*(char *)((int)&pUVar16->discountstatus + 1) == '\0') {
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = ppSVar26 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_02,method_08);
    if ((double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_02) < 1.0) {
      return;
    }
    iVar7 = pUVar16->usemithrils;
  }
  pPVar21 = (Player *)(9 - iVar7);
  if ((char)pUVar16->discountstatus != '\0') {
    auVar40._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)auVar40._0_8_);
    auVar40._0_8_ = CONCAT44(uVar5,uVar5);
    uVar30 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
    ppvVar2 = &pUVar16->succCoopBoss;
    pUVar22 = *ppvVar2;
    pSVar11 = (StatisticsUI *)uVar30;
    uVar5 = ___modsi3(*(undefined4 *)&pUVar16->showRewardRunningStatus,pSVar11);
    pSVar24 = (StatisticsUI *)___divsi3(uVar5,(int)pSVar11 / 10);
    ppSVar26[5] = pSVar24;
    pUVar13 = pUVar16;
    if (pUVar22 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar22->serverVersion <= pPVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)((int)pUVar22 + (int)pPVar21 * 4 + 0x10);
    if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
    auVar36._0_4_ = UIMarquee::GetVelocity(pUVar14,(void *)0x0);
    auVar36._4_12_ = extraout_var_02;
    pvVar17 = *ppvVar2;
    pSVar11 = (StatisticsUI *)0x0;
    pUVar22 = pUVar16;
    if (pvVar17 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar17 + 0xc) <= pPVar21) {
      func_0x00e89b48();
      auVar36._0_4_ = (float)func_0x00e89944();
      auVar36._4_12_ = extraout_var_03;
    }
    uVar30 = auVar36._0_8_;
    iVar7 = *(int *)((int)pvVar17 + (int)pPVar21 * 4 + 0x10);
    if (iVar7 != 0) {
      auVar40._0_8_ = CONCAT44(ppSVar26[5],ppSVar26[5]);
      auVar37._4_12_ = auVar36._4_12_;
      auVar37._0_4_ = *(undefined4 *)(iVar7 + 0x48);
      uVar30 = auVar37._0_8_;
    }
    auVar40._0_8_ = FixedToFP(auVar40._0_8_,0,0,0,0x20);
    uVar41 = auVar39._8_8_;
    auVar40._0_8_ = FloatVectorMult(auVar40._0_8_,uVar30,2,0x20);
    pSVar11 = *ppvVar2;
    if (pSVar11 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar11->player <= pPVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
    if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar29 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
    pSVar11 = *ppvVar2;
    if (pSVar11 == (StatisticsUI *)0x0) goto LAB_00269212;
    auVar39._0_8_ = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
    auVar39._8_8_ = uVar41;
    if ((float)auVar39._0_8_ <= extraout_r0_03) {
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
      auVar40._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar39._0_8_,2,0x20);
    }
    else {
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar14,(void *)0x0);
      pUVar22 = *ppvVar2;
      pSVar11 = extraout_r0_04;
      if (pUVar22 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar22->serverVersion <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pUVar22 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar39._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),auVar39._0_8_,2,0x20);
      UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
      auVar40._0_8_ = FloatVectorAdd(auVar39._0_8_,CONCAT44(extraout_r0_05,extraout_r0_05),2);
    }
    auVar40._8_8_ = auVar39._8_8_;
    auVar40._0_8_ = FPToFixed(auVar40._0_8_,0,0,3,0x20);
    pSVar11 = *ppvVar2;
    pUVar22 = pUVar16;
    if (pSVar11 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)auVar40._0_8_ == 0) {
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar14,(int)ppSVar26[5],(void *)0x0);
      pSVar11 = *ppvVar2;
      if (pSVar11 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar14,(void *)0x0);
    }
    else {
      if (pSVar11->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269212;
      auVar40._0_8_ = FixedToFP(auVar40._0_8_,0,0,0,0x20);
      *ppSVar26 = (StatisticsUI *)0x0;
      fVar28 = (float)auVar40._0_8_ / 10.0;
      UIMarquee::Play(pUVar14,fVar28,(float)((ulonglong)auVar40._0_8_ >> 0x20),(int)-fVar28,
                      (void *)0x41200000);
    }
    *(undefined1 *)&pUVar16->discountstatus = 0;
  }
  pSVar11 = pUVar16->succCoopBoss;
  pUVar22 = pUVar16;
  if (pSVar11 != (StatisticsUI *)0x0) {
    if (pSVar11->player <= pPVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar26[5] = (StatisticsUI *)ppvVar1;
    pUVar14 = *(UIMarquee **)((int)pSVar11 + (int)pPVar21 * 4 + 0x10);
    if (pUVar14 != (UIMarquee *)0x0) {
      iVar7 = UIMarquee::GetSelection(pUVar14,(void *)0x0);
      iVar23 = *(int *)&pUVar16->showRewardRunningStatus;
      iVar25 = pUVar16->usemithrils;
      auVar40._0_8_ = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)auVar40._0_8_);
      auVar40._0_8_ = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(iVar23,(int)auVar40._0_8_);
      iVar15 = ___divsi3(uVar5,(int)auVar40._0_8_ / 10);
      if (iVar7 != iVar15) {
        return;
      }
      pUVar16->usemithrils = iVar25 + -1;
      *(undefined1 *)&pUVar16->discountstatus = 1;
      if (0 < iVar25 + -1) {
        return;
      }
      pUVar16->rewardNumber = iVar23;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar26 + 6),(void *)0x0,(void *)0x0);
      pSVar24 = ppSVar26[5];
      pSVar10 = ppSVar26[6];
      pSVar11 = ppSVar26[7];
      pSVar24->stateMgr = (UIStateManager *)ppSVar26[8];
      pSVar24->klass = pSVar10;
      pSVar24->monitor = pSVar11;
      return;
    }
  }
LAB_00269212:
  pSVar24 = (StatisticsUI *)func_0x00e899f0();
  ppSVar26[-1] = (StatisticsUI *)0x269217;
  ppSVar26[-2] = pSVar10;
  ppSVar26[-3] = (StatisticsUI *)pUVar22;
  ppSVar26[-4] = pSVar11;
  ppSVar26[-5] = (StatisticsUI *)pPVar21;
  ppSVar26[-6] = (StatisticsUI *)pUVar13;
  ppSVar26[-7] = (StatisticsUI *)&pUVar16->succCoopBoss;
  ppSVar26[-8] = (StatisticsUI *)ppvVar1;
  if (cRam0141ed10 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar5;
    cRam0141ed10 = '\x01';
  }
  pSVar10 = (StatisticsUI *)pSVar24->curMarqueeIndex;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar22 = pRVar6->vUI;
  }
  pSVar11 = pSVar24;
  if (pRVar6 == (Res2DManager *)0x0 || pUVar22 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar24 = (StatisticsUI *)func_0x00e899f0();
    ppSVar26[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar26[-0xe] = (StatisticsUI *)(ppSVar26 + -2);
    ppSVar26[-0xf] = pSVar10;
    ppSVar26[-0x10] = pSVar11;
    pSVar11 = (StatisticsUI *)0x0;
    if (pSVar24->userState != (UserState *)0x0) {
      pSVar10 = UserState::GetArmorListForUnLock(pSVar24->userState,(void *)0x0);
      pSVar11 = (StatisticsUI *)0x0;
      if ((pSVar24->userState != (UserState *)0x0) &&
         (pSVar24 = UserState::GetWeaponListForUnLock(pSVar24->userState,(void *)0x0),
         pSVar11 = pSVar24, pSVar10 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar26 + -0x12,0x14,pSVar10);
        pSVar11 = (StatisticsUI *)(*ppSVar26[-0x11]->klass)(ppSVar26[-0x12]);
        if (0 < (int)pSVar11) {
          return;
        }
        if (pSVar24 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar26 + -0x12,0x14,pSVar24);
          (*ppSVar26[-0x11]->klass)(ppSVar26[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar11);
    ppSVar26[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar26[-0x14] = (StatisticsUI *)(ppSVar26 + -0xe);
    ppSVar26[-0x15] = pSVar10;
    ppSVar26[-0x16] = pSVar24;
    auVar40._0_8_ = FixedToFP(CONCAT44(extraout_r2_05,extraout_r2_05),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)auVar40._0_8_);
    auVar40._0_8_ = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar5,(int)auVar40._0_8_ / 10);
    return;
  }
  if (pUVar22->serverVersion < (void *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui_00 = (UnitUI *)pUVar22->stageState;
  pSVar11 = (StatisticsUI *)(9 - (int)pSVar10);
  pPVar21 = (Player *)0x0;
  ppSVar26[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
  do {
    if (pSVar24->subState == 0) {
      if ((int)pSVar11 <= (int)pPVar21) {
        pvVar17 = pSVar24->marqueeNum;
        if (pvVar17 != (void *)0x0) {
          if (*(Player **)((int)pvVar17 + 0xc) <= pPVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar8 = ppSVar26[-0xb]->klass;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar8 = ppSVar26[-0xb]->klass;
          }
          iVar7 = *(int *)(*(int *)((int)pvVar8 + 0x50) + 0x14);
          pSVar10 = pSVar24;
          if (iVar7 != 0) {
            if (*(Player **)(iVar7 + 0xc) <= pPVar21) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar14 = *(UIMarquee **)((int)pvVar17 + (int)pPVar21 * 4 + 0x10);
            if (pUVar14 != (UIMarquee *)0x0) {
              iVar7 = -(uint)*(byte *)((int)&pPVar21->cc + iVar7);
              auVar40._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar18 = *(uint *)(*(int *)((int)ppSVar26[-0xb]->klass + 0x50) + 0x18);
              ppSVar26[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar14,(float)auVar40._0_8_,(float)((ulonglong)auVar40._0_8_ >> 0x20)
                              ,(int)(float)auVar40._0_8_,(void *)(uVar18 ^ 0x80000000));
              pSVar10 = pSVar24->marqueeNum;
              if (pSVar10 != (StatisticsUI *)0x0) {
                pvVar17 = extraout_r2_03;
                if (pSVar10->player <= pPVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar17 = extraout_r2_04;
                }
                pUVar16 = (&pSVar10->userState)[(int)pPVar21];
                if (pUVar16 != (UserState *)0x0) {
                  pvVar17 = pUVar16->cash;
                }
                if (pUVar16 != (UserState *)0x0 && pvVar17 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar26 + -10,0x1f);
                  iVar7 = (*ppSVar26[-9]->klass)(ppSVar26[-10],0);
                  if (iVar7 != 0) {
                    pUVar19 = *(UIImage **)(iVar7 + 0x3c);
                    if (pUVar19 != (UIImage *)0x0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar11 < (int)pPVar21) {
      pvVar17 = pSVar24->marqueeNum;
      if (pvVar17 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar17 + 0xc) <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar8 = ppSVar26[-0xb]->klass;
      if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar8 = ppSVar26[-0xb]->klass;
      }
      pSVar10 = *(StatisticsUI **)(*(int *)((int)pvVar8 + 0x50) + 0x14);
      if (pSVar10 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar10->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pvVar17 + (int)pPVar21 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar7 = -(uint)*(byte *)((int)&pPVar21->klass + (int)&pSVar10->userState);
      auVar40._0_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar18 = *(uint *)(*(int *)((int)ppSVar26[-0xb]->klass + 0x50) + 0x18);
      ppSVar26[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar14,(float)auVar40._0_8_,(float)((ulonglong)auVar40._0_8_ >> 0x20),
                      (int)(float)auVar40._0_8_,(void *)(uVar18 ^ 0x80000000));
      pSVar10 = pSVar24->marqueeNum;
      if (pSVar10 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar17 = extraout_r2_01;
      if (pSVar10->player <= pPVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_02;
      }
      pUVar16 = (&pSVar10->userState)[(int)pPVar21];
      if (pUVar16 != (UserState *)0x0) {
        pvVar17 = pUVar16->cash;
      }
      if (pUVar16 == (UserState *)0x0 || pvVar17 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar26 + -10,0x1f);
      iVar7 = (*ppSVar26[-9]->klass)(ppSVar26[-10],0);
      pUVar19 = (UIImage *)0x0;
      if (iVar7 != 0) {
        pUVar19 = *(UIImage **)(iVar7 + 0x3c);
      }
      if (iVar7 == 0 || pUVar19 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar26[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(pUVar19,ui_00,1,10,ppSVar26[-0xc]);
    }
    pPVar21 = (Player *)((int)&pPVar21->klass + 1);
    if (8 < (int)pPVar21) {
      return;
    }
  } while( true );
}



// void StatisticsUI__CalcCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264b98

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::CalcCash(StatisticsUI *__this,void *method)

{
  void **ppvVar1;
  void **ppvVar2;
  byte bVar3;
  System_DateTime d1;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  System_String *pSVar8;
  StatisticsUI *pSVar9;
  Rank *pRVar10;
  UserState *pUVar11;
  undefined4 extraout_r0;
  UIMarquee *pUVar12;
  float extraout_r0_00;
  StatisticsUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Res2DManager *pRVar13;
  void *pvVar14;
  UIImage *__this_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *pvVar15;
  void *extraout_r1;
  void *method_03;
  undefined4 extraout_r1_00;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  uint uVar16;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar17;
  StatisticsUI *pSVar18;
  Player *pPVar19;
  UserState *unaff_r6;
  UserState *pUVar20;
  int iVar21;
  StatisticsUI *pSVar22;
  UnitUI *ui;
  int iVar23;
  StatisticsUI **ppSVar24;
  char cVar25;
  float fVar26;
  undefined4 extraout_s1;
  undefined8 uVar27;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar28;
  undefined8 uVar29;
  System_TimeSpan __this_01;
  undefined1 auStack_a4 [64];
  StatisticsUI *pSStack_44;
  void *pvStack_40;
  StatisticsUI *pSStack_3c;
  Player *pPStack_38;
  UserState *pUStack_34;
  NavigationBarUI *pNStack_30;
  UIImage *pUStack_2c;
  System_DateTime SStack_28;
  
  pPVar19 = (Player *)0x141ed08;
  if (cRam0141ed08 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141ed08 = '\x01';
  }
  bVar3 = __this->subState;
  if (bVar3 == 2) {
    pPVar19 = (Player *)&__this->curMaxCash;
    __this->curCash = *(int *)pPVar19;
    if (__this->player != (Player *)0x0) {
      iVar6 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar7 = Player::GetBossCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          unaff_r6 = (UserState *)Player::GetBounsCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar21 = Player::GetPickupCash(__this->player,(void *)0x0);
            __this->curMaxCash = (int)&unaff_r6->klass + iVar21 + iVar7 + iVar6;
            __this->bWillStop = true;
            pSVar8 = System.Int32::ToString((int)pPVar19,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
              __this->curMarqueeIndex = iVar6;
              PlayMarquee(__this,method_01);
              SetPickupVisible(__this,true,method_05);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar3 == 1) {
    pPVar19 = (Player *)&__this->curMaxCash;
    __this->curCash = *(int *)pPVar19;
    if (__this->player != (Player *)0x0) {
      iVar6 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        unaff_r6 = (UserState *)Player::GetBossCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          iVar7 = Player::GetBounsCash(__this->player,(void *)0x0);
          __this->curMaxCash = (int)&unaff_r6->klass + iVar7 + iVar6;
          __this->bWillStop = true;
          pSVar8 = System.Int32::ToString((int)pPVar19,(void *)0x0);
          if (pSVar8 != (System_String *)0x0) {
            iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
            __this->curMarqueeIndex = iVar6;
            PlayMarquee(__this,method_00);
            SetComboVisible(__this,true,method_04);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar3 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_28.kind;
      (__this->time).ticks._ticks = SStack_28.ticks._ticks;
      return;
    }
    __this->soundFreq = 0.0;
    __this->curCash = 0;
    if (__this->player != (Player *)0x0) {
      pPVar19 = (Player *)Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar6 = Player::GetBossCash(__this->player,(void *)0x0);
        __this->curMaxCash = (int)&pPVar19->klass + iVar6;
        __this->bWillStop = true;
        pSVar8 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
        if (pSVar8 != (System_String *)0x0) {
          iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
          __this->curMarqueeIndex = iVar6;
          PlayMarquee(__this,method_02);
          SetExpVisible(__this,true,method_06);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar9 = (StatisticsUI *)func_0x00e899f0();
  pUStack_2c = (UIImage *)(UpdateExp + 1);
  ppSVar24 = &pSStack_3c;
  cVar25 = '\0';
  pSStack_3c = __this;
  pPStack_38 = pPVar19;
  pUStack_34 = unaff_r6;
  pNStack_30 = (NavigationBarUI *)(auStack_a4 + 0x9c);
  if (pSVar9->userState != (UserState *)0x0) {
    iVar6 = UserState::GetExp(pSVar9->userState,(void *)0x0);
    if (iVar6 < pSVar9->totalExp) {
      cVar25 = '\0';
      if (pSVar9->player != (Player *)0x0) {
        iVar6 = Player::GetExp(pSVar9->player,(void *)0x0);
        uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1,0x3ca3d70a),2,0x20);
        uVar29 = FPToFixed(uVar29,0,0,3,0x20);
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,1,(int)uVar29,(void *)0x0);
        cVar25 = '\0';
        if (pSVar9->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar9->userState,iVar6,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar25 = '\0';
      if (pSVar9->userState != (UserState *)0x0) {
        iVar6 = UserState::GetExp(pSVar9->userState,(void *)0x0);
        pvVar15 = (void *)pSVar9->totalExp;
        cVar25 = SBORROW4(iVar6,(int)pvVar15);
        if ((int)pvVar15 <= iVar6) {
          if (pSVar9->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar9->userState,(int)pvVar15,(void *)0x0);
          pvVar15 = extraout_r1;
        }
        CalcExp(pSVar9,pvVar15);
        unaff_r6 = pSVar9->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar10 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
          if (pRVar10 != (Rank *)0x0) {
            cVar25 = SBORROW4((uint)pRVar10->rankID,pSVar9->curRank);
            if ((uint)pRVar10->rankID == pSVar9->curRank) {
              return;
            }
            unaff_r6 = pSVar9->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar10 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
              if (pRVar10 != (Rank *)0x0) {
                pSVar9->curRank = (uint)pRVar10->rankID;
                bVar4 = IsUnlockEquip(pSVar9,method_03);
                pSVar9->unlock = bVar4;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar11 = (UserState *)func_0x00e899f0();
  pSVar18 = (StatisticsUI *)&pNStack_30;
  if (cVar25 != '\0') {
    pvStack_40 = (void *)0x268e2d;
    pSVar18 = (StatisticsUI *)&pSStack_44;
    ppSVar24 = (StatisticsUI **)auStack_a4;
    pSVar9 = (StatisticsUI *)&UNK_00005ec8;
    unaff_r6 = pUVar11;
    pSStack_44 = (StatisticsUI *)&pNStack_30;
  }
  pcVar17 = (char *)(((uint)pSVar9 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar17 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    *pcVar17 = '\x01';
  }
  ppSVar24[0xf] = (StatisticsUI *)0x0;
  ppSVar24[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar24 + 0xb),(void *)0x0,(void *)0x0);
  ppvVar1 = &unaff_r6->discounttime;
  pSVar9 = *ppvVar1;
  pSVar22 = (StatisticsUI *)unaff_r6->gametime;
  pUVar11 = (UserState *)unaff_r6->shownotify;
  *ppSVar24 = ppSVar24[0xd];
  ppSVar24[1] = pSVar9;
  ppSVar24[2] = pSVar22;
  ppSVar24[3] = (StatisticsUI *)pUVar11;
  ppSVar24[4] = (StatisticsUI *)0x0;
  d1.kind = (int)*ppSVar24;
  d1.ticks._ticks = *(longlong *)(ppSVar24 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar24 + 9),(void *)0x0,d1,*(System_DateTime *)(ppSVar24 + 1),
             ppSVar24[4]);
  ppSVar24[0xf] = ppSVar24[10];
  ppSVar24[0xe] = ppSVar24[9];
  iVar6 = unaff_r6->usemithrils;
  if (iVar6 < 1) {
    return;
  }
  if (*(char *)((int)&unaff_r6->discountstatus + 1) == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = ppSVar24 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_01,method_07);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar6 = unaff_r6->usemithrils;
  }
  pPVar19 = (Player *)(9 - iVar6);
  if ((char)unaff_r6->discountstatus != '\0') {
    uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar29);
    uVar29 = CONCAT44(uVar5,uVar5);
    uVar27 = FPToFixed(uVar29,0,0,3,0x20);
    ppvVar2 = &unaff_r6->succCoopBoss;
    pUVar20 = *ppvVar2;
    pSVar9 = (StatisticsUI *)uVar27;
    uVar5 = ___modsi3(*(undefined4 *)&unaff_r6->showRewardRunningStatus,pSVar9);
    pSVar22 = (StatisticsUI *)___divsi3(uVar5,(int)pSVar9 / 10);
    ppSVar24[5] = pSVar22;
    pUVar11 = unaff_r6;
    if (pUVar20 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar20->serverVersion <= pPVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)((int)pUVar20 + (int)pPVar19 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
    fVar26 = UIMarquee::GetVelocity(pUVar12,(void *)0x0);
    uVar27 = CONCAT44(extraout_s1_00,fVar26);
    pvVar15 = *ppvVar2;
    pSVar9 = (StatisticsUI *)0x0;
    pUVar20 = unaff_r6;
    if (pvVar15 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar15 + 0xc) <= pPVar19) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      uVar27 = CONCAT44(extraout_s1_01,uVar5);
    }
    iVar6 = *(int *)((int)pvVar15 + (int)pPVar19 * 4 + 0x10);
    if (iVar6 != 0) {
      uVar29 = CONCAT44(ppSVar24[5],ppSVar24[5]);
      uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    uVar29 = FixedToFP(uVar29,0,0,0,0x20);
    uVar29 = FloatVectorMult(uVar29,uVar27,2,0x20);
    pSVar9 = *ppvVar2;
    if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar9->player <= pPVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar28 = FPToFixed(uVar29,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
    pSVar9 = *ppvVar2;
    if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269212;
    uVar29 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar29 <= extraout_r0_00) {
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar29,2,0x20);
    }
    else {
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar12,(void *)0x0);
      pUVar20 = *ppvVar2;
      pSVar9 = extraout_r0_01;
      if (pUVar20 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar20->serverVersion <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pUVar20 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar29,2,0x20);
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar29 = FloatVectorAdd(uVar29,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar29 = FPToFixed(uVar29,0,0,3,0x20);
    pSVar9 = *ppvVar2;
    pUVar20 = unaff_r6;
    if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)uVar29 == 0) {
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar12,(int)ppSVar24[5],(void *)0x0);
      pSVar9 = *ppvVar2;
      if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar12,(void *)0x0);
    }
    else {
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar29 = FixedToFP(uVar29,0,0,0,0x20);
      *ppSVar24 = (StatisticsUI *)0x0;
      fVar26 = (float)uVar29 / 10.0;
      UIMarquee::Play(pUVar12,fVar26,(float)((ulonglong)uVar29 >> 0x20),(int)-fVar26,
                      (void *)0x41200000);
    }
    *(undefined1 *)&unaff_r6->discountstatus = 0;
  }
  pSVar9 = unaff_r6->succCoopBoss;
  pUVar20 = unaff_r6;
  if (pSVar9 != (StatisticsUI *)0x0) {
    if (pSVar9->player <= pPVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar24[5] = (StatisticsUI *)ppvVar1;
    pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
    if (pUVar12 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar12,(void *)0x0);
      iVar21 = *(int *)&unaff_r6->showRewardRunningStatus;
      iVar23 = unaff_r6->usemithrils;
      uVar29 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar29);
      uVar29 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(iVar21,(int)uVar29);
      iVar7 = ___divsi3(uVar5,(int)uVar29 / 10);
      if (iVar6 != iVar7) {
        return;
      }
      unaff_r6->usemithrils = iVar23 + -1;
      *(undefined1 *)&unaff_r6->discountstatus = 1;
      if (0 < iVar23 + -1) {
        return;
      }
      unaff_r6->rewardNumber = iVar21;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar24 + 6),(void *)0x0,(void *)0x0);
      pSVar22 = ppSVar24[5];
      pSVar9 = ppSVar24[6];
      pSVar18 = ppSVar24[7];
      pSVar22->stateMgr = (UIStateManager *)ppSVar24[8];
      pSVar22->klass = pSVar9;
      pSVar22->monitor = pSVar18;
      return;
    }
  }
LAB_00269212:
  pSVar22 = (StatisticsUI *)func_0x00e899f0();
  ppSVar24[-1] = (StatisticsUI *)0x269217;
  ppSVar24[-2] = pSVar18;
  ppSVar24[-3] = (StatisticsUI *)pUVar20;
  ppSVar24[-4] = pSVar9;
  ppSVar24[-5] = (StatisticsUI *)pPVar19;
  ppSVar24[-6] = (StatisticsUI *)pUVar11;
  ppSVar24[-7] = (StatisticsUI *)&unaff_r6->succCoopBoss;
  ppSVar24[-8] = (StatisticsUI *)ppvVar1;
  if (cRam0141ed10 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar5;
    cRam0141ed10 = '\x01';
  }
  pSVar9 = (StatisticsUI *)pSVar22->curMarqueeIndex;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar20 = pRVar13->vUI;
  }
  pSVar18 = pSVar22;
  if (pRVar13 == (Res2DManager *)0x0 || pUVar20 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar22 = (StatisticsUI *)func_0x00e899f0();
    ppSVar24[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar24[-0xe] = (StatisticsUI *)(ppSVar24 + -2);
    ppSVar24[-0xf] = pSVar9;
    ppSVar24[-0x10] = pSVar18;
    pSVar18 = (StatisticsUI *)0x0;
    if (pSVar22->userState != (UserState *)0x0) {
      pSVar9 = UserState::GetArmorListForUnLock(pSVar22->userState,(void *)0x0);
      pSVar18 = (StatisticsUI *)0x0;
      if ((pSVar22->userState != (UserState *)0x0) &&
         (pSVar22 = UserState::GetWeaponListForUnLock(pSVar22->userState,(void *)0x0),
         pSVar18 = pSVar22, pSVar9 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar24 + -0x12,0x14,pSVar9);
        pSVar18 = (StatisticsUI *)(*ppSVar24[-0x11]->klass)(ppSVar24[-0x12]);
        if (0 < (int)pSVar18) {
          return;
        }
        if (pSVar22 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar24 + -0x12,0x14,pSVar22);
          (*ppSVar24[-0x11]->klass)(ppSVar24[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar18);
    ppSVar24[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar24[-0x14] = (StatisticsUI *)(ppSVar24 + -0xe);
    ppSVar24[-0x15] = pSVar9;
    ppSVar24[-0x16] = pSVar22;
    uVar29 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar29);
    uVar29 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar5,(int)uVar29 / 10);
    return;
  }
  if (pUVar20->serverVersion < (void *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = (UnitUI *)pUVar20->stageState;
  pSVar18 = (StatisticsUI *)(9 - (int)pSVar9);
  pPVar19 = (Player *)0x0;
  ppSVar24[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
  do {
    if (pSVar22->subState == 0) {
      if ((int)pSVar18 <= (int)pPVar19) {
        pvVar15 = pSVar22->marqueeNum;
        if (pvVar15 != (void *)0x0) {
          if (*(Player **)((int)pvVar15 + 0xc) <= pPVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar14 = ppSVar24[-0xb]->klass;
          if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar14 = ppSVar24[-0xb]->klass;
          }
          iVar6 = *(int *)(*(int *)((int)pvVar14 + 0x50) + 0x14);
          pSVar9 = pSVar22;
          if (iVar6 != 0) {
            if (*(Player **)(iVar6 + 0xc) <= pPVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = *(UIMarquee **)((int)pvVar15 + (int)pPVar19 * 4 + 0x10);
            if (pUVar12 != (UIMarquee *)0x0) {
              iVar6 = -(uint)*(byte *)((int)&pPVar19->cc + iVar6);
              uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              uVar16 = *(uint *)(*(int *)((int)ppSVar24[-0xb]->klass + 0x50) + 0x18);
              ppSVar24[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar12,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                              (int)(float)uVar29,(void *)(uVar16 ^ 0x80000000));
              pSVar9 = pSVar22->marqueeNum;
              if (pSVar9 != (StatisticsUI *)0x0) {
                pvVar15 = extraout_r2_01;
                if (pSVar9->player <= pPVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar15 = extraout_r2_02;
                }
                pUVar11 = (&pSVar9->userState)[(int)pPVar19];
                if (pUVar11 != (UserState *)0x0) {
                  pvVar15 = pUVar11->cash;
                }
                if (pUVar11 != (UserState *)0x0 && pvVar15 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar24 + -10,0x1f);
                  iVar6 = (*ppSVar24[-9]->klass)(ppSVar24[-10],0);
                  if (iVar6 != 0) {
                    __this_00 = *(UIImage **)(iVar6 + 0x3c);
                    if (__this_00 != (UIImage *)0x0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar18 < (int)pPVar19) {
      pvVar15 = pSVar22->marqueeNum;
      if (pvVar15 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar15 + 0xc) <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar14 = ppSVar24[-0xb]->klass;
      if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar14 = ppSVar24[-0xb]->klass;
      }
      pSVar9 = *(StatisticsUI **)(*(int *)((int)pvVar14 + 0x50) + 0x14);
      if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pvVar15 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar6 = -(uint)*(byte *)((int)&pPVar19->klass + (int)&pSVar9->userState);
      uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar16 = *(uint *)(*(int *)((int)ppSVar24[-0xb]->klass + 0x50) + 0x18);
      ppSVar24[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar12,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),(int)(float)uVar29,
                      (void *)(uVar16 ^ 0x80000000));
      pSVar9 = pSVar22->marqueeNum;
      if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar15 = extraout_r2;
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar15 = extraout_r2_00;
      }
      pUVar11 = (&pSVar9->userState)[(int)pPVar19];
      if (pUVar11 != (UserState *)0x0) {
        pvVar15 = pUVar11->cash;
      }
      if (pUVar11 == (UserState *)0x0 || pvVar15 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar24 + -10,0x1f);
      iVar6 = (*ppSVar24[-9]->klass)(ppSVar24[-10],0);
      __this_00 = (UIImage *)0x0;
      if (iVar6 != 0) {
        __this_00 = *(UIImage **)(iVar6 + 0x3c);
      }
      if (iVar6 == 0 || __this_00 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar24[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(__this_00,ui,1,10,ppSVar24[-0xc]);
    }
    pPVar19 = (Player *)((int)&pPVar19->klass + 1);
    if (8 < (int)pPVar19) {
      return;
    }
  } while( true );
}



// bool StatisticsUI__UpdateExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264d5c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::UpdateExp(StatisticsUI *__this,void *method)

{
  void **ppvVar1;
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
  int iVar10;
  Res2DManager *pRVar11;
  UIImage *__this_00;
  void *pvVar12;
  void *extraout_r1;
  void *method_00;
  undefined8 *puVar13;
  undefined4 extraout_r1_00;
  void *method_01;
  uint uVar14;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar15;
  bool bVar16;
  void *pvVar17;
  void *pvVar18;
  UserState *unaff_r6;
  UserState *pUVar19;
  int iVar20;
  undefined4 *******pppppppuVar21;
  uint uVar22;
  UnitUI *ui;
  int iVar23;
  int *piVar24;
  char cVar25;
  float fVar26;
  undefined4 extraout_s1;
  undefined8 uVar27;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar28;
  undefined8 uVar29;
  System_TimeSpan __this_01;
  undefined1 auStack_7c [64];
  undefined4 *******pppppppuStack_1c;
  undefined4 uStack_18;
  
  piVar24 = (int *)(auStack_7c + 0x68);
  cVar25 = '\0';
  if (__this->userState != (UserState *)0x0) {
    iVar5 = UserState::GetExp(__this->userState,(void *)0x0);
    if (iVar5 < __this->totalExp) {
      cVar25 = '\0';
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetExp(__this->player,(void *)0x0);
        uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1,0x3ca3d70a),2,0x20);
        uVar29 = FPToFixed(uVar29,0,0,3,0x20);
        iVar5 = UnityEngine.Mathf::Max((void *)0x0,1,(int)uVar29,(void *)0x0);
        cVar25 = '\0';
        if (__this->userState != (UserState *)0x0) {
          UserState::AddExp(__this->userState,iVar5,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar25 = '\0';
      if (__this->userState != (UserState *)0x0) {
        bVar16 = false;
        iVar5 = UserState::GetExp(__this->userState,(void *)0x0);
        pvVar12 = (void *)__this->totalExp;
        cVar25 = SBORROW4(iVar5,(int)pvVar12);
        if ((int)pvVar12 <= iVar5) {
          if (__this->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(__this->userState,(int)pvVar12,(void *)0x0);
          bVar16 = true;
          pvVar12 = extraout_r1;
        }
        CalcExp(__this,pvVar12);
        unaff_r6 = __this->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar5 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar6 = UserState::GetRank(unaff_r6,iVar5,(void *)0x0);
          if (pRVar6 != (Rank *)0x0) {
            cVar25 = SBORROW4((uint)pRVar6->rankID,__this->curRank);
            if ((uint)pRVar6->rankID == __this->curRank) {
              return bVar16;
            }
            unaff_r6 = __this->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar5 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar6 = UserState::GetRank(unaff_r6,iVar5,(void *)0x0);
              if (pRVar6 != (Rank *)0x0) {
                __this->curRank = (uint)pRVar6->rankID;
                bVar3 = IsUnlockEquip(__this,method_00);
                __this->unlock = bVar3;
                return bVar16;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar7 = (UserState *)func_0x00e899f0();
  pppppppuVar21 = (undefined4 *******)(auStack_7c + 0x74);
  if (cVar25 != '\0') {
    uStack_18 = 0x268e2d;
    pppppppuVar21 = &pppppppuStack_1c;
    piVar24 = (int *)auStack_7c;
    __this = (StatisticsUI *)&UNK_00005ec8;
    unaff_r6 = pUVar7;
    pppppppuStack_1c = (undefined4 *******)(auStack_7c + 0x74);
  }
  pcVar15 = (char *)(((uint)__this & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar15 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    *pcVar15 = '\x01';
  }
  piVar24[0xf] = 0;
  piVar24[0xe] = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(piVar24 + 0xb),(void *)0x0,(void *)0x0);
  ppvVar1 = &unaff_r6->discounttime;
  pvVar12 = *ppvVar1;
  iVar5 = unaff_r6->gametime;
  pUVar7 = (UserState *)unaff_r6->shownotify;
  *piVar24 = piVar24[0xd];
  piVar24[1] = (int)pvVar12;
  piVar24[2] = iVar5;
  piVar24[3] = (int)pUVar7;
  piVar24[4] = 0;
  d1.kind = *piVar24;
  d1.ticks._ticks = *(longlong *)(piVar24 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(piVar24 + 9),(void *)0x0,d1,*(System_DateTime *)(piVar24 + 1),
             (void *)piVar24[4]);
  piVar24[0xf] = piVar24[10];
  piVar24[0xe] = piVar24[9];
  iVar5 = unaff_r6->usemithrils;
  if (iVar5 < 1) {
    return true;
  }
  if (*(char *)((int)&unaff_r6->discountstatus + 1) == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = piVar24 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_01,method_01);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar5 = unaff_r6->usemithrils;
  }
  pvVar12 = (void *)(9 - iVar5);
  if ((char)unaff_r6->discountstatus != '\0') {
    uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar8 = _powf(0x41200000,(int)uVar29);
    uVar29 = CONCAT44(uVar8,uVar8);
    uVar27 = FPToFixed(uVar29,0,0,3,0x20);
    ppvVar2 = &unaff_r6->succCoopBoss;
    pUVar19 = *ppvVar2;
    pvVar18 = (void *)uVar27;
    uVar8 = ___modsi3(*(undefined4 *)&unaff_r6->showRewardRunningStatus,pvVar18);
    iVar5 = ___divsi3(uVar8,(int)pvVar18 / 10);
    piVar24[5] = iVar5;
    pUVar7 = unaff_r6;
    if (pUVar19 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar19->serverVersion <= pvVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIMarquee **)((int)pUVar19 + (int)pvVar12 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
    fVar26 = UIMarquee::GetVelocity(pUVar9,(void *)0x0);
    uVar27 = CONCAT44(extraout_s1_00,fVar26);
    pvVar17 = *ppvVar2;
    pvVar18 = (void *)0x0;
    pUVar19 = unaff_r6;
    if (pvVar17 == (void *)0x0) goto LAB_00269212;
    if (*(void **)((int)pvVar17 + 0xc) <= pvVar12) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
      uVar27 = CONCAT44(extraout_s1_01,uVar8);
    }
    iVar5 = *(int *)((int)pvVar17 + (int)pvVar12 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar29 = CONCAT44(piVar24[5],piVar24[5]);
      uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar29 = FixedToFP(uVar29,0,0,0,0x20);
    uVar29 = FloatVectorMult(uVar29,uVar27,2,0x20);
    pvVar18 = *ppvVar2;
    if (pvVar18 == (void *)0x0) goto LAB_00269212;
    if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
    if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar28 = FPToFixed(uVar29,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
    pvVar18 = *ppvVar2;
    if (pvVar18 == (void *)0x0) goto LAB_00269212;
    uVar29 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar29 <= extraout_r0_01) {
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar29,2,0x20);
    }
    else {
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar9,(void *)0x0);
      pUVar19 = *ppvVar2;
      pvVar18 = extraout_r0_02;
      if (pUVar19 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar19->serverVersion <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pUVar19 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar29,2,0x20);
      UIMarquee::GetMarqueePos(pUVar9,(void *)0x0);
      uVar29 = FloatVectorAdd(uVar29,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar29 = FPToFixed(uVar29,0,0,3,0x20);
    pvVar18 = *ppvVar2;
    pUVar19 = unaff_r6;
    if (pvVar18 == (void *)0x0) goto LAB_00269212;
    if ((int)uVar29 == 0) {
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar9,piVar24[5],(void *)0x0);
      pvVar18 = *ppvVar2;
      if (pvVar18 == (void *)0x0) goto LAB_00269212;
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar9,(void *)0x0);
    }
    else {
      if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
      if (pUVar9 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar29 = FixedToFP(uVar29,0,0,0,0x20);
      *piVar24 = 0;
      fVar26 = (float)uVar29 / 10.0;
      UIMarquee::Play(pUVar9,fVar26,(float)((ulonglong)uVar29 >> 0x20),(int)-fVar26,
                      (void *)0x41200000);
    }
    *(undefined1 *)&unaff_r6->discountstatus = 0;
  }
  pvVar18 = unaff_r6->succCoopBoss;
  pUVar19 = unaff_r6;
  if (pvVar18 != (void *)0x0) {
    if (*(void **)((int)pvVar18 + 0xc) <= pvVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar24[5] = (int)ppvVar1;
    pUVar9 = *(UIMarquee **)((int)pvVar18 + (int)pvVar12 * 4 + 0x10);
    if (pUVar9 != (UIMarquee *)0x0) {
      iVar5 = UIMarquee::GetSelection(pUVar9,(void *)0x0);
      iVar20 = *(int *)&unaff_r6->showRewardRunningStatus;
      iVar23 = unaff_r6->usemithrils;
      uVar29 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
      uVar8 = _powf(0x41200000,(int)uVar29);
      uVar29 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
      uVar8 = ___modsi3(iVar20,(int)uVar29);
      iVar10 = ___divsi3(uVar8,(int)uVar29 / 10);
      if (iVar5 != iVar10) {
        return false;
      }
      unaff_r6->usemithrils = iVar23 + -1;
      *(undefined1 *)&unaff_r6->discountstatus = 1;
      if (0 < iVar23 + -1) {
        return false;
      }
      unaff_r6->rewardNumber = iVar20;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(piVar24 + 6),(void *)0x0,(void *)0x0);
      puVar13 = (undefined8 *)piVar24[5];
      uVar29 = *(undefined8 *)(piVar24 + 6);
      *(int *)(puVar13 + 1) = piVar24[8];
      *puVar13 = uVar29;
      return true;
    }
  }
LAB_00269212:
  pvVar17 = (void *)func_0x00e899f0();
  piVar24[-1] = 0x269217;
  piVar24[-2] = (int)pppppppuVar21;
  piVar24[-3] = (int)pUVar19;
  piVar24[-4] = (int)pvVar18;
  piVar24[-5] = (int)pvVar12;
  piVar24[-6] = (int)pUVar7;
  piVar24[-7] = (int)&unaff_r6->succCoopBoss;
  piVar24[-8] = (int)ppvVar1;
  if (cRam0141ed10 == '\0') {
    uVar8 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar8;
    cRam0141ed10 = '\x01';
  }
  pvVar12 = *(void **)((int)pvVar17 + 0xbc);
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pUVar19 = pRVar11->vUI;
  }
  pvVar18 = pvVar17;
  if (pRVar11 != (Res2DManager *)0x0 && pUVar19 != (UserState *)0x0) {
    if (pUVar19->serverVersion < (void *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)pUVar19->stageState;
    pvVar18 = (void *)(9 - (int)pvVar12);
    uVar22 = 0;
    piVar24[-0xb] = (int)PTR_DAT_0127eeec;
    do {
      cVar25 = *(char *)((int)pvVar17 + 0xc1);
      if (cVar25 == '\0') {
        if ((int)pvVar18 <= (int)uVar22) {
          iVar5 = *(int *)((int)pvVar17 + 0x90);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= uVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar10 = *(int *)piVar24[-0xb];
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)piVar24[-0xb];
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x14);
            pvVar12 = pvVar17;
            if (iVar10 != 0) {
              if (*(uint *)(iVar10 + 0xc) <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar9 = *(UIMarquee **)(iVar5 + uVar22 * 4 + 0x10);
              if (pUVar9 != (UIMarquee *)0x0) {
                iVar5 = -(uint)*(byte *)(iVar10 + uVar22 + 0x10);
                uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uVar14 = *(uint *)(*(int *)(*(int *)piVar24[-0xb] + 0x50) + 0x18);
                piVar24[-0xc] = 0;
                UIMarquee::Play(pUVar9,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                                (int)(float)uVar29,(void *)(uVar14 ^ 0x80000000));
                pvVar12 = *(void **)((int)pvVar17 + 0x90);
                if (pvVar12 != (void *)0x0) {
                  iVar5 = extraout_r2_01;
                  if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    iVar5 = extraout_r2_02;
                  }
                  iVar10 = *(int *)((int)pvVar12 + uVar22 * 4 + 0x10);
                  if (iVar10 != 0) {
                    iVar5 = *(int *)(iVar10 + 0x3c);
                  }
                  if (iVar10 != 0 && iVar5 != 0) {
                    func_0x00e97d5c(piVar24 + -10,0x1f);
                    iVar5 = (**(code **)piVar24[-9])(piVar24[-10],0);
                    if (iVar5 != 0) {
                      __this_00 = *(UIImage **)(iVar5 + 0x3c);
                      if (__this_00 != (UIImage *)0x0) goto LAB_0026943e;
                      goto LAB_00269464;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pvVar18 < (int)uVar22) {
        iVar5 = *(int *)((int)pvVar17 + 0x90);
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar10 = *(int *)piVar24[-0xb];
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)piVar24[-0xb];
        }
        pvVar12 = *(void **)(*(int *)(iVar10 + 0x50) + 0x14);
        if (pvVar12 == (void *)0x0) break;
        if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar9 = *(UIMarquee **)(iVar5 + uVar22 * 4 + 0x10);
        if (pUVar9 == (UIMarquee *)0x0) break;
        iVar5 = -(uint)*(byte *)((int)pvVar12 + uVar22 + 0x10);
        uVar29 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar14 = *(uint *)(*(int *)(*(int *)piVar24[-0xb] + 0x50) + 0x18);
        piVar24[-0xc] = 0;
        UIMarquee::Play(pUVar9,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),(int)(float)uVar29,
                        (void *)(uVar14 ^ 0x80000000));
        pvVar12 = *(void **)((int)pvVar17 + 0x90);
        if (pvVar12 == (void *)0x0) break;
        iVar5 = extraout_r2;
        if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_00;
        }
        iVar10 = *(int *)((int)pvVar12 + uVar22 * 4 + 0x10);
        if (iVar10 != 0) {
          iVar5 = *(int *)(iVar10 + 0x3c);
        }
        if (iVar10 == 0 || iVar5 == 0) break;
        func_0x00e97d5c(piVar24 + -10,0x1f);
        iVar5 = (**(code **)piVar24[-9])(piVar24[-10],0);
        __this_00 = (UIImage *)0x0;
        if (iVar5 != 0) {
          __this_00 = *(UIImage **)(iVar5 + 0x3c);
        }
        if (iVar5 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0026943e:
        piVar24[-0xc] = 0;
        UIImage::SetTexture(__this_00,ui,1,10,(void *)piVar24[-0xc]);
        cVar25 = extraout_r0;
      }
      uVar22 = uVar22 + 1;
      if (8 < (int)uVar22) {
        return (bool)cVar25;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_00269464:
  pvVar17 = (void *)func_0x00e899f0();
  piVar24[-0xd] = 0x269469;
  piVar24[-0xe] = (int)(piVar24 + -2);
  piVar24[-0xf] = (int)pvVar12;
  piVar24[-0x10] = (int)pvVar18;
  if (*(UserState **)((int)pvVar17 + 0x10) != (UserState *)0x0) {
    pvVar12 = UserState::GetArmorListForUnLock(*(UserState **)((int)pvVar17 + 0x10),(void *)0x0);
    if ((*(UserState **)((int)pvVar17 + 0x10) != (UserState *)0x0) &&
       (pvVar17 = UserState::GetWeaponListForUnLock
                            (*(UserState **)((int)pvVar17 + 0x10),(void *)0x0),
       pvVar12 != (void *)0x0)) {
      func_0x00e97d5c(piVar24 + -0x12,0x14,pvVar12);
      iVar5 = (**(code **)piVar24[-0x11])(piVar24[-0x12]);
      if (0 < iVar5) {
        return true;
      }
      if (pvVar17 != (void *)0x0) {
        func_0x00e97d5c(piVar24 + -0x12,0x14,pvVar17);
        iVar5 = (**(code **)piVar24[-0x11])(piVar24[-0x12]);
        return 0 < iVar5;
      }
    }
  }
  func_0x00e899f0();
  piVar24[-0x13] = 0x2694cd;
  piVar24[-0x14] = (int)(piVar24 + -0xe);
  piVar24[-0x15] = (int)pvVar12;
  piVar24[-0x16] = (int)pvVar17;
  uVar29 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar8 = _powf(0x41200000,(int)uVar29);
  uVar29 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
  uVar8 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)PTR____divsi3_0128797c)(uVar8,(int)uVar29 / 10);
  return (bool)uVar4;
}



// bool StatisticsUI__UpdateCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264e30

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::UpdateCash(StatisticsUI *__this,void *method)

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
  StatisticsUI *pSVar15;
  int iVar16;
  uint uVar17;
  UIImage *ui;
  StatisticsUI *pSVar18;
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
  StatisticsUI *pSStack_80;
  Player *pPStack_7c;
  void *pvStack_78;
  StatisticsUI *pSStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_50;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (cRam0141ed14 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141ed14 = '\x01';
  }
  iStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
  pSVar1 = &__this->time;
  pSVar18 = (StatisticsUI *)(__this->time).kind;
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
    if (pSVar15 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar15->player <= pPVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pSVar15 + (int)pPVar12 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_00269212;
    fVar20 = UIMarquee::GetVelocity(pUVar8,(void *)0x0);
    uVar22 = CONCAT44(extraout_s1,fVar20);
    pvVar13 = *ppvVar2;
    pvVar14 = (void *)0x0;
    pSVar15 = __this;
    if (pvVar13 == (void *)0x0) goto LAB_00269212;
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
    if (pvVar14 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar23 = FPToFixed(uVar21,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
    pvVar14 = *ppvVar2;
    if (pvVar14 == (void *)0x0) goto LAB_00269212;
    uVar21 = FixedToFP((uVar23 << 0x20) + (uVar23 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar21 <= extraout_r0_01) {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar21,2,0x20);
    }
    else {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar8,(void *)0x0);
      pSVar15 = *ppvVar2;
      pvVar14 = extraout_r0_02;
      if (pSVar15 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar15->player <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pSVar15 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar21,2,0x20);
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    pvVar14 = *ppvVar2;
    pSVar15 = __this;
    if (pvVar14 == (void *)0x0) goto LAB_00269212;
    if ((int)uVar21 == 0) {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar8,iVar6,(void *)0x0);
      pvVar14 = *ppvVar2;
      if (pvVar14 == (void *)0x0) goto LAB_00269212;
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar8,(void *)0x0);
    }
    else {
      if (*(Player **)((int)pvVar14 + 0xc) <= pPVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar14 + (int)pPVar12 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00269212;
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
LAB_00269212:
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x269217;
  pSStack_88 = pSVar1;
  ppvStack_84 = &__this->marqueeNum;
  pSStack_80 = pSVar18;
  pPStack_7c = pPVar12;
  pvStack_78 = pvVar14;
  pSStack_74 = pSVar15;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ed10 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar7;
    cRam0141ed10 = '\x01';
  }
  iVar9 = *(int *)(iVar6 + 0xbc);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pSVar15 = pRVar10->vUI;
  }
  iVar16 = iVar6;
  if (pRVar10 != (Res2DManager *)0x0 && pSVar15 != (StatisticsUI *)0x0) {
    if (pSVar15->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127eeec;
    ui = pSVar15->expImg;
    iVar16 = 9 - iVar9;
    uVar17 = 0;
    do {
      cVar4 = *(char *)(iVar6 + 0xc1);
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
                      if (__this_00 != (UIImage *)0x0) goto LAB_0026943e;
                      goto LAB_00269464;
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
LAB_0026943e:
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
LAB_00269464:
  iVar6 = func_0x00e899f0();
  uStackY_9c = 0x269469;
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



// void StatisticsUI__PlayMarquee (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x265218

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::PlayMarquee(StatisticsUI *__this,void *method)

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
  StatisticsUI *pSVar9;
  StatisticsUI *pSVar10;
  void *unaff_r6;
  void *pvVar11;
  Player *pPVar12;
  UnitUI *ui;
  undefined8 uVar13;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  StatisticsUI *pSStackY_40;
  StatisticsUI *pSStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ed10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar2;
    cRam0141ed10 = '\x01';
  }
  pSVar10 = (StatisticsUI *)__this->curMarqueeIndex;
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
    puVar1 = PTR_DAT_0127eeec;
    ui = *(UnitUI **)((int)unaff_r6 + 0x4c);
    pSVar9 = (StatisticsUI *)(9 - (int)pSVar10);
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
                if (pSVar10 != (StatisticsUI *)0x0) {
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
                      if (__this_00 != (UIImage *)0x0) goto LAB_0026943e;
                      goto LAB_00269464;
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
        pSVar10 = *(StatisticsUI **)(*(int *)(iVar4 + 0x50) + 0x14);
        if (pSVar10 == (StatisticsUI *)0x0) break;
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
        if (pSVar10 == (StatisticsUI *)0x0) break;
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
LAB_0026943e:
        UIImage::SetTexture(__this_00,ui,1,10,(void *)0x0);
      }
      pPVar12 = (Player *)((int)&pPVar12->klass + 1);
      if (8 < (int)pPVar12) {
        return;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_00269464:
  iVar4 = func_0x00e899f0();
  uStackY_34 = 0x269469;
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



// bool StatisticsUI__IsUnlockEquip (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x265468

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::IsUnlockEquip(StatisticsUI *__this,void *method)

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



// int32_t StatisticsUI__GetValue (StatisticsUI_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x2654cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int StatisticsUI::GetValue(StatisticsUI *__this,int val,int index,void *method)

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



// void StatisticsUI__Exit (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x265518

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Exit(StatisticsUI *__this,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  char cVar4;
  bool bVar5;
  byte bVar6;
  short sVar7;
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
  UnityEngine_Component *pUVar18;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  undefined4 uVar21;
  Lobby *__this_00;
  GameApp *pGVar22;
  GameWorld *__this_01;
  int iVar23;
  AchievementState *pAVar24;
  StatisticsUI *pSVar25;
  MessageBoxUI *__this_02;
  AudioManager *pAVar26;
  void *pvVar27;
  Res2DManager *pRVar28;
  int iVar29;
  UIImage *pUVar30;
  UIMarquee *pUVar31;
  UIControl *pUVar32;
  bool visible;
  System_String *extraout_r1;
  System_String *name;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_04;
  int iVar33;
  MessageBoxUI *control;
  void *method_03;
  System_String *pSVar34;
  void *method_04;
  void *method_05;
  void *extraout_r1_05;
  void *method_06;
  void *extraout_r1_06;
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
  UserState *__this_03;
  void *extraout_r2_20;
  void *extraout_r2_21;
  int command;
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
  void *method_12;
  void *method_13;
  void *method_14;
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
  char *pcVar35;
  char *pcVar36;
  uint uVar37;
  void **ppvVar38;
  MessageBoxUI *unaff_r6;
  void *pvVar39;
  int **ppiVar40;
  UserState *unaff_r8;
  UnitUI *ui;
  int iVar41;
  undefined *unaff_r10;
  undefined *puVar42;
  uint unaff_r11;
  undefined4 *puVar43;
  float fVar44;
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
  undefined1 auVar45 [12];
  undefined8 extraout_var_11;
  ulonglong extraout_var_12;
  ulonglong extraout_var_13;
  undefined1 auVar46 [12];
  ulonglong extraout_var_14;
  undefined8 uVar47;
  undefined1 auStackY_720 [4];
  int iStackY_71c;
  undefined1 auStackY_718 [4];
  undefined1 auStackY_714 [4];
  undefined4 uStackY_710;
  undefined *puStackY_6fc;
  undefined *puStackY_6f8;
  int ***pppiStackY_6f4;
  undefined *puStackY_6f0;
  undefined1 *puStackY_6ec;
  int **ppiStackY_688;
  undefined4 uStackY_684;
  undefined1 auStackY_680 [4];
  UnityEngine_GameObject *pUStackY_67c;
  undefined4 *puStackY_678;
  undefined4 *puStackY_674;
  undefined4 *puStackY_670;
  undefined4 uStackY_66c;
  undefined4 *puStackY_668;
  undefined4 uStackY_664;
  undefined4 *puStackY_660;
  undefined4 uStackY_65c;
  undefined4 *puStackY_658;
  undefined4 uStackY_654;
  undefined4 *puStackY_650;
  System_Collections_ArrayList *pSStackY_64c;
  int iStackY_648;
  undefined1 auStackY_644 [4];
  uint uStackY_640;
  undefined *puStackY_62c;
  undefined *puStackY_628;
  int **ppiStackY_624;
  undefined *puStackY_620;
  undefined1 *puStackY_61c;
  int *piStackY_5b0;
  undefined4 uStackY_5ac;
  undefined4 uStack_594;
  int iStack_58c;
  int iStack_588;
  undefined4 uStack_584;
  System_String *pSStack_57c;
  undefined4 *puStack_560;
  int *piStack_55c;
  UnityEngine_AudioClip *pUStack_558;
  undefined4 *puStack_554;
  undefined4 *puStack_550;
  undefined4 uStack_54c;
  undefined4 *puStack_548;
  undefined4 uStack_544;
  undefined4 *puStack_540;
  undefined4 uStack_53c;
  undefined4 *puStack_538;
  undefined8 uStack_534;
  UnityEngine_Component *pUStack_52c;
  int iStack_528;
  undefined1 auStack_524 [4];
  undefined4 uStack_520;
  undefined *puStack_50c;
  undefined *puStack_508;
  int **ppiStack_504;
  undefined *puStack_500;
  undefined1 *puStack_4fc;
  System_String *pSStack_4f0;
  void *pvStack_4ec;
  undefined4 uStack_4e8;
  int iStack_4e4;
  int *piStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  UnityEngine_Component *pUStack_474;
  char *pcStack_470;
  UnityEngine_AudioClip *pUStack_46c;
  undefined4 uStack_464;
  UnityEngine_AudioClip *pUStack_460;
  int iStack_45c;
  int iStack_458;
  undefined4 uStack_454;
  undefined4 auStack_450 [3];
  System_String *pSStack_444;
  System_String *pSStack_440;
  undefined4 *puStack_43c;
  int *piStack_438;
  UnityEngine_AudioClip *pUStack_434;
  undefined4 *puStack_430;
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined8 uStack_410;
  int iStack_408;
  undefined1 auStack_404 [4];
  void **ppvStack_400;
  undefined *puStack_3ec;
  undefined *puStack_3e8;
  int *piStack_3e4;
  undefined *puStack_3e0;
  undefined1 *puStack_3dc;
  void *apvStack_3d0 [2];
  undefined4 uStack_3c8;
  int iStack_3c4;
  int aiStack_368 [4];
  System_String *pSStack_358;
  undefined4 *puStack_354;
  int *piStack_350;
  undefined4 *puStack_34c;
  System_String *pSStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  undefined *puStack_308;
  int **ppiStack_304;
  undefined *puStack_300;
  undefined1 *puStack_2fc;
  int *piStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  UnityEngine_Transform UStack_288;
  UnityEngine_AudioClip *pUStack_278;
  undefined4 uStack_274;
  UnityEngine_AudioClip *pUStack_270;
  int iStack_26c;
  int aiStack_268 [2];
  undefined1 auStack_260 [12];
  System_String *pSStack_254;
  System_String *pSStack_250;
  undefined4 *puStack_24c;
  int *piStack_248;
  UnityEngine_AudioClip *pUStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  undefined8 uStack_220;
  int iStack_218;
  undefined1 auStack_214 [4];
  UnityEngine_GameObject *pUStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  int **ppiStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  int *piStack_188;
  undefined4 uStack_184;
  UnityEngine_Transform UStack_17c;
  UnityEngine_AudioClip *pUStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  UnityEngine_AudioClip *pUStack_160;
  UnityEngine_GameObject *pUStack_15c;
  int aiStack_158 [2];
  undefined4 *puStack_140;
  int *piStack_13c;
  UnityEngine_AudioClip *pUStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined8 uStack_114;
  System_String *pSStack_10c;
  int iStack_108;
  undefined1 auStack_104 [4];
  UnityEngine_GameObject *pUStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  undefined1 *puStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 auStack_d8 [8];
  UnityEngine_Transform UStack_68;
  undefined *puStack_58;
  StatisticsUI *pSStack_54;
  char *pcStack_50;
  MessageBoxUI *pMStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar35 = &cRam0141ed18;
  if (cRam0141ed18 == '\0') {
    uVar21 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar21;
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
    cRam0141ed18 = '\x01';
    in_s0 = extraout_s0_03;
  }
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x3f800000);
  if (__this->userState == (UserState *)0x0) {
LAB_00269a50:
    func_0x00e899f0();
    pcVar36 = pcVar35;
  }
  else {
    UserState::UnLockEquip(__this->userState,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) goto LAB_00269a50;
    Lobby::set_IsMasterPlayer(__this_00,false,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00269a50;
    UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00269a50;
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    unaff_r10 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (__this_01 = GameApp::GetGameWorld(pGVar22,(void *)0x0), __this_01 == (GameWorld *)0x0))
    goto LAB_00269a50;
    iVar23 = GameWorld::get_State(__this_01,(void *)0x0);
    if (iVar23 != 2) goto LAB_0026990e;
    if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (unaff_r8 = GameApp::GetUserState(pGVar22,(void *)0x0), unaff_r8 == (UserState *)0x0))
    goto LAB_00269a50;
    bVar6 = UserState::GetStage(unaff_r8,(void *)0x0);
    pcVar36 = PTR_DAT_0127cb44;
    unaff_r11 = (uint)bVar6;
    iVar23 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)pcVar36;
    }
    unaff_r6 = (MessageBoxUI *)pcVar36;
    if (*(int *)(*(int *)(iVar23 + 0x50) + 0x50) <= (int)unaff_r11) {
LAB_0026990e:
      if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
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
                bVar6 = UserState::GetDeadTimer(__this->userState,(void *)0x0);
                if (bVar6 != 0) goto LAB_0026996c;
                pcVar35 = (char *)UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
                pvVar27 = *(void **)PTR_DAT_0127ccd8;
                pvVar39 = extraout_r2_20;
                if (((*(byte *)((int)pvVar27 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar27 + 0x60) == 0)) {
                  pvVar27 = (void *)func_0x00e97f1c();
                  pvVar39 = extraout_r2_21;
                }
                pSVar34 = UIConstant::GetMessage(pvVar27,(int)(pcVar35 + 0x13),pvVar39);
                if (pSVar34 != (System_String *)0x0) {
                  unaff_r8 = (UserState *)
                             System.String::Replace
                                       (pSVar34,*(System_String **)PTR_DAT_0127f0c8,
                                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                  pcVar35 = PTR_DAT_0127e7f0;
                  unaff_r6 = __this->msgUI;
                  iVar23 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar23 = *(int *)pcVar35;
                  }
                  if ((unaff_r6 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateQuery
                                (unaff_r6,(System_String *)unaff_r8,
                                 *(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                                 *(byte *)(*(int *)(iVar23 + 0x50) + 9),(void *)0x0),
                     __this->msgUI != (MessageBoxUI *)0x0)) {
                    func_0x00e97d5c(&uStack_28,0xe);
                    (*(code *)*uStack_24)(uStack_28);
                    return;
                  }
                }
              }
            }
          }
          else {
LAB_0026996c:
            if (__this->stateMgr != (UIStateManager *)0x0) {
              func_0x00e97d5c(&uStack_28,7);
              (*(code *)*uStack_24)(uStack_28);
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_00269a50;
    }
    bVar6 = UserState::GetSubStage(unaff_r8,(void *)0x0);
    iVar23 = *(int *)pcVar36;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)pcVar36;
    }
    unaff_r6 = (MessageBoxUI *)(bVar6 + 1);
    iVar33 = *(int *)(*(int *)(iVar23 + 0x50) + 0x54);
    iStack_2c = iVar33 * unaff_r11 + (uint)bVar6;
    uVar37 = unaff_r11;
    if (unaff_r6 != (MessageBoxUI *)(iVar33 + -1)) {
LAB_002698a2:
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pcVar36;
      }
      uVar21 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50);
      unaff_r6 = (MessageBoxUI *)___modsi3(unaff_r6,*(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x54))
      ;
      pcVar35 = (char *)___modsi3(uVar37,uVar21);
      unaff_r11 = 0;
      sVar7 = UserState::GetCompletedLevelId(unaff_r8,(void *)0x0);
      if (sVar7 < iStack_2c) {
        UserState::SetCompletedLevelId(unaff_r8,iStack_2c,(void *)0x0);
      }
      UserState::SetStage(unaff_r8,(byte)pcVar35,(void *)0x0);
      UserState::SetSubStage(unaff_r8,(byte)unaff_r6,(void *)0x0);
      UserState::SetStageState(unaff_r8,(int)pcVar35,(int)unaff_r6,1,(void *)0x0);
      goto LAB_0026990e;
    }
    pcVar35 = pcVar36;
    if (unaff_r11 == 4) {
LAB_00269780:
      if ((__this->userState != (UserState *)0x0) &&
         (pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0),
         pAVar24 != (AchievementState *)0x0)) {
        AchievementState::CheckAchievement_FiveLevels(pAVar24,(void *)0x0);
        if ((__this->userState != (UserState *)0x0) &&
           (pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0),
           pAVar24 != (AchievementState *)0x0)) {
LAB_002697e2:
          AchievementState::SubmitAllToGameCenter(pAVar24,(void *)0x0);
          goto LAB_002697e8;
        }
      }
      goto LAB_00269a50;
    }
    if (unaff_r11 == 2) {
      if ((__this->userState != (UserState *)0x0) &&
         (pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0),
         pAVar24 != (AchievementState *)0x0)) {
        AchievementState::CheckAchievement_ThreeLevels(pAVar24,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0);
          if (pAVar24 == (AchievementState *)0x0) {
            func_0x00e899f0();
            goto LAB_00269780;
          }
          goto LAB_002697e2;
        }
      }
      goto LAB_00269a50;
    }
    if (unaff_r11 != 0) {
LAB_002697e8:
      iVar23 = *(int *)pcVar36;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pcVar36;
      }
      uVar37 = unaff_r11 + 1;
      iVar23 = ___modsi3(uVar37,*(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50));
      unaff_r6 = (MessageBoxUI *)0x0;
      sVar7 = UserState::GetCompletedLevelId(unaff_r8,(void *)0x0);
      puVar42 = PTR_DAT_0127ccd8;
      if (iStack_2c <= sVar7) {
LAB_00269878:
        UserState::SetStageState(unaff_r8,iVar23,0,1,(void *)0x0);
        UserState::SetStageState(unaff_r8,iVar23,5,1,(void *)0x0);
        iVar23 = *(int *)pcVar36;
        iStack_2c = iStack_2c + 1;
        goto LAB_002698a2;
      }
      __this_03 = __this->userState;
      iVar33 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar33 = *(int *)puVar42;
      }
      pcVar35 = *(char **)(*(int *)(iVar33 + 0x50) + 0x2c);
      if (pcVar35 != (char *)0x0) {
        if (*(uint *)(pcVar35 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_03 != (UserState *)0x0) {
          UserState::AddCash(__this_03,*(int *)(pcVar35 + unaff_r11 * 4 + 0x10),(void *)0x0);
          goto LAB_00269878;
        }
      }
      goto LAB_00269a50;
    }
    if ((__this->userState == (UserState *)0x0) ||
       (pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0),
       pAVar24 == (AchievementState *)0x0)) goto LAB_00269a50;
    AchievementState::CheckAchievement_FirstLevel(pAVar24,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00269a50;
    pAVar24 = UserState::get_Achievement(__this->userState,(void *)0x0);
    if (pAVar24 != (AchievementState *)0x0) goto LAB_002697e2;
  }
  pSVar25 = (StatisticsUI *)func_0x00e899f0();
  auVar45._4_8_ = extraout_var_10;
  auVar45._0_4_ = extraout_s0_04;
  uStack_44 = 0x269a59;
  pvVar39 = extraout_r3_06;
  UStack_68.m_UnityRuntimeReferenceData.instanceID = (int)unaff_r8;
  UStack_68.m_UnityRuntimeReferenceData.cachedPtr = unaff_r10;
  puStack_58 = (undefined *)unaff_r11;
  pSStack_54 = __this;
  pcStack_50 = pcVar36;
  pMStack_4c = unaff_r6;
  iStack_48 = (int)register0x00000054 + -8;
  if (cRam0141ed1c == '\0') {
    uVar21 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar21;
    uVar21 = func_0x00e8f1d0(0x496);
    auVar45._4_8_ = extraout_var_11;
    auVar45._0_4_ = extraout_s0_05;
    *(undefined4 *)PTR_DAT_0127f040 = uVar21;
    cRam0141ed1c = '\x01';
    pvVar39 = extraout_r3_07;
  }
  StatisticsBaseUI::HandleEvent
            ((StatisticsBaseUI *)pSVar25,(UIControl *)control,command,auVar45._0_4_,auVar45._4_4_,
             pvVar39);
  if (control == (MessageBoxUI *)pSVar25->skipBtn) {
    if ((pSVar25->subState & 0xfe) == 4) {
      return;
    }
    pSVar25->subState = 3;
    SetExpVisible(pSVar25,true,method_09);
    SetComboVisible(pSVar25,true,method_10);
    SetPickupVisible(pSVar25,true,method_11);
    if (pSVar25->userState != (UserState *)0x0) {
      UserState::SetCash(pSVar25->userState,pSVar25->totalCash,(void *)0x0);
      if (pSVar25->userState != (UserState *)0x0) {
        UserState::SetExp(pSVar25->userState,pSVar25->totalExp,(void *)0x0);
        CalcExp(pSVar25,method_04);
        bVar5 = IsUnlockEquip(pSVar25,method_05);
        pSVar25->unlock = bVar5;
        if (pSVar25->player != (Player *)0x0) {
          iVar23 = Player::GetMonsterCash(pSVar25->player,(void *)0x0);
          if (pSVar25->player != (Player *)0x0) {
            iVar33 = Player::GetBossCash(pSVar25->player,(void *)0x0);
            if (pSVar25->player != (Player *)0x0) {
              pvVar39 = (void *)Player::GetBounsCash(pSVar25->player,(void *)0x0);
              if (pSVar25->player != (Player *)0x0) {
                iVar41 = Player::GetPickupCash(pSVar25->player,(void *)0x0);
                pSVar25->curMaxCash = (int)pvVar39 + iVar41 + iVar33 + iVar23;
                pSVar34 = System.Int32::ToString((int)&pSVar25->curMaxCash,(void *)0x0);
                if (pSVar34 != (System_String *)0x0) {
                  iVar23 = System.String::get_Length(pSVar34,(void *)0x0);
                  pSVar25->curMarqueeIndex = iVar23;
                  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar28 != (Res2DManager *)0x0) {
                    pvVar39 = pRVar28->vUI;
                  }
                  if (pRVar28 != (Res2DManager *)0x0 && pvVar39 != (void *)0x0) {
                    iVar23 = extraout_r2_22;
                    if (*(uint *)((int)pvVar39 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      auVar1._8_4_ = 0;
                      auVar1._0_8_ = extraout_var_12;
                      auVar45 = auVar1 << 0x20;
                      iVar23 = extraout_r2_23;
                    }
                    iVar41 = pSVar25->curMarqueeIndex;
                    ui = *(UnitUI **)((int)pvVar39 + 0x4c);
                    iVar33 = 4;
                    do {
                      uVar37 = iVar33 - 4;
                      if ((int)uVar37 < 9 - iVar41) {
                        pvVar39 = pSVar25->marqueeNum;
                        if (pvVar39 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar23 = extraout_r2_24;
                        }
                        iVar29 = *(int *)((int)pvVar39 + iVar33 * 4);
                        if (iVar29 != 0) {
                          iVar23 = *(int *)(iVar29 + 0x3c);
                        }
                        if (iVar29 == 0 || iVar23 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&UStack_68,0x1f);
                        iVar23 = (**(code **)UStack_68.monitor)(UStack_68.klass,0);
                        auVar2._8_4_ = 0;
                        auVar2._0_8_ = extraout_var_13;
                        auVar45 = auVar2 << 0x20;
                        pUVar30 = (UIImage *)0x0;
                        if (iVar23 != 0) {
                          pUVar30 = *(UIImage **)(iVar23 + 0x3c);
                        }
                        if (iVar23 == 0 || pUVar30 == (UIImage *)0x0) goto LAB_0026a022;
                        UIImage::SetTexture(pUVar30,ui,1,0,(void *)0x0);
                        iVar23 = extraout_r2_25;
                      }
                      else {
                        auVar46._4_8_ = auVar45._4_8_;
                        auVar46._0_4_ = pSVar25->curMarqueeIndex;
                        uVar47 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
                        uVar21 = _powf(0x41200000,(int)uVar47);
                        uVar47 = FPToFixed(CONCAT44(uVar21,uVar21),0,0,3,0x20);
                        uVar21 = ___modsi3(pSVar25->curMaxCash,(int)uVar47);
                        iVar23 = ___divsi3(uVar21,(int)uVar47 / 10);
                        pvVar39 = pSVar25->marqueeNum;
                        if (pvVar39 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar31 = *(UIMarquee **)((int)pvVar39 + iVar33 * 4);
                        if (pUVar31 == (UIMarquee *)0x0) goto LAB_0026a022;
                        UIMarquee::SetSelection(pUVar31,iVar23,(void *)0x0);
                        pvVar39 = pSVar25->marqueeNum;
                        if (pvVar39 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar31 = *(UIMarquee **)((int)pvVar39 + iVar33 * 4);
                        if (pUVar31 == (UIMarquee *)0x0) goto LAB_0026a022;
                        UIMarquee::Stop(pUVar31,(void *)0x0);
                        pvVar39 = pSVar25->marqueeNum;
                        if (pvVar39 == (void *)0x0) goto LAB_0026a022;
                        iVar23 = extraout_r2_26;
                        if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar23 = extraout_r2_27;
                        }
                        iVar29 = *(int *)((int)pvVar39 + iVar33 * 4);
                        if (iVar29 != 0) {
                          iVar23 = *(int *)(iVar29 + 0x3c);
                        }
                        if (iVar29 == 0 || iVar23 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&UStack_68,0x1f);
                        iVar23 = (**(code **)UStack_68.monitor)(UStack_68.klass,0);
                        auVar3._8_4_ = 0;
                        auVar3._0_8_ = extraout_var_14;
                        auVar45 = auVar3 << 0x20;
                        pUVar30 = (UIImage *)0x0;
                        if (iVar23 != 0) {
                          pUVar30 = *(UIImage **)(iVar23 + 0x3c);
                        }
                        if (iVar23 == 0 || pUVar30 == (UIImage *)0x0) goto LAB_0026a022;
                        UIImage::SetTexture(pUVar30,ui,1,10,(void *)0x0);
                        pSVar25->curMarqueeIndex = pSVar25->curMarqueeIndex + -1;
                        iVar23 = extraout_r2_28;
                      }
                      iVar29 = iVar33 + -3;
                      iVar33 = iVar33 + 1;
                    } while (iVar29 < 9);
                    if (pSVar25->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)pSVar25->continueBtn,true,(void *)0x0);
                      pAVar26 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      puVar42 = PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar26 != (AudioManager *)0x0) {
                        AudioManager::PlaySound
                                  (pAVar26,(System_String *)
                                           **(undefined4 **)(*(int *)puVar42 + 0x50),(void *)0x0);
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
    goto LAB_0026a022;
  }
  if (control != (MessageBoxUI *)pSVar25->continueBtn) {
    __this_02 = pSVar25->msgUI;
    if (control != __this_02) {
      return;
    }
    if (__this_02 != (MessageBoxUI *)0x0) {
      bVar6 = MessageBoxUI::GetEventID(__this_02,(void *)0x0);
      puVar42 = PTR_DAT_0127e7f0;
      iVar23 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)puVar42;
      }
      iVar33 = *(int *)(iVar23 + 0x50);
      if (bVar6 == *(byte *)(iVar33 + 9)) {
        pAVar26 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar42 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar26 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar26,(System_String *)**(undefined4 **)(*(int *)puVar42 + 0x50),
                       (void *)0x0), pSVar25->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&UStack_68,0xd);
          (**(code **)UStack_68.monitor)(UStack_68.klass);
          if (pSVar25->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(&UStack_68,7);
            (**(code **)UStack_68.monitor)(UStack_68.klass);
            if (command == 10) {
              pvVar27 = *(void **)PTR_DAT_0127ccd8;
              pvVar39 = extraout_r3_08;
              if (((*(byte *)((int)pvVar27 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar27 + 0x60) == 0)) {
                pvVar27 = (void *)func_0x00e97f1c();
                pvVar39 = extraout_r3_09;
              }
              UIConstant::GotoShopAndCustomize(pvVar27,1,4,pvVar39);
              if (pSVar25->userState == (UserState *)0x0) goto LAB_0026a022;
              pSVar25->userState->bGotoIAP = true;
              pSVar34 = *(System_String **)PTR_DAT_0127e698;
            }
            else {
              pSVar34 = *(System_String **)PTR_DAT_0127f040;
            }
            UnityEngine.Application::LoadLevel((void *)0x0,pSVar34,(void *)0x0);
            return;
          }
        }
      }
      else {
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar33 = *(int *)(*(int *)puVar42 + 0x50);
        }
        if (bVar6 != *(byte *)(iVar33 + 0x18)) {
          return;
        }
        pAVar26 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar42 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar26 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar26,(System_String *)**(undefined4 **)(*(int *)puVar42 + 0x50),(void *)0x0)
          ;
          if (command != 9) {
            return;
          }
          if (pSVar25->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&UStack_68,0xd);
            (**(code **)UStack_68.monitor)(UStack_68.klass);
            return;
          }
        }
      }
    }
    goto LAB_0026a022;
  }
  bVar6 = pSVar25->subState;
  if (bVar6 == 5) {
LAB_00269fd0:
    Exit(pSVar25,method_03);
  }
  else if (bVar6 == 4) {
    if (pSVar25->unlockStage == false) goto LAB_00269fd0;
    pSVar25->subState = 5;
    SetUnlockEquipPanel(pSVar25,false,method_09);
    pvVar39 = extraout_r1_05;
LAB_00269ef8:
    UnlockStage(pSVar25,pvVar39);
  }
  else if (bVar6 == 3) {
    if (pSVar25->unlock == false) {
      if (pSVar25->unlockStage == false) goto LAB_00269fd0;
      pSVar25->subState = 5;
      SetStatisticsPanel(pSVar25,false,method_09);
      pvVar39 = extraout_r1_06;
      goto LAB_00269ef8;
    }
    pSVar25->subState = 4;
    SetStatisticsPanel(pSVar25,false,method_09);
    UnlockEquip(pSVar25,method_06);
  }
  pAVar26 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar42 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pAVar26 == (AudioManager *)0x0) {
LAB_0026a022:
    pSVar25 = (StatisticsUI *)func_0x00e899f0();
    SetExpVisible(pSVar25,visible,method_12);
    SetComboVisible(pSVar25,visible,method_13);
    SetPickupVisible(pSVar25,visible,method_14);
    if (pSVar25->cashImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)pSVar25->cashImg,visible,(void *)0x0);
      pvVar39 = pSVar25->cashMarqueeImg;
      if (pvVar39 != (void *)0x0) {
        for (uVar37 = 0; (int)uVar37 < (int)*(uint *)((int)pvVar39 + 0xc); uVar37 = uVar37 + 1) {
          if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar32 = *(UIControl **)((int)pvVar39 + uVar37 * 4 + 0x10);
          if (pUVar32 == (UIControl *)0x0) goto LAB_0026a0ee;
          UIControl::set_Visible(pUVar32,visible,(void *)0x0);
        }
        pvVar39 = pSVar25->marqueeNum;
        if (pvVar39 != (void *)0x0) {
          for (uVar37 = 0; (int)uVar37 < (int)*(uint *)((int)pvVar39 + 0xc); uVar37 = uVar37 + 1) {
            if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar32 = *(UIControl **)((int)pvVar39 + uVar37 * 4 + 0x10);
            if (pUVar32 == (UIControl *)0x0) goto LAB_0026a0ee;
            UIControl::set_Visible(pUVar32,visible,(void *)0x0);
          }
          pvVar39 = pSVar25->cashMarqueeMaskImg;
          if (pvVar39 != (void *)0x0) {
            uVar37 = 0;
            while( true ) {
              if ((int)*(uint *)((int)pvVar39 + 0xc) <= (int)uVar37) {
                return;
              }
              if (*(uint *)((int)pvVar39 + 0xc) <= uVar37) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar32 = *(UIControl **)((int)pvVar39 + uVar37 * 4 + 0x10);
              if (pUVar32 == (UIControl *)0x0) break;
              UIControl::set_Visible(pUVar32,visible,(void *)0x0);
              uVar37 = uVar37 + 1;
            }
          }
        }
      }
    }
LAB_0026a0ee:
    func_0x00e899f0();
    return;
  }
  pSVar34 = (System_String *)**(undefined4 **)(*(int *)puVar42 + 0x50);
  pvVar39 = (void *)0x0;
  puVar42 = UStack_68.m_UnityRuntimeReferenceData.cachedPtr;
  uVar37 = (uint)puStack_58;
  pAVar8 = (AudioManager *)(uint)bRam0141c428;
  UStack_68.m_UnityRuntimeReferenceData.cachedPtr =
       (UserState *)UStack_68.m_UnityRuntimeReferenceData.instanceID;
  puStack_58 = puVar42;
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
    pvVar39 = extraout_r2;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,pSVar34,pvVar39);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar26,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar26,(void *)0x0)
        ;
        if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_68,pUVar12),
           pUVar11 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar11,value,UStack_68.klass);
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
                      ((UnityEngine_AudioSource *)pUVar14,value.x,(void *)pAVar26->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,pAVar26->bMuteSound,(void *)0x0);
            fVar44 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,fVar44,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_114 = func_0x00e899f0();
  cVar4 = cRam0141c40c;
  puStack_e4 = auStack_d8 + 100;
  puStack_dc = (undefined1 *)(aiStack_158 + 2);
  pUVar10 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  puStack_e8 = &UNK_01257bf4;
  puStack_e0 = &UNK_00064545;
  pSStack_10c = extraout_r2_00;
  pAVar8 = (AudioManager *)func_0x00e0bfbc(auStack_104);
  pvVar39 = extraout_r2_01;
  uVar47 = uStack_114;
  if (cVar4 == '\0') {
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    pAVar8 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar8;
    pvVar39 = extraout_r2_02;
    uVar47 = uStack_114;
  }
  uStack_114._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar8,uStack_114._4_4_,pvVar39);
  uStack_114 = uVar47;
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_114,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_11c,4);
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    iStack_108 = (*(code *)*puStack_118)(uStack_11c);
    if (iStack_108 == 0) {
      pUStack_100 = (UnityEngine_GameObject *)0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_124);
      puStack_130 = (undefined4 *)PTR_DAT_0127c754;
      puStack_134 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_13c = (int *)PTR_DAT_0127c380;
      puStack_140 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_138 = pUVar15;
    }
    do {
      pUStack_100 = pUVar10;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_108);
      pUStack_100 = (UnityEngine_GameObject *)0xe;
      iVar23 = (*(code *)*puStack_120)(uStack_124);
      if (iVar23 == 0) {
        iVar23 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_100 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_12c,0,*puStack_130,iStack_108);
      pUStack_100 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_128)(uStack_12c);
      pUStack_100 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_134);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_100 = (UnityEngine_GameObject *)0x5;
      pSVar34 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_138;
      if (pUStack_138 == (UnityEngine_AudioClip *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_100 = (UnityEngine_GameObject *)0x7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) && (*(int *)(*piStack_13c + 0x60) == 0)) {
        pUStack_100 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_100 = (UnityEngine_GameObject *)0x9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_140,pSVar17,pSStack_10c,(void *)0x0
                          );
      if (pSVar34 == (System_String *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar17 = extraout_r1;
        pSVar34 = extraout_r2_03;
      }
      pUStack_100 = (UnityEngine_GameObject *)0xb;
      bVar5 = System.String::Equals(pSVar34,pSVar17,(void *)0x0);
      uVar47 = CONCAT44(puStack_130,&uStack_124);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar5);
    iVar23 = 0x75;
LAB_0006457c:
    puVar42 = PTR_DAT_0127c314;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    iVar33 = func_0x00e91ac4(iStack_108,*(undefined4 *)PTR_DAT_0127c314);
    uVar47 = uStack_114;
    if (iVar33 != 0) {
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)puVar42);
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      uVar47 = uStack_114;
    }
    uStack_114._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
    uStack_114._0_4_ = (AudioManager *)uVar47;
    if ((iVar23 == 0x6d) || (iVar23 != 0x75)) {
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_114,uStack_114._4_4_,pSStack_10c,(void *)0xffffffff);
      uStack_114 = uVar47;
      uVar47 = uStack_114;
    }
    uStack_114 = uVar47;
    func_0x00e0bfa4(auStack_104);
    return;
  }
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pAVar26);
  aiStack_158[0] = extraout_r3 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_158[1] = 0x64617;
  uStack_164 = 0xffffffff;
  pAVar8 = (AudioManager *)(uint)bRam0141c42c;
  pSVar34 = str2;
  UStack_17c.m_UnityRuntimeReferenceData.cachedPtr = pAVar26;
  pUStack_16c = pUVar9;
  uStack_168 = uVar37;
  pUStack_160 = pUVar15;
  pUStack_15c = pUVar10;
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
    pSVar34 = extraout_r2_04;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,name,pSVar34);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,str2,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_17c,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar11,value_00,UStack_17c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar44 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar44,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_220 = func_0x00e899f0();
  cVar4 = cRam0141c410;
  uStack_184 = 0x64841;
  ppiStack_1f4 = &piStack_188;
  puStack_1ec = auStack_260;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_01257c1c;
  puStack_1f0 = &UNK_00064a6b;
  piStack_188 = aiStack_158;
  pAVar26 = (AudioManager *)func_0x00e0bfbc(auStack_214);
  pvVar39 = extraout_r2_05;
  uVar47 = uStack_220;
  if (cVar4 == '\0') {
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_06;
    uVar47 = uStack_220;
  }
  uStack_220._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar26,uStack_220._4_4_,pvVar39);
  uStack_220 = uVar47;
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_220,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_228,4);
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    iStack_218 = (*(code *)*puStack_224)(uStack_228);
    if (iStack_218 == 0) {
      pUStack_210 = (UnityEngine_GameObject *)0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_230);
      puStack_23c = (undefined4 *)PTR_DAT_0127c754;
      puStack_240 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_248 = (int *)PTR_DAT_0127c380;
      puStack_24c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_244 = pUVar15;
    }
    do {
      pUStack_210 = pUVar10;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_218);
      pUStack_210 = (UnityEngine_GameObject *)0xe;
      iVar23 = (*(code *)*puStack_22c)(uStack_230);
      if (iVar23 == 0) {
        iVar23 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_210 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_238,0,*puStack_23c,iStack_218);
      pUStack_210 = (UnityEngine_GameObject *)0x2;
      uVar21 = (*(code *)*puStack_234)(uStack_238);
      pUStack_210 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_240);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_210 = (UnityEngine_GameObject *)0x5;
      pSStack_250 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_244;
      if (pUStack_244 == (UnityEngine_AudioClip *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_210 = (UnityEngine_GameObject *)0x7;
      pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_248 + 0xad) & 1) != 0) && (*(int *)(*piStack_248 + 0x60) == 0)) {
        pUStack_210 = (UnityEngine_GameObject *)0x8;
        pSStack_254 = pSVar34;
        func_0x00e97f1c();
        pSVar34 = pSStack_254;
      }
      pUStack_210 = (UnityEngine_GameObject *)0x9;
      pSVar34 = System.String::Concat((void *)0x0,(System_String *)*puStack_24c,pSVar34,(void *)0x0)
      ;
      pSVar17 = pSStack_250;
      if (pSStack_250 == (System_String *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar34 = extraout_r1_00;
        pSVar17 = extraout_r2_07;
      }
      pUStack_210 = (UnityEngine_GameObject *)0xb;
      bVar5 = System.String::Equals(pSVar17,pSVar34,(void *)0x0);
      uVar47 = CONCAT44(puStack_23c,&uStack_230);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar5);
    iVar23 = 0x73;
LAB_00064aa2:
    puVar42 = PTR_DAT_0127c314;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    iVar33 = func_0x00e91ac4(iStack_218,*(undefined4 *)PTR_DAT_0127c314);
    uVar47 = uStack_220;
    if (iVar33 != 0) {
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_228,0,*(undefined4 *)puVar42);
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_224)(uStack_228);
      uVar47 = uStack_220;
    }
    uStack_220._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
    uStack_220._0_4_ = (AudioManager *)uVar47;
    if ((iVar23 == 0x6c) || (iVar23 != 0x73)) {
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_220,uStack_220._4_4_,(void *)0xffffffff);
      uStack_220 = uVar47;
      uVar47 = uStack_220;
    }
    uStack_220 = uVar47;
    func_0x00e0bfa4(auStack_214);
    return;
  }
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  uVar47 = func_0x00047c54(pUVar14);
  pUVar18 = (UnityEngine_Component *)uVar47;
  aiStack_268[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_26c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_268[1] = 0x64b3b;
  uStack_274 = 0xffffffff;
  pAVar26 = (AudioManager *)(uint)bRam0141c430;
  pvVar39 = extraout_r2_08;
  UStack_288.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_278 = pUVar9;
  pUStack_270 = pUVar15;
  if (pAVar26 == (AudioManager *)0x0) {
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
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_09;
  }
  pUVar9 = AudioManager::LoadSound(pAVar26,(System_String *)((ulonglong)uVar47 >> 0x20),pvVar39);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_288,pUVar12);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            uStack_28c = 0;
            UnityEngine.Transform::set_position(pUVar11,value_01,UStack_288.klass);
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
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar18[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar18[1].klass,(void *)0x0);
              fVar44 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar44,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  pSStack_348 = (System_String *)((ulonglong)uVar47 >> 0x20);
  uStack_290 = 0x64d65;
  ppiStack_304 = &piStack_294;
  puStack_2fc = (undefined1 *)(aiStack_368 + 2);
  uVar37 = (uint)bRam0141c414;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  puStack_308 = &UNK_01257c44;
  puStack_300 = &UNK_00064f69;
  piStack_294 = aiStack_268;
  func_0x00e0bfbc(auStack_324);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar18 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_320 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
  }
  uStack_320 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar47,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_330,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_32c)(uStack_330);
    if (iStack_328 == 0) {
      uStack_320 = 10;
      uVar47 = func_0x00e899f0();
    }
    else {
      uVar37 = 0xb;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_338);
      puStack_344 = (undefined4 *)PTR_DAT_0127c754;
      puStack_34c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_350 = (int *)PTR_DAT_0127c380;
      puStack_354 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_320 = uVar37;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_328);
      uStack_320 = 0xc;
      iVar23 = (*(code *)*puStack_334)(uStack_338);
      if (iVar23 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_340,0,*puStack_344,iStack_328);
      uStack_320 = 2;
      uVar21 = (*(code *)*puStack_33c)(uStack_340);
      uStack_320 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_34c);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_320 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_320 = 5;
      pSStack_358 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (((*(byte *)(*piStack_350 + 0xad) & 1) != 0) && (*(int *)(*piStack_350 + 0x60) == 0)) {
        uStack_320 = 6;
        func_0x00e97f1c();
      }
      uStack_320 = 7;
      pSVar34 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_354,pSStack_348,(void *)0x0);
      pSVar17 = pSStack_358;
      if (pSStack_358 == (System_String *)0x0) {
        uStack_320 = 8;
        func_0x00e899f0();
        pSVar34 = extraout_r1_01;
        pSVar17 = extraout_r2_10;
      }
      uStack_320 = 9;
      bVar5 = System.String::Equals(pSVar17,pSVar34,(void *)0x0);
      uVar47 = CONCAT44(puStack_344,&uStack_338);
      uVar37 = 0xb;
    } while (!bVar5);
    puVar42 = PTR_DAT_0127c314;
    uStack_320 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_330,0,*(undefined4 *)puVar42);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_32c)(uStack_330);
    }
    func_0x00e0bfa4(auStack_324);
    return;
  }
  uStack_320 = 0xffffffff;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_320 = 0xffffffff;
  uStack_410 = func_0x00047c54(pUVar18);
  cVar4 = cRam0141c418;
  aiStack_368[0] = extraout_r3_01 << 4;
  apvStack_3d0[0] = (void *)(uVar37 << 6);
  aiStack_368[1] = 0x6503b;
  piStack_3e4 = aiStack_368;
  puStack_3dc = (undefined1 *)auStack_450;
  iStack_3c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar38 = apvStack_3d0;
  uStack_3c8 = aiStack_368[2];
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  puStack_3e8 = &UNK_01257c68;
  puStack_3e0 = &UNK_00065291;
  pAVar26 = (AudioManager *)func_0x00e0bfbc(auStack_404);
  pvVar39 = extraout_r2_11;
  uVar47 = uStack_410;
  if (cVar4 == '\0') {
    ppvStack_400 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    ppvStack_400 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    ppvStack_400 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    ppvStack_400 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    ppvStack_400 = (void **)0xffffffff;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_12;
    uVar47 = uStack_410;
  }
  uStack_410._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
  ppvStack_400 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar26,uStack_410._4_4_,pvVar39);
  uStack_410 = uVar47;
  ppvStack_400 = (void **)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_410,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    ppvStack_400 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_418,4);
    ppvStack_400 = (void **)0xffffffff;
    iStack_408 = (*(code *)*puStack_414)(uStack_418);
    if (iStack_408 == 0) {
      ppvStack_400 = (void **)0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      ppvVar38 = (void **)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_420);
      puStack_42c = (undefined4 *)PTR_DAT_0127c754;
      puStack_430 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_438 = (int *)PTR_DAT_0127c380;
      puStack_43c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_434 = pUVar15;
    }
    do {
      ppvStack_400 = ppvVar38;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_408);
      ppvStack_400 = (void **)0xe;
      iVar23 = (*(code *)*puStack_41c)(uStack_420);
      if (iVar23 == 0) goto LAB_0006535a;
      ppvStack_400 = (void **)0x1;
      func_0x00e97d9c(&uStack_428,0,*puStack_42c,iStack_408);
      ppvStack_400 = (void **)0x2;
      uVar21 = (*(code *)*puStack_424)(uStack_428);
      ppvStack_400 = (void **)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_430);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        ppvStack_400 = (void **)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_400 = (void **)0x5;
      pSStack_440 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_434;
      if (pUStack_434 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_400 = (void **)0x6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_400 = (void **)0x7;
      pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_438 + 0xad) & 1) != 0) && (*(int *)(*piStack_438 + 0x60) == 0)) {
        ppvStack_400 = (void **)0x8;
        pSStack_444 = pSVar34;
        func_0x00e97f1c();
        pSVar34 = pSStack_444;
      }
      ppvStack_400 = (void **)0x9;
      pSVar34 = System.String::Concat((void *)0x0,(System_String *)*puStack_43c,pSVar34,(void *)0x0)
      ;
      pSVar17 = pSStack_440;
      if (pSStack_440 == (System_String *)0x0) {
        ppvStack_400 = (void **)0xa;
        func_0x00e899f0();
        pSVar34 = extraout_r1_02;
        pSVar17 = extraout_r2_13;
      }
      ppvStack_400 = (void **)0xb;
      bVar5 = System.String::Equals(pSVar17,pSVar34,(void *)0x0);
      uVar47 = CONCAT44(puStack_42c,&uStack_420);
      ppvVar38 = (void **)0xd;
    } while (!bVar5);
    iVar23 = 0x74;
    while( true ) {
      puVar42 = PTR_DAT_0127c314;
      iVar41 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_400 = (void **)0xffffffff;
      iVar33 = func_0x00e91ac4(iStack_408,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar47 = uStack_410;
      if (iVar33 != 0) {
        ppvStack_400 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_418,0,*(undefined4 *)puVar42);
        ppvStack_400 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_414)(uStack_418);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar47 = uStack_410;
      }
      uStack_410._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
      uStack_410._0_4_ = (AudioManager *)uVar47;
      if ((iVar23 == 0x6c) || (iVar23 != 0x74)) {
        ppvStack_400 = (void **)0xffffffff;
        auStack_450[0] = uStack_3c8;
        AudioManager::PlaySoundAt((AudioManager *)uStack_410,uStack_410._4_4_,pos,apvStack_3d0[0]);
        uStack_410 = uVar47;
        uVar47 = uStack_410;
      }
      uStack_410 = uVar47;
      func_0x00e0bfa4(auStack_404);
      if (iVar41 == iStack_3c4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar23 = 0x6c;
    }
    return;
  }
  ppvStack_400 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_400 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_400 = (void **)0xffffffff;
  uVar47 = func_0x00047c54(&cRam0141c418);
  pUStack_474 = (UnityEngine_Component *)uVar47;
  iStack_458 = extraout_r3_02 << 4;
  iStack_45c = extraout_r3_02 << 7;
  uStack_454 = 0x65399;
  uStack_464 = 0xffffffff;
  pcStack_470 = &cRam0141c418;
  pAVar26 = (AudioManager *)(uint)bRam0141c420;
  pvVar39 = method_07;
  pUStack_46c = pUVar9;
  pUStack_460 = pUVar15;
  if (pAVar26 == (AudioManager *)0x0) {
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
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_14;
  }
  pUVar9 = AudioManager::LoadSound(pAVar26,(System_String *)((ulonglong)uVar47 >> 0x20),pvVar39);
  if (pUVar9 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUStack_474,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          uStack_478 = 0;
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
            pUVar18 = pUStack_474;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,pUStack_474[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar18[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            puVar43 = auStack_450;
            uVar21 = extraout_r0;
            uStack_594 = uStack_464;
            pUVar9 = pUStack_460;
            iStack_58c = iStack_45c;
            iVar23 = iStack_458;
            uVar19 = uStack_454;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_534 = func_0x00e899f0();
  uVar21 = uStack_478;
  cVar4 = cRam0141c41c;
  uStack_47c = 0x655c9;
  ppiStack_504 = &piStack_480;
  puStack_4fc = auStack_524 + -0x5c;
  iStack_4e4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_4e8 = uStack_478;
  pUStack_52c = pUStack_474;
  puStack_50c = PTR____gxx_personality_sj0_0127c070;
  puStack_508 = &UNK_01257c90;
  puStack_500 = &UNK_00065821;
  pSStack_4f0 = extraout_r2_15;
  pvStack_4ec = extraout_r3_03;
  piStack_480 = &iStack_458;
  pAVar26 = (AudioManager *)func_0x00e0bfbc(auStack_524);
  pvVar39 = extraout_r2_16;
  uVar47 = uStack_534;
  if (cVar4 == '\0') {
    uStack_520 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_520 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_520 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_520 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_520 = 0xffffffff;
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_17;
    uVar47 = uStack_534;
  }
  uStack_534._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
  uStack_520 = 0xffffffff;
  pUVar9 = AudioManager::LoadMusic(pAVar26,uStack_534._4_4_,pvVar39);
  uStack_534 = uVar47;
  uStack_520 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_534,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_520 = 0xffffffff;
    func_0x00e97d5c(&uStack_53c,4);
    uStack_520 = 0xffffffff;
    iStack_528 = (*(code *)*puStack_538)(uStack_53c);
    if (iStack_528 == 0) {
      uStack_520 = 0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStack_544);
      puStack_550 = (undefined4 *)PTR_DAT_0127c754;
      puStack_554 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_55c = (int *)PTR_DAT_0127c380;
      puStack_560 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_558 = pUVar9;
    }
    do {
      uStack_520 = uVar21;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStack_528);
      uStack_520 = 0xe;
      iVar23 = (*(code *)*puStack_540)(uStack_544);
      if (iVar23 == 0) goto LAB_000658ee;
      uStack_520 = 1;
      func_0x00e97d9c(&uStack_54c,0,*puStack_550,iStack_528);
      uStack_520 = 2;
      uVar21 = (*(code *)*puStack_548)(uStack_54c);
      uStack_520 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStack_554);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_520 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_520 = 5;
      pSVar34 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar9 = pUStack_558;
      if (pUStack_558 == (UnityEngine_AudioClip *)0x0) {
        uStack_520 = 6;
        pUVar9 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_520 = 7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_55c + 0xad) & 1) != 0) && (*(int *)(*piStack_55c + 0x60) == 0)) {
        uStack_520 = 8;
        func_0x00e97f1c();
      }
      uStack_520 = 9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_560,pSVar17,
                           (System_String *)pUStack_52c,(void *)0x0);
      if (pSVar34 == (System_String *)0x0) {
        uStack_520 = 10;
        func_0x00e899f0();
        pSVar17 = extraout_r1_03;
        pSVar34 = extraout_r2_18;
      }
      uStack_520 = 0xb;
      bVar5 = System.String::Equals(pSVar34,pSVar17,(void *)0x0);
      uVar47 = CONCAT44(puStack_550,&uStack_544);
      uVar21 = 0xd;
    } while (!bVar5);
    iVar23 = 0x76;
    while( true ) {
      puVar42 = PTR_DAT_0127c314;
      iVar41 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_520 = 0xffffffff;
      iVar33 = func_0x00e91ac4(iStack_528,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar47 = uStack_534;
      if (iVar33 != 0) {
        uStack_520 = 0xffffffff;
        func_0x00e97d9c(&uStack_53c,0,*(undefined4 *)puVar42);
        uStack_520 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_538)(uStack_53c);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar47 = uStack_534;
      }
      uStack_534._4_4_ = (System_String *)((ulonglong)uVar47 >> 0x20);
      uStack_534._0_4_ = (AudioManager *)uVar47;
      if ((iVar23 == 0x6d) || (iVar23 != 0x76)) {
        uStack_520 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_534,uStack_534._4_4_,pos_00,pSStack_4f0,pvStack_4ec);
        uStack_534 = uVar47;
        uVar47 = uStack_534;
      }
      uStack_534 = uVar47;
      func_0x00e0bfa4(auStack_524);
      if (iVar41 == iStack_4e4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar23 = 0x6d;
    }
    return;
  }
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
  uStack_520 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_520 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_588 = extraout_r3_04 << 4;
  uStack_584 = 0x6592d;
  iStack_58c = 0x7a;
  uStack_594 = 0xffffffff;
  pAVar26 = (AudioManager *)(uint)bRam0141c424;
  pvVar39 = method_08;
  if (pAVar26 == (AudioManager *)0x0) {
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
    pAVar26 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar26;
    pvVar39 = extraout_r2_19;
  }
  pUVar15 = AudioManager::LoadSound(pAVar26,name_00,pvVar39);
  iVar23 = extraout_r3_04;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar34 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar34 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar34,pSStack_57c,
                         (void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar34,(void *)0x0);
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
            puVar43 = (undefined4 *)(auStack_524 + -0x5c);
            uVar21 = extraout_r0_00;
            iVar23 = iStack_588;
            uVar19 = uStack_584;
code_r0x0051c0d4:
            puVar43[-1] = uVar19;
            puVar43[-2] = iVar23;
            puVar43[-3] = iStack_58c;
            puVar43[-4] = pUVar9;
            puVar43[-5] = uStack_594;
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
  uStackY_5ac = 0x65b5b;
  ppiVar40 = &piStackY_5b0;
  puStackY_61c = auStackY_680;
  uVar37 = (uint)bRam0141c434;
  puStackY_62c = PTR____gxx_personality_sj0_0127c070;
  puStackY_628 = &UNK_01257cb8;
  puStackY_620 = &UNK_00065da1;
  ppiStackY_624 = ppiVar40;
  piStackY_5b0 = &iStack_588;
  func_0x00e0bfbc(auStackY_644);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    uStackY_640 = 0xffffffff;
    uVar21 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
    bRam0141c434 = 1;
  }
  uStackY_640 = 0xffffffff;
  pSStackY_64c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_640 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_64c,(void *)0x0);
  uStackY_640 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    uStackY_640 = 0xffffffff;
    func_0x00e899f0();
    uStackY_640 = 0xffffffff;
    func_0x00047c54(iVar23);
  }
  else {
    uStackY_640 = 0xffffffff;
    func_0x00e97d5c(&uStackY_654,4);
    uStackY_640 = 0xffffffff;
    iStackY_648 = (*(code *)*puStackY_650)(uStackY_654);
    if (iStackY_648 == 0) {
      uStackY_640 = 0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      uVar37 = 0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,&uStackY_65c);
      puStackY_670 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_674 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_678 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_640 = uVar37;
      func_0x00e97d9c((int)uVar47,1,*(undefined4 *)((ulonglong)uVar47 >> 0x20),iStackY_648);
      uStackY_640 = 0xe;
      iVar23 = (*(code *)*puStackY_658)(uStackY_65c);
      puVar42 = PTR_DAT_0127c314;
      if (iVar23 == 0) break;
      uStackY_640 = 1;
      func_0x00e97d9c(&uStackY_66c,0,*puStackY_670,iStackY_648);
      uStackY_640 = 2;
      uVar21 = (*(code *)*puStackY_668)(uStackY_66c);
      uStackY_640 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_674);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStackY_640 = 4;
        func_0x00e899f0();
        pUVar16 = extraout_r1_04;
      }
      uStackY_640 = 5;
      pUStackY_67c = (UnityEngine_GameObject *)pUVar16;
      pSVar34 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (pSVar34 == (System_String *)0x0) {
        uStackY_640 = 6;
        pSVar34 = (System_String *)func_0x00e899f0();
      }
      uStackY_640 = 7;
      bVar5 = System.String::StartsWith(pSVar34,(System_String *)*puStackY_678,(void *)0x0);
      uVar47 = CONCAT44(puStackY_670,&uStackY_65c);
      uVar37 = 0xd;
      if (bVar5) {
        uStackY_640 = 8;
        pUStackY_67c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_67c,(void *)0x0);
        if (pSStackY_64c == (System_Collections_ArrayList *)0x0) {
          uStackY_640 = 9;
          func_0x00e899f0();
        }
        uStackY_640 = 10;
        func_0x00e97d5c(&uStackY_664,0x1e,pSStackY_64c);
        uStackY_640 = 0xb;
        (*(code *)*puStackY_660)(uStackY_664,pUStackY_67c);
        uVar37 = 0xd;
        uVar47 = CONCAT44(puStackY_670,&uStackY_65c);
      }
    }
    uStackY_640 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStackY_648,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStackY_640 = 0xffffffff;
      func_0x00e97d9c(&uStackY_654,0,*(undefined4 *)puVar42);
      uStackY_640 = 0xffffffff;
      (*(code *)*puStackY_650)(uStackY_654);
    }
    if (pSStackY_64c != (System_Collections_ArrayList *)0x0) {
      uStackY_640 = 0xffffffff;
      func_0x00e97d5c(&uStackY_654,0x17,pSStackY_64c);
      uStackY_640 = 0xffffffff;
      iVar23 = (*(code *)*puStackY_650)(uStackY_654);
      puVar42 = PTR_DAT_0127c750;
      if (iVar23 < 1) {
        func_0x00e0bfa4(auStackY_644);
        return;
      }
      uStackY_640 = 0xffffffff;
      func_0x00e97d5c(&uStackY_654,0x15,pSStackY_64c);
      uStackY_640 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_650)(uStackY_654,0);
      iVar23 = *(int *)puVar42;
      uStackY_640 = 0xffffffff;
      uStackY_684 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_640 = 0xffffffff;
  func_0x00e899f0();
  uStackY_640 = 0xffffffff;
  uStackY_684 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar23 = 0x24;
  ppiVar40 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_6f4 = &ppiStackY_688;
  puStackY_6ec = auStackY_720;
  puStackY_6fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6f8 = &UNK_01257ce0;
  puStackY_6f0 = &UNK_00065fa9;
  ppiStackY_688 = ppiVar40;
  func_0x00e0bfbc(auStackY_714);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar23)) {
    uStackY_710 = 0xffffffff;
    func_0x00e89e94(&iStackY_71c,*(undefined4 *)(*piVar20 + 0x18),iVar23);
    uStackY_710 = 1;
    func_0x00e89b0c(iStackY_71c);
    uStackY_710 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_71c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_71c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar23 = *piVar20;
        bVar5 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar5);
      *piVar20 = iVar23 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar23 < 1) {
        func_0x00e0c148((undefined *)(iStackY_71c + -0xc),auStackY_718);
      }
    }
  }
  func_0x00e0bfa4(auStackY_714);
  return;
}



// void StatisticsUI__HandleEvent (StatisticsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x265a58

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::HandleEvent
               (StatisticsUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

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
  UnityEngine_Component *pUVar18;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  undefined4 uVar21;
  MessageBoxUI *__this_00;
  int iVar22;
  AudioManager *pAVar23;
  void *__this_01;
  Res2DManager *pRVar24;
  int iVar25;
  UIImage *pUVar26;
  UIMarquee *pUVar27;
  StatisticsUI *__this_02;
  UIControl *pUVar28;
  bool visible;
  System_String *extraout_r1;
  System_String *name;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_04;
  void *method_03;
  int iVar29;
  System_String *pSVar30;
  void *method_04;
  void *method_05;
  void *extraout_r1_05;
  void *method_06;
  void *extraout_r1_06;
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
  void *method_12;
  void *method_13;
  void *method_14;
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
  uint uVar31;
  void **ppvVar32;
  void *pvVar33;
  int **ppiVar34;
  UnitUI *ui;
  int iVar35;
  undefined4 *puVar36;
  float fVar37;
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
  undefined1 auVar38 [12];
  undefined8 extraout_var_10;
  ulonglong extraout_var_11;
  ulonglong extraout_var_12;
  undefined1 auVar39 [12];
  ulonglong extraout_var_13;
  undefined8 uVar40;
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
  
  auVar38._4_4_ = lparam;
  auVar38._0_4_ = wparam;
  auVar38._8_4_ = in_s2;
  if (cRam0141ed1c == '\0') {
    uVar21 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar21;
    uVar21 = func_0x00e8f1d0(0x496);
    auVar38._4_8_ = extraout_var_10;
    auVar38._0_4_ = extraout_s0_03;
    *(undefined4 *)PTR_DAT_0127f040 = uVar21;
    cRam0141ed1c = '\x01';
    method = extraout_r3_06;
  }
  StatisticsBaseUI::HandleEvent
            ((StatisticsBaseUI *)__this,control,command,auVar38._0_4_,auVar38._4_4_,method);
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
          iVar22 = Player::GetMonsterCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar29 = Player::GetBossCash(__this->player,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              pvVar33 = (void *)Player::GetBounsCash(__this->player,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                iVar35 = Player::GetPickupCash(__this->player,(void *)0x0);
                __this->curMaxCash = (int)pvVar33 + iVar35 + iVar29 + iVar22;
                pSVar30 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
                if (pSVar30 != (System_String *)0x0) {
                  iVar22 = System.String::get_Length(pSVar30,(void *)0x0);
                  __this->curMarqueeIndex = iVar22;
                  pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar24 != (Res2DManager *)0x0) {
                    pvVar33 = pRVar24->vUI;
                  }
                  if (pRVar24 != (Res2DManager *)0x0 && pvVar33 != (void *)0x0) {
                    iVar22 = extraout_r2_20;
                    if (*(uint *)((int)pvVar33 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      auVar1._8_4_ = 0;
                      auVar1._0_8_ = extraout_var_11;
                      auVar38 = auVar1 << 0x20;
                      iVar22 = extraout_r2_21;
                    }
                    iVar35 = __this->curMarqueeIndex;
                    ui = *(UnitUI **)((int)pvVar33 + 0x4c);
                    iVar29 = 4;
                    do {
                      uVar31 = iVar29 - 4;
                      if ((int)uVar31 < 9 - iVar35) {
                        pvVar33 = __this->marqueeNum;
                        if (pvVar33 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar22 = extraout_r2_22;
                        }
                        iVar25 = *(int *)((int)pvVar33 + iVar29 * 4);
                        if (iVar25 != 0) {
                          iVar22 = *(int *)(iVar25 + 0x3c);
                        }
                        if (iVar25 == 0 || iVar22 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&pvStack_28,0x1f);
                        iVar22 = (*(code *)*puStack_24)(pvStack_28,0);
                        auVar2._8_4_ = 0;
                        auVar2._0_8_ = extraout_var_12;
                        auVar38 = auVar2 << 0x20;
                        pUVar26 = (UIImage *)0x0;
                        if (iVar22 != 0) {
                          pUVar26 = *(UIImage **)(iVar22 + 0x3c);
                        }
                        if (iVar22 == 0 || pUVar26 == (UIImage *)0x0) goto LAB_0026a022;
                        UIImage::SetTexture(pUVar26,ui,1,0,(void *)0x0);
                        iVar22 = extraout_r2_23;
                      }
                      else {
                        auVar39._4_8_ = auVar38._4_8_;
                        auVar39._0_4_ = __this->curMarqueeIndex;
                        uVar40 = FixedToFP(auVar39._0_8_,0,0,0,0x20);
                        uVar21 = _powf(0x41200000,(int)uVar40);
                        uVar40 = FPToFixed(CONCAT44(uVar21,uVar21),0,0,3,0x20);
                        uVar21 = ___modsi3(__this->curMaxCash,(int)uVar40);
                        iVar22 = ___divsi3(uVar21,(int)uVar40 / 10);
                        pvVar33 = __this->marqueeNum;
                        if (pvVar33 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar27 = *(UIMarquee **)((int)pvVar33 + iVar29 * 4);
                        if (pUVar27 == (UIMarquee *)0x0) goto LAB_0026a022;
                        UIMarquee::SetSelection(pUVar27,iVar22,(void *)0x0);
                        pvVar33 = __this->marqueeNum;
                        if (pvVar33 == (void *)0x0) goto LAB_0026a022;
                        if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar27 = *(UIMarquee **)((int)pvVar33 + iVar29 * 4);
                        if (pUVar27 == (UIMarquee *)0x0) goto LAB_0026a022;
                        UIMarquee::Stop(pUVar27,(void *)0x0);
                        pvVar33 = __this->marqueeNum;
                        if (pvVar33 == (void *)0x0) goto LAB_0026a022;
                        iVar22 = extraout_r2_24;
                        if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar22 = extraout_r2_25;
                        }
                        iVar25 = *(int *)((int)pvVar33 + iVar29 * 4);
                        if (iVar25 != 0) {
                          iVar22 = *(int *)(iVar25 + 0x3c);
                        }
                        if (iVar25 == 0 || iVar22 == 0) goto LAB_0026a022;
                        func_0x00e97d5c(&pvStack_28,0x1f);
                        iVar22 = (*(code *)*puStack_24)(pvStack_28,0);
                        auVar3._8_4_ = 0;
                        auVar3._0_8_ = extraout_var_13;
                        auVar38 = auVar3 << 0x20;
                        pUVar26 = (UIImage *)0x0;
                        if (iVar22 != 0) {
                          pUVar26 = *(UIImage **)(iVar22 + 0x3c);
                        }
                        if (iVar22 == 0 || pUVar26 == (UIImage *)0x0) goto LAB_0026a022;
                        UIImage::SetTexture(pUVar26,ui,1,10,(void *)0x0);
                        __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
                        iVar22 = extraout_r2_26;
                      }
                      iVar25 = iVar29 + -3;
                      iVar29 = iVar29 + 1;
                    } while (iVar25 < 9);
                    if (__this->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
                      pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      puVar4 = PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar23 != (AudioManager *)0x0) {
                        AudioManager::PlaySound
                                  (pAVar23,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50)
                                   ,(void *)0x0);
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
    goto LAB_0026a022;
  }
  if ((UIClickButton *)control != __this->continueBtn) {
    __this_00 = __this->msgUI;
    if ((MessageBoxUI *)control != __this_00) {
      return;
    }
    if (__this_00 != (MessageBoxUI *)0x0) {
      bVar7 = MessageBoxUI::GetEventID(__this_00,(void *)0x0);
      puVar4 = PTR_DAT_0127e7f0;
      iVar22 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar4;
      }
      iVar29 = *(int *)(iVar22 + 0x50);
      if (bVar7 == *(byte *)(iVar29 + 9)) {
        pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar23 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar23,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&pvStack_28,0xd);
          (*(code *)*puStack_24)(pvStack_28);
          if (__this->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(&pvStack_28,7);
            (*(code *)*puStack_24)(pvStack_28);
            if (command == 10) {
              __this_01 = *(void **)PTR_DAT_0127ccd8;
              pvVar33 = extraout_r3_07;
              if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
                 (*(int *)((int)__this_01 + 0x60) == 0)) {
                __this_01 = (void *)func_0x00e97f1c();
                pvVar33 = extraout_r3_08;
              }
              UIConstant::GotoShopAndCustomize(__this_01,1,4,pvVar33);
              if (__this->userState == (UserState *)0x0) goto LAB_0026a022;
              __this->userState->bGotoIAP = true;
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
      else {
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar29 = *(int *)(*(int *)puVar4 + 0x50);
        }
        if (bVar7 != *(byte *)(iVar29 + 0x18)) {
          return;
        }
        pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar23 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar23,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
          if (command != 9) {
            return;
          }
          if (__this->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&pvStack_28,0xd);
            (*(code *)*puStack_24)(pvStack_28);
            return;
          }
        }
      }
    }
    goto LAB_0026a022;
  }
  bVar7 = __this->subState;
  if (bVar7 == 5) {
LAB_00269fd0:
    Exit(__this,method_03);
  }
  else if (bVar7 == 4) {
    if (__this->unlockStage == false) goto LAB_00269fd0;
    __this->subState = 5;
    SetUnlockEquipPanel(__this,false,method_09);
    pvVar33 = extraout_r1_05;
LAB_00269ef8:
    UnlockStage(__this,pvVar33);
  }
  else if (bVar7 == 3) {
    if (__this->unlock == false) {
      if (__this->unlockStage == false) goto LAB_00269fd0;
      __this->subState = 5;
      SetStatisticsPanel(__this,false,method_09);
      pvVar33 = extraout_r1_06;
      goto LAB_00269ef8;
    }
    __this->subState = 4;
    SetStatisticsPanel(__this,false,method_09);
    UnlockEquip(__this,method_06);
  }
  pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar4 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pAVar23 == (AudioManager *)0x0) {
LAB_0026a022:
    __this_02 = (StatisticsUI *)func_0x00e899f0();
    SetExpVisible(__this_02,visible,method_12);
    SetComboVisible(__this_02,visible,method_13);
    SetPickupVisible(__this_02,visible,method_14);
    if (__this_02->cashImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this_02->cashImg,visible,(void *)0x0);
      pvVar33 = __this_02->cashMarqueeImg;
      if (pvVar33 != (void *)0x0) {
        for (uVar31 = 0; (int)uVar31 < (int)*(uint *)((int)pvVar33 + 0xc); uVar31 = uVar31 + 1) {
          if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar28 = *(UIControl **)((int)pvVar33 + uVar31 * 4 + 0x10);
          if (pUVar28 == (UIControl *)0x0) goto LAB_0026a0ee;
          UIControl::set_Visible(pUVar28,visible,(void *)0x0);
        }
        pvVar33 = __this_02->marqueeNum;
        if (pvVar33 != (void *)0x0) {
          for (uVar31 = 0; (int)uVar31 < (int)*(uint *)((int)pvVar33 + 0xc); uVar31 = uVar31 + 1) {
            if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar28 = *(UIControl **)((int)pvVar33 + uVar31 * 4 + 0x10);
            if (pUVar28 == (UIControl *)0x0) goto LAB_0026a0ee;
            UIControl::set_Visible(pUVar28,visible,(void *)0x0);
          }
          pvVar33 = __this_02->cashMarqueeMaskImg;
          if (pvVar33 != (void *)0x0) {
            uVar31 = 0;
            while( true ) {
              if ((int)*(uint *)((int)pvVar33 + 0xc) <= (int)uVar31) {
                return;
              }
              if (*(uint *)((int)pvVar33 + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar28 = *(UIControl **)((int)pvVar33 + uVar31 * 4 + 0x10);
              if (pUVar28 == (UIControl *)0x0) break;
              UIControl::set_Visible(pUVar28,visible,(void *)0x0);
              uVar31 = uVar31 + 1;
            }
          }
        }
      }
    }
LAB_0026a0ee:
    func_0x00e899f0();
    return;
  }
  pSVar30 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
  pvVar33 = (void *)0x0;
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
    pvVar33 = extraout_r2;
  }
  pUVar9 = AudioManager::LoadSound(pAVar8,pSVar30,pvVar33);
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
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar23,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar23,(void *)0x0)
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
                      ((UnityEngine_AudioSource *)pUVar14,value.x,(void *)pAVar23->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,pAVar23->bMuteSound,(void *)0x0);
            fVar37 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,fVar37,method_00);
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
  pvVar33 = extraout_r2_01;
  uVar40 = uStack_d4;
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
    pvVar33 = extraout_r2_02;
    uVar40 = uStack_d4;
  }
  uStack_d4._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar8,uStack_d4._4_4_,pvVar33);
  uStack_d4 = uVar40;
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
      uVar40 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_e4);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_fc = (int *)PTR_DAT_0127c380;
      puStack_100 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_f8 = pUVar15;
    }
    do {
      pUStack_c0 = pUVar10;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_c8);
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
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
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
      if (pSVar30 == (System_String *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar17 = extraout_r1;
        pSVar30 = extraout_r2_03;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0xb;
      bVar6 = System.String::Equals(pSVar30,pSVar17,(void *)0x0);
      uVar40 = CONCAT44(puStack_f0,&uStack_e4);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar6);
    iVar22 = 0x75;
LAB_0006457c:
    puVar4 = PTR_DAT_0127c314;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iVar29 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar40 = uStack_d4;
    if (iVar29 != 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar4);
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      uVar40 = uStack_d4;
    }
    uStack_d4._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
    uStack_d4._0_4_ = (AudioManager *)uVar40;
    if ((iVar22 == 0x6d) || (iVar22 != 0x75)) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_d4,uStack_d4._4_4_,pSStack_cc,(void *)0xffffffff);
      uStack_d4 = uVar40;
      uVar40 = uStack_d4;
    }
    uStack_d4 = uVar40;
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pAVar23);
  aiStack_118[0] = extraout_r3 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_118[1] = 0x64617;
  uStack_124 = 0xffffffff;
  pAVar8 = (AudioManager *)(uint)bRam0141c42c;
  pSVar30 = str2;
  UStack_13c.m_UnityRuntimeReferenceData.cachedPtr = pAVar23;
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
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar13,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar9,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar37 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar37,method_01);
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
  pAVar23 = (AudioManager *)func_0x00e0bfbc(auStack_1d4);
  pvVar33 = extraout_r2_05;
  uVar40 = uStack_1e0;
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
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_06;
    uVar40 = uStack_1e0;
  }
  uStack_1e0._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar23,uStack_1e0._4_4_,pvVar33);
  uStack_1e0 = uVar40;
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
      uVar40 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_1f0);
      puStack_1fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_200 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_208 = (int *)PTR_DAT_0127c380;
      puStack_20c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_204 = pUVar15;
    }
    do {
      pUStack_1d0 = pUVar10;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_1d8);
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
      pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x8;
        pSStack_214 = pSVar30;
        func_0x00e97f1c();
        pSVar30 = pSStack_214;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x9;
      pSVar30 = System.String::Concat((void *)0x0,(System_String *)*puStack_20c,pSVar30,(void *)0x0)
      ;
      pSVar17 = pSStack_210;
      if (pSStack_210 == (System_String *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar30 = extraout_r1_00;
        pSVar17 = extraout_r2_07;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0xb;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar40 = CONCAT44(puStack_1fc,&uStack_1f0);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar6);
    iVar22 = 0x73;
LAB_00064aa2:
    puVar4 = PTR_DAT_0127c314;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar29 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar40 = uStack_1e0;
    if (iVar29 != 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1e8,0,*(undefined4 *)puVar4);
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1e4)(uStack_1e8);
      uVar40 = uStack_1e0;
    }
    uStack_1e0._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
    uStack_1e0._0_4_ = (AudioManager *)uVar40;
    if ((iVar22 == 0x6c) || (iVar22 != 0x73)) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_1e0,uStack_1e0._4_4_,(void *)0xffffffff);
      uStack_1e0 = uVar40;
      uVar40 = uStack_1e0;
    }
    uStack_1e0 = uVar40;
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar40 = func_0x00047c54(pUVar14);
  pUVar18 = (UnityEngine_Component *)uVar40;
  aiStack_228[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_22c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_228[1] = 0x64b3b;
  uStack_234 = 0xffffffff;
  pAVar23 = (AudioManager *)(uint)bRam0141c430;
  pvVar33 = extraout_r2_08;
  UStack_248.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_238 = pUVar9;
  pUStack_230 = pUVar15;
  if (pAVar23 == (AudioManager *)0x0) {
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
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_09;
  }
  pUVar9 = AudioManager::LoadSound(pAVar23,(System_String *)((ulonglong)uVar40 >> 0x20),pvVar33);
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
      pUVar12 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar11,pUVar12,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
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
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar18[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar18[1].klass,(void *)0x0);
              fVar37 = UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar37,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar40 = func_0x00e899f0();
  pSStack_308 = (System_String *)((ulonglong)uVar40 >> 0x20);
  uStack_250 = 0x64d65;
  ppiStack_2c4 = &piStack_254;
  puStack_2bc = (undefined1 *)(aiStack_328 + 2);
  uVar31 = (uint)bRam0141c414;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_01257c44;
  puStack_2c0 = &UNK_00064f69;
  piStack_254 = aiStack_228;
  func_0x00e0bfbc(auStack_2e4);
  if (uVar31 == 0) {
    uVar31 = 0xffffffff;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStack_2e0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    pUVar18 = (UnityEngine_Component *)0x1;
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
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar40,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f0,4);
    uStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2ec)(uStack_2f0);
    if (iStack_2e8 == 0) {
      uStack_2e0 = 10;
      uVar40 = func_0x00e899f0();
    }
    else {
      uVar31 = 0xb;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_2f8);
      puStack_304 = (undefined4 *)PTR_DAT_0127c754;
      puStack_30c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_310 = (int *)PTR_DAT_0127c380;
      puStack_314 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2e0 = uVar31;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_2e8);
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
      pSVar30 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_314,pSStack_308,(void *)0x0);
      pSVar17 = pSStack_318;
      if (pSStack_318 == (System_String *)0x0) {
        uStack_2e0 = 8;
        func_0x00e899f0();
        pSVar30 = extraout_r1_01;
        pSVar17 = extraout_r2_10;
      }
      uStack_2e0 = 9;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar40 = CONCAT44(puStack_304,&uStack_2f8);
      uVar31 = 0xb;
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
  uStack_3d0 = func_0x00047c54(pUVar18);
  cVar5 = cRam0141c418;
  aiStack_328[0] = extraout_r3_01 << 4;
  apvStack_390[0] = (void *)(uVar31 << 6);
  aiStack_328[1] = 0x6503b;
  piStack_3a4 = aiStack_328;
  puStack_39c = (undefined1 *)auStack_410;
  iStack_384 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar32 = apvStack_390;
  uStack_388 = aiStack_328[2];
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c68;
  puStack_3a0 = &UNK_00065291;
  pAVar23 = (AudioManager *)func_0x00e0bfbc(auStack_3c4);
  pvVar33 = extraout_r2_11;
  uVar40 = uStack_3d0;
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
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_12;
    uVar40 = uStack_3d0;
  }
  uStack_3d0._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
  ppvStack_3c0 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar23,uStack_3d0._4_4_,pvVar33);
  uStack_3d0 = uVar40;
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
      uVar40 = func_0x00e899f0();
    }
    else {
      ppvVar32 = (void **)0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_3e0);
      puStack_3ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_3f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f8 = (int *)PTR_DAT_0127c380;
      puStack_3fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_3f4 = pUVar15;
    }
    do {
      ppvStack_3c0 = ppvVar32;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_3c8);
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
      pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_3f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f8 + 0x60) == 0)) {
        ppvStack_3c0 = (void **)0x8;
        pSStack_404 = pSVar30;
        func_0x00e97f1c();
        pSVar30 = pSStack_404;
      }
      ppvStack_3c0 = (void **)0x9;
      pSVar30 = System.String::Concat((void *)0x0,(System_String *)*puStack_3fc,pSVar30,(void *)0x0)
      ;
      pSVar17 = pSStack_400;
      if (pSStack_400 == (System_String *)0x0) {
        ppvStack_3c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar30 = extraout_r1_02;
        pSVar17 = extraout_r2_13;
      }
      ppvStack_3c0 = (void **)0xb;
      bVar6 = System.String::Equals(pSVar17,pSVar30,(void *)0x0);
      uVar40 = CONCAT44(puStack_3ec,&uStack_3e0);
      ppvVar32 = (void **)0xd;
    } while (!bVar6);
    iVar22 = 0x74;
    while( true ) {
      puVar4 = PTR_DAT_0127c314;
      iVar35 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_3c0 = (void **)0xffffffff;
      iVar29 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar40 = uStack_3d0;
      if (iVar29 != 0) {
        ppvStack_3c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_3d8,0,*(undefined4 *)puVar4);
        ppvStack_3c0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_3d4)(uStack_3d8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar40 = uStack_3d0;
      }
      uStack_3d0._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
      uStack_3d0._0_4_ = (AudioManager *)uVar40;
      if ((iVar22 == 0x6c) || (iVar22 != 0x74)) {
        ppvStack_3c0 = (void **)0xffffffff;
        auStack_410[0] = uStack_388;
        AudioManager::PlaySoundAt((AudioManager *)uStack_3d0,uStack_3d0._4_4_,pos,apvStack_390[0]);
        uStack_3d0 = uVar40;
        uVar40 = uStack_3d0;
      }
      uStack_3d0 = uVar40;
      func_0x00e0bfa4(auStack_3c4);
      if (iVar35 == iStack_384) break;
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
  uVar40 = func_0x00047c54(&cRam0141c418);
  pUStack_434 = (UnityEngine_Component *)uVar40;
  iStack_418 = extraout_r3_02 << 4;
  iStack_41c = extraout_r3_02 << 7;
  uStack_414 = 0x65399;
  uStack_424 = 0xffffffff;
  pcStack_430 = &cRam0141c418;
  pAVar23 = (AudioManager *)(uint)bRam0141c420;
  pvVar33 = method_07;
  pUStack_42c = pUVar9;
  pUStack_420 = pUVar15;
  if (pAVar23 == (AudioManager *)0x0) {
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
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_14;
  }
  pUVar9 = AudioManager::LoadSound(pAVar23,(System_String *)((ulonglong)uVar40 >> 0x20),pvVar33);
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
            pUVar18 = pUStack_434;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,pUStack_434[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar14,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar18[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar14,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar9,(void *)0x0);
            puVar36 = auStack_410;
            uVar21 = extraout_r0;
            uStack_554 = uStack_424;
            pUVar9 = pUStack_420;
            iStack_54c = iStack_41c;
            iVar22 = iStack_418;
            uVar19 = uStack_414;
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
  pAVar23 = (AudioManager *)func_0x00e0bfbc(auStack_4e4);
  pvVar33 = extraout_r2_16;
  uVar40 = uStack_4f4;
  if (cVar5 == '\0') {
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_4e0 = 0xffffffff;
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_17;
    uVar40 = uStack_4f4;
  }
  uStack_4f4._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
  uStack_4e0 = 0xffffffff;
  pUVar9 = AudioManager::LoadMusic(pAVar23,uStack_4f4._4_4_,pvVar33);
  uStack_4f4 = uVar40;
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
      uVar40 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStack_504);
      puStack_510 = (undefined4 *)PTR_DAT_0127c754;
      puStack_514 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_51c = (int *)PTR_DAT_0127c380;
      puStack_520 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_518 = pUVar9;
    }
    do {
      uStack_4e0 = uVar21;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStack_4e8);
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
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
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
      if (pSVar30 == (System_String *)0x0) {
        uStack_4e0 = 10;
        func_0x00e899f0();
        pSVar17 = extraout_r1_03;
        pSVar30 = extraout_r2_18;
      }
      uStack_4e0 = 0xb;
      bVar6 = System.String::Equals(pSVar30,pSVar17,(void *)0x0);
      uVar40 = CONCAT44(puStack_510,&uStack_504);
      uVar21 = 0xd;
    } while (!bVar6);
    iVar22 = 0x76;
    while( true ) {
      puVar4 = PTR_DAT_0127c314;
      iVar35 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4e0 = 0xffffffff;
      iVar29 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar40 = uStack_4f4;
      if (iVar29 != 0) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4fc,0,*(undefined4 *)puVar4);
        uStack_4e0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_4f8)(uStack_4fc);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar40 = uStack_4f4;
      }
      uStack_4f4._4_4_ = (System_String *)((ulonglong)uVar40 >> 0x20);
      uStack_4f4._0_4_ = (AudioManager *)uVar40;
      if ((iVar22 == 0x6d) || (iVar22 != 0x76)) {
        uStack_4e0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4f4,uStack_4f4._4_4_,pos_00,pSStack_4b0,pvStack_4ac);
        uStack_4f4 = uVar40;
        uVar40 = uStack_4f4;
      }
      uStack_4f4 = uVar40;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar35 == iStack_4a4) break;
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
  pAVar23 = (AudioManager *)(uint)bRam0141c424;
  pvVar33 = method_08;
  if (pAVar23 == (AudioManager *)0x0) {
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
    pAVar23 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar23;
    pvVar33 = extraout_r2_19;
  }
  pUVar15 = AudioManager::LoadSound(pAVar23,name_00,pvVar33);
  iVar22 = extraout_r3_04;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar30,pSStack_53c,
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
            puVar36 = (undefined4 *)(auStack_4e4 + -0x5c);
            uVar21 = extraout_r0_00;
            iVar22 = iStack_548;
            uVar19 = uStack_544;
code_r0x0051c0d4:
            puVar36[-1] = uVar19;
            puVar36[-2] = iVar22;
            puVar36[-3] = iStack_54c;
            puVar36[-4] = pUVar9;
            puVar36[-5] = uStack_554;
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
  ppiVar34 = &piStackY_570;
  puStackY_5dc = auStackY_640;
  uVar31 = (uint)bRam0141c434;
  puStackY_5ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_5e8 = &UNK_01257cb8;
  puStackY_5e0 = &UNK_00065da1;
  ppiStackY_5e4 = ppiVar34;
  piStackY_570 = &iStack_548;
  func_0x00e0bfbc(auStackY_604);
  if (uVar31 == 0) {
    uVar31 = 0xffffffff;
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
      uVar40 = func_0x00e899f0();
    }
    else {
      uVar31 = 0xd;
      uVar40 = CONCAT44(PTR_DAT_0127c754,&uStackY_61c);
      puStackY_630 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_634 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_638 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_600 = uVar31;
      func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStackY_608);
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
      pSVar30 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (pSVar30 == (System_String *)0x0) {
        uStackY_600 = 6;
        pSVar30 = (System_String *)func_0x00e899f0();
      }
      uStackY_600 = 7;
      bVar6 = System.String::StartsWith(pSVar30,(System_String *)*puStackY_638,(void *)0x0);
      uVar40 = CONCAT44(puStackY_630,&uStackY_61c);
      uVar31 = 0xd;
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
        uVar31 = 0xd;
        uVar40 = CONCAT44(puStackY_630,&uStackY_61c);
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
      piVar20 = (int *)(*(code *)*puStackY_610)(uStackY_614,0);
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
  piVar20 = (int *)func_0x00e0bfa0();
  iVar22 = 0x24;
  ppiVar34 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_6b4 = &ppiStackY_648;
  puStackY_6ac = auStackY_6e0;
  puStackY_6bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6b8 = &UNK_01257ce0;
  puStackY_6b0 = &UNK_00065fa9;
  ppiStackY_648 = ppiVar34;
  func_0x00e0bfbc(auStackY_6d4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar22)) {
    uStackY_6d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_6dc,*(undefined4 *)(*piVar20 + 0x18),iVar22);
    uStackY_6d0 = 1;
    func_0x00e89b0c(iStackY_6dc);
    uStackY_6d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_6dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_6dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar22 = *piVar20;
        bVar6 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar6);
      *piVar20 = iVar22 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar22 < 1) {
        func_0x00e0c148((undefined *)(iStackY_6dc + -0xc),auStackY_6d8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_6d4);
  return;
}



// void StatisticsUI__SetStatisticsPanel (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x266028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetStatisticsPanel(StatisticsUI *__this,bool visible,void *method)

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
        if (pUVar1 == (UIControl *)0x0) goto LAB_0026a0ee;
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
          if (pUVar1 == (UIControl *)0x0) goto LAB_0026a0ee;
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
LAB_0026a0ee:
  func_0x00e899f0();
  return;
}



// void StatisticsUI__UnlockEquip (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2660f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::UnlockEquip(StatisticsUI *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  Armor *__this_01;
  System_String *pSVar7;
  Weapon *__this_02;
  undefined4 extraout_r0;
  Res2DManager *pRVar8;
  GameApp *__this_03;
  UserState *__this_04;
  undefined1 uVar9;
  bool value_00;
  UIDialog *pUVar10;
  int iVar11;
  UIDialog *pUVar12;
  UINumeric *__this_05;
  UnitUI *ui;
  System_String *pSVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar14;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  undefined8 uVar15;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ed20 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    cRam0141ed20 = '\x01';
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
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
    pSVar13 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
    pvVar5 = UserState::GetArmorListForUnLock(__this->userState,(void *)0x0);
    puVar2 = PTR_DAT_0127f664;
    if (pvVar5 != (void *)0x0) {
      iVar11 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,pvVar5);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 <= iVar11) break;
        func_0x00e97d5c(&uStack_28,0x1f,pvVar5);
        __this_01 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar11);
        if (__this_01 == (Armor *)0x0) goto LAB_0026a3f0;
        pSVar7 = Armor::get_Name(__this_01,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar13 = System.String::Concat
                            ((void *)0x0,pSVar13,pSVar7,*(System_String **)puVar2,(void *)0x0);
        iVar11 = iVar11 + 1;
      }
      if ((__this->userState != (UserState *)0x0) &&
         (pvVar5 = UserState::GetWeaponListForUnLock(__this->userState,(void *)0x0),
         pvVar5 != (void *)0x0)) {
        iVar11 = 0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x14,pvVar5);
          iVar6 = (*(code *)*puStack_24)(uStack_28);
          if (iVar6 <= iVar11) break;
          func_0x00e97d5c(&uStack_28,0x1f,pvVar5);
          __this_02 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar11);
          if (__this_02 == (Weapon *)0x0) goto LAB_0026a3f0;
          pSVar7 = Weapon::get_Name(__this_02,(void *)0x0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar13 = System.String::Concat
                              ((void *)0x0,pSVar13,pSVar7,*(System_String **)puVar2,(void *)0x0);
          iVar11 = iVar11 + 1;
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127c63c;
        func_0x00e87108(uVar4);
        pvVar5 = (void *)func_0x00e860a0(uVar4,1);
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar5 + 0x10) = 10;
          if (pSVar13 != (System_String *)0x0) {
            pSVar13 = System.String::Trim(pSVar13,pvVar5,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar12 = __this->newsTxt;
            iVar11 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar11 + 0xad) & 1) == 0) || (*(int *)(iVar11 + 0x60) != 0)) {
              pUVar10 = pUVar12;
              uVar4 = extraout_s0;
              uVar14 = extraout_s1;
              uVar15 = extraout_d1;
            }
            else {
              func_0x00e97f1c();
              uVar15 = CONCAT44(extraout_s3,extraout_s2);
              pUVar10 = __this->newsTxt;
              iVar11 = *(int *)puVar1;
              uVar4 = extraout_s0_00;
              uVar14 = extraout_s1_00;
            }
            if (pUVar10 != (UIDialog *)0x0) {
              iVar6 = *(int *)(*(int *)(iVar11 + 0x50) + 0x114);
              pvVar5 = *(void **)(*(int *)(iVar11 + 0x50) + 0x118);
              fStack_38 = (pUVar10->m_textShowRect).m_XMin;
              fStack_34 = (pUVar10->m_textShowRect).m_YMin;
              fStack_30 = (pUVar10->m_textShowRect).m_Width;
              fStack_2c = (pUVar10->m_textShowRect).m_Height;
              __this_00.m_YMin = (float)uVar14;
              __this_00.m_XMin = (float)uVar4;
              __this_00.m_Width = (float)(int)uVar15;
              __this_00.m_Height = (float)(int)((ulonglong)uVar15 >> 0x20);
              UnityEngine.Rect::get_width(__this_00,&fStack_38);
              if (pUVar12 != (UIDialog *)0x0) {
                color.g = (float)extraout_r0;
                color.r = (float)extraout_r0;
                color.b = (float)(int)extraout_d1_00;
                color.a = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
                UIDialog::SetText(pUVar12,*(System_String **)PTR_DAT_0127d408,pSVar13,color,width,
                                  iVar6,pvVar5);
                pUVar12 = __this->newsTxt;
                if ((pUVar12 != (UIDialog *)0x0) &&
                   (value.m_YMin = (float)extraout_s1_01, value.m_XMin = (float)extraout_s0_01,
                   value.m_Width = (float)(int)extraout_d1_01,
                   value.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
                   UIControl::set_Rect((UIControl *)pUVar12,value,
                                       (void *)(pUVar12->m_textShowRect).m_XMin),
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
LAB_0026a3f0:
  iVar11 = func_0x00e899f0();
  pvVar5 = (void *)0x141ed24;
  if (cRam0141ed24 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    cRam0141ed24 = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pvVar5 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ccd8;
    __this_05 = *(UINumeric **)(iVar11 + 0xa4);
    ui = *(UnitUI **)((int)pvVar5 + 0x4c);
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x2c);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_03 != (GameApp *)0x0) &&
       (__this_04 = GameApp::GetUserState(__this_03,(void *)0x0), __this_04 != (UserState *)0x0)) {
      bVar3 = UserState::GetStage(__this_04,(void *)0x0);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= (uint)bVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar13 = System.Convert::ToString
                            ((void *)0x0,*(int *)(iVar6 + (uint)bVar3 * 4 + 0x10),(void *)0x0);
        if (__this_05 != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this_05,ui,5,pSVar13,(void *)0x0);
          if (*(UIControl **)(iVar11 + 0xa4) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar11 + 0xa4),true,(void *)0x0);
            iVar11 = *(int *)(iVar11 + 0xa0);
            if (iVar11 != 0) {
              uVar9 = 1;
              goto code_r0x000ee730;
            }
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  if (*(UIControl **)(iVar11 + 0x94) != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)(iVar11 + 0x94),value_00,(void *)0x0);
    iVar11 = *(int *)(iVar11 + 0x98);
    uVar9 = value_00;
    if (iVar11 != 0) {
code_r0x000ee730:
      *(undefined1 *)(iVar11 + 0x20) = uVar9;
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  pvVar5 = (void *)uVar15;
  if (cRam0141ed2c == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar11 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar11;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  *(undefined1 *)((int)pvVar5 + 0x2c) = 0;
  return;
}



// void StatisticsUI__UnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2663f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::UnlockStage(StatisticsUI *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  GameApp *__this_00;
  UserState *__this_01;
  System_String *numeric;
  UIImage *pUVar6;
  bool bVar7;
  bool value;
  void *pvVar8;
  UINumeric *__this_02;
  UnitUI *ui;
  undefined8 uVar9;
  
  pvVar8 = (void *)0x141ed24;
  if (cRam0141ed24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    cRam0141ed24 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar8 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ccd8;
    __this_02 = __this->unlockStageAwardNum;
    ui = *(UnitUI **)((int)pvVar8 + 0x4c);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x2c);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) {
      bVar2 = UserState::GetStage(__this_01,(void *)0x0);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= (uint)bVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        numeric = System.Convert::ToString
                            ((void *)0x0,*(int *)(iVar5 + (uint)bVar2 * 4 + 0x10),(void *)0x0);
        if (__this_02 != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this_02,ui,5,numeric,(void *)0x0);
          if (__this->unlockStageAwardNum != (UINumeric *)0x0) {
            UIControl::set_Visible((UIControl *)__this->unlockStageAwardNum,true,(void *)0x0);
            pUVar6 = __this->unlockStageImg;
            if (pUVar6 != (UIImage *)0x0) {
              bVar7 = true;
              goto code_r0x000ee730;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (*(UIControl **)(iVar5 + 0x94) != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)(iVar5 + 0x94),value,(void *)0x0);
    pUVar6 = *(UIImage **)(iVar5 + 0x98);
    bVar7 = value;
    if (pUVar6 != (UIImage *)0x0) {
code_r0x000ee730:
      pUVar6->m_Visible = bVar7;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pvVar8 = (void *)uVar9;
  if (cRam0141ed2c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar5;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(pvVar8,(void *)0x0);
  *(int *)((int)pvVar8 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)((int)pvVar8 + 0x2c) = 0;
  return;
}



// void StatisticsUI__SetUnlockEquipPanel (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x266564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetUnlockEquipPanel(StatisticsUI *__this,bool visible,void *method)

{
  void *__this_00;
  int iVar1;
  undefined8 uVar2;
  
  if (__this->newsTxt != (UIDialog *)0x0) {
    UIControl::set_Visible((UIControl *)__this->newsTxt,visible,(void *)0x0);
    if (__this->unlockEquipImg != (UIImage *)0x0) {
      __this->unlockEquipImg->m_Visible = visible;
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (void *)uVar2;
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
  System.Object::_ctor(__this_00,(void *)0x0);
  *(int *)((int)__this_00 + 8) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined1 *)((int)__this_00 + 0x2c) = 0;
  return;
}



